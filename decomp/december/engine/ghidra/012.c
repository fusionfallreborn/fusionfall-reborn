
/* F1200   WASM index 1200  Address 0x8015bcc1 */

void unnamed_function_1200(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1df898;
  unnamed_function_1201(&uStack_4,uRam001df89c);
  return;
}



/* F1201   WASM index 1201  Address 0x8015bcf5 */

void unnamed_function_1201(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_1201(param1,(undefined4 *)*param2);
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



/* F1202   WASM index 1202  Address 0x8015bd89 */

void unnamed_function_1202(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  int iVar6;
  int param1_00;
  uint uVar7;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0xfffffff < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  pauVar4 = (undefined1 (*) [16])param1[1];
  uVar7 = piVar1[2] << 1;
  if (uVar7 <= uVar3) {
    uVar7 = uVar3;
  }
  uVar5 = 0xfffffff;
  if ((uint)piVar1[2] < 0x7ffffff) {
    uVar5 = uVar7;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0xfffffff < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 << 4);
  }
  iVar2 = iVar2 * 0x10;
  *(undefined1 (*) [16])(iVar6 + iVar2) = *pauVar4;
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
  *(undefined1 (**) [16])*param1 = (undefined1 (*) [16])(iVar6 + iVar2) + 1;
  return;
}



/* F1203   WASM index 1203  Address 0x8015be54 */

void unnamed_function_1203(undefined4 param1)

{
  if (iRam001df8a8 != 0) {
    uRam001df8ac = 0;
    unnamed_function_14769(iRam001df8a8);
  }
  return;
}



/* F1204   WASM index 1204  Address 0x8015be7d */

void unnamed_function_1204(undefined8 *param1,int param2)

{
  int iVar1;
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_1;
  
  cStack_1 = '\x06';
  uStack_6 = 0;
  uStack_c = uRam0014818b;
  uStack_8 = uRam0014818f;
  iVar1 = unnamed_function_172(param2 + 0x130,&uStack_c);
  if (iVar1 == 0) {
    *param1 = 0;
  }
  else {
    *(undefined4 *)param1 = *(undefined4 *)(iVar1 + 0x14);
    iVar1 = *(int *)(iVar1 + 0x18);
    *(int *)((int)param1 + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F1205   WASM index 1205  Address 0x8015bf1c */

/* WARNING: Removing unreachable block (ram,0x8015c0d4) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_1205
               (int *param1,undefined1 (*param2) [16],undefined8 *param3,undefined8 *param4)

{
  bool bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined4 uVar6;
  int *******param2_00;
  uint *puVar7;
  undefined1 auVar8 [4];
  int iVar9;
  short *psVar10;
  uint *******pppppppuVar11;
  undefined4 *******pppppppuVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  char *pcVar15;
  int iVar16;
  undefined8 *puVar17;
  ulonglong *puVar18;
  int *piVar19;
  int *piVar20;
  undefined8 *puVar21;
  int *piVar22;
  undefined4 uVar23;
  undefined1 (*param1_00) [16];
  int ******ppppppiVar24;
  uint param1_01;
  uint uVar25;
  int *piVar26;
  int *piVar27;
  int *piVar28;
  int *piVar29;
  uint uVar30;
  uint *puVar31;
  int *******pppppppiVar32;
  uint uVar33;
  int *******param1_02;
  int iVar34;
  int *piVar35;
  int iVar36;
  undefined8 uVar37;
  uint uVar38;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f4;
  undefined8 uStack_2ec;
  uint uStack_2e4;
  int *piStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  int iStack_2d4;
  int *piStack_2d0;
  int *piStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  uint *******pppppppuStack_2bc;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  uint uStack_2a8;
  int iStack_2a4;
  undefined1 (*pauStack_2a0) [16];
  undefined4 uStack_29c;
  undefined4 uStack_298;
  int iStack_294;
  undefined8 uStack_290;
  char *pcStack_288;
  int *piStack_284;
  undefined8 uStack_280;
  undefined8 uStack_278;
  uint uStack_270;
  undefined8 uStack_268;
  undefined4 uStack_260;
  undefined4 *******pppppppuStack_25c;
  uint uStack_258;
  undefined4 uStack_254;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined4 uStack_240;
  uint *******pppppppuStack_23c;
  int *piStack_238;
  undefined4 uStack_234;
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
  int *piStack_1d0;
  int *piStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  int *****pppppiStack_1c0;
  int *****pppppiStack_1bc;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  int iStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined8 uStack_160;
  undefined4 uStack_158;
  uint *puStack_154;
  undefined4 uStack_150;
  int iStack_148;
  undefined8 *puStack_140;
  undefined4 uStack_13c;
  int *****pppppiStack_138;
  int *****pppppiStack_134;
  undefined1 auStack_130 [4];
  undefined1 auStack_12c [12];
  int iStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined8 uStack_108;
  int iStack_100;
  undefined8 uStack_fc;
  uint uStack_f4;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  uint *puStack_e4;
  int iStack_e0;
  undefined1 auStack_d8 [8];
  undefined8 uStack_d0;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int *******pppppppiStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  int iStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined8 uStack_70;
  uint uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  uint uStack_28;
  uint *puStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  uint *******pppppppuStack_4;
  
  iVar36 = 0;
  iVar9 = unnamed_function_7010(param2);
  if (iVar9 != 0) {
    uStack_8c = 3;
    uStack_90 = 0x13b87d;
    uStack_1d8 = 0x30013b87d;
    uVar13 = unnamed_function_7014(param2,&uStack_1d8);
    iVar9 = unnamed_function_7010(uVar13);
    if (iVar9 != 0) {
      uStack_a0 = 3;
      uStack_a4 = 0x13b87d;
      uStack_220 = 0x30013b87d;
      uVar13 = unnamed_function_7014(param2,&uStack_220);
      unnamed_function_1206(&pppppppiStack_9c,uVar13);
      pppppppiVar32 = pppppppiStack_9c;
      piVar27 = (int *)(int)uStack_94._3_1_;
      piVar26 = piStack_98;
      if (-1 < (int)piVar27) {
        piVar26 = piVar27;
      }
      piVar28 = piVar26 + 1;
      if (piVar28 < (int *)0x7fffffef) {
        if (piVar28 < (int *)0xb) {
          uStack_8 = (int ******)CONCAT13((char)piVar28,(undefined3)uStack_8);
          puVar21 = &uStack_10;
        }
        else {
          puVar21 = (undefined8 *)export::_Znwm(((uint)piVar28 & 0x7ffffff0) + 0x10);
          uStack_8 = (int ******)(((uint)piVar28 & 0x7ffffff0) + 0x80000010);
          uStack_10 = CONCAT44(piVar28,puVar21);
        }
        *(undefined4 *)puVar21 = 0x7c6c7275;
        if (piVar26 != (int *)0x0) {
          if (-1 < (int)piVar27) {
            pppppppiVar32 = (int *******)&pppppppiStack_9c;
          }
          memory_copy(0,0,piVar26,pppppppiVar32,(undefined4 *)((int)puVar21 + 4));
        }
        *(undefined1 *)((int)puVar21 + 4 + (int)piVar26) = 0;
        uVar25 = ((uint)uStack_8 & 0x7fffffff) - 1;
        uVar30 = (uint)uStack_8._3_1_;
        if (-1 < (int)uVar30) {
          uVar25 = 10;
        }
        uVar38 = uStack_10._4_4_;
        if (-1 < (int)uVar30) {
          uVar38 = uVar30;
        }
        if (uVar25 == uVar38) {
          if (0x7fffffed < (int)uVar25) goto code_r0x8015f23a;
          uVar33 = uVar25 + 1;
          uVar38 = uVar33;
          if (uVar33 <= uVar25 << 1) {
            uVar38 = uVar25 << 1;
          }
          param1_01 = 0x7ffffff0;
          if (uVar25 < 0x3fffffe8) {
            param1_01 = (uVar38 & 0x7ffffff0) + 0x10;
          }
          iVar36 = export::_Znwm(param1_01);
          if (uVar25 != 0) {
            puVar21 = (undefined8 *)uStack_10;
            if (-1 < (int)uVar30) {
              puVar21 = &uStack_10;
            }
            memory_copy(0,0,uVar25,puVar21,iVar36);
          }
          *(undefined1 *)(iVar36 + uVar33) = 0;
          *(undefined1 *)(uVar25 + iVar36) = 0x40;
          if ((int)uVar30 < 0) {
            unnamed_function_14769((undefined8 *)uStack_10);
          }
          uStack_10 = CONCAT44(uVar33,iVar36);
          uStack_8 = (int ******)(param1_01 | 0x80000000);
        }
        else {
          puVar21 = (undefined8 *)uStack_10;
          if (-1 < (int)uVar30) {
            puVar21 = &uStack_10;
          }
          *(undefined1 *)((int)puVar21 + uVar38) = 0x40;
          iVar36 = uVar38 + 1;
          if ((int)uStack_8 < 0) {
            uStack_10 = CONCAT44(iVar36,(undefined8 *)uStack_10);
          }
          else {
            uStack_8 = (int ******)(CONCAT13((char)iVar36,(undefined3)uStack_8) & 0x7fffffff);
          }
          *(undefined1 *)(iVar36 + (int)puVar21) = 0;
        }
        auStack_12c._4_4_ = uStack_8;
        _auStack_130 = uStack_10;
        uStack_10 = 0;
        uStack_8 = (int ******)0x0;
        export::_ZNSt3__29to_stringEi(&uStack_20,iRam001df8a4);
        uVar25 = (uint)uStack_18._3_1_;
        puVar21 = (undefined8 *)uStack_20;
        if (-1 < (int)uVar25) {
          puVar21 = &uStack_20;
        }
        uVar30 = uStack_20._4_4_;
        if (-1 < (int)uVar25) {
          uVar30 = uVar25;
        }
        iVar36 = (auStack_12c._4_4_ & 0x7fffffff) - 1;
        iVar9 = (int)auStack_12c[7];
        if (-1 < iVar9) {
          iVar36 = 10;
        }
        iVar16 = auStack_12c._0_4_;
        if (-1 < iVar9) {
          iVar16 = iVar9;
        }
        if ((uint)(iVar36 - iVar16) < uVar30) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (auStack_130,iVar36,(uVar30 + iVar16) - iVar36,iVar16,iVar16,0,uVar30,puVar21);
        }
        else if (uVar30 != 0) {
          auVar8 = auStack_130;
          if (-1 < iVar9) {
            auVar8 = (undefined1  [4])auStack_130;
          }
          if (uVar30 != 0) {
            memory_copy(0,0,uVar30,puVar21,(undefined1 *)((int)auVar8 + iVar16));
          }
          iVar16 = uVar30 + iVar16;
          if (auStack_12c[7] < '\0') {
            auStack_12c._0_4_ = iVar16;
          }
          else {
            auStack_12c[7] = (byte)iVar16 & 0x7f;
          }
          *(undefined1 *)((int)auVar8 + iVar16) = 0;
        }
        uStack_38 = auStack_12c._4_4_;
        uStack_40 = _auStack_130;
        _auStack_130 = ZEXT812(0);
        if (uStack_18 < 0) {
          unnamed_function_14769((undefined8 *)uStack_20);
          if (auStack_12c[7] < '\0') {
            unnamed_function_14769(auStack_130);
          }
        }
        if (piRam001df884 != (int *)0x0) {
          uVar30 = (uint)uStack_38._3_1_;
          uVar25 = uStack_40._4_4_;
          if (-1 < (int)uVar30) {
            uVar25 = uVar30;
          }
          piVar26 = piRam001df884;
          puVar21 = (undefined8 *)uStack_40;
          if (-1 < (int)uVar30) {
            puVar21 = &uStack_40;
          }
          do {
            while( true ) {
              uVar30 = (uint)*(char *)((int)piVar26 + 0x1b);
              piVar27 = (int *)piVar26[4];
              if (-1 < (int)uVar30) {
                piVar27 = piVar26 + 4;
              }
              uVar38 = piVar26[5];
              if (-1 < (int)uVar30) {
                uVar38 = uVar30;
              }
              uVar30 = uVar38;
              if (uVar25 <= uVar38) {
                uVar30 = uVar25;
              }
              iVar36 = unnamed_function_14743(puVar21,piVar27,uVar30);
              if (iVar36 != 0) break;
              if (uVar25 == uVar38) {
                if (piVar26 != (int *)0x1df884) {
                  *param1 = piVar26[7];
                  iVar36 = piVar26[8];
                  param1[1] = iVar36;
                  if (iVar36 != 0) {
                    *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
                  }
                  goto code_r0x8015d873;
                }
                goto code_r0x8015c3d9;
              }
              if (uVar25 < uVar38) goto code_r0x8015c38d;
code_r0x8015c3ce:
              piVar26 = (int *)piVar26[1];
              if (piVar26 == (int *)0x0) goto code_r0x8015c3d9;
            }
            if (-1 < iVar36) goto code_r0x8015c3ce;
code_r0x8015c38d:
            piVar26 = (int *)*piVar26;
          } while (piVar26 != (int *)0x0);
        }
code_r0x8015c3d9:
        piVar26 = piStack_98;
        param2_00 = pppppppiStack_9c;
        piVar28 = (int *)(int)uStack_94._3_1_;
        piVar27 = piStack_98;
        pppppppiVar32 = pppppppiStack_9c;
        if (-1 < (int)piVar28) {
          piVar27 = piVar28;
          pppppppiVar32 = (int *******)&pppppppiStack_9c;
        }
        if (2 < (int)piVar27) {
          param1_02 = pppppppiVar32;
          piVar19 = piVar27;
          while( true ) {
            psVar10 = (short *)unnamed_function_14742(param1_02,0x3a,(int)piVar19 + -2);
            if (psVar10 == (short *)0x0) break;
            if (*psVar10 == 0x2f3a && (char)psVar10[1] == '/') {
              if ((psVar10 != (short *)((int)pppppppiVar32 + (int)piVar27)) &&
                 (1 < (uint)((int)pppppppiVar32 - (int)psVar10))) goto code_r0x8015c484;
              break;
            }
            param1_02 = (int *******)((int)psVar10 + 1);
            piVar19 = (int *)(((int)pppppppiVar32 + (int)piVar27) - (int)param1_02);
            if ((int)piVar19 < 3) break;
          }
        }
        if ((piVar27 == (int *)0x0) || (*(char *)pppppppiVar32 != '/')) {
          unnamed_function_2086(auStack_130);
          piVar26 = piStack_98;
          pppppppiVar32 = pppppppiStack_9c;
          if (-1 < uStack_94._3_1_) {
            piVar26 = (int *)(int)uStack_94._3_1_;
            pppppppiVar32 = (int *******)&pppppppiStack_9c;
          }
          iVar36 = (auStack_12c._4_4_ & 0x7fffffff) - 1;
          iVar9 = (int)auStack_12c[7];
          if (-1 < iVar9) {
            iVar36 = 10;
          }
          iVar16 = auStack_12c._0_4_;
          if (-1 < iVar9) {
            iVar16 = iVar9;
          }
          if ((int *)(iVar36 - iVar16) < piVar26) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (auStack_130,iVar36,(int)piVar26 + (iVar16 - iVar36),iVar16,iVar16,0,piVar26,
                       pppppppiVar32);
          }
          else if (piVar26 != (int *)0x0) {
            auVar8 = auStack_130;
            if (-1 < iVar9) {
              auVar8 = (undefined1  [4])auStack_130;
            }
            if (piVar26 != (int *)0x0) {
              memory_copy(0,0,piVar26,pppppppiVar32,(undefined1 *)((int)auVar8 + iVar16));
            }
            iVar16 = (int)piVar26 + iVar16;
            if (auStack_12c[7] < '\0') {
              auStack_12c._0_4_ = iVar16;
            }
            else {
              auStack_12c[7] = (byte)iVar16 & 0x7f;
            }
            *(undefined1 *)((int)auVar8 + iVar16) = 0;
          }
          uStack_48 = auStack_12c._4_4_;
          uStack_50 = _auStack_130;
        }
        else {
code_r0x8015c484:
          if ((int)piVar28 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_50,param2_00,piVar26);
          }
          else {
            uStack_48 = uStack_94;
            uStack_50 = CONCAT44(piStack_98,pppppppiStack_9c);
          }
        }
        piVar26 = (int *)export::_Znwm(0x3c);
        *piVar26 = 0x175fb0;
        piVar26[1] = 0;
        piVar26[2] = 0;
        *(undefined1 (*) [16])(piVar26 + 3) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar26 + 7) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar26 + 0xb) = ZEXT816(0);
        uStack_20 = CONCAT44(uStack_20._4_4_,&uStack_40);
        uStack_10 = CONCAT44(uStack_10._4_4_,0x1df880);
        unnamed_function_1207(auStack_130,&uStack_10,&uStack_40,&uStack_20);
        piVar26[1] = piVar26[1] + 1;
        piVar28 = piVar26 + 3;
        *(int **)((int)auStack_130 + 0x1c) = piVar28;
        piVar27 = *(int **)((int)auStack_130 + 0x20);
        *(int **)((int)auStack_130 + 0x20) = piVar26;
        if ((piVar27 != (int *)0x0) && (iVar36 = piVar27[1], piVar27[1] = iVar36 + -1, iVar36 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
          iVar36 = piVar27[2];
          if ((iVar36 == 0) || (piVar27[2] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
          }
        }
        if (uStack_94 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_60,pppppppiStack_9c,piStack_98);
        }
        else {
          uStack_58 = uStack_94;
          uStack_60 = CONCAT44(piStack_98,pppppppiStack_9c);
        }
        uStack_68 = 0;
        uStack_70 = 0;
        piVar27 = (int *)(int)uStack_94._3_1_;
        if (-1 < (int)piVar27) {
          piStack_98 = piVar27;
        }
        if (piStack_98 < (int *)0x5) {
          bVar1 = false;
        }
        else {
          pppppppiVar32 = pppppppiStack_9c;
          if (-1 < (int)piVar27) {
            pppppppiVar32 = (int *******)&pppppppiStack_9c;
          }
          if (*pppppppiVar32 == (int ******)0x3a747261) {
            piVar27 = piStack_98 + -1;
            if ((int *)0x7fffffee < piVar27) {
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
            if (piVar27 < (int *)0xb) {
              uStack_234 = CONCAT13((char)piVar27,(undefined3)uStack_234);
              pppppppuVar11 = (uint *******)&pppppppuStack_23c;
            }
            else {
              pppppppuVar11 = (uint *******)export::_Znwm(((uint)piVar27 & 0x7ffffff0) + 0x10);
              uStack_234 = ((uint)piVar27 & 0x7ffffff0) + 0x80000010;
              pppppppuStack_23c = pppppppuVar11;
              piStack_238 = piVar27;
            }
            if (piVar27 != (int *)0x0) {
              memory_copy(0,0,piVar27,pppppppiVar32 + 1,pppppppuVar11);
            }
            *(undefined1 *)((int)piVar27 + (int)pppppppuVar11) = 0;
            if ((int)uStack_68 < 0) {
              unnamed_function_14769((undefined8 *)uStack_70);
            }
            uStack_68 = uStack_234;
            uStack_70 = CONCAT44(piStack_238,pppppppuStack_23c);
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
        }
        if (bVar1) {
          if (uStack_58 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_88,(undefined4)uStack_60,uStack_60._4_4_);
          }
          else {
            iStack_80 = uStack_58;
            uStack_88 = uStack_60;
          }
          pppppppuStack_4 = (uint *******)0x176df8;
          uStack_8 = (int ******)0x39a;
          puVar21 = (undefined8 *)export::_Znwm(0xc);
          if (iStack_80 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar21,(char *)uStack_88,uStack_88._4_4_);
          }
          else {
            *(int *)(puVar21 + 1) = iStack_80;
            *puVar21 = uStack_88;
          }
          uStack_10 = CONCAT44(uStack_10._4_4_,puVar21);
          unnamed_function_4484(&piStack_78,&uStack_70,&uStack_10,iRam001df8a4);
        }
        else {
          if (uStack_58 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_88,(undefined4)uStack_60,uStack_60._4_4_);
          }
          else {
            iStack_80 = uStack_58;
            uStack_88 = uStack_60;
          }
          pppppppuStack_4 = (uint *******)0x176df8;
          uStack_8 = (int ******)0x39a;
          puVar21 = (undefined8 *)export::_Znwm(0xc);
          if (iStack_80 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar21,(char *)uStack_88,uStack_88._4_4_);
          }
          else {
            *(int *)(puVar21 + 1) = iStack_80;
            *puVar21 = uStack_88;
          }
          iVar36 = iRam001df8a4;
          uStack_10 = CONCAT44(uStack_10._4_4_,puVar21);
          uStack_248 = uStack_10;
          uStack_240 = uStack_8;
          pppppppuStack_23c = pppppppuStack_4;
          uVar30 = (uint)uStack_48._3_1_;
          uVar25 = uStack_50._4_4_;
          if (-1 < (int)uVar30) {
            uVar25 = uVar30;
          }
          piVar27 = (int *)uStack_50;
          if (-1 < (int)uVar30) {
            piVar27 = (int *)&uStack_50;
          }
          if (pppppppuStack_4[1] != (uint ******)0x0) {
            uStack_8 = (int ******)0x0;
            pppppppuStack_4 = (uint *******)0x1743cc;
          }
          uStack_250 = CONCAT44(uVar25,piVar27);
          piStack_238 = piVar27;
          uStack_234 = uVar25;
          if (0x7fffffee < uVar25) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          if (uVar25 < 0xb) {
            uStack_254 = CONCAT13((char)uVar25,(undefined3)uStack_254);
            pppppppuVar12 = &pppppppuStack_25c;
          }
          else {
            pppppppuVar12 = (undefined4 *******)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
            uStack_254 = (uVar25 & 0x7ffffff0) + 0x80000010;
            pppppppuStack_25c = pppppppuVar12;
            uStack_258 = uVar25;
          }
          if (uVar25 != 0) {
            memory_copy(0,0,uVar25,piVar27,pppppppuVar12);
          }
          *(undefined1 *)(uVar25 + (int)pppppppuVar12) = 0;
          if (0 < iVar36) {
            export::_ZNSt3__29to_stringEi(&uStack_268,iVar36);
            puVar21 = (undefined8 *)
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                (&uStack_268,0,0x1554e6,1);
            uVar13 = *(undefined4 *)(puVar21 + 1);
            uStack_278 = CONCAT44(uStack_278._4_4_,uVar13);
            uVar5 = uStack_278;
            uVar37 = *puVar21;
            *puVar21 = 0;
            *(undefined4 *)(puVar21 + 1) = 0;
            uStack_280._0_4_ = (undefined8 *)uVar37;
            uStack_278._3_1_ = (char)((uint)uVar13 >> 0x18);
            uVar25 = (uint)uStack_278._3_1_;
            puVar21 = (undefined8 *)uStack_280;
            if (-1 < (int)uVar25) {
              puVar21 = &uStack_280;
            }
            uStack_280._4_4_ = (int *)((ulonglong)uVar37 >> 0x20);
            uVar30 = (uint)uStack_280._4_4_;
            if (-1 < (int)uVar25) {
              uVar30 = uVar25;
            }
            iVar9 = (uStack_254 & 0x7fffffff) - 1;
            uVar38 = (uint)uStack_254._3_1_;
            uVar25 = uStack_258;
            if (-1 < (int)uVar38) {
              iVar9 = 10;
              uVar25 = uVar38;
            }
            uStack_280 = uVar37;
            uStack_278 = uVar5;
            if (iVar9 - uVar25 < uVar30) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&pppppppuStack_25c,iVar9,(uVar30 + uVar25) - iVar9,uVar25,uVar25,0,uVar30,
                         puVar21);
            }
            else if (uVar30 != 0) {
              pppppppuVar12 = pppppppuStack_25c;
              if (-1 < (int)uVar38) {
                pppppppuVar12 = &pppppppuStack_25c;
              }
              if (uVar30 != 0) {
                memory_copy(0,0,uVar30,puVar21,uVar25 + (int)pppppppuVar12);
              }
              uVar30 = uVar30 + uVar25;
              uVar25 = uVar30;
              if (-1 < (int)uStack_254) {
                uStack_254 = CONCAT13((char)uVar30,(undefined3)uStack_254) & 0x7fffffff;
                uVar25 = uStack_258;
              }
              uStack_258 = uVar25;
              *(undefined1 *)(uVar30 + (int)pppppppuVar12) = 0;
            }
            if (uStack_278._3_1_ < '\0') {
              unnamed_function_14769((undefined8 *)uStack_280);
            }
            if (uStack_260._3_1_ < '\0') {
              unnamed_function_14769((undefined4)uStack_268);
            }
          }
          iVar9 = unnamed_function_169(0x1e18ac,&pppppppuStack_25c);
          if (iVar9 == 0) {
            piStack_74 = (int *)export::_Znwm(0x3c);
            *piStack_74 = 0x175fb0;
            piStack_74[1] = 0;
            piStack_74[2] = 0;
            *(undefined1 (*) [16])(piStack_74 + 3) = ZEXT816(0);
            *(undefined1 (*) [16])(piStack_74 + 7) = ZEXT816(0);
            *(undefined1 (*) [16])(piStack_74 + 0xb) = ZEXT816(0);
            piStack_78 = piStack_74 + 3;
            uStack_268 = CONCAT44(uStack_268._4_4_,0x1e18ac);
            unnamed_function_1614
                      (&uStack_280,&uStack_268,&pppppppuStack_25c,&pppppppuStack_25c,&piStack_78);
            uStack_280 = CONCAT44(piStack_74,piStack_78);
            if (piStack_74 != (int *)0x0) {
              piStack_74[1] = piStack_74[1] + 1;
            }
            if ((int)uStack_254 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_278,pppppppuStack_25c,uStack_258);
            }
            else {
              uStack_270 = uStack_254;
              uStack_278 = CONCAT44(uStack_258,pppppppuStack_25c);
            }
            uStack_290 = uStack_250;
            uStack_300 = uStack_250;
            unnamed_function_1608(&pcStack_288,&uStack_300);
            piStack_2d0 = piStack_78;
            piStack_2cc = piStack_74;
            if (piStack_74 != (int *)0x0) {
              piStack_74[1] = piStack_74[1] + 1;
            }
            uStack_2c8 = (undefined4)uStack_248;
            uStack_2c4 = (undefined4)((ulonglong)uStack_248 >> 0x20);
            uStack_2c0 = uStack_240;
            pppppppuStack_2bc = pppppppuStack_23c;
            if (*pppppppuStack_23c != (uint ******)0x0) {
              uStack_2c8 = (**(code **)(ZEXT48(*pppppppuStack_23c) * 4))(uStack_2c8);
            }
            uStack_2b8 = uStack_280;
            if (uStack_280._4_4_ != (int *)0x0) {
              *(int *)((int)uStack_280._4_4_ + 4) = *(int *)((int)uStack_280._4_4_ + 4) + 1;
            }
            if ((int)uStack_270 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_2b0,(undefined4)uStack_278,uStack_278._4_4_);
            }
            else {
              uStack_2a8 = uStack_270;
              uStack_2b0 = uStack_278;
            }
            iStack_294 = 0x1785e4;
            uStack_298 = 0x5db;
            iStack_2a4 = iVar36;
            pauStack_2a0 = (undefined1 (*) [16])export::_Znwm(0x30);
            pcVar15 = pcStack_288;
            uVar25 = uStack_2a8;
            uVar5 = uStack_2b0;
            auVar3._4_4_ = piStack_2cc;
            auVar3._0_4_ = piStack_2d0;
            auVar3._8_4_ = uStack_2c8;
            auVar3._12_4_ = uStack_2c4;
            *pauStack_2a0 = auVar3;
            *(undefined4 *)pauStack_2a0[1] = uStack_2c0;
            *(uint ********)(pauStack_2a0[1] + 4) = pppppppuStack_2bc;
            piStack_2d0 = (int *)0x0;
            piStack_2cc = (int *)0x0;
            if (pppppppuStack_2bc[1] != (uint ******)0x0) {
              uStack_2c0 = 0;
              pppppppuStack_2bc = (uint *******)0x1743cc;
            }
            *(undefined8 *)(pauStack_2a0[1] + 8) = uStack_2b8;
            uStack_2a8 = 0;
            uStack_2b0 = 0;
            *(undefined8 *)pauStack_2a0[2] = uVar5;
            *(uint *)(pauStack_2a0[2] + 8) = uVar25;
            *(int *)(pauStack_2a0[2] + 0xc) = iVar36;
            uStack_2b8 = 0;
            if (*pcStack_288 == '\x01') {
              if (pcStack_288[1] == '\0') {
                unnamed_function_1615(&pauStack_2a0,pcStack_288 + 4);
              }
            }
            else {
              if (*(int *)(pcStack_288 + 0x1c) == *(int *)(pcStack_288 + 0x20)) {
                puVar21 = (undefined8 *)unnamed_function_180(pcStack_288 + 0x18,&pauStack_2a0);
              }
              else {
                puVar21 = (undefined8 *)
                          (*(int *)(pcStack_288 + 0x18) + *(int *)(pcStack_288 + 0x1c) * 0x10);
                *puVar21 = CONCAT44(uStack_29c,pauStack_2a0);
                *(undefined4 *)(puVar21 + 1) = uStack_298;
                *(int *)((int)puVar21 + 0xc) = iStack_294;
                if (*(int *)(iStack_294 + 4) != 0) {
                  uStack_298 = 0;
                  iStack_294 = 0x1743cc;
                }
                puVar21 = puVar21 + 2;
              }
              *(int *)(pcVar15 + 0x1c) = (int)puVar21 - *(int *)(pcVar15 + 0x18) >> 4;
            }
            uStack_2f4._0_4_ = (int)(undefined8 *)uStack_280;
            uStack_2f4._4_4_ = uStack_280._4_4_;
            if (uStack_280._4_4_ != (int *)0x0) {
              *(int *)((int)uStack_280._4_4_ + 4) = *(int *)((int)uStack_280._4_4_ + 4) + 1;
            }
            if ((int)uStack_270 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_2ec,(undefined4)uStack_278,uStack_278._4_4_);
            }
            else {
              uStack_2e4 = uStack_270;
              uStack_2ec = uStack_278;
            }
            iVar36 = (int)uStack_2f4;
            iStack_2d4 = 0x1785f4;
            uStack_2d8 = 0x5dc;
            piVar27 = (int *)export::_Znwm(0x14);
            uVar25 = uStack_2e4;
            uVar5 = uStack_2ec;
            uStack_2ec = 0;
            *(undefined8 *)(piVar27 + 2) = uVar5;
            uStack_2e4 = 0;
            piVar27[4] = uVar25;
            *piVar27 = iVar36;
            piVar27[1] = (int)uStack_2f4._4_4_;
            uStack_2f4 = 0;
            piStack_2e0 = piVar27;
            if (*pcStack_288 == '\x01') {
              if (pcStack_288[1] == '\x01') {
                iVar36 = unnamed_function_169(0x1e18ac,piVar27 + 2);
                if ((iVar36 != 0) && (*(int *)(iVar36 + 0x14) == *piVar27)) {
                  unnamed_function_175(0x1e18ac,iVar36);
                }
                uStack_308 = 0;
                uStack_268 = 0;
                unnamed_function_258(piVar27,&uStack_308);
              }
            }
            else {
              if (*(int *)(pcStack_288 + 0x28) == *(int *)(pcStack_288 + 0x2c)) {
                puVar21 = (undefined8 *)unnamed_function_180(pcStack_288 + 0x24,&piStack_2e0);
              }
              else {
                puVar21 = (undefined8 *)
                          (*(int *)(pcStack_288 + 0x24) + *(int *)(pcStack_288 + 0x28) * 0x10);
                *puVar21 = CONCAT44(uStack_2dc,piVar27);
                *(undefined4 *)(puVar21 + 1) = uStack_2d8;
                *(int *)((int)puVar21 + 0xc) = iStack_2d4;
                if (*(int *)(iStack_2d4 + 4) != 0) {
                  uStack_2d8 = 0;
                  iStack_2d4 = 0x1743cc;
                }
                puVar21 = puVar21 + 2;
              }
              *(int *)(pcStack_288 + 0x28) = (int)puVar21 - *(int *)(pcStack_288 + 0x24) >> 4;
            }
            if (*(uint *)(iStack_2d4 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_2d4 + 4) * 4))(piStack_2e0);
            }
            if ((int)uStack_2e4 < 0) {
              unnamed_function_14769((undefined4)uStack_2ec);
            }
            piVar27 = uStack_2f4._4_4_;
            if ((uStack_2f4._4_4_ != (int *)0x0) &&
               (iVar36 = uStack_2f4._4_4_[1], uStack_2f4._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_2f4._4_4_ + 8) * 4))(uStack_2f4._4_4_);
              iVar36 = piVar27[2];
              if ((iVar36 == 0) || (piVar27[2] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
              }
            }
            if (*(uint *)(iStack_294 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_294 + 4) * 4))(pauStack_2a0);
            }
            if ((int)uStack_2a8 < 0) {
              unnamed_function_14769((undefined4)uStack_2b0);
            }
            piVar27 = uStack_2b8._4_4_;
            if ((uStack_2b8._4_4_ != (int *)0x0) &&
               (iVar36 = uStack_2b8._4_4_[1], uStack_2b8._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_2b8._4_4_ + 8) * 4))(uStack_2b8._4_4_);
              iVar36 = piVar27[2];
              if ((iVar36 == 0) || (piVar27[2] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
              }
            }
            if (pppppppuStack_2bc[1] != (uint ******)0x0) {
              (**(code **)(ZEXT48(pppppppuStack_2bc[1]) * 4))(uStack_2c8);
            }
            piVar27 = piStack_2cc;
            if ((piStack_2cc != (int *)0x0) &&
               (iVar36 = piStack_2cc[1], piStack_2cc[1] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2cc + 8) * 4))(piStack_2cc);
              iVar36 = piVar27[2];
              if ((iVar36 == 0) || (piVar27[2] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
              }
            }
            if ((piStack_284 != (int *)0x0) &&
               (iVar36 = piStack_284[1], piStack_284[1] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_284 + 8) * 4))(piStack_284);
              iVar36 = piStack_284[2];
              if ((iVar36 == 0) || (piStack_284[2] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_284 + 0x10) * 4))(piStack_284);
              }
            }
            if ((int)uStack_270 < 0) {
              unnamed_function_14769((undefined4)uStack_278);
            }
            piVar27 = uStack_280._4_4_;
            if ((uStack_280._4_4_ != (int *)0x0) &&
               (iVar36 = uStack_280._4_4_[1], uStack_280._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_280._4_4_ + 8) * 4))(uStack_280._4_4_);
              iVar36 = piVar27[2];
              if ((iVar36 == 0) || (piVar27[2] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
              }
            }
          }
          else {
            piStack_78 = *(int **)(iVar9 + 0x14);
            piStack_74 = *(int **)(iVar9 + 0x18);
            if (piStack_74 != (int *)0x0) {
              piStack_74[1] = piStack_74[1] + 1;
            }
          }
          if ((int)uStack_254 < 0) {
            unnamed_function_14769(pppppppuStack_25c);
          }
          if (pppppppuStack_23c[1] != (uint ******)0x0) {
            (**(code **)(ZEXT48(pppppppuStack_23c[1]) * 4))((undefined4)uStack_248);
          }
        }
        if (pppppppuStack_4[1] != (uint ******)0x0) {
          (**(code **)(ZEXT48(pppppppuStack_4[1]) * 4))((undefined8 *)uStack_10);
        }
        if (iStack_80 < 0) {
          unnamed_function_14769((char *)uStack_88);
        }
        piVar26[1] = piVar26[1] + 1;
        auStack_12c._0_4_ = piVar26;
        auStack_130 = (undefined1  [4])piVar28;
        if (uStack_38 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (auStack_12c + 4,(undefined8 *)uStack_40,uStack_40._4_4_);
          auVar8 = auStack_130;
          piVar27 = (int *)auStack_12c._0_4_;
        }
        else {
          iStack_120 = uStack_38;
          auStack_12c._4_8_ = uStack_40;
          auVar8 = (undefined1  [4])piVar28;
          piVar27 = piVar26;
        }
        iStack_14 = 0x176e08;
        uStack_18 = 0x39b;
        puVar14 = (undefined4 *)export::_Znwm(0x14);
        piVar19 = piStack_78;
        iVar36 = iStack_120;
        *(undefined8 *)(puVar14 + 2) = auStack_12c._4_8_;
        iStack_120 = 0;
        puVar14[4] = iVar36;
        puVar14[1] = piVar27;
        *puVar14 = auVar8;
        uStack_20 = CONCAT44(uStack_20._4_4_,puVar14);
        _auStack_130 = ZEXT816(0);
        if ((char)*piStack_78 == '\x01') {
          if (*(char *)((int)piStack_78 + 1) == '\0') {
            unnamed_function_1209(&uStack_20,piStack_78 + 1);
          }
        }
        else {
          if (piStack_78[7] == piStack_78[8]) {
            puVar21 = (undefined8 *)unnamed_function_180(piStack_78 + 6,&uStack_20);
          }
          else {
            puVar21 = (undefined8 *)(piStack_78[6] + piStack_78[7] * 0x10);
            *puVar21 = uStack_20;
            *(int *)(puVar21 + 1) = uStack_18;
            *(int *)((int)puVar21 + 0xc) = iStack_14;
            if (*(int *)(iStack_14 + 4) != 0) {
              uStack_18 = 0;
              iStack_14 = 0x1743cc;
            }
            puVar21 = puVar21 + 2;
          }
          piVar19[7] = (int)puVar21 - piVar19[6] >> 4;
        }
        piVar26[1] = piVar26[1] + 1;
        puStack_24 = (uint *)0x176e18;
        uStack_28 = 0x39c;
        puVar14 = (undefined4 *)export::_Znwm(8);
        piVar27 = piStack_78;
        puVar14[1] = piVar26;
        *puVar14 = piVar28;
        uStack_30 = CONCAT44(uStack_30._4_4_,puVar14);
        if ((char)*piStack_78 == '\x01') {
          if (*(char *)((int)piStack_78 + 1) == '\x01') {
            if (*(char *)((int)piStack_78 + 0x17) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (auStack_d8,piStack_78[3],piStack_78[4]);
            }
            else {
              uStack_d0._0_4_ = piStack_78[5];
              auStack_d8 = (undefined1  [8])*(undefined8 *)(piStack_78 + 3);
            }
            unnamed_function_275(puVar14,auStack_d8);
            if (uStack_d0._3_1_ < '\0') {
              unnamed_function_14769(auStack_d8._0_4_);
            }
          }
        }
        else {
          if (piStack_78[10] == piStack_78[0xb]) {
            puVar18 = (ulonglong *)unnamed_function_180(piStack_78 + 9,&uStack_30);
          }
          else {
            puVar18 = (ulonglong *)(piStack_78[9] + piStack_78[10] * 0x10);
            *puVar18 = uStack_30;
            *(uint *)(puVar18 + 1) = uStack_28;
            *(uint **)((int)puVar18 + 0xc) = puStack_24;
            if (puStack_24[1] != 0) {
              uStack_28 = 0;
              puStack_24 = (uint *)0x1743cc;
            }
            puVar18 = puVar18 + 2;
          }
          piVar27[10] = (int)puVar18 - piVar27[9] >> 4;
        }
        if (puStack_24[1] != 0) {
          (**(code **)((ulonglong)puStack_24[1] * 4))((undefined8 *)uStack_30);
        }
        if (*(uint *)(iStack_14 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))((undefined8 *)uStack_20);
        }
        if (iStack_120 < 0) {
          unnamed_function_14769(auStack_12c._4_4_);
        }
        uVar13 = auStack_12c._0_4_;
        if (((int *)auStack_12c._0_4_ != (int *)0x0) &&
           (iVar36 = *(int *)(auStack_12c._0_4_ + 4), *(int *)(auStack_12c._0_4_ + 4) = iVar36 + -1,
           iVar36 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_12c._0_4_ + 8) * 4))(auStack_12c._0_4_);
          iVar36 = *(int *)(uVar13 + 8);
          if ((iVar36 == 0) || (*(int *)(uVar13 + 8) = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar13);
          }
        }
        piVar26[1] = piVar26[1] + 1;
        auStack_d8._4_4_ = piVar26;
        auStack_d8._0_4_ = piVar28;
        uStack_228 = auStack_d8;
        unnamed_function_1210(param1,&uStack_40,&uStack_228);
        piVar27 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar36 = piStack_74[1], piStack_74[1] = iVar36 + -1, iVar36 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar36 = piVar27[2];
          if ((iVar36 == 0) || (piVar27[2] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
          }
        }
        if ((int)uStack_68 < 0) {
          unnamed_function_14769((undefined8 *)uStack_70);
        }
        if (uStack_58 < 0) {
          unnamed_function_14769((undefined4)uStack_60);
        }
        iVar36 = piVar26[1];
        piVar26[1] = iVar36 + -1;
        if (iVar36 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
          iVar36 = piVar26[2];
          if ((iVar36 == 0) || (piVar26[2] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
          }
        }
        if (uStack_48 < 0) {
          unnamed_function_14769((int *)uStack_50);
        }
code_r0x8015d873:
        if (uStack_38 < 0) {
          unnamed_function_14769((undefined8 *)uStack_40);
        }
        if (-1 < uStack_94._3_1_) {
          return;
        }
        unnamed_function_14769(pppppppiStack_9c);
        return;
      }
      goto code_r0x8015f23a;
    }
  }
  iVar9 = unnamed_function_7010(param2);
  if (iVar9 != 0) {
    uStack_a8 = 3;
    uStack_ac = 0x12eab4;
    uStack_1e0 = 0x30012eab4;
    uVar13 = unnamed_function_7014(param2,&uStack_1e0);
    iVar9 = unnamed_function_7010(uVar13);
    if (iVar9 != 0) {
      uStack_b0 = 3;
      uStack_b4 = 0x12eab4;
      uStack_1f0 = 0x30012eab4;
      uVar13 = unnamed_function_7014(param2,&uStack_1f0);
      unnamed_function_1206(&uStack_40,uVar13);
      _auStack_130 = 0x300000000;
      auStack_130 = (undefined1  [4])0x138e56;
      uStack_1f8 = _auStack_130;
      pcVar15 = (char *)unnamed_function_7014(param2,&uStack_1f8);
      if (*pcVar15 == '\x02') {
        uStack_10 = 0x300138e56;
        uStack_200 = 0x300138e56;
        pcVar15 = (char *)unnamed_function_7014(param2,&uStack_200);
        iVar36 = (int)*(double *)(pcVar15 + 8);
        if (1 < (byte)(*pcVar15 - 1U)) {
          iVar36 = 0;
        }
      }
      iVar9 = iRam001df8a4;
      uStack_b8 = 6;
      uStack_bc = 0x144557;
      uStack_208 = 0x600144557;
      uVar13 = unnamed_function_7014(param2,&uStack_208);
      iVar16 = unnamed_function_7010(uVar13);
      if (iVar16 == 0) {
        if (*(char *)((int)param3 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_20,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
        }
        else {
          uStack_18 = *(int *)(param3 + 1);
          uStack_20 = *param3;
        }
      }
      else {
        uStack_c0 = 6;
        uStack_c4 = 0x144557;
        uStack_210 = 0x600144557;
        uVar13 = unnamed_function_7014(param2,&uStack_210);
        unnamed_function_1206(&uStack_20,uVar13);
      }
      iVar34 = (int)uStack_18._3_1_;
      iVar16 = uStack_20._4_4_;
      if (-1 < iVar34) {
        iVar16 = iVar34;
      }
      uVar25 = iVar16 + 1;
      if (uVar25 < 0x7fffffef) {
        puVar21 = (undefined8 *)uStack_20;
        if (uVar25 < 0xb) {
          uStack_8 = (int ******)CONCAT13((char)uVar25,(undefined3)uStack_8);
          puVar17 = &uStack_10;
        }
        else {
          puVar17 = (undefined8 *)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
          uStack_8 = (int ******)((uVar25 & 0x7ffffff0) + 0x80000010);
          uStack_10 = CONCAT44(uVar25,puVar17);
        }
        if (iVar16 != 0) {
          if (-1 < iVar34) {
            puVar21 = &uStack_20;
          }
          memory_copy(0,0,iVar16,puVar21,puVar17);
        }
        if (iVar36 <= iVar9) {
          iVar36 = iVar9;
        }
        if (iVar9 == 0) {
          iVar36 = 0;
        }
        *(undefined2 *)((int)puVar17 + iVar16) = 0x7c;
        uVar25 = (uint)uStack_38._3_1_;
        puVar21 = (undefined8 *)uStack_40;
        if (-1 < (int)uVar25) {
          puVar21 = &uStack_40;
        }
        uVar30 = uStack_40._4_4_;
        if (-1 < (int)uVar25) {
          uVar30 = uVar25;
        }
        iVar9 = ((uint)uStack_8 & 0x7fffffff) - 1;
        iVar16 = (int)uStack_8._3_1_;
        if (-1 < iVar16) {
          iVar9 = 10;
        }
        iVar34 = uStack_10._4_4_;
        if (-1 < iVar16) {
          iVar34 = iVar16;
        }
        if ((uint)(iVar9 - iVar34) < uVar30) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_10,iVar9,(iVar34 + uVar30) - iVar9,iVar34,iVar34,0,uVar30,puVar21);
        }
        else if (uVar30 != 0) {
          puVar17 = (undefined8 *)uStack_10;
          if (-1 < iVar16) {
            puVar17 = &uStack_10;
          }
          if (uVar30 != 0) {
            memory_copy(0,0,uVar30,puVar21,iVar34 + (int)puVar17);
          }
          iVar34 = iVar34 + uVar30;
          if ((int)uStack_8 < 0) {
            uStack_10 = CONCAT44(iVar34,(undefined8 *)uStack_10);
          }
          else {
            uStack_8 = (int ******)(CONCAT13((char)iVar34,(undefined3)uStack_8) & 0x7fffffff);
          }
          *(undefined1 *)(iVar34 + (int)puVar17) = 0;
        }
        auStack_12c._4_4_ = uStack_8;
        _auStack_130 = uStack_10;
        uStack_10 = 0;
        uVar25 = 0;
        uStack_8 = (int ******)0x0;
        bVar1 = iVar36 != iRam001df8a4;
        if (bVar1) {
          export::_ZNSt3__29to_stringEi(&uStack_60,iVar36);
          puVar18 = (ulonglong *)
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                              (&uStack_60,0,0x1554e6,1);
          uStack_28 = (uint)puVar18[1];
          uStack_30 = *puVar18;
          *puVar18 = 0;
          *(undefined4 *)(puVar18 + 1) = 0;
          uVar25 = uStack_28 >> 0x18;
        }
        else {
          uStack_30 = uStack_30 & 0xffffffffffffff00;
          uStack_28 = uStack_28 & 0xffffff;
        }
        bVar2 = -1 < (char)uVar25;
        puVar21 = (undefined8 *)uStack_30;
        if (bVar2) {
          puVar21 = &uStack_30;
        }
        uVar30 = uStack_30._4_4_;
        if (bVar2) {
          uVar30 = uVar25;
        }
        iVar9 = (auStack_12c._4_4_ & 0x7fffffff) - 1;
        iVar16 = (int)auStack_12c[7];
        if (-1 < iVar16) {
          iVar9 = 10;
        }
        iVar34 = auStack_12c._0_4_;
        if (-1 < iVar16) {
          iVar34 = iVar16;
        }
        if ((uint)(iVar9 - iVar34) < uVar30) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (auStack_130,iVar9,(iVar34 + uVar30) - iVar9,iVar34,iVar34,0,uVar30,puVar21);
        }
        else if (uVar30 != 0) {
          auVar8 = auStack_130;
          if (-1 < iVar16) {
            auVar8 = (undefined1  [4])auStack_130;
          }
          if (uVar30 != 0) {
            memory_copy(0,0,uVar30,puVar21,(undefined1 *)((int)auVar8 + iVar34));
          }
          iVar34 = iVar34 + uVar30;
          if (auStack_12c[7] < '\0') {
            auStack_12c._0_4_ = iVar34;
          }
          else {
            auStack_12c[7] = (byte)iVar34 & 0x7f;
          }
          *(undefined1 *)((int)auVar8 + iVar34) = 0;
        }
        uStack_48 = auStack_12c._4_4_;
        uStack_50 = _auStack_130;
        _auStack_130 = ZEXT812(0);
        if ((int)uStack_28 < 0) {
          unnamed_function_14769((undefined8 *)uStack_30);
        }
        if ((bVar1) && (uStack_58._3_1_ < '\0')) {
          unnamed_function_14769((undefined4)uStack_60);
        }
        if (auStack_12c[7] < '\0') {
          unnamed_function_14769(auStack_130);
        }
        if ((int)uStack_8 < 0) {
          unnamed_function_14769((undefined8 *)uStack_10);
        }
        if (uStack_18 < 0) {
          unnamed_function_14769((undefined8 *)uStack_20);
        }
        if (piRam001df884 != (int *)0x0) {
          uVar30 = (uint)uStack_48._3_1_;
          uVar25 = uStack_50._4_4_;
          if (-1 < (int)uVar30) {
            uVar25 = uVar30;
          }
          piVar26 = piRam001df884;
          puVar21 = (undefined8 *)(int *)uStack_50;
          if (-1 < (int)uVar30) {
            puVar21 = &uStack_50;
          }
          do {
            while( true ) {
              uVar30 = (uint)*(char *)((int)piVar26 + 0x1b);
              piVar27 = (int *)piVar26[4];
              if (-1 < (int)uVar30) {
                piVar27 = piVar26 + 4;
              }
              uVar38 = piVar26[5];
              if (-1 < (int)uVar30) {
                uVar38 = uVar30;
              }
              uVar30 = uVar38;
              if (uVar25 <= uVar38) {
                uVar30 = uVar25;
              }
              iVar9 = unnamed_function_14743(puVar21,piVar27,uVar30);
              if (iVar9 != 0) break;
              if (uVar25 == uVar38) {
                if (piVar26 != (int *)0x1df884) {
                  *param1 = piVar26[7];
                  iVar36 = piVar26[8];
                  param1[1] = iVar36;
                  if (iVar36 != 0) {
                    *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
                  }
                  goto code_r0x8015f1f3;
                }
                goto code_r0x8015df5e;
              }
              if (uVar25 < uVar38) goto code_r0x8015df12;
code_r0x8015df53:
              piVar26 = (int *)piVar26[1];
              if (piVar26 == (int *)0x0) goto code_r0x8015df5e;
            }
            if (-1 < iVar9) goto code_r0x8015df53;
code_r0x8015df12:
            piVar26 = (int *)*piVar26;
          } while (piVar26 != (int *)0x0);
        }
code_r0x8015df5e:
        unnamed_function_1402(&uStack_70,param2,param3);
        _auStack_130 = *param2;
        iStack_120 = *(int *)param2[1];
        piVar26 = *(int **)(param2[1] + 4);
        if (piVar26 != (int *)0x0) {
          piVar26[1] = piVar26[1] + 1;
        }
        uStack_118 = *(undefined4 *)(param2[1] + 8);
        piVar27 = *(int **)(param2[1] + 0xc);
        if (piVar27 != (int *)0x0) {
          piVar27[1] = piVar27[1] + 1;
        }
        uStack_110 = *(undefined4 *)param2[2];
        piVar28 = *(int **)(param2[2] + 4);
        if (piVar28 != (int *)0x0) {
          piVar28[1] = piVar28[1] + 1;
        }
        if (piVar26 != (int *)0x0) {
          piVar26[1] = piVar26[1] + 1;
        }
        if (piVar27 != (int *)0x0) {
          piVar27[1] = piVar27[1] + 1;
        }
        if (piVar28 != (int *)0x0) {
          piVar28[1] = piVar28[1] + 1;
        }
        piStack_11c = piVar26;
        piStack_114 = piVar27;
        piStack_10c = piVar28;
        _auStack_d8 = _auStack_130;
        if (uStack_38 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_108,(undefined8 *)uStack_40,uStack_40._4_4_);
        }
        else {
          iStack_100 = uStack_38;
          uStack_108 = uStack_40;
        }
        uStack_f4 = 0;
        uStack_fc = 0;
        uVar25 = uStack_70._4_4_;
        if (uStack_70._4_4_ != 0) {
          if (0x15555555 < uStack_70._4_4_) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          puVar21 = (undefined8 *)uStack_70;
          iVar16 = uStack_70._4_4_ * 0xc;
          puVar17 = (undefined8 *)export::_Znwm(iVar16);
          uStack_f4 = uVar25;
          uStack_fc = ZEXT48(puVar17);
          iVar9 = -(int)puVar17;
          do {
            if (*(char *)((int)puVar21 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puVar17,*(undefined4 *)puVar21,*(undefined4 *)((int)puVar21 + 4));
            }
            else {
              *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(puVar21 + 1);
              *puVar17 = *puVar21;
            }
            iVar9 = iVar9 + -0xc;
            puVar17 = (undefined8 *)((int)puVar17 + 0xc);
            puVar21 = (undefined8 *)((int)puVar21 + 0xc);
            iVar16 = iVar16 + -0xc;
          } while (iVar16 != 0);
          uStack_fc = CONCAT44(-((int)uStack_fc + iVar9) / 0xc,(int)uStack_fc);
        }
        uStack_f0 = *param4;
        uStack_e8 = *(undefined4 *)(param4 + 1);
        puStack_e4 = *(uint **)((int)param4 + 0xc);
        if (*puStack_e4 != 0) {
          uVar13 = (**(code **)((ulonglong)*puStack_e4 * 4))((int)uStack_f0);
          uStack_f0 = CONCAT44(uStack_f0._4_4_,uVar13);
        }
        iStack_e0 = iVar36;
        piVar19 = (int *)export::_Znwm(0x3c);
        *piVar19 = 0x175fb0;
        piVar19[1] = 0;
        piVar19[2] = 0;
        *(undefined1 (*) [16])(piVar19 + 3) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar19 + 7) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar19 + 0xb) = ZEXT816(0);
        uStack_30 = CONCAT44(uStack_30._4_4_,&uStack_50);
        uStack_20 = CONCAT44(uStack_20._4_4_,0x1df880);
        unnamed_function_1207(&uStack_10,&uStack_20,&uStack_50,&uStack_30);
        piVar19[1] = piVar19[1] + 1;
        piVar35 = piVar19 + 3;
        *(int **)((int)(undefined8 *)uStack_10 + 0x1c) = piVar35;
        piVar29 = *(int **)((int)(undefined8 *)uStack_10 + 0x20);
        *(int **)((int)(undefined8 *)uStack_10 + 0x20) = piVar19;
        if ((piVar29 != (int *)0x0) && (iVar9 = piVar29[1], piVar29[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
          iVar9 = piVar29[2];
          if ((iVar9 == 0) || (piVar29[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
          }
        }
        piVar29 = (int *)export::_Znwm(0x3c);
        *piVar29 = 0x176ccc;
        *(undefined1 (*) [16])(piVar29 + 1) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar29 + 5) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar29 + 9) = ZEXT816(0);
        puVar14 = (undefined4 *)export::_Znwm(0x3c);
        *puVar14 = 0x176ce8;
        *(undefined8 *)(puVar14 + 1) = 0;
        *(undefined1 (*) [16])(puVar14 + 3) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar14 + 7) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar14 + 0xb) = ZEXT816(0);
        piVar29[0xe] = (int)puVar14;
        piVar29[0xd] = (int)(puVar14 + 3);
        unnamed_function_674
                  (piVar29 + 3,(undefined8 *)uStack_70,
                   (int)(undefined8 *)uStack_70 + uStack_70._4_4_ * 0xc,uStack_70._4_4_);
        piVar20 = piVar29 + 6;
        iVar9 = (int)uStack_38._3_1_;
        if (*(char *)((int)piVar29 + 0x23) < '\0') {
          iVar16 = uStack_40._4_4_;
          puVar21 = (undefined8 *)uStack_40;
          if (-1 < iVar9) {
            iVar16 = iVar9;
            puVar21 = &uStack_40;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (piVar20,puVar21,iVar16);
        }
        else if (iVar9 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (piVar20,(undefined8 *)uStack_40,uStack_40._4_4_);
        }
        else {
          piVar29[8] = uStack_38;
          *(undefined8 *)piVar20 = uStack_40;
        }
        unnamed_function_1381(&uStack_10,&uStack_40);
        if (*(char *)((int)piVar29 + 0x2f) < '\0') {
          unnamed_function_14769(piVar29[9]);
        }
        piVar29[0xb] = (int)uStack_8;
        *(undefined8 *)(piVar29 + 9) = uStack_10;
        piVar20 = (int *)export::_Znwm(0x1c);
        piVar20[6] = 0x1743cc;
        *piVar20 = 0x1745dc;
        piVar20[1] = 0;
        piVar20[2] = 0;
        pcVar15 = (char *)piVar29[0xd];
        iVar9 = piVar29[0xe];
        uStack_88 = *(undefined8 *)(piVar29 + 0xd);
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        piVar29[1] = piVar29[1] + 1;
        piVar20[2] = piVar20[2] + 2;
        puVar14 = (undefined4 *)export::_Znwm(0x10);
        piVar20[5] = 0x39d;
        iVar9 = piVar20[3];
        piVar20[3] = (int)puVar14;
        puVar14[3] = piVar20;
        piVar22 = piVar20 + 3;
        puVar14[2] = piVar22;
        puVar14[1] = piVar29;
        *puVar14 = piVar29 + 3;
        iVar16 = piVar20[6];
        piVar20[6] = 0x176d78;
        if (*(uint *)(iVar16 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar16 + 4) * 4))(iVar9);
        }
        piVar20[1] = piVar20[1] + 1;
        pppppppuStack_4 = (uint *******)0x176d88;
        uStack_8 = (int ******)0x39e;
        puVar14 = (undefined4 *)export::_Znwm(8);
        puVar14[1] = piVar20;
        *puVar14 = piVar22;
        uStack_10 = CONCAT44(uStack_10._4_4_,puVar14);
        if (*pcVar15 == '\0') {
          if (*(int *)(pcVar15 + 0x1c) == *(int *)(pcVar15 + 0x20)) {
            puVar21 = (undefined8 *)unnamed_function_180(pcVar15 + 0x18,&uStack_10);
          }
          else {
            puVar21 = (undefined8 *)(*(int *)(pcVar15 + 0x18) + *(int *)(pcVar15 + 0x1c) * 0x10);
            *puVar21 = uStack_10;
            *(int *******)(puVar21 + 1) = uStack_8;
            *(uint ********)((int)puVar21 + 0xc) = pppppppuStack_4;
            if (pppppppuStack_4[1] != (uint ******)0x0) {
              uStack_8 = (int ******)0x0;
              pppppppuStack_4 = (uint *******)0x1743cc;
            }
            puVar21 = puVar21 + 2;
          }
          *(int *)(pcVar15 + 0x1c) = (int)puVar21 - *(int *)(pcVar15 + 0x18) >> 4;
        }
        piVar20[1] = piVar20[1] + 1;
        iStack_14 = 0x176d98;
        uStack_18 = 0x39f;
        puVar14 = (undefined4 *)export::_Znwm(8);
        puVar14[1] = piVar20;
        *puVar14 = piVar22;
        uStack_20 = CONCAT44(uStack_20._4_4_,puVar14);
        if (*pcVar15 == '\0') {
          if (*(int *)(pcVar15 + 0x28) == *(int *)(pcVar15 + 0x2c)) {
            puVar21 = (undefined8 *)unnamed_function_180(pcVar15 + 0x24,&uStack_20);
          }
          else {
            puVar21 = (undefined8 *)(*(int *)(pcVar15 + 0x24) + *(int *)(pcVar15 + 0x28) * 0x10);
            *(undefined4 *)((int)puVar21 + 0xc) = 0x176d98;
            *puVar21 = uStack_20;
            *(undefined4 *)(puVar21 + 1) = 0x39f;
            iStack_14 = 0x1743cc;
            uStack_18 = 0;
            puVar21 = puVar21 + 2;
          }
          *(int *)(pcVar15 + 0x28) = (int)puVar21 - *(int *)(pcVar15 + 0x24) >> 4;
          iVar9 = iStack_14;
        }
        else {
          iVar9 = 0x176d98;
        }
        if (*(uint *)(iVar9 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar9 + 4) * 4))((undefined8 *)uStack_20);
        }
        if (pppppppuStack_4[1] != (uint ******)0x0) {
          (**(code **)(ZEXT48(pppppppuStack_4[1]) * 4))((undefined8 *)uStack_10);
        }
        (**(code **)((ulonglong)(uint)piVar20[5] * 4))(piVar22);
        puStack_24 = (uint *)0x176dc8;
        uStack_28 = 0x3a0;
        piVar22 = (int *)export::_Znwm(0x3c);
        puVar7 = puStack_24;
        uVar25 = uStack_28;
        *(undefined1 (*) [16])(piVar22 + 0xb) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar22 + 7) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar22 + 3) = ZEXT816(0);
        piVar22[1] = 1;
        piVar22[2] = 0;
        *piVar22 = 0x176ce8;
        pppppppiVar32 = (int *******)(piVar22 + 3);
        uVar13 = uStack_30._4_4_;
        uVar23 = (undefined8 *)uStack_30;
        pppppppiStack_9c = pppppppiVar32;
        piStack_98 = piVar22;
        if (*puStack_24 != 0) {
          uVar23 = (**(code **)((ulonglong)*puStack_24 * 4))((undefined8 *)uStack_30);
        }
        uStack_248 = 0x176da8000003a6;
        puVar14 = (undefined4 *)export::_Znwm(0x18);
        puVar14[3] = uVar13;
        puVar14[2] = uVar23;
        puVar14[1] = piVar22;
        *puVar14 = pppppppiVar32;
        puVar14[5] = puVar7;
        puVar14[4] = uVar25;
        uStack_250 = CONCAT44(uStack_250._4_4_,puVar14);
        uVar30 = puVar7[1];
        pcVar15 = (char *)uStack_88;
        if (*(char *)uStack_88 == '\x01') {
          if (((char *)uStack_88)[1] == '\0') {
            (**(code **)((ulonglong)uVar25 * 4))(&uStack_240,puVar14 + 2,(char *)uStack_88 + 4);
            unnamed_function_258(puVar14,&uStack_268);
          }
        }
        else {
          if (*(int *)((char *)uStack_88 + 0x1c) == *(int *)((char *)uStack_88 + 0x20)) {
            puVar21 = (undefined8 *)unnamed_function_180((char *)uStack_88 + 0x18,&uStack_250);
          }
          else {
            puVar21 = (undefined8 *)
                      (*(int *)((char *)uStack_88 + 0x18) +
                      *(int *)((char *)uStack_88 + 0x1c) * 0x10);
            *puVar21 = uStack_250;
            *(undefined4 *)(puVar21 + 1) = (undefined4)uStack_248;
            *(int *)((int)puVar21 + 0xc) = uStack_248._4_4_;
            if (*(int *)(uStack_248._4_4_ + 4) != 0) {
              uStack_248 = 0x1743cc00000000;
            }
            puVar21 = puVar21 + 2;
          }
          *(int *)(pcVar15 + 0x1c) = (int)puVar21 - *(int *)(pcVar15 + 0x18) >> 4;
        }
        if (*(uint *)(uStack_248._4_4_ + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(uStack_248._4_4_ + 4) * 4))((undefined4)uStack_250);
        }
        puVar31 = (uint *)0x1743cc;
        if (uVar30 == 0) {
          puVar31 = puVar7;
        }
        if (puVar31[1] != 0) {
          (**(code **)((ulonglong)puVar31[1] * 4))(uVar23);
        }
        piVar22[1] = piVar22[1] + 1;
        uVar25 = 0x176db8;
        uStack_254 = 0x176db8;
        uStack_258 = 0x3a7;
        puVar14 = (undefined4 *)export::_Znwm(8);
        puVar14[1] = piVar22;
        *puVar14 = pppppppiVar32;
        pcVar15 = (char *)uStack_88;
        uStack_260 = puVar14;
        if (*(char *)uStack_88 == '\x01') {
          if (((char *)uStack_88)[1] == '\x01') {
            if (((char *)uStack_88)[0x17] < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_240,*(undefined4 *)((char *)uStack_88 + 0xc),
                         *(undefined4 *)((char *)uStack_88 + 0x10));
            }
            else {
              piStack_238 = *(int **)((char *)uStack_88 + 0x14);
              uStack_240 = (undefined4)*(undefined8 *)((char *)uStack_88 + 0xc);
              pppppppuStack_23c =
                   (uint *******)((ulonglong)*(undefined8 *)((char *)uStack_88 + 0xc) >> 0x20);
            }
            unnamed_function_275(puVar14,&uStack_240);
            if ((int)piStack_238 < 0) {
              unnamed_function_14769(uStack_240);
            }
          }
        }
        else {
          if (*(int *)((char *)uStack_88 + 0x28) == *(int *)((char *)uStack_88 + 0x2c)) {
            puVar21 = (undefined8 *)unnamed_function_180((char *)uStack_88 + 0x24,&uStack_260);
          }
          else {
            puVar21 = (undefined8 *)
                      (*(int *)((char *)uStack_88 + 0x24) +
                      *(int *)((char *)uStack_88 + 0x28) * 0x10);
            *(undefined4 *)((int)puVar21 + 0xc) = 0x176db8;
            *puVar21 = CONCAT44(pppppppuStack_25c,puVar14);
            *(undefined4 *)(puVar21 + 1) = 0x3a7;
            uStack_254 = 0x1743cc;
            uStack_258 = 0;
            puVar21 = puVar21 + 2;
          }
          *(int *)(pcVar15 + 0x28) = (int)puVar21 - *(int *)(pcVar15 + 0x24) >> 4;
          uVar25 = uStack_254;
        }
        if (*(uint *)(uVar25 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(uVar25 + 4) * 4))(uStack_260);
        }
        if (puStack_24[1] != 0) {
          (**(code **)((ulonglong)puStack_24[1] * 4))((undefined8 *)uStack_30);
        }
        iVar9 = piVar20[2];
        if ((iVar9 == 0) || (piVar20[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
        piVar22 = uStack_88._4_4_;
        if ((uStack_88._4_4_ != (int *)0x0) &&
           (iVar9 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
          iVar9 = piVar22[2];
          if ((iVar9 == 0) || (piVar22[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
          }
        }
        iVar9 = piVar20[1];
        piVar20[1] = iVar9 + -1;
        if (iVar9 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
          iVar9 = piVar20[2];
          if ((iVar9 == 0) || (piVar20[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
          }
        }
        iVar9 = piVar29[1];
        piVar29[1] = iVar9 + -1;
        if (iVar9 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
          iVar9 = piVar29[2];
          if ((iVar9 == 0) || (piVar29[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
          }
        }
        piVar19[1] = piVar19[1] + 1;
        uStack_1b8 = CONCAT44(piVar19,piVar35);
        if (uStack_38 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_1b0,(undefined8 *)uStack_40,uStack_40._4_4_);
        }
        else {
          iStack_1a8 = uStack_38;
          uStack_1b0 = uStack_40;
        }
        param1_00 = (undefined1 (*) [16])unnamed_function_1214(auStack_1a0,auStack_130);
        pppppiStack_134 = (int *****)0x176f7c;
        pppppiStack_138 = (int *****)0x3a1;
        iStack_148 = iVar36;
        puStack_140 = (undefined8 *)export::_Znwm(0x78);
        uVar6 = uStack_164;
        uVar23 = uStack_168;
        uVar13 = uStack_16c;
        iVar9 = iStack_1a8;
        uVar5 = uStack_1b0;
        *puStack_140 = uStack_1b8;
        uStack_1b0 = 0;
        puStack_140[1] = uVar5;
        iStack_1a8 = 0;
        *(int *)(puStack_140 + 2) = iVar9;
        *(undefined1 (*) [16])(puStack_140 + 3) = *param1_00;
        *(undefined1 (*) [16])(puStack_140 + 5) = auStack_190;
        *(undefined1 (*) [16])(puStack_140 + 7) = auStack_180;
        *(undefined4 *)(puStack_140 + 9) = uStack_170;
        uStack_1b8 = 0;
        auStack_190 = ZEXT816(0);
        auStack_180 = ZEXT816(0);
        uStack_170 = 0;
        uStack_16c = 0;
        *(undefined4 *)((int)puStack_140 + 0x4c) = uVar13;
        uStack_168 = 0;
        *(undefined4 *)(puStack_140 + 10) = uVar23;
        uStack_164 = 0;
        *(undefined4 *)((int)puStack_140 + 0x54) = uVar6;
        puStack_140[0xb] = uStack_160;
        *(undefined4 *)(puStack_140 + 0xc) = uStack_158;
        *(uint **)((int)puStack_140 + 100) = puStack_154;
        if (*puStack_154 != 0) {
          uVar13 = (**(code **)((ulonglong)*puStack_154 * 4))((int)uStack_160);
          *(undefined4 *)(puStack_140 + 0xb) = uVar13;
          iVar36 = iStack_148;
        }
        pppppppiVar32 = pppppppiStack_9c;
        *(int *)(puStack_140 + 0xe) = iVar36;
        *(undefined4 *)(puStack_140 + 0xd) = uStack_150;
        if (*(char *)pppppppiStack_9c == '\x01') {
          if (*(char *)((int)pppppppiStack_9c + 1) == '\0') {
            (**(code **)(ZEXT48(pppppiStack_138) * 4))(&puStack_140,pppppppiStack_9c + 1);
          }
        }
        else {
          if (pppppppiStack_9c[7] == pppppppiStack_9c[8]) {
            ppppppiVar24 = (int ******)unnamed_function_180(pppppppiStack_9c + 6,&puStack_140);
          }
          else {
            ppppppiVar24 = pppppppiStack_9c[6] + (int)pppppppiStack_9c[7] * 4;
            *(ulonglong *)ppppppiVar24 = CONCAT44(uStack_13c,puStack_140);
            ppppppiVar24[2] = pppppiStack_138;
            ppppppiVar24[3] = pppppiStack_134;
            if (pppppiStack_134[1] != (int ****)0x0) {
              pppppiStack_138 = (int *****)0x0;
              pppppiStack_134 = (int *****)0x1743cc;
            }
            ppppppiVar24 = ppppppiVar24 + 4;
          }
          pppppppiVar32[7] = (int ******)((int)ppppppiVar24 - (int)pppppppiVar32[6] >> 4);
        }
        piVar19[1] = piVar19[1] + 1;
        pppppiStack_1bc = (int *****)0x176f8c;
        pppppiStack_1c0 = (int *****)0x3a2;
        puVar14 = (undefined4 *)export::_Znwm(8);
        pppppppiVar32 = pppppppiStack_9c;
        puVar14[1] = piVar19;
        *puVar14 = piVar35;
        puStack_1c8 = puVar14;
        if (*(char *)pppppppiStack_9c == '\x01') {
          if (*(char *)((int)pppppppiStack_9c + 1) == '\x01') {
            if (*(char *)((int)pppppppiStack_9c + 0x17) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_10,pppppppiStack_9c[3],pppppppiStack_9c[4]);
            }
            else {
              uStack_8 = pppppppiStack_9c[5];
              uStack_10 = *(undefined8 *)(pppppppiStack_9c + 3);
            }
            unnamed_function_275(puVar14,&uStack_10);
            if ((int)uStack_8 < 0) {
              unnamed_function_14769((undefined8 *)uStack_10);
            }
          }
        }
        else {
          if (pppppppiStack_9c[10] == pppppppiStack_9c[0xb]) {
            ppppppiVar24 = (int ******)unnamed_function_180(pppppppiStack_9c + 9,&puStack_1c8);
          }
          else {
            ppppppiVar24 = pppppppiStack_9c[9] + (int)pppppppiStack_9c[10] * 4;
            *(ulonglong *)ppppppiVar24 = CONCAT44(uStack_1c4,puVar14);
            ppppppiVar24[2] = pppppiStack_1c0;
            ppppppiVar24[3] = pppppiStack_1bc;
            if (pppppiStack_1bc[1] != (int ****)0x0) {
              pppppiStack_1c0 = (int *****)0x0;
              pppppiStack_1bc = (int *****)0x1743cc;
            }
            ppppppiVar24 = ppppppiVar24 + 4;
          }
          pppppppiVar32[10] = (int ******)((int)ppppppiVar24 - (int)pppppppiVar32[9] >> 4);
        }
        if (pppppiStack_1bc[1] != (int ****)0x0) {
          (**(code **)(ZEXT48(pppppiStack_1bc[1]) * 4))(puStack_1c8);
        }
        if (pppppiStack_134[1] != (int ****)0x0) {
          (**(code **)(ZEXT48(pppppiStack_134[1]) * 4))(puStack_140);
        }
        unnamed_function_1216(param1_00);
        if (iStack_1a8 < 0) {
          unnamed_function_14769((undefined4)uStack_1b0);
        }
        piVar29 = uStack_1b8._4_4_;
        if ((uStack_1b8._4_4_ != (int *)0x0) &&
           (iVar36 = uStack_1b8._4_4_[1], uStack_1b8._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_1b8._4_4_ + 8) * 4))(uStack_1b8._4_4_);
          iVar36 = piVar29[2];
          if ((iVar36 == 0) || (piVar29[2] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
          }
        }
        piVar29 = piStack_98;
        if ((piStack_98 != (int *)0x0) &&
           (iVar36 = piStack_98[1], piStack_98[1] = iVar36 + -1, iVar36 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_98 + 8) * 4))(piStack_98);
          iVar36 = piVar29[2];
          if ((iVar36 == 0) || (piVar29[2] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
          }
        }
        piVar19[1] = piVar19[1] + 1;
        uStack_218 = CONCAT44(piVar19,piVar35);
        piStack_1d0 = piVar35;
        piStack_1cc = piVar19;
        unnamed_function_1210(param1,&uStack_50,&uStack_218);
        iVar36 = piVar19[1];
        piVar19[1] = iVar36 + -1;
        if (iVar36 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
          iVar36 = piVar19[2];
          if ((iVar36 == 0) || (piVar19[2] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
        unnamed_function_1216(auStack_130);
        if ((piVar28 != (int *)0x0) && (iVar36 = piVar28[1], piVar28[1] = iVar36 + -1, iVar36 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
          iVar36 = piVar28[2];
          if ((iVar36 == 0) || (piVar28[2] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
          }
        }
        if ((piVar27 != (int *)0x0) && (iVar36 = piVar27[1], piVar27[1] = iVar36 + -1, iVar36 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
          iVar36 = piVar27[2];
          if ((iVar36 == 0) || (piVar27[2] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
          }
        }
        if ((piVar26 != (int *)0x0) && (iVar36 = piVar26[1], piVar26[1] = iVar36 + -1, iVar36 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
          iVar36 = piVar26[2];
          if ((iVar36 == 0) || (piVar26[2] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
          }
        }
        iVar36 = (int)(undefined8 *)uStack_70;
        if ((undefined8 *)uStack_70 != (undefined8 *)0x0) {
          iVar9 = (int)(undefined8 *)uStack_70;
          if (uStack_70._4_4_ != 0) {
            iVar9 = uStack_70._4_4_ * 0xc;
            do {
              iVar16 = iVar36 + iVar9;
              if (*(char *)(iVar16 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar16 + -0xc));
              }
              iVar9 = iVar9 + -0xc;
            } while (iVar9 != 0);
            iVar9 = (int)(undefined8 *)uStack_70;
          }
          uStack_70 = CONCAT44((iVar36 - iVar9) / 0xc,(undefined8 *)uStack_70);
          unnamed_function_14769(iVar9);
        }
code_r0x8015f1f3:
        if (uStack_48 < 0) {
          unnamed_function_14769((int *)uStack_50);
        }
        if (-1 < uStack_38._3_1_) {
          return;
        }
        unnamed_function_14769((undefined8 *)uStack_40);
        return;
      }
code_r0x8015f23a:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
  }
  puVar14 = (undefined4 *)export::_Znwm(0x3c);
  *puVar14 = 0x175fb0;
  *(undefined8 *)(puVar14 + 1) = 0;
  *(undefined1 (*) [16])(puVar14 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar14 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar14 + 0xb) = ZEXT816(0);
  param1[1] = (int)puVar14;
  *param1 = (int)(puVar14 + 3);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = auStack_12c._4_8_;
  _auStack_130 = auVar4 << 0x40;
  uStack_1e8 = 0;
  unnamed_function_258(param1,&uStack_1e8);
  return;
}



/* F1206   WASM index 1206  Address 0x8015f241 */

void unnamed_function_1206(undefined8 *param1,char *param2)

{
  char cVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  double dVar5;
  
  cVar1 = *param2;
  if (cVar1 == '\0') {
    *(undefined1 *)((int)param1 + 4) = 0;
    *(undefined4 *)param1 = 0x6c6c756e;
    *(undefined1 *)((int)param1 + 0xb) = 4;
    return;
  }
  if (cVar1 == '\x01') {
    iVar3 = 4;
    dVar5 = *(double *)(param2 + 8);
    if (dVar5 == 0.0) {
      iVar3 = 5;
    }
    *(char *)((int)param1 + 0xb) = (char)iVar3;
    if (iVar3 != 0) {
      uVar4 = 0x141396;
      if (dVar5 == 0.0) {
        uVar4 = 0x1424b9;
      }
      memory_copy(0,0,iVar3,uVar4,param1);
    }
    *(undefined1 *)((int)param1 + iVar3) = 0;
    return;
  }
  if (cVar1 == '\x02') {
    unnamed_function_1195(param1,*(double *)(param2 + 8));
    return;
  }
  if (cVar1 != '\x03') {
    unnamed_function_7024(param1,param2);
    return;
  }
  puVar2 = (undefined8 *)0x1c0b90;
  if (*param2 == '\x03') {
    puVar2 = *(undefined8 **)(param2 + 0x10);
  }
  if (-1 < *(char *)((int)puVar2 + 0xb)) {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar2 + 1);
    *param1 = *puVar2;
    return;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (param1,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
  return;
}



/* F1207   WASM index 1207  Address 0x8015f313 */

void unnamed_function_1207(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *param2_00;
  undefined4 *puVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *param1_00;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  
  piVar6 = (int *)*param2;
  piVar7 = (int *)piVar6[1];
  if (piVar7 == (int *)0x0) {
    piVar1 = piVar6 + 1;
    piVar2 = piVar1;
  }
  else {
    uVar10 = (uint)*(char *)((int)param3 + 0xb);
    uVar8 = param3[1];
    if (-1 < (int)uVar10) {
      uVar8 = uVar10;
    }
    param1_00 = (int *)*param3;
    if (-1 < (int)uVar10) {
      param1_00 = param3;
    }
    do {
      while( true ) {
        param2_00 = piVar7;
        uVar10 = (uint)*(char *)((int)param2_00 + 0x1b);
        piVar7 = (int *)param2_00[4];
        if (-1 < (int)uVar10) {
          piVar7 = param2_00 + 4;
        }
        uVar11 = param2_00[5];
        if (-1 < (int)uVar10) {
          uVar11 = uVar10;
        }
        uVar10 = uVar11;
        if (uVar8 <= uVar11) {
          uVar10 = uVar8;
        }
        iVar3 = unnamed_function_14743(param1_00,piVar7,uVar10);
        piVar1 = param2_00;
        if (iVar3 != 0) break;
        if (uVar11 == uVar8) {
          uVar5 = 0;
          goto code_r0x8015f4db;
        }
        if (uVar11 <= uVar8) goto code_r0x8015f3ba;
code_r0x8015f3cd:
        piVar7 = (int *)*param2_00;
        piVar2 = param2_00;
        if ((int *)*param2_00 == (int *)0x0) goto code_r0x8015f3dc;
      }
      if (iVar3 < 0) goto code_r0x8015f3cd;
code_r0x8015f3ba:
      piVar7 = (int *)param2_00[1];
    } while ((int *)param2_00[1] != (int *)0x0);
    piVar2 = param2_00 + 1;
  }
code_r0x8015f3dc:
  param2_00 = (int *)export::_Znwm(0x24);
  *param2_00 = 0;
  puVar9 = (undefined8 *)*param4;
  if (*(char *)((int)puVar9 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param2_00 + 4,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
  }
  else {
    param2_00[6] = *(int *)(puVar9 + 1);
    *(undefined8 *)(param2_00 + 4) = *puVar9;
  }
  puVar4 = (undefined4 *)export::_Znwm(0x3c);
  param2_00[0] = 0;
  param2_00[1] = 0;
  *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar4 + 1) = 0;
  *piVar2 = (int)param2_00;
  *puVar4 = 0x175fb0;
  param2_00[8] = (int)puVar4;
  param2_00[2] = (int)piVar1;
  param2_00[7] = (int)(puVar4 + 3);
  if (*(int *)*piVar6 != 0) {
    *piVar6 = *(int *)*piVar6;
  }
  unnamed_function_395(piVar6[1],param2_00);
  piVar6[2] = piVar6[2] + 1;
  uVar5 = 1;
code_r0x8015f4db:
  *(undefined1 *)(param1 + 1) = uVar5;
  *param1 = param2_00;
  return;
}



/* F1208   WASM index 1208  Address 0x8015f4e8 */

void unnamed_function_1208(int *param1,int param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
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
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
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
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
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
  
  puVar3 = (undefined8 *)*param1;
  *(undefined1 *)(param2 + 0x60) = 1;
  *(undefined8 *)(param2 + 0x48) = 0x3f0000003ee;
  *(undefined4 *)(param2 + 0x5c) = uRam001dd6c8;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_2c = 4;
  uStack_30 = 0x1439bf;
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    iStack_60 = *(int *)(puVar3 + 1);
    uStack_68 = *puVar3;
  }
  uStack_50 = 0;
  uStack_58 = 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  puStack_44[5] = iStack_60;
  *(undefined8 *)(puStack_44 + 3) = uStack_68;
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
  unnamed_function_7016(auStack_28,&uStack_110,auStack_138);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  uStack_6c = 6;
  uStack_70 = 0x144557;
  uStack_90 = 0;
  uStack_98 = 3;
  puStack_84 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_84 + 0x17) = 6;
  *puStack_84 = 0x174328;
  *(undefined8 *)(puStack_84 + 1) = 0;
  *(undefined1 *)((int)puStack_84 + 0x12) = 0;
  *(undefined2 *)(puStack_84 + 4) = uRam0013b13d;
  puStack_84[3] = uRam0013b139;
  puStack_88 = puStack_84 + 3;
  auStack_80 = ZEXT816(0);
  auStack_150 = ZEXT816(0);
  uStack_158 = CONCAT44(puStack_84,puStack_88);
  auStack_168._1_7_ = uStack_97;
  auStack_168[0] = uStack_98;
  auStack_168._8_8_ = uStack_90;
  uStack_140 = CONCAT44(uStack_6c,uStack_70);
  unnamed_function_7016(auStack_28,&uStack_140,auStack_168);
  uStack_9c = 9;
  uStack_a0 = 0x146706;
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_d8,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    iStack_d0 = *(int *)(puVar3 + 1);
    uStack_d8 = *puVar3;
  }
  uStack_c0 = 0;
  uStack_c8 = 3;
  puStack_b4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_b4 = 0x174328;
  *(undefined8 *)(puStack_b4 + 1) = 0;
  puStack_b4[5] = iStack_d0;
  *(undefined8 *)(puStack_b4 + 3) = uStack_d8;
  auStack_180 = ZEXT816(0);
  puStack_b8 = puStack_b4 + 3;
  uStack_d8 = 0;
  iStack_d0 = 0;
  auStack_198._1_7_ = uStack_c7;
  auStack_198[0] = uStack_c8;
  auStack_198._8_8_ = uStack_c0;
  uStack_170 = CONCAT44(uStack_9c,uStack_a0);
  uStack_188 = CONCAT44(puStack_b4,puStack_b8);
  auStack_b0 = auStack_180;
  unnamed_function_7016(auStack_28,&uStack_170,auStack_198);
  if (iStack_d0 < 0) {
    unnamed_function_14769((undefined4)uStack_d8);
  }
  uStack_dc = 6;
  uStack_e0 = 0x133bda;
  uStack_100 = 0;
  uStack_108 = 3;
  puStack_f4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_f4 + 0x17) = 4;
  *puStack_f4 = 0x174328;
  *(undefined8 *)(puStack_f4 + 1) = 0;
  *(undefined1 *)(puStack_f4 + 4) = 0;
  puStack_f4[3] = 0x656c6966;
  puStack_f8 = puStack_f4 + 3;
  auStack_f0 = ZEXT816(0);
  auStack_1b0 = ZEXT816(0);
  uStack_1a0 = CONCAT44(uStack_dc,uStack_e0);
  auStack_1c8._1_7_ = uStack_107;
  auStack_1c8[0] = uStack_108;
  auStack_1c8._8_8_ = uStack_100;
  uStack_1b8 = CONCAT44(puStack_f4,puStack_f8);
  unnamed_function_7016(auStack_28,&uStack_1a0,auStack_1c8);
  unnamed_function_1235(param2,auStack_28);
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
  return;
}



/* F1209   WASM index 1209  Address 0x8015fa99 */

void unnamed_function_1209(int *param1,int *param2)

{
  int iVar1;
  int *param1_00;
  int *param1_01;
  uint uVar2;
  int *param2_00;
  int *param2_01;
  uint uVar3;
  uint uVar4;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  param1_00 = (int *)*param1;
  iStack_8 = *param2;
  if ((iStack_8 == 0) && (iStack_8 = 0, piRam001df884 != (int *)0x0)) {
    uVar3 = (uint)*(char *)((int)param1_00 + 0x13);
    param1_01 = (int *)param1_00[2];
    if (-1 < (int)uVar3) {
      param1_01 = param1_00 + 2;
    }
    param2_00 = piRam001df884;
    uVar2 = param1_00[3];
    if (-1 < (int)uVar3) {
      uVar2 = uVar3;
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
        iVar1 = unnamed_function_14743(param1_01,param2_01,uVar3);
        if (iVar1 != 0) break;
        if (uVar2 == uVar4) {
          iStack_8 = 0;
          if ((param2_00 != (int *)0x1df884) && (param2_00[7] == *param1_00)) {
            unnamed_function_1258(0x1df880,param2_00);
            iStack_8 = *param2;
          }
          goto code_r0x8015fb91;
        }
        if (uVar2 < uVar4) goto code_r0x8015fb43;
code_r0x8015fb82:
        param2_00 = (int *)param2_00[1];
        if (param2_00 == (int *)0x0) {
          iStack_8 = 0;
          goto code_r0x8015fb91;
        }
      }
      if (-1 < iVar1) goto code_r0x8015fb82;
code_r0x8015fb43:
      param2_00 = (int *)*param2_00;
    } while (param2_00 != (int *)0x0);
    iStack_8 = 0;
  }
code_r0x8015fb91:
  iStack_4 = param2[1];
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  uStack_10 = CONCAT44(iStack_4,iStack_8);
  unnamed_function_258(param1_00,&uStack_10);
  return;
}



/* F1210   WASM index 1210  Address 0x8015fbd1 */

void unnamed_function_1210(undefined4 *param1,undefined8 *param2,undefined8 *param3)

{
  int *piVar1;
  undefined8 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_28;
  int iStack_20;
  undefined8 uStack_1c;
  undefined8 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_20 = *(int *)(param2 + 1);
    uStack_28 = *param2;
  }
  pcVar3 = *(char **)param3;
  iVar4 = *(int *)((int)param3 + 4);
  uStack_1c = *param3;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  iStack_4 = 0x176de8;
  uStack_8 = 0x3a3;
  puStack_10 = (undefined8 *)export::_Znwm(0x14);
  if (iStack_20 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_10,(undefined4)uStack_28,uStack_28._4_4_);
  }
  else {
    *(int *)(puStack_10 + 1) = iStack_20;
    *puStack_10 = uStack_28;
  }
  *(undefined8 *)((int)puStack_10 + 0xc) = uStack_1c;
  uStack_1c = 0;
  if (*pcVar3 == '\x01') {
    if (pcVar3[1] == '\0') {
      unnamed_function_1217(&puStack_10,pcVar3 + 4);
    }
  }
  else {
    if (*(int *)(pcVar3 + 0x1c) == *(int *)(pcVar3 + 0x20)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcVar3 + 0x18,&puStack_10);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcVar3 + 0x18) + *(int *)(pcVar3 + 0x1c) * 0x10);
      *puVar2 = CONCAT44(uStack_c,puStack_10);
      *(undefined4 *)(puVar2 + 1) = uStack_8;
      *(int *)((int)puVar2 + 0xc) = iStack_4;
      if (*(int *)(iStack_4 + 4) != 0) {
        uStack_8 = 0;
        iStack_4 = 0x1743cc;
      }
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar3 + 0x1c) = (int)puVar2 - *(int *)(pcVar3 + 0x18) >> 4;
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(puStack_10);
  }
  piVar1 = uStack_1c._4_4_;
  if ((uStack_1c._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_1c._4_4_[1], uStack_1c._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1c._4_4_ + 8) * 4))(uStack_1c._4_4_);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  param1[1] = iVar4;
  *param1 = pcVar3;
  return;
}



/* F1211   WASM index 1211  Address 0x8015fddb */

void unnamed_function_1211(undefined4 *param1)

{
  uint *puVar1;
  char *pcVar2;
  undefined8 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  int *piVar16;
  undefined1 auStack_d0 [16];
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  uint *puStack_7c;
  char *pcStack_78;
  int *piStack_74;
  undefined8 uStack_70;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  int iStack_44;
  undefined8 uStack_40;
  undefined8 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int *piStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar15 = 0;
  piVar5 = (int *)0x0;
  piVar9 = (int *)*param1;
  piVar10 = (int *)*piVar9;
  uVar11 = piVar10[9];
  if (uVar11 < (uint)piVar10[1]) {
    piVar10[9] = uVar11 + 1;
    puVar12 = (undefined8 *)(*piVar10 + uVar11 * 0xc);
    if (*(char *)((int)puVar12 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
    }
    else {
      iStack_18 = *(int *)(puVar12 + 1);
      uStack_20 = *puVar12;
    }
    if (piVar9[3] == 0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar9[3]);
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        iVar15 = piVar9[2];
      }
    }
    unnamed_function_3939(&pcStack_78,&uStack_20,*piVar9 + 0xc,*piVar9 + 0x18);
    puStack_7c = (uint *)0x17a7b0;
    uStack_80 = 0x847;
    piVar6 = (int *)export::_Znwm(0x50);
    puVar1 = puStack_7c;
    uVar11 = uStack_80;
    *(undefined1 (*) [16])(piVar6 + 0x10) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar6 + 0xc) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar6 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar6 + 4) = ZEXT816(0);
    piVar6[1] = 1;
    piVar6[2] = 0;
    *piVar6 = 0x17a77c;
    piVar16 = piVar6 + 4;
    uVar7 = uStack_88;
    piStack_28 = piVar16;
    piStack_24 = piVar6;
    if (*puStack_7c != 0) {
      uVar7 = (**(code **)((ulonglong)*puStack_7c * 4))(uStack_88);
    }
    iStack_a4 = 0x17a790;
    uStack_a8 = 0x848;
    puVar8 = (undefined4 *)export::_Znwm(0x18);
    pcVar2 = pcStack_78;
    puVar8[3] = uStack_84;
    puVar8[2] = uVar7;
    puVar8[1] = piVar6;
    *puVar8 = piVar16;
    puVar8[5] = puVar1;
    puVar8[4] = uVar11;
    uVar13 = puVar1[1];
    puStack_b0 = puVar8;
    if (*pcStack_78 == '\x01') {
      if (pcStack_78[1] == '\0') {
        (**(code **)((ulonglong)uVar11 * 4))(&uStack_a0,puVar8 + 2,pcStack_78 + 8);
        unnamed_function_2150(puVar8,auStack_d0);
      }
    }
    else {
      if (*(int *)(pcStack_78 + 0x40) == *(int *)(pcStack_78 + 0x44)) {
        puVar12 = (undefined8 *)unnamed_function_180(pcStack_78 + 0x3c,&puStack_b0);
      }
      else {
        puVar12 = (undefined8 *)(*(int *)(pcStack_78 + 0x3c) + *(int *)(pcStack_78 + 0x40) * 0x10);
        *puVar12 = CONCAT44(uStack_ac,puVar8);
        *(undefined4 *)(puVar12 + 1) = uStack_a8;
        *(int *)((int)puVar12 + 0xc) = iStack_a4;
        if (*(int *)(iStack_a4 + 4) != 0) {
          uStack_a8 = 0;
          iStack_a4 = 0x1743cc;
        }
        puVar12 = puVar12 + 2;
      }
      *(int *)(pcVar2 + 0x40) = (int)puVar12 - *(int *)(pcVar2 + 0x3c) >> 4;
    }
    if (*(uint *)(iStack_a4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_a4 + 4) * 4))(puStack_b0);
    }
    puVar14 = (uint *)0x1743cc;
    if (uVar13 == 0) {
      puVar14 = puVar1;
    }
    if (puVar14[1] != 0) {
      (**(code **)((ulonglong)puVar14[1] * 4))(uVar7);
    }
    piVar6[1] = piVar6[1] + 1;
    iVar4 = 0x17a7a0;
    iStack_b4 = 0x17a7a0;
    uStack_b8 = 0x849;
    puVar8 = (undefined4 *)export::_Znwm(8);
    puVar8[1] = piVar6;
    *puVar8 = piVar16;
    puStack_c0 = puVar8;
    if (*pcStack_78 == '\x01') {
      if (pcStack_78[1] == '\x01') {
        if (pcStack_78[0x3b] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_a0,*(undefined4 *)(pcStack_78 + 0x30),
                     *(undefined4 *)(pcStack_78 + 0x34));
        }
        else {
          iStack_98 = *(int *)(pcStack_78 + 0x38);
          uStack_a0 = (undefined4)*(undefined8 *)(pcStack_78 + 0x30);
          uStack_9c = (undefined4)((ulonglong)*(undefined8 *)(pcStack_78 + 0x30) >> 0x20);
        }
        unnamed_function_2152(puVar8,&uStack_a0);
        if (iStack_98 < 0) {
          unnamed_function_14769(uStack_a0);
        }
      }
    }
    else {
      if (*(int *)(pcStack_78 + 0x4c) == *(int *)(pcStack_78 + 0x50)) {
        puVar12 = (undefined8 *)unnamed_function_180(pcStack_78 + 0x48,&puStack_c0);
      }
      else {
        puVar12 = (undefined8 *)(*(int *)(pcStack_78 + 0x48) + *(int *)(pcStack_78 + 0x4c) * 0x10);
        *(undefined4 *)((int)puVar12 + 0xc) = 0x17a7a0;
        *puVar12 = CONCAT44(uStack_bc,puVar8);
        *(undefined4 *)(puVar12 + 1) = 0x849;
        iStack_b4 = 0x1743cc;
        uStack_b8 = 0;
        puVar12 = puVar12 + 2;
      }
      *(int *)(pcStack_78 + 0x4c) = (int)puVar12 - *(int *)(pcStack_78 + 0x48) >> 4;
      iVar4 = iStack_b4;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_c0);
    }
    if (puStack_7c[1] != 0) {
      (**(code **)((ulonglong)puStack_7c[1] * 4))(uStack_88);
    }
    if ((piStack_74 != (int *)0x0) &&
       (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar4 = piStack_74[2];
      if ((iVar4 == 0) || (piStack_74[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
      }
    }
    iVar4 = piVar9[1];
    uStack_54 = *(undefined8 *)piVar9;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    if (iStack_18 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_4c,(undefined4)uStack_20,uStack_20._4_4_);
    }
    else {
      iStack_44 = iStack_18;
      uStack_4c = uStack_20;
    }
    uStack_40 = CONCAT44(piVar10,iVar15);
    if (piVar10 != (int *)0x0) {
      piVar10[1] = piVar10[1] + 1;
      piVar5 = piVar10;
    }
    iStack_2c = 0x176d58;
    uStack_30 = 0x3a4;
    puStack_38 = (undefined8 *)export::_Znwm(0x1c);
    piVar6 = piStack_28;
    iVar4 = iStack_44;
    uVar3 = uStack_4c;
    iStack_44 = 0;
    *puStack_38 = uStack_54;
    uStack_4c = 0;
    puStack_38[1] = uVar3;
    *(int *)(puStack_38 + 2) = iVar4;
    *(int **)(puStack_38 + 3) = piVar5;
    *(int *)((int)puStack_38 + 0x14) = iVar15;
    uStack_40 = 0;
    uStack_54 = 0;
    if ((char)*piStack_28 == '\x01') {
      if (*(char *)((int)piStack_28 + 1) == '\0') {
        unnamed_function_1243(&puStack_38,piStack_28 + 2);
      }
    }
    else {
      if (piStack_28[10] == piStack_28[0xb]) {
        puVar12 = (undefined8 *)unnamed_function_180(piStack_28 + 9,&puStack_38);
      }
      else {
        puVar12 = (undefined8 *)(piStack_28[9] + piStack_28[10] * 0x10);
        *puVar12 = CONCAT44(uStack_34,puStack_38);
        *(undefined4 *)(puVar12 + 1) = uStack_30;
        *(int *)((int)puVar12 + 0xc) = iStack_2c;
        if (*(int *)(iStack_2c + 4) != 0) {
          uStack_30 = 0;
          iStack_2c = 0x1743cc;
        }
        puVar12 = puVar12 + 2;
      }
      piVar6[10] = (int)puVar12 - piVar6[9] >> 4;
    }
    iVar15 = *piVar9;
    iVar4 = piVar9[1];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    iStack_5c = 0x176d68;
    uStack_60 = 0x3a5;
    piStack_68 = (int *)export::_Znwm(8);
    piVar5 = piStack_28;
    piStack_68[1] = iVar4;
    *piStack_68 = iVar15;
    if ((char)*piStack_28 == '\x01') {
      if (*(char *)((int)piStack_28 + 1) == '\x01') {
        if (*(char *)((int)piStack_28 + 0x23) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,piStack_28[6],piStack_28[7]);
        }
        else {
          iStack_8 = piStack_28[8];
          uStack_10 = *(undefined8 *)(piStack_28 + 6);
        }
        unnamed_function_275(iVar15 + 0x28,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (piStack_28[0xd] == piStack_28[0xe]) {
        puVar12 = (undefined8 *)unnamed_function_180(piStack_28 + 0xc,&piStack_68);
      }
      else {
        puVar12 = (undefined8 *)(piStack_28[0xc] + piStack_28[0xd] * 0x10);
        *puVar12 = CONCAT44(uStack_64,piStack_68);
        *(undefined4 *)(puVar12 + 1) = uStack_60;
        *(int *)((int)puVar12 + 0xc) = iStack_5c;
        if (*(int *)(iStack_5c + 4) != 0) {
          uStack_60 = 0;
          iStack_5c = 0x1743cc;
        }
        puVar12 = puVar12 + 2;
      }
      piVar5[0xd] = (int)puVar12 - piVar5[0xc] >> 4;
    }
    if (*(uint *)(iStack_5c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(piStack_68);
    }
    if (*(uint *)(iStack_2c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(puStack_38);
    }
    piVar5 = uStack_40._4_4_;
    if ((uStack_40._4_4_ != (int *)0x0) &&
       (iVar15 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
      iVar15 = piVar5[2];
      if ((iVar15 == 0) || (piVar5[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (iStack_44 < 0) {
      unnamed_function_14769((undefined4)uStack_4c);
    }
    piVar5 = uStack_54._4_4_;
    if ((uStack_54._4_4_ != (int *)0x0) &&
       (iVar15 = uStack_54._4_4_[1], uStack_54._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_54._4_4_ + 8) * 4))(uStack_54._4_4_);
      iVar15 = piVar5[2];
      if ((iVar15 == 0) || (piVar5[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar15 = piStack_24[1], piStack_24[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar15 = piVar5[2];
      if ((iVar15 == 0) || (piVar5[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar15 = piVar10[2];
      if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (iStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
  }
  else {
    uStack_70 = 0;
    uStack_54 = 0;
    unnamed_function_258(piVar10 + 10,&uStack_70);
  }
  return;
}



/* F1212   WASM index 1212  Address 0x8016073e */

void unnamed_function_1212(undefined4 param1,undefined4 param2)

{
  return;
}



/* F1213   WASM index 1213  Address 0x80160741 */

void unnamed_function_1213(undefined8 *param1,undefined4 param2,undefined4 *param3)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)*param3;
  if ((pcVar1 != (char *)0x0) && (*pcVar1 == '\x01')) {
    *param1 = 0;
    return;
  }
  *(char **)param1 = pcVar1;
  iVar2 = param3[1];
  *(int *)((int)param1 + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return;
}



/* F1214   WASM index 1214  Address 0x80160789 */

undefined1 (*) [16] unnamed_function_1214(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  undefined8 *param1_00;
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  int param1_01;
  int iVar4;
  uint *puVar5;
  
  *param1 = *param2;
  *(undefined4 *)param1[1] = *(undefined4 *)param2[1];
  iVar4 = *(int *)(param2[1] + 4);
  *(int *)(param1[1] + 4) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param2[1] + 8);
  iVar4 = *(int *)(param2[1] + 0xc);
  *(int *)(param1[1] + 0xc) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)param2[2];
  iVar4 = *(int *)(param2[2] + 4);
  *(int *)(param1[2] + 4) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if ((char)param2[3][3] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1[2] + 8,*(undefined4 *)(param2[2] + 8),*(undefined4 *)(param2[2] + 0xc));
  }
  else {
    *(undefined4 *)param1[3] = *(undefined4 *)param2[3];
    *(undefined8 *)(param1[2] + 8) = *(undefined8 *)(param2[2] + 8);
  }
  *(undefined8 *)(param1[3] + 4) = 0;
  *(undefined4 *)(param1[3] + 0xc) = 0;
  uVar2 = *(uint *)(param2[3] + 8);
  if (uVar2 != 0) {
    if (0x15555555 < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar3 = *(undefined8 **)(param2[3] + 4);
    param1_01 = uVar2 * 0xc;
    param1_00 = (undefined8 *)export::_Znwm(param1_01);
    *(uint *)(param1[3] + 0xc) = uVar2;
    *(undefined4 *)(param1[3] + 8) = 0;
    *(undefined8 **)(param1[3] + 4) = param1_00;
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
    *(int *)(param1[3] + 8) = -(*(int *)(param1[3] + 4) + iVar4) / 0xc;
  }
  *(undefined8 *)param1[4] = *(undefined8 *)param2[4];
  *(undefined4 *)(param1[4] + 8) = *(undefined4 *)(param2[4] + 8);
  puVar5 = *(uint **)(param2[4] + 0xc);
  *(uint **)(param1[4] + 0xc) = puVar5;
  uVar2 = *puVar5;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)param2[4]);
    *(undefined4 *)param1[4] = uVar1;
  }
  *(undefined4 *)param1[5] = *(undefined4 *)param2[5];
  return param1;
}



/* F1215   WASM index 1215  Address 0x8016095e */

void unnamed_function_1215(int *param1,int *param2)

{
  char *pcVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 (*param1_00) [16];
  uint uVar10;
  undefined8 *puVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  int *piStack_138;
  int *piStack_134;
  undefined4 *puStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  uint *puStack_d8;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  uint *puStack_c8;
  undefined4 uStack_c4;
  char *pcStack_c0;
  int *piStack_bc;
  uint uStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  int iStack_90;
  undefined8 *puStack_8c;
  int iStack_88;
  uint uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  uint *puStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  uint *puStack_64;
  undefined8 *puStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  int iStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint *puStack_1c;
  undefined8 *puStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar8 = *param1;
  iVar9 = *param2;
  if (iVar9 != 0) {
    unnamed_function_1229
              (&uStack_120,*(undefined4 *)(iVar9 + 4),iVar9 + 0xc,iVar8 + 8,
               *(undefined4 *)(iVar8 + 0x70));
    uStack_140 = uStack_120;
    unnamed_function_258(iVar8,&uStack_140);
    return;
  }
  if (cRam001df8f0 == '\0') {
    uStack_14 = 1;
    uStack_120 = CONCAT44(uStack_120._4_4_,0x1c);
    puStack_18 = &uStack_120;
    uStack_148 = CONCAT44(1,puStack_18);
    unnamed_function_1263(0x1df8e4,&uStack_148);
    unnamed_function_14685(0x3a8);
    cRam001df8f0 = '\x01';
  }
  puStack_1c = (uint *)0x176ed0;
  uStack_20 = 0x3a9;
  piVar3 = (int *)export::_Znwm(0x3c);
  *(undefined1 (*) [16])(piVar3 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar3 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar3 + 3) = ZEXT816(0);
  *piVar3 = 0x176ee8;
  piVar3[1] = 0;
  piVar3[2] = 0;
  uStack_34 = 6;
  uStack_38 = 0x13b139;
  piVar12 = piVar3 + 3;
  uStack_150 = 0x60013b139;
  param1_00 = (undefined1 (*) [16])(iVar8 + 0x18);
  piStack_30 = piVar12;
  piStack_2c = piVar3;
  uVar4 = unnamed_function_7014(param1_00,&uStack_150);
  iVar9 = unnamed_function_7010(uVar4);
  if (iVar9 == 0) {
    uStack_3c = 6;
    uStack_40 = 0x143a31;
    uStack_158 = 0x600143a31;
    uVar4 = unnamed_function_7014(param1_00,&uStack_158);
    iVar9 = unnamed_function_7010(uVar4);
    if (iVar9 == 0) {
      if (*(char *)(iVar8 + 0x4b) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,*(undefined4 *)(iVar8 + 0x40),*(undefined4 *)(iVar8 + 0x44));
      }
      else {
        iStack_48 = *(int *)(iVar8 + 0x48);
        uStack_50 = *(undefined8 *)(iVar8 + 0x40);
      }
      unnamed_function_1391(&pcStack_c0,&uStack_50,iVar8 + 0x4c,iVar8 + 0x58,0x1df8e4,&uStack_28);
      piVar3[1] = piVar3[1] + 1;
      uStack_a0 = CONCAT44(piVar3,piVar12);
      if (*(char *)(iVar8 + 0x4b) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_98,*(undefined4 *)(iVar8 + 0x40),*(undefined4 *)(iVar8 + 0x44));
      }
      else {
        iStack_90 = *(int *)(iVar8 + 0x48);
        uStack_98 = *(undefined8 *)(iVar8 + 0x40);
      }
      uStack_84 = 0;
      puStack_8c = (undefined8 *)0x0;
      iStack_88 = 0;
      uVar10 = *(uint *)(iVar8 + 0x50);
      if (uVar10 != 0) {
        if (0x15555555 < uVar10) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        puVar11 = *(undefined8 **)(iVar8 + 0x4c);
        iVar14 = uVar10 * 0xc;
        puVar6 = (undefined8 *)export::_Znwm(iVar14);
        iStack_88 = 0;
        iVar9 = -(int)puVar6;
        puStack_8c = puVar6;
        uStack_84 = uVar10;
        do {
          if (*(char *)((int)puVar11 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar6,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
          }
          else {
            *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar11 + 1);
            *puVar6 = *puVar11;
          }
          iVar9 = iVar9 + -0xc;
          puVar6 = (undefined8 *)((int)puVar6 + 0xc);
          puVar11 = (undefined8 *)((int)puVar11 + 0xc);
          iVar14 = iVar14 + -0xc;
        } while (iVar14 != 0);
        iStack_88 = -((int)puStack_8c + iVar9) / 0xc;
      }
      uStack_80 = *(undefined8 *)(iVar8 + 0x58);
      uStack_78 = *(undefined4 *)(iVar8 + 0x60);
      puStack_74 = *(uint **)(iVar8 + 100);
      if (*puStack_74 != 0) {
        uVar4 = (**(code **)((ulonglong)*puStack_74 * 4))((int)uStack_80);
        uStack_80 = CONCAT44(uStack_80._4_4_,uVar4);
      }
      uStack_70 = CONCAT44(uStack_24,uStack_28);
      uStack_68 = uStack_20;
      puStack_64 = puStack_1c;
      if (*puStack_1c != 0) {
        uVar4 = (**(code **)((ulonglong)*puStack_1c * 4))(uStack_28);
        uStack_70 = CONCAT44(uStack_70._4_4_,uVar4);
      }
      iStack_54 = 0x176f1c;
      uStack_58 = 0x3aa;
      puStack_60 = (undefined8 *)export::_Znwm(0x40);
      iVar9 = iStack_90;
      uVar2 = uStack_98;
      *puStack_60 = uStack_a0;
      uStack_98 = 0;
      puStack_60[1] = uVar2;
      iStack_90 = 0;
      *(int *)(puStack_60 + 2) = iVar9;
      *(ulonglong *)((int)puStack_60 + 0x14) = CONCAT44(iStack_88,puStack_8c);
      *(uint *)((int)puStack_60 + 0x1c) = uStack_84;
      puStack_60[4] = uStack_80;
      uStack_a0 = 0;
      puStack_8c = (undefined8 *)0x0;
      iStack_88 = 0;
      uStack_84 = 0;
      *(undefined4 *)(puStack_60 + 5) = uStack_78;
      *(uint **)((int)puStack_60 + 0x2c) = puStack_74;
      if (*puStack_74 != 0) {
        uVar4 = (**(code **)((ulonglong)*puStack_74 * 4))((int)uStack_80);
        *(undefined4 *)(puStack_60 + 4) = uVar4;
      }
      pcVar1 = pcStack_c0;
      puStack_60[6] = uStack_70;
      *(undefined4 *)(puStack_60 + 7) = uStack_68;
      *(uint **)((int)puStack_60 + 0x3c) = puStack_64;
      if (puStack_64[1] != 0) {
        uStack_68 = 0;
        puStack_64 = (uint *)0x1743cc;
      }
      if (*pcStack_c0 == '\x01') {
        if (pcStack_c0[1] == '\0') {
          (**(code **)((ulonglong)uStack_58 * 4))(&puStack_60,pcStack_c0 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_c0 + 0x1c) == *(int *)(pcStack_c0 + 0x20)) {
          puVar6 = (undefined8 *)unnamed_function_180(pcStack_c0 + 0x18,&puStack_60);
        }
        else {
          puVar6 = (undefined8 *)(*(int *)(pcStack_c0 + 0x18) + *(int *)(pcStack_c0 + 0x1c) * 0x10);
          *puVar6 = CONCAT44(uStack_5c,puStack_60);
          *(uint *)(puVar6 + 1) = uStack_58;
          *(int *)((int)puVar6 + 0xc) = iStack_54;
          if (*(int *)(iStack_54 + 4) != 0) {
            uStack_58 = 0;
            iStack_54 = 0x1743cc;
          }
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcVar1 + 0x1c) = (int)puVar6 - *(int *)(pcVar1 + 0x18) >> 4;
      }
      piVar3[1] = piVar3[1] + 1;
      iStack_a4 = 0x176f2c;
      uStack_a8 = 0x3ab;
      puVar7 = (undefined4 *)export::_Znwm(8);
      puVar7[1] = piVar3;
      *puVar7 = piVar12;
      puStack_b0 = puVar7;
      if (*pcStack_c0 == '\x01') {
        if (pcStack_c0[1] == '\x01') {
          if (pcStack_c0[0x17] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_120,*(undefined4 *)(pcStack_c0 + 0xc),
                       *(undefined4 *)(pcStack_c0 + 0x10));
          }
          else {
            auStack_118._0_4_ = *(undefined4 *)(pcStack_c0 + 0x14);
            uStack_120 = *(undefined8 *)(pcStack_c0 + 0xc);
          }
          unnamed_function_275(puVar7,&uStack_120);
          if (auStack_118[3] < '\0') {
            unnamed_function_14769((undefined4)uStack_120);
          }
        }
      }
      else {
        if (*(int *)(pcStack_c0 + 0x28) == *(int *)(pcStack_c0 + 0x2c)) {
          puVar6 = (undefined8 *)unnamed_function_180(pcStack_c0 + 0x24,&puStack_b0);
        }
        else {
          puVar6 = (undefined8 *)(*(int *)(pcStack_c0 + 0x24) + *(int *)(pcStack_c0 + 0x28) * 0x10);
          *puVar6 = CONCAT44(uStack_ac,puVar7);
          *(undefined4 *)(puVar6 + 1) = uStack_a8;
          *(int *)((int)puVar6 + 0xc) = iStack_a4;
          if (*(int *)(iStack_a4 + 4) != 0) {
            uStack_a8 = 0;
            iStack_a4 = 0x1743cc;
          }
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcStack_c0 + 0x28) = (int)puVar6 - *(int *)(pcStack_c0 + 0x24) >> 4;
      }
      if (*(uint *)(iStack_a4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_a4 + 4) * 4))(puStack_b0);
      }
      if (*(uint *)(iStack_54 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(puStack_60);
      }
      if (puStack_64[1] != 0) {
        (**(code **)((ulonglong)puStack_64[1] * 4))((undefined4)uStack_70);
      }
      if (puStack_74[1] != 0) {
        (**(code **)((ulonglong)puStack_74[1] * 4))((undefined4)uStack_80);
      }
      puVar6 = puStack_8c;
      if (puStack_8c != (undefined8 *)0x0) {
        if (iStack_88 != 0) {
          iVar9 = iStack_88 * 0xc;
          do {
            iVar14 = (int)puVar6 + iVar9;
            if (*(char *)(iVar14 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar14 + -0xc));
            }
            iVar9 = iVar9 + -0xc;
          } while (iVar9 != 0);
        }
        iStack_88 = ((int)puVar6 - (int)puStack_8c) / 0xc;
        unnamed_function_14769(puStack_8c);
      }
      if (iStack_90 < 0) {
        unnamed_function_14769((undefined4)uStack_98);
      }
      piVar5 = uStack_a0._4_4_;
      if ((uStack_a0._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
        iVar9 = piVar5[2];
        if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar9 = piVar5[2];
        if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      if (iStack_48 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
      goto code_r0x80161243;
    }
  }
  uStack_a0 = 0x600143a31;
  uStack_160 = 0x600143a31;
  uVar4 = unnamed_function_7014(param1_00,&uStack_160);
  uVar4 = unnamed_function_7010(uVar4);
  unnamed_function_1396
            (&uStack_120,iVar8 + 0x40,iVar8 + 0x4c,0x1df8e4,iVar8 + 0x58,uVar4,&uStack_28);
  unnamed_function_1266(&uStack_120,&piStack_30);
  piVar5 = uStack_120._4_4_;
  if ((uStack_120._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uStack_120._4_4_);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
code_r0x80161243:
  piVar5 = (int *)export::_Znwm(0x3c);
  *piVar5 = 0x175fb0;
  piVar5[1] = 1;
  piVar5[2] = 0;
  *(undefined1 (*) [16])(piVar5 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar5 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar5 + 0xb) = ZEXT816(0);
  piVar13 = piVar5 + 3;
  uStack_120 = CONCAT44(piVar5,piVar13);
  auStack_118 = *param1_00;
  iVar9 = *(int *)(iVar8 + 0x2c);
  auStack_108._0_8_ = *(undefined8 *)(iVar8 + 0x28);
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  auStack_108._8_4_ = *(undefined4 *)(iVar8 + 0x30);
  auStack_108._12_4_ = *(int *)(iVar8 + 0x34);
  if (auStack_108._12_4_ != 0) {
    *(int *)(auStack_108._12_4_ + 4) = *(int *)(auStack_108._12_4_ + 4) + 1;
  }
  iVar9 = *(int *)(iVar8 + 0x3c);
  uStack_f8 = *(undefined8 *)(iVar8 + 0x38);
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  piStack_138 = piVar13;
  piStack_134 = piVar5;
  if (*(char *)(iVar8 + 0x4b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_f0,*(undefined4 *)(iVar8 + 0x40),*(undefined4 *)(iVar8 + 0x44));
  }
  else {
    uStack_e8 = *(undefined4 *)(iVar8 + 0x48);
    uStack_f0 = *(undefined8 *)(iVar8 + 0x40);
  }
  uStack_e4 = *(undefined8 *)(iVar8 + 0x58);
  uStack_dc = *(undefined4 *)(iVar8 + 0x60);
  puStack_d8 = *(uint **)(iVar8 + 100);
  if (*puStack_d8 != 0) {
    uVar4 = (**(code **)((ulonglong)*puStack_d8 * 4))((int)uStack_e4);
    uStack_e4 = CONCAT44(uStack_e4._4_4_,uVar4);
  }
  uStack_d4 = CONCAT44(uStack_24,uStack_28);
  uStack_cc = uStack_20;
  puStack_c8 = puStack_1c;
  if (*puStack_1c != 0) {
    uVar4 = (**(code **)((ulonglong)*puStack_1c * 4))(uStack_28);
    uStack_d4 = CONCAT44(uStack_d4._4_4_,uVar4);
  }
  iStack_b4 = 0x176f5c;
  uStack_b8 = 0x3ac;
  uStack_c4 = *(undefined4 *)(iVar8 + 0x68);
  pcStack_c0 = (char *)export::_Znwm(0x60);
  *(undefined8 *)pcStack_c0 = uStack_120;
  *(undefined1 (*) [16])(pcStack_c0 + 8) = auStack_118;
  *(undefined1 (*) [16])(pcStack_c0 + 0x18) = auStack_108;
  *(undefined8 *)(pcStack_c0 + 0x28) = uStack_f8;
  *(undefined8 *)(pcStack_c0 + 0x30) = uStack_f0;
  *(undefined4 *)(pcStack_c0 + 0x38) = uStack_e8;
  uStack_e8 = 0;
  uStack_f0 = 0;
  *(undefined8 *)(pcStack_c0 + 0x3c) = uStack_e4;
  uStack_120 = 0;
  auStack_108 = ZEXT816(0);
  uStack_f8 = 0;
  *(undefined4 *)(pcStack_c0 + 0x44) = uStack_dc;
  *(uint **)(pcStack_c0 + 0x48) = puStack_d8;
  if (*puStack_d8 != 0) {
    uVar4 = (**(code **)((ulonglong)*puStack_d8 * 4))((int)uStack_e4);
    *(undefined4 *)(pcStack_c0 + 0x3c) = uVar4;
  }
  *(undefined8 *)(pcStack_c0 + 0x4c) = uStack_d4;
  *(undefined4 *)(pcStack_c0 + 0x54) = uStack_cc;
  *(uint **)(pcStack_c0 + 0x58) = puStack_c8;
  if (puStack_c8[1] != 0) {
    uStack_cc = 0;
    puStack_c8 = (uint *)0x1743cc;
  }
  *(undefined4 *)(pcStack_c0 + 0x5c) = uStack_c4;
  if ((char)*piVar12 == '\x01') {
    if (*(char *)((int)piVar3 + 0xd) == '\0') {
      (**(code **)((ulonglong)uStack_b8 * 4))(&pcStack_c0,piVar3 + 4);
    }
  }
  else {
    if (piVar3[10] == piVar3[0xb]) {
      puVar6 = (undefined8 *)unnamed_function_180(piVar3 + 9,&pcStack_c0);
    }
    else {
      puVar6 = (undefined8 *)(piVar3[9] + piVar3[10] * 0x10);
      *puVar6 = CONCAT44(piStack_bc,pcStack_c0);
      *(uint *)(puVar6 + 1) = uStack_b8;
      *(int *)((int)puVar6 + 0xc) = iStack_b4;
      if (*(int *)(iStack_b4 + 4) != 0) {
        uStack_b8 = 0;
        iStack_b4 = 0x1743cc;
      }
      puVar6 = puVar6 + 2;
    }
    piVar3[10] = (int)puVar6 - piVar3[9] >> 4;
  }
  piVar5[1] = piVar5[1] + 1;
  iVar9 = 0x176f6c;
  iStack_124 = 0x176f6c;
  uStack_128 = 0x3ad;
  puVar7 = (undefined4 *)export::_Znwm(8);
  puVar7[1] = piVar5;
  *puVar7 = piVar13;
  puStack_130 = puVar7;
  if ((char)*piVar12 == '\x01') {
    if (*(char *)((int)piVar3 + 0xd) == '\x01') {
      if (*(char *)((int)piVar3 + 0x23) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,piVar3[6],piVar3[7]);
      }
      else {
        iStack_8 = piVar3[8];
        uStack_10 = *(undefined8 *)(piVar3 + 6);
      }
      unnamed_function_275(puVar7,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (piVar3[0xd] == piVar3[0xe]) {
      puVar6 = (undefined8 *)unnamed_function_180(piVar3 + 0xc,&puStack_130);
    }
    else {
      puVar6 = (undefined8 *)(piVar3[0xc] + piVar3[0xd] * 0x10);
      *(undefined4 *)((int)puVar6 + 0xc) = 0x176f6c;
      *puVar6 = CONCAT44(uStack_12c,puVar7);
      *(undefined4 *)(puVar6 + 1) = 0x3ad;
      iStack_124 = 0x1743cc;
      uStack_128 = 0;
      puVar6 = puVar6 + 2;
    }
    piVar3[0xd] = (int)puVar6 - piVar3[0xc] >> 4;
    iVar9 = iStack_124;
  }
  if (*(uint *)(iVar9 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar9 + 4) * 4))(puStack_130);
  }
  if (*(uint *)(iStack_b4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(pcStack_c0);
  }
  unnamed_function_1269(&uStack_120);
  iVar9 = piVar3[1];
  piVar3[1] = iVar9 + -1;
  if (iVar9 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar9 = piVar3[2];
    if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (puStack_1c[1] != 0) {
    (**(code **)((ulonglong)puStack_1c[1] * 4))(uStack_28);
  }
  unnamed_function_1260(&piStack_138,iVar8);
  iVar8 = piVar5[1];
  piVar5[1] = iVar8 + -1;
  if (iVar8 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F1216   WASM index 1216  Address 0x8016180f */

void unnamed_function_1216(int param1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0x4c) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x40));
  }
  iVar2 = *(int *)(param1 + 0x34);
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (*(int *)(param1 + 0x38) != 0) {
      iVar4 = *(int *)(param1 + 0x38) * 0xc;
      do {
        if (*(char *)(iVar4 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + iVar2 + -0xc));
        }
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 0x34);
    }
    *(int *)(param1 + 0x38) = (iVar2 - iVar4) / 0xc;
    unnamed_function_14769(iVar4);
  }
  if (*(char *)(param1 + 0x33) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
  }
  piVar3 = *(int **)(param1 + 0x24);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x1c);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x14);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F1217   WASM index 1217  Address 0x801619b3 */

void unnamed_function_1217(undefined4 *param1,int *param2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *param1_00;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint *puVar11;
  int *piVar12;
  double dVar13;
  uint uVar14;
  int *param2_00;
  uint *puVar15;
  undefined8 uStack_20;
  undefined2 uStack_18;
  short sStack_16;
  undefined8 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  if (piRam001df884 != (int *)0x0) {
    piVar5 = (int *)*param1;
    uVar14 = (uint)*(char *)((int)piVar5 + 0xb);
    uVar10 = piVar5[1];
    if (-1 < (int)uVar14) {
      uVar10 = uVar14;
    }
    piVar12 = piRam001df884;
    param1_00 = (int *)*piVar5;
    if (-1 < (int)uVar14) {
      param1_00 = piVar5;
    }
    do {
      while( true ) {
        uVar14 = (uint)*(char *)((int)piVar12 + 0x1b);
        param2_00 = (int *)piVar12[4];
        if (-1 < (int)uVar14) {
          param2_00 = piVar12 + 4;
        }
        uVar1 = piVar12[5];
        if (-1 < (int)uVar14) {
          uVar1 = uVar14;
        }
        uVar14 = uVar1;
        if (uVar10 <= uVar1) {
          uVar14 = uVar10;
        }
        iVar2 = unnamed_function_14743(param1_00,param2_00,uVar14);
        if (iVar2 == 0) break;
        if (iVar2 < 0) goto code_r0x80161a4d;
code_r0x80161d15:
        piVar12 = (int *)piVar12[1];
        if (piVar12 == (int *)0x0) {
          return;
        }
      }
      if (uVar10 == uVar1) {
        if (*param2 == 0) {
          return;
        }
        if (piVar12 == (int *)0x1df884) {
          return;
        }
        if (piVar12[7] != piVar5[3]) {
          return;
        }
        aiStack_c[0] = 0x1df898;
        iStack_4 = (int)piVar5;
        unnamed_function_1250(&uStack_20,aiStack_c,piVar5,&iStack_4);
        iVar2 = *param2;
        iVar6 = param2[1];
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
        *(int *)((int)uStack_20 + 0x1c) = iVar2;
        piVar5 = *(int **)((int)uStack_20 + 0x20);
        *(int *)((int)uStack_20 + 0x20) = iVar6;
        if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar2 = piVar5[2];
          if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        sStack_16 = 0xa00;
        uStack_20 = uRam00135681;
        uStack_18 = uRam00135689;
        iVar2 = unnamed_function_172(*param2 + 0x108,&uStack_20);
        if (sStack_16 < 0) {
          unnamed_function_14769((int)uStack_20);
        }
        if (iVar2 == 0) {
          iVar2 = *param2;
          if (*(int *)(iVar2 + 0x20) == 0) {
            dVar13 = 0.0;
          }
          else {
            dVar13 = FLOOR((double)(*(int *)(iVar2 + 0x20) * *(int *)(iVar2 + 0x24) * 4) * 1.34 +
                           0.5);
          }
          sStack_16 = 0xa00;
          uStack_20 = uRam00135681;
          uStack_18 = uRam00135689;
          iStack_4 = iVar2 + 0x108;
          puStack_10 = &uStack_20;
          unnamed_function_605(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
          *(double *)(aiStack_c[0] + 0x18) = dVar13;
          if (sStack_16 < 0) {
            unnamed_function_14769((int)uStack_20);
          }
        }
        iVar2 = *param2;
        uVar7 = *(undefined4 *)(iVar2 + 0x14c);
        uVar8 = *(undefined4 *)(iVar2 + 0x148);
        uVar9 = *(undefined4 *)(iVar2 + 0x144);
        puVar15 = *(uint **)(iVar2 + 0x150);
        uVar3 = uVar9;
        if (*puVar15 != 0) {
          uVar9 = (**(code **)((ulonglong)*puVar15 * 4))(uVar9);
          uVar3 = uVar9;
          if (*puVar15 != 0) {
            uVar3 = (**(code **)((ulonglong)*puVar15 * 4))(uVar9);
          }
        }
        uVar10 = puVar15[1];
        iVar2 = *param2;
        puVar4 = (undefined4 *)export::_Znwm(0x10);
        puVar4[3] = puVar15;
        puVar4[2] = uVar7;
        puVar4[1] = uVar8;
        *puVar4 = uVar3;
        *(undefined4 *)(iVar2 + 0x14c) = 0x3ae;
        uVar7 = *(undefined4 *)(iVar2 + 0x144);
        *(undefined4 **)(iVar2 + 0x144) = puVar4;
        iVar6 = *(int *)(iVar2 + 0x150);
        *(undefined4 *)(iVar2 + 0x150) = 0x176dd8;
        uVar14 = *(uint *)(iVar6 + 4);
        if (uVar14 != 0) {
          (**(code **)((ulonglong)uVar14 * 4))(uVar7);
        }
        puVar11 = (uint *)0x1743cc;
        if (uVar10 == 0) {
          puVar11 = puVar15;
        }
        if (puVar11[1] != 0) {
          (**(code **)((ulonglong)puVar11[1] * 4))(uVar3);
          if (puVar11[1] != 0) {
            (**(code **)((ulonglong)puVar11[1] * 4))(uVar3);
          }
        }
        if (puVar15[1] == 0) {
          return;
        }
        (**(code **)((ulonglong)puVar15[1] * 4))(uVar9);
        return;
      }
      if (uVar1 <= uVar10) goto code_r0x80161d15;
code_r0x80161a4d:
      piVar12 = (int *)*piVar12;
    } while (piVar12 != (int *)0x0);
  }
  return;
}



/* F1218   WASM index 1218  Address 0x80161d2a */

void unnamed_function_1218(undefined4 param1,int *param2,undefined8 *param3)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 uStack_30;
  int iStack_28;
  int *apiStack_24 [2];
  undefined4 uStack_1c;
  int iStack_18;
  undefined8 *puStack_14;
  ulonglong uStack_10;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  piVar1 = *(int **)*param2;
  uVar2 = *(undefined8 *)((undefined4 *)*param2 + 4);
  puStack_14 = (undefined8 *)export::_Znwm(8);
  *puStack_14 = uVar2;
  uStack_10 = 0x100000001;
  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x34) * 4))(auStack_8,piVar1,&puStack_14);
  iVar3 = *param2;
  piVar1 = (int *)param2[1];
  if (piVar1 != (int *)0x0) {
    piVar1[1] = piVar1[1] + 1;
  }
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_28 = *(int *)(param3 + 1);
    uStack_30 = *param3;
  }
  iStack_18 = 0x176e48;
  uStack_1c = 0x3af;
  apiStack_24[0] = (int *)export::_Znwm(0x14);
  apiStack_24[0][1] = (int)piVar1;
  *apiStack_24[0] = iVar3;
  if (piVar1 != (int *)0x0) {
    piVar1[1] = piVar1[1] + 1;
  }
  if (iStack_28 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apiStack_24[0] + 2,(undefined4)uStack_30,uStack_30._4_4_);
  }
  else {
    apiStack_24[0][4] = iStack_28;
    *(undefined8 *)(apiStack_24[0] + 2) = uStack_30;
  }
  unnamed_function_1220(param1,auStack_8,apiStack_24);
  if (*(uint *)(iStack_18 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_18 + 4) * 4))(apiStack_24[0]);
  }
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (puStack_14 != (undefined8 *)0x0) {
    uStack_10 = uStack_10 & 0xffffffff00000000;
    unnamed_function_14769(puStack_14);
  }
  return;
}



/* F1219   WASM index 1219  Address 0x80161f79 */

void unnamed_function_1219(undefined8 *param1,int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_8;
  int *piStack_4;
  
  piVar1 = (int *)*param2;
  puVar2 = (undefined4 *)*piVar1;
  if (puVar2 == (undefined4 *)0x0) {
    *param1 = 0;
  }
  else {
    unnamed_function_1376(&uStack_8,*puVar2,*(undefined8 *)(puVar2 + 4));
    unnamed_function_1229(param1,uStack_8,*piVar1 + 0x18,piVar1 + 2,0xffffffff);
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F1220   WASM index 1220  Address 0x80162028 */

void unnamed_function_1220(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  char *pcVar10;
  uint *puVar11;
  undefined4 *puVar12;
  undefined8 uStack_38;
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
  
  puVar2 = (undefined4 *)export::_Znwm(0x3c);
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 1) = 1;
  *puVar2 = 0x175fb0;
  param1[1] = puVar2;
  puVar12 = puVar2 + 3;
  *param1 = puVar12;
  uVar5 = param3[2];
  uVar6 = *param3;
  uVar7 = param3[1];
  puVar8 = (uint *)param3[3];
  if (*puVar8 != 0) {
    uVar6 = (**(code **)((ulonglong)*puVar8 * 4))(uVar6);
  }
  iStack_14 = 0x176e28;
  uStack_18 = 0x3b0;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[3] = uVar7;
  puVar3[2] = uVar6;
  puVar3[1] = puVar2;
  *puVar3 = puVar12;
  puVar3[5] = puVar8;
  puVar3[4] = uVar5;
  uVar9 = puVar8[1];
  pcVar10 = (char *)*param2;
  puStack_20 = puVar3;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\0') {
      (**(code **)((ulonglong)uVar5 * 4))(&uStack_10,puVar3 + 2,pcVar10 + 2);
      uStack_38 = uStack_10;
      unnamed_function_258(puVar3,&uStack_38);
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x14) == *(int *)(pcVar10 + 0x18)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x10,&puStack_20);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x10) + *(int *)(pcVar10 + 0x14) * 0x10);
      *puVar4 = CONCAT44(uStack_1c,puVar3);
      *(undefined4 *)(puVar4 + 1) = uStack_18;
      *(int *)((int)puVar4 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x14) = (int)puVar4 - *(int *)(pcVar10 + 0x10) >> 4;
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  puVar11 = (uint *)0x1743cc;
  if (uVar9 == 0) {
    puVar11 = puVar8;
  }
  if (puVar11[1] != 0) {
    (**(code **)((ulonglong)puVar11[1] * 4))(uVar6);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x176e38;
  iStack_24 = 0x176e38;
  uStack_28 = 0x3b1;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = puVar2;
  *puVar3 = puVar12;
  pcVar10 = (char *)*param2;
  puStack_30 = puVar3;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\x01') {
      if (pcVar10[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar10 + 4),*(undefined4 *)(pcVar10 + 8));
      }
      else {
        iStack_8 = *(int *)(pcVar10 + 0xc);
        uStack_10 = *(undefined8 *)(pcVar10 + 4);
      }
      unnamed_function_275(puVar3,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x20) == *(int *)(pcVar10 + 0x24)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x1c,&puStack_30);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x1c) + *(int *)(pcVar10 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x176e38;
      *puVar4 = CONCAT44(uStack_2c,puVar3);
      *(undefined4 *)(puVar4 + 1) = 0x3b1;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x20) = (int)puVar4 - *(int *)(pcVar10 + 0x1c) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F1221   WASM index 1221  Address 0x80162366 */

void unnamed_function_1221(undefined4 *param1,int param2)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *param1_00;
  undefined4 *puVar5;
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
  
  puVar3 = (undefined4 *)export::_Znwm(0x3c);
  *puVar3 = 0x175fb0;
  *(undefined8 *)(puVar3 + 1) = 0;
  *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
  param1[1] = puVar3;
  puVar5 = puVar3 + 3;
  *param1 = puVar5;
  unnamed_function_2095(&pcStack_18,param2,param2 + 8);
  puVar3[1] = puVar3[1] + 1;
  iStack_1c = 0x176e78;
  uStack_20 = 0x3b4;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = puVar3;
  *puStack_28 = puVar5;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_1223(&puStack_28,pcStack_18 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_28);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
      *puVar4 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar4 + 1) = uStack_20;
      *(int *)((int)puVar4 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar4 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  puVar3[1] = puVar3[1] + 1;
  iVar2 = 0x176e88;
  iStack_2c = 0x176e88;
  uStack_30 = 0x3b5;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar3;
  *param1_00 = puVar5;
  puStack_38 = param1_00;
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
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_38);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x176e88;
      *puVar4 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar4 + 1) = 0x3b5;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_18 + 0x28) = (int)puVar4 - *(int *)(pcStack_18 + 0x24) >> 4;
    iVar2 = iStack_2c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
  }
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piStack_14[2];
    if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F1222   WASM index 1222  Address 0x80162691 */

void unnamed_function_1222(int *param1,int *param2)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 (*param8) [16];
  char *pcVar3;
  undefined4 ****ppppuVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined8 param2_00;
  uint uVar14;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 ***pppuStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  int iStack_50;
  undefined8 uStack_4c;
  uint uStack_44;
  undefined1 (*pauStack_38) [16];
  uint uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  char *pcStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar6 = (undefined4 *)*param1;
  iVar12 = (int)*(char *)((int)param2 + 0xb);
  iVar13 = param2[1];
  if (-1 < iVar12) {
    iVar13 = iVar12;
  }
  if (iVar13 == 0) {
    unnamed_function_1221(&pppuStack_90,puVar6 + 8);
    unnamed_function_1260(&pppuStack_90,puVar6);
    if ((piStack_8c != (int *)0x0) &&
       (iVar13 = piStack_8c[1], piStack_8c[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar13 = piStack_8c[2];
      if ((iVar13 == 0) || (piStack_8c[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
      }
    }
  }
  else {
    piVar7 = (int *)(iVar13 + 1);
    if ((int *)0x7fffffee < piVar7) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    piVar8 = (int *)*param2;
    if (piVar7 < (int *)0xb) {
      uStack_88 = CONCAT13((char)piVar7,(undefined3)uStack_88);
      ppppuVar4 = &pppuStack_90;
    }
    else {
      ppppuVar4 = (undefined4 ****)export::_Znwm(((uint)piVar7 & 0x7ffffff0) + 0x10);
      uStack_88 = ((uint)piVar7 & 0x7ffffff0) + 0x80000010;
      pppuStack_90 = ppppuVar4;
      piStack_8c = piVar7;
    }
    if (iVar13 != 0) {
      if (-1 < iVar12) {
        piVar8 = param2;
      }
      memory_copy(0,0,iVar13,piVar8,ppppuVar4);
    }
    *(undefined2 *)(iVar13 + (int)ppppuVar4) = 0x23;
    param2_00 = *(undefined8 *)(puVar6 + 6);
    export::_ZNSt3__29to_stringEx((undefined1 (*) [16])&pauStack_38,param2_00);
    uVar9 = uStack_34;
    param8 = pauStack_38;
    if (-1 < uStack_30._3_1_) {
      uVar9 = (int)uStack_30._3_1_;
      param8 = (undefined1 (*) [16])&pauStack_38;
    }
    iVar13 = (uStack_88 & 0x7fffffff) - 1;
    piVar8 = (int *)(int)uStack_88._3_1_;
    piVar7 = piStack_8c;
    if (-1 < (int)piVar8) {
      iVar13 = 10;
      piVar7 = piVar8;
    }
    if ((uint)(iVar13 - (int)piVar7) < uVar9) {
      param2_00 = CONCAT44((int)((ulonglong)param2_00 >> 0x20),iVar13);
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&pppuStack_90,iVar13,(int)piVar7 + (uVar9 - iVar13),piVar7,piVar7,0,uVar9,param8);
    }
    else if (uVar9 != 0) {
      ppppuVar4 = (undefined4 ****)pppuStack_90;
      if (-1 < (int)piVar8) {
        ppppuVar4 = &pppuStack_90;
      }
      if (uVar9 != 0) {
        memory_copy(0,0,uVar9,param8,(int)ppppuVar4 + (int)piVar7);
      }
      piVar7 = (int *)(uVar9 + (int)piVar7);
      piVar8 = piVar7;
      if (-1 < (int)uStack_88) {
        uStack_88 = CONCAT13((char)piVar7,(undefined3)uStack_88) & 0x7fffffff;
        piVar8 = piStack_8c;
      }
      piStack_8c = piVar8;
      *(undefined1 *)((int)piVar7 + (int)ppppuVar4) = 0;
    }
    uStack_18 = uStack_88;
    uStack_20 = CONCAT44(piStack_8c,pppuStack_90);
    pppuStack_90 = (undefined4 ***)0x0;
    piStack_8c = (int *)0x0;
    uStack_88 = 0;
    if (((int)uStack_30 < 0) && (unnamed_function_14769(pauStack_38), (int)uStack_88 < 0)) {
      unnamed_function_14769(pppuStack_90);
    }
    uVar11 = (undefined4)((ulonglong)param2_00 >> 0x20);
    if (piRam001df884 != (int *)0x0) {
      uVar10 = (uint)uStack_18._3_1_;
      uVar9 = uStack_20._4_4_;
      if (-1 < (int)uVar10) {
        uVar9 = uVar10;
      }
      piVar7 = piRam001df884;
      puVar5 = (undefined8 *)uStack_20;
      if (-1 < (int)uVar10) {
        puVar5 = &uStack_20;
      }
      do {
        while( true ) {
          uVar14 = (uint)*(char *)((int)piVar7 + 0x1b);
          piVar8 = (int *)piVar7[4];
          if (-1 < (int)uVar14) {
            piVar8 = piVar7 + 4;
          }
          uVar1 = piVar7[5];
          if (-1 < (int)uVar14) {
            uVar1 = uVar14;
          }
          uVar14 = uVar1;
          if (uVar9 <= uVar1) {
            uVar14 = uVar9;
          }
          param2_00 = CONCAT44((int)((ulonglong)param2_00 >> 0x20),piVar8);
          iVar13 = unnamed_function_14743(puVar5,piVar8,uVar14);
          uVar11 = (undefined4)((ulonglong)param2_00 >> 0x20);
          if (iVar13 != 0) break;
          if (uVar1 == uVar9) {
            if (piVar7 != (int *)0x1df884) {
              unnamed_function_1260(piVar7 + 7,puVar6);
              goto code_r0x80162f46;
            }
            goto code_r0x801629a2;
          }
          if (uVar9 < uVar1) goto code_r0x80162974;
code_r0x80162997:
          piVar7 = (int *)piVar7[1];
          if (piVar7 == (int *)0x0) goto code_r0x801629a2;
        }
        if (-1 < iVar13) goto code_r0x80162997;
code_r0x80162974:
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
code_r0x801629a2:
    unnamed_function_3941(&pcStack_28,param2);
    pppuStack_90 = (undefined4 ***)*puVar6;
    piStack_8c = (int *)puVar6[1];
    if (piStack_8c != (int *)0x0) {
      *(int *)((int)piStack_8c + 4) = *(int *)((int)piStack_8c + 4) + 1;
    }
    uStack_88 = puVar6[2];
    piStack_84 = (int *)puVar6[3];
    if (piStack_84 != (int *)0x0) {
      piStack_84[1] = piStack_84[1] + 1;
    }
    auStack_80 = *(undefined1 (*) [16])(puVar6 + 4);
    uStack_70 = puVar6[8];
    piStack_6c = (int *)puVar6[9];
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    auStack_68 = *(undefined1 (*) [16])(puVar6 + 10);
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_58,*param2,param2[1]);
    }
    else {
      iStack_50 = param2[2];
      uStack_58 = *(undefined8 *)param2;
    }
    uVar10 = (uint)uStack_18._3_1_;
    if ((int)uVar10 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_4c,(undefined8 *)uStack_20,uStack_20._4_4_);
    }
    else {
      uStack_44 = uStack_18;
      uStack_4c = uStack_20;
    }
    iStack_2c = 0x176fdc;
    uStack_30 = 0x3b6;
    pauStack_38 = (undefined1 (*) [16])export::_Znwm(0x50);
    auVar2._4_4_ = piStack_8c;
    auVar2._0_4_ = pppuStack_90;
    auVar2._8_4_ = uStack_88;
    auVar2._12_4_ = piStack_84;
    *pauStack_38 = auVar2;
    pppuStack_90 = (undefined4 ***)0x0;
    piStack_8c = (int *)0x0;
    if (piStack_84 != (int *)0x0) {
      piStack_84[1] = piStack_84[1] + 1;
    }
    *(undefined4 *)pauStack_38[2] = uStack_70;
    *(int **)(pauStack_38[2] + 4) = piStack_6c;
    pauStack_38[1] = auStack_80;
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    *(undefined1 (*) [16])(pauStack_38[2] + 8) = auStack_68;
    if (iStack_50 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauStack_38[3] + 8,(undefined4)uStack_58,uStack_58._4_4_);
    }
    else {
      *(int *)pauStack_38[4] = iStack_50;
      *(undefined8 *)(pauStack_38[3] + 8) = uStack_58;
    }
    pcVar3 = pcStack_28;
    *(uint *)(pauStack_38[4] + 0xc) = uStack_44;
    *(undefined8 *)(pauStack_38[4] + 4) = uStack_4c;
    uStack_4c = 0;
    uStack_44 = 0;
    if (*pcStack_28 == '\x01') {
      if (pcStack_28[1] == '\0') {
        (**(code **)((ulonglong)uStack_30 * 4))(&pauStack_38,CONCAT44(uVar11,pcStack_28 + 2));
      }
    }
    else {
      if (*(int *)(pcStack_28 + 0x14) == *(int *)(pcStack_28 + 0x18)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x10,&pauStack_38);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_28 + 0x10) + *(int *)(pcStack_28 + 0x14) * 0x10);
        *puVar5 = CONCAT44(uStack_34,pauStack_38);
        *(uint *)(puVar5 + 1) = uStack_30;
        *(int *)((int)puVar5 + 0xc) = iStack_2c;
        if (*(int *)(iStack_2c + 4) != 0) {
          uStack_30 = 0;
          iStack_2c = 0x1743cc;
        }
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcVar3 + 0x14) = (int)puVar5 - *(int *)(pcVar3 + 0x10) >> 4;
    }
    uVar11 = *puVar6;
    iVar13 = puVar6[1];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    iStack_94 = 0x176fec;
    uStack_98 = 0x3b7;
    puVar6 = (undefined4 *)export::_Znwm(8);
    puVar6[1] = iVar13;
    *puVar6 = uVar11;
    puStack_a0 = puVar6;
    if (*pcStack_28 == '\x01') {
      if (pcStack_28[1] == '\x01') {
        if (pcStack_28[0xf] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)(pcStack_28 + 4),*(undefined4 *)(pcStack_28 + 8));
        }
        else {
          iStack_8 = *(int *)(pcStack_28 + 0xc);
          uStack_10 = *(undefined8 *)(pcStack_28 + 4);
        }
        unnamed_function_275(puVar6,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (*(int *)(pcStack_28 + 0x20) == *(int *)(pcStack_28 + 0x24)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x1c,&puStack_a0);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_28 + 0x1c) + *(int *)(pcStack_28 + 0x20) * 0x10);
        *puVar5 = CONCAT44(uStack_9c,puVar6);
        *(undefined4 *)(puVar5 + 1) = uStack_98;
        *(int *)((int)puVar5 + 0xc) = iStack_94;
        if (*(int *)(iStack_94 + 4) != 0) {
          uStack_98 = 0;
          iStack_94 = 0x1743cc;
        }
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcStack_28 + 0x20) = (int)puVar5 - *(int *)(pcStack_28 + 0x1c) >> 4;
    }
    if (*(uint *)(iStack_94 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(puStack_a0);
    }
    if (*(uint *)(iStack_2c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(pauStack_38);
    }
    if ((int)uStack_44 < 0) {
      unnamed_function_14769((undefined4)uStack_4c);
    }
    if (iStack_50 < 0) {
      unnamed_function_14769((undefined4)uStack_58);
    }
    piVar7 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar13 = piStack_6c[1], piStack_6c[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar13 = piVar7[2];
      if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar13 = piStack_84[1], piStack_84[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar13 = piVar7[2];
      if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar13 = piStack_8c[1], piStack_8c[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar13 = piVar7[2];
      if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar13 = piStack_24[1], piStack_24[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar13 = piStack_24[2];
      if ((iVar13 == 0) || (piStack_24[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
code_r0x80162f46:
    if ((int)uVar10 < 0) {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
  }
  return;
}



/* F1223   WASM index 1223  Address 0x80162f6f */

/* WARNING: Removing unreachable block (ram,0x8016309c) */

void unnamed_function_1223(undefined4 *param1,int *param2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 param1_00;
  undefined8 *puVar3;
  undefined4 ****param8;
  int iVar4;
  int *piVar5;
  int iVar6;
  char cVar7;
  undefined1 uVar8;
  char cVar9;
  undefined1 uVar10;
  short sVar11;
  undefined2 uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 ***pppuStack_64;
  uint uStack_60;
  char cStack_59;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 *apuStack_24 [3];
  undefined8 uStack_18;
  int iStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  if (*param2 == 0) {
    uStack_18 = 0;
    uStack_8 = 0;
    unnamed_function_258(param1_00,&uStack_18);
  }
  else {
    unnamed_function_1259(&iStack_10,param2);
    if ((iStack_10 == 0) || (*(longlong *)(iStack_10 + 0x10) == 0)) {
      puVar2 = (undefined4 *)export::_Znwm(0x3c);
      *puVar2 = 0x175fb0;
      *(undefined8 *)(puVar2 + 1) = 0;
      *(undefined1 (*) [16])(puVar2 + 3) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar2 + 7) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT216(0);
      uStack_8 = CONCAT44(puVar2,puVar2 + 3);
      uStack_38 = 0;
      uStack_80 = 0;
      unnamed_function_258(&uStack_8,&uStack_80);
    }
    else {
      if (CONCAT22(*(char *)(iStack_10 + 0x23) >> 7,(short)*(char *)(iStack_10 + 0x23)) == 0) {
        uStack_58 = CONCAT62(uStack_58._2_6_,0x3f);
        uStack_50 = CONCAT13(1,(undefined3)uStack_50);
      }
      else {
        uStack_50 = *(uint *)(iStack_10 + 0x20);
        uStack_58 = *(undefined8 *)(iStack_10 + 0x18);
      }
      iVar6 = (uStack_50 & 0x7fffffff) - 1;
      sVar11 = (short)((ulonglong)uStack_58 >> 0x30);
      cVar9 = (char)((ulonglong)uStack_58 >> 0x28);
      cVar7 = (char)((ulonglong)uStack_58 >> 0x20);
      if (-1 < (int)uStack_50) {
        iVar6 = 10;
        cVar9 = uStack_50._3_1_ >> 7;
        sVar11 = (short)(uStack_50._3_1_ >> 7);
        cVar7 = uStack_50._3_1_;
      }
      if (iVar6 == CONCAT22(sVar11,CONCAT11(cVar9,cVar7))) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_58,iVar6,1,iVar6,iVar6,0,1,0x16d55a);
      }
      else {
        puVar3 = (undefined8 *)uStack_58;
        if (-1 < (int)uStack_50) {
          puVar3 = &uStack_58;
        }
        *(undefined1 *)((int)puVar3 + CONCAT22(sVar11,CONCAT11(cVar9,cVar7))) = 0x23;
        iVar6 = CONCAT22(sVar11,CONCAT11(cVar9,cVar7)) + 1;
        if ((int)uStack_50 < 0) {
          uStack_58 = CONCAT44(iVar6,(undefined8 *)uStack_58);
        }
        else {
          uStack_50 = CONCAT13((char)iVar6,(undefined3)uStack_50) & 0x7fffffff;
        }
        *(undefined1 *)(iVar6 + (int)puVar3) = 0;
      }
      uStack_40 = uStack_50;
      uStack_48 = uStack_58;
      uStack_58 = 0;
      uStack_50 = 0;
      export::_ZNSt3__29to_stringEx(&pppuStack_64,*(undefined8 *)(iStack_10 + 0x10));
      param8 = (undefined4 ****)pppuStack_64;
      if (-1 < cStack_59) {
        param8 = &pppuStack_64;
      }
      if (-1 < cStack_59) {
        uStack_60 = CONCAT22(cStack_59 >> 7,(short)cStack_59);
      }
      iVar6 = (uStack_40 & 0x7fffffff) - 1;
      uVar8 = (undefined1)iVar6;
      uVar10 = (undefined1)((uint)iVar6 >> 8);
      uVar12 = (undefined2)((uint)iVar6 >> 0x10);
      iVar6 = (int)uStack_40._3_1_;
      if (-1 < iVar6) {
        uVar8 = 10;
        uVar10 = 0;
        uVar12 = 0;
      }
      iVar4 = uStack_48._4_4_;
      if (-1 < iVar6) {
        iVar4 = iVar6;
      }
      if ((uint)(CONCAT22(uVar12,CONCAT11(uVar10,uVar8)) - iVar4) < uStack_60) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_48,CONCAT22(uVar12,CONCAT11(uVar10,uVar8)),
                   (uStack_60 + iVar4) - CONCAT22(uVar12,CONCAT11(uVar10,uVar8)),iVar4,iVar4,0,
                   uStack_60,param8);
      }
      else if (uStack_60 != 0) {
        puVar3 = (undefined8 *)uStack_48;
        if (-1 < iVar6) {
          puVar3 = &uStack_48;
        }
        if (uStack_60 != 0) {
          memory_copy(0,0,uStack_60,param8,iVar4 + (int)puVar3);
        }
        iVar4 = uStack_60 + iVar4;
        if ((int)uStack_40 < 0) {
          uStack_48 = CONCAT44(iVar4,(undefined8 *)uStack_48);
        }
        else {
          uStack_40 = CONCAT13((char)iVar4,(undefined3)uStack_40) & 0x7fffffff;
        }
        *(undefined1 *)(iVar4 + (int)puVar3) = 0;
      }
      uStack_30 = uStack_40;
      uStack_38 = uStack_48;
      uStack_48 = 0;
      uStack_40 = 0;
      if ((cStack_59 < '\0') && (unnamed_function_14769(pppuStack_64), (int)uStack_40 < 0)) {
        unnamed_function_14769((undefined8 *)uStack_48);
      }
      if ((int)uStack_50 < 0) {
        unnamed_function_14769((undefined8 *)uStack_58);
      }
      if (piRam001df884 != (int *)0x0) {
        cVar7 = uStack_30._3_1_;
        uVar1 = CONCAT22(uStack_30._3_1_ >> 7,(short)uStack_30._3_1_);
        piVar5 = piRam001df884;
        do {
          while( true ) {
            iVar6 = piVar5[4];
            uVar8 = (undefined1)iVar6;
            uVar10 = (undefined1)((uint)iVar6 >> 8);
            uVar12 = (undefined2)((uint)iVar6 >> 0x10);
            piVar13 = piVar5 + 4;
            uVar15 = (uint)*(char *)((int)piVar5 + 0x1b);
            if (-1 < (int)uVar15) {
              uVar8 = SUB41(piVar13,0);
              uVar10 = (undefined1)((uint)piVar13 >> 8);
              uVar12 = (undefined2)((uint)piVar13 >> 0x10);
            }
            uVar14 = piVar5[5];
            if (-1 < (int)uVar15) {
              uVar14 = uVar15;
            }
            uVar15 = uVar14;
            if (uVar1 <= uVar14) {
              uVar15 = uVar1;
            }
            iVar6 = unnamed_function_14743
                              (&uStack_38,CONCAT22(uVar12,CONCAT11(uVar10,uVar8)),uVar15);
            if (iVar6 != 0) break;
            if (uVar1 == uVar14) {
              if (piVar5 != (int *)0x1df884) {
                iVar6 = piVar5[8];
                uStack_8 = *(undefined8 *)(piVar5 + 7);
                if (iVar6 != 0) {
                  *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
                }
                goto code_r0x80163509;
              }
              goto code_r0x801633a8;
            }
            if (uVar1 < uVar14) goto code_r0x8016335c;
code_r0x8016339d:
            piVar5 = (int *)piVar5[1];
            if (piVar5 == (int *)0x0) goto code_r0x801633a8;
          }
          if (-1 < iVar6) goto code_r0x8016339d;
code_r0x8016335c:
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
code_r0x801633a8:
      unnamed_function_1218(&uStack_58,&iStack_10,&uStack_38);
      pppuStack_64 = (undefined4 ****)0x1df880;
      apuStack_24[0] = &uStack_38;
      unnamed_function_1207(&uStack_48,&pppuStack_64,&uStack_38,apuStack_24);
      if (uStack_58._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_58._4_4_ + 4) = *(int *)((int)uStack_58._4_4_ + 4) + 1;
      }
      *(undefined8 **)((int)(undefined8 *)uStack_48 + 0x1c) = (undefined8 *)uStack_58;
      piVar5 = *(int **)((int)(undefined8 *)uStack_48 + 0x20);
      *(int **)((int)(undefined8 *)uStack_48 + 0x20) = uStack_58._4_4_;
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uStack_6c = (undefined8 *)uStack_58;
      iStack_68 = (int)uStack_58._4_4_;
      if (uStack_58._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_58._4_4_ + 4) = *(int *)((int)uStack_58._4_4_ + 4) + 1;
      }
      uStack_78 = uStack_58;
      unnamed_function_1210(&uStack_8,&uStack_38,&uStack_78);
      piVar5 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      cVar7 = uStack_30._3_1_;
code_r0x80163509:
      if (cVar7 < '\0') {
        unnamed_function_14769((undefined4)uStack_38);
      }
    }
    unnamed_function_1260(&uStack_8,param1_00);
    piVar5 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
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
  }
  return;
}



/* F1224   WASM index 1224  Address 0x801635e1 */

/* WARNING: Removing unreachable block (ram,0x8016365d) */

void unnamed_function_1224(int *param1,uint param2)

{
  int iVar1;
  int param1_00;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint param1_01;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  double dVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  double dVar19;
  byte *pbVar20;
  int iVar21;
  byte *pbVar22;
  int iVar23;
  
  uVar13 = 1;
  if (1 < param2) {
    uVar13 = param2;
  }
  if (uVar13 < (uint)param1[1]) {
    do {
      piVar3 = (int *)(*param1 + uVar13 * 0x14);
      iVar4 = piVar3[3];
      if (((3 < iVar4) && (iVar5 = piVar3[4], 3 < iVar5)) &&
         (param1_01 = piVar3[1], (uint)(iVar4 * iVar5 * 4) <= param1_01)) {
        param1_00 = 0;
        if (param1_01 != 0) {
          if ((int)param1_01 < 0) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          iVar11 = *piVar3;
          param1_00 = export::_Znwm(param1_01);
          memory_copy(0,0,param1_01,iVar11,param1_00);
        }
        iVar6 = iVar4 * 4;
        iVar12 = 1;
        iVar10 = 0;
        iVar11 = param1_00;
        iVar1 = 0;
        do {
          iVar7 = iVar1 + 1;
          iVar16 = iVar12;
          if (iVar5 + -1 <= iVar12) {
            iVar16 = iVar5 + -1;
          }
          iVar17 = 1;
          if (1 < iVar1) {
            iVar17 = iVar1;
          }
          iVar9 = 0;
          iVar2 = 0;
          do {
            pbVar8 = (byte *)(iVar9 + iVar11);
            pbVar15 = (byte *)(iVar9 + param1_00 + iVar6 * iVar16);
            pbVar18 = (byte *)(iVar9 + param1_00 + iVar6 * (iVar17 + 0x3fffffff));
            iVar21 = iVar2 + 1;
            iVar23 = iVar21;
            if (iVar4 + -1 <= iVar21) {
              iVar23 = iVar4 + -1;
            }
            pbVar20 = (byte *)(param1_00 + (iVar23 + iVar1 * iVar4) * 4);
            iVar23 = 1;
            if (1 < iVar2) {
              iVar23 = iVar2;
            }
            pbVar22 = (byte *)(param1_00 + (iVar1 * iVar4 + 0x3fffffff + iVar23) * 4);
            dVar14 = ((double)*pbVar8 -
                     (double)((uint)*pbVar15 + (uint)*pbVar18 + (uint)*pbVar20 + (uint)*pbVar22) *
                     0.25) * 0.45 + (double)*pbVar8;
            if (255.0 <= dVar14) {
              dVar14 = 255.0;
            }
            if (dVar14 <= 0.0) {
              dVar14 = 0.0;
            }
            iVar2 = unnamed_function_14705(dVar14);
            dVar14 = (double)iVar2;
            dVar19 = dVar14 * 0.00390625;
            if (0.0 <= dVar19) {
              dVar19 = FLOOR(dVar19);
            }
            else {
              dVar19 = CEIL(dVar19);
            }
            dVar19 = (double)((ulonglong)ABS(dVar14 - dVar19 * 256.0) |
                             (ulonglong)dVar14 & 0x8000000000000000);
            dVar14 = dVar19 + 256.0;
            if (0.0 <= dVar19) {
              dVar14 = dVar19;
            }
            *(char *)(*piVar3 + iVar10 + iVar9) = (char)(int)dVar14;
            dVar14 = ((double)pbVar8[1] -
                     (double)((uint)pbVar15[1] +
                             (uint)pbVar18[1] + (uint)pbVar20[1] + (uint)pbVar22[1]) * 0.25) * 0.45
                     + (double)pbVar8[1];
            if (255.0 <= dVar14) {
              dVar14 = 255.0;
            }
            if (dVar14 <= 0.0) {
              dVar14 = 0.0;
            }
            iVar2 = unnamed_function_14705(dVar14);
            dVar14 = (double)iVar2;
            dVar19 = dVar14 * 0.00390625;
            if (0.0 <= dVar19) {
              dVar19 = FLOOR(dVar19);
            }
            else {
              dVar19 = CEIL(dVar19);
            }
            dVar19 = (double)((ulonglong)ABS(dVar14 - dVar19 * 256.0) |
                             (ulonglong)dVar14 & 0x8000000000000000);
            dVar14 = dVar19 + 256.0;
            if (0.0 <= dVar19) {
              dVar14 = dVar19;
            }
            *(char *)(*piVar3 + iVar10 + iVar9 + 1) = (char)(int)dVar14;
            dVar14 = ((double)pbVar8[2] -
                     (double)((uint)pbVar15[2] +
                             (uint)pbVar18[2] + (uint)pbVar20[2] + (uint)pbVar22[2]) * 0.25) * 0.45
                     + (double)pbVar8[2];
            if (255.0 <= dVar14) {
              dVar14 = 255.0;
            }
            if (dVar14 <= 0.0) {
              dVar14 = 0.0;
            }
            iVar2 = unnamed_function_14705(dVar14);
            dVar14 = (double)iVar2;
            dVar19 = dVar14 * 0.00390625;
            if (0.0 <= dVar19) {
              dVar19 = FLOOR(dVar19);
            }
            else {
              dVar19 = CEIL(dVar19);
            }
            dVar19 = (double)((ulonglong)ABS(dVar14 - dVar19 * 256.0) |
                             (ulonglong)dVar14 & 0x8000000000000000);
            dVar14 = dVar19 + 256.0;
            if (0.0 <= dVar19) {
              dVar14 = dVar19;
            }
            *(char *)(*piVar3 + iVar10 + iVar9 + 2) = (char)(int)dVar14;
            iVar9 = iVar9 + 4;
            iVar2 = iVar21;
          } while (iVar21 != iVar4);
          iVar10 = iVar10 + iVar6;
          iVar11 = iVar11 + iVar6;
          iVar12 = iVar12 + 1;
          iVar1 = iVar7;
        } while (iVar5 != iVar7);
        unnamed_function_14769(param1_00);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < (uint)param1[1]);
  }
  return;
}



/* F1225   WASM index 1225  Address 0x801639a3 */

void unnamed_function_1225(int *param1,int *param2,int param3,int param4)

{
  undefined1 auVar1 [16];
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
  undefined1 auVar16 [16];
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  undefined4 uVar31;
  uint uVar32;
  undefined4 uVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  double dVar43;
  undefined1 uVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  double dVar51;
  double dVar52;
  double dVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  int iVar65;
  uint uVar66;
  uint uVar67;
  int iVar68;
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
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
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined2 uStack_80;
  byte bStack_7e;
  undefined1 uStack_7d;
  undefined2 uStack_7c;
  byte bStack_7a;
  undefined1 uStack_79;
  undefined2 uStack_78;
  byte bStack_76;
  undefined1 uStack_75;
  undefined2 uStack_74;
  byte bStack_72;
  undefined1 uStack_71;
  undefined8 uStack_6c;
  int iStack_64;
  undefined1 auStack_60 [8];
  double dStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  double dStack_20;
  undefined8 uStack_10;
  int iStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  iVar19 = (param3 + 3) / 4;
  iVar28 = (param4 + 3) / 4;
  iVar20 = iVar19 * iVar28 * 8;
  if (iVar20 != 0) {
    if (iVar20 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar22 = export::_Znwm(iVar20);
    param1[2] = iVar20;
    *param1 = iVar22;
    if (iVar20 != 0) {
      memory_fill(0,iVar20,0,iVar22);
    }
    param1[1] = iVar20;
  }
  if ((0 < param4) && (0 < param3)) {
    uVar21 = param4 - 1;
    iVar20 = 1;
    if (1 < iVar28) {
      iVar20 = iVar28;
    }
    iVar28 = 1;
    if (1 < iVar19) {
      iVar28 = iVar19;
    }
    iVar22 = param3 + -1;
    auVar15._4_4_ = iVar22;
    auVar15._0_4_ = iVar22;
    auVar15._8_4_ = iVar22;
    auVar15._12_4_ = iVar22;
    iVar22 = 0;
    do {
      uVar29 = iVar22 << 2;
      uVar32 = uVar29 | 3;
      if ((int)uVar21 <= (int)(uVar29 | 3)) {
        uVar32 = uVar21;
      }
      iVar23 = param3 * uVar32;
      uVar32 = uVar29 | 2;
      if ((int)uVar21 <= (int)(uVar29 | 2)) {
        uVar32 = uVar21;
      }
      iVar24 = param3 * uVar32;
      uVar32 = uVar29 | 1;
      if ((int)uVar21 <= (int)(uVar29 | 1)) {
        uVar32 = uVar21;
      }
      iVar25 = param3 * uVar32;
      if ((int)uVar21 <= (int)uVar29) {
        uVar29 = uVar21;
      }
      iVar26 = param3 * uVar29;
      iVar17 = 0;
      do {
        iVar30 = *param2;
        auVar54._0_4_ = iVar17 << 2;
        auVar54._4_4_ = auVar54._0_4_;
        auVar54._8_4_ = auVar54._0_4_;
        auVar54._12_4_ = auVar54._0_4_;
        auVar40._8_8_ = 0x300000002;
        auVar40._0_8_ = 0x100000000;
        auVar54 = i32x4_min_s(auVar15,auVar54 | auVar40);
        iVar27 = auVar54._0_4_;
        auVar48._0_4_ = iVar26 + iVar27;
        iVar65 = auVar54._4_4_;
        auVar48._4_4_ = iVar26 + iVar65;
        iVar68 = auVar54._8_4_;
        auVar48._8_4_ = iVar26 + iVar68;
        iVar18 = auVar54._12_4_;
        auVar48._12_4_ = iVar26 + iVar18;
        auVar48 = i32x4_shl(2,auVar48);
        uStack_b0 = *(undefined4 *)(iVar30 + auVar48._0_4_);
        uStack_ac = *(undefined4 *)(iVar30 + auVar48._4_4_);
        uStack_a8 = *(undefined4 *)(iVar30 + auVar48._8_4_);
        uStack_a4 = *(undefined4 *)(iVar30 + auVar48._12_4_);
        uStack_a0 = *(undefined4 *)(iVar30 + (iVar25 + iVar27) * 4);
        uStack_9c = *(undefined4 *)(iVar30 + (iVar25 + iVar65) * 4);
        uStack_98 = *(undefined4 *)(iVar30 + (iVar25 + iVar68) * 4);
        uStack_94 = *(undefined4 *)(iVar30 + (iVar25 + iVar18) * 4);
        uStack_90 = *(undefined4 *)(iVar30 + (iVar27 + iVar24) * 4);
        uStack_8c = *(undefined4 *)(iVar30 + (iVar65 + iVar24) * 4);
        uStack_88 = *(undefined4 *)(iVar30 + (iVar68 + iVar24) * 4);
        uStack_84 = *(undefined4 *)(iVar30 + (iVar18 + iVar24) * 4);
        uVar31 = *(undefined4 *)(iVar30 + (iVar27 + iVar23) * 4);
        uStack_80 = (undefined2)uVar31;
        bStack_7e = (byte)((uint)uVar31 >> 0x10);
        uStack_7d = (undefined1)((uint)uVar31 >> 0x18);
        uVar32 = *(uint *)(iVar30 + (iVar65 + iVar23) * 4);
        uStack_7c = (undefined2)uVar32;
        bStack_7a = (byte)(uVar32 >> 0x10);
        uStack_79 = (undefined1)(uVar32 >> 0x18);
        uVar33 = *(undefined4 *)(iVar30 + (iVar68 + iVar23) * 4);
        uStack_78 = (undefined2)uVar33;
        bStack_76 = (byte)((uint)uVar33 >> 0x10);
        uStack_75 = (undefined1)((uint)uVar33 >> 0x18);
        uVar29 = *(uint *)(iVar30 + (iVar18 + iVar23) * 4);
        uStack_74 = (undefined2)uVar29;
        bStack_72 = (byte)(uVar29 >> 0x10);
        uStack_71 = (undefined1)(uVar29 >> 0x18);
        iVar27 = *param1;
        iVar30 = 0;
        auVar40 = ZEXT816(0);
        auVar41 = ZEXT816(0);
        auVar42._8_8_ = 0xff000000ff;
        auVar42._0_8_ = 0xff000000ff;
        auVar39._8_8_ = 0xff000000ff;
        auVar39._0_8_ = 0xff000000ff;
        auVar48 = auVar40;
        auVar54 = auVar42;
        do {
          auVar49 = *(undefined1 (*) [16])(iVar30 + (int)&uStack_b0);
          uVar44 = auVar49[0];
          auVar50[1] = auVar49[6];
          auVar50[0] = auVar49[2];
          auVar50[2] = auVar49[10];
          auVar50[3] = auVar49[0xe];
          auVar50[4] = uVar44;
          auVar50[5] = uVar44;
          auVar50[6] = uVar44;
          auVar50[7] = uVar44;
          auVar50[8] = uVar44;
          auVar50[9] = uVar44;
          auVar50[10] = uVar44;
          auVar50[0xb] = uVar44;
          auVar50[0xc] = uVar44;
          auVar50[0xd] = uVar44;
          auVar50[0xe] = uVar44;
          auVar50[0xf] = uVar44;
          auVar50 = i16x8_extend_low_i8x16_u(auVar50);
          auVar50 = i32x4_extend_low_i16x8_u(auVar50);
          auVar48 = i32x4_max_s(auVar50,auVar48);
          auVar39 = i32x4_min_s(auVar50,auVar39);
          auVar57[1] = auVar49[5];
          auVar57[0] = auVar49[1];
          auVar57[2] = auVar49[9];
          auVar57[3] = auVar49[0xd];
          auVar57[4] = uVar44;
          auVar57[5] = uVar44;
          auVar57[6] = uVar44;
          auVar57[7] = uVar44;
          auVar57[8] = uVar44;
          auVar57[9] = uVar44;
          auVar57[10] = uVar44;
          auVar57[0xb] = uVar44;
          auVar57[0xc] = uVar44;
          auVar57[0xd] = uVar44;
          auVar57[0xe] = uVar44;
          auVar57[0xf] = uVar44;
          auVar50 = i16x8_extend_low_i8x16_u(auVar57);
          auVar50 = i32x4_extend_low_i16x8_u(auVar50);
          auVar40 = i32x4_max_s(auVar50,auVar40);
          auVar54 = i32x4_min_s(auVar50,auVar54);
          auVar58[1] = auVar49[4];
          auVar58[0] = uVar44;
          auVar58[2] = auVar49[8];
          auVar58[3] = auVar49[0xc];
          auVar58[4] = uVar44;
          auVar58[5] = uVar44;
          auVar58[6] = uVar44;
          auVar58[7] = uVar44;
          auVar58[8] = uVar44;
          auVar58[9] = uVar44;
          auVar58[10] = uVar44;
          auVar58[0xb] = uVar44;
          auVar58[0xc] = uVar44;
          auVar58[0xd] = uVar44;
          auVar58[0xe] = uVar44;
          auVar58[0xf] = uVar44;
          auVar50 = i16x8_extend_low_i8x16_u(auVar58);
          auVar50 = i32x4_extend_low_i16x8_u(auVar50);
          auVar41 = i32x4_max_s(auVar50,auVar41);
          auVar42 = i32x4_min_s(auVar50,auVar42);
          iVar30 = iVar30 + 0x10;
        } while (iVar30 != 0x30);
        auVar49[8] = auVar41[0];
        auVar49._0_8_ = auVar41._8_8_;
        auVar49[9] = auVar41[1];
        auVar49[10] = auVar41[2];
        auVar49[0xb] = auVar41[3];
        auVar49[0xc] = auVar41[0];
        auVar49[0xd] = auVar41[1];
        auVar49[0xe] = auVar41[2];
        auVar49[0xf] = auVar41[3];
        auVar50 = i32x4_max_s(auVar49,auVar41);
        uVar44 = auVar50[0];
        uVar62 = auVar50[1];
        uVar63 = auVar50[2];
        uVar64 = auVar50[3];
        auVar41[4] = uVar44;
        auVar41._0_4_ = auVar50._4_4_;
        auVar41[5] = uVar62;
        auVar41[6] = uVar63;
        auVar41[7] = uVar64;
        auVar41[8] = uVar44;
        auVar41[9] = uVar62;
        auVar41[10] = uVar63;
        auVar41[0xb] = uVar64;
        auVar41[0xc] = uVar44;
        auVar41[0xd] = uVar62;
        auVar41[0xe] = uVar63;
        auVar41[0xf] = uVar64;
        auVar41 = i32x4_max_s(auVar41,auVar50);
        auVar1[8] = auVar40[0];
        auVar1._0_8_ = auVar40._8_8_;
        auVar1[9] = auVar40[1];
        auVar1[10] = auVar40[2];
        auVar1[0xb] = auVar40[3];
        auVar1[0xc] = auVar40[0];
        auVar1[0xd] = auVar40[1];
        auVar1[0xe] = auVar40[2];
        auVar1[0xf] = auVar40[3];
        auVar40 = i32x4_max_s(auVar1,auVar40);
        uVar44 = auVar40[0];
        uVar62 = auVar40[1];
        uVar63 = auVar40[2];
        uVar64 = auVar40[3];
        auVar2[4] = uVar44;
        auVar2._0_4_ = auVar40._4_4_;
        auVar2[5] = uVar62;
        auVar2[6] = uVar63;
        auVar2[7] = uVar64;
        auVar2[8] = uVar44;
        auVar2[9] = uVar62;
        auVar2[10] = uVar63;
        auVar2[0xb] = uVar64;
        auVar2[0xc] = uVar44;
        auVar2[0xd] = uVar62;
        auVar2[0xe] = uVar63;
        auVar2[0xf] = uVar64;
        auVar40 = i32x4_max_s(auVar2,auVar40);
        auVar3[4] = auVar40[0];
        auVar3._0_4_ = auVar41._0_4_;
        auVar3[5] = auVar40[1];
        auVar3[6] = auVar40[2];
        auVar3[7] = auVar40[3];
        auVar3[8] = auVar41[0];
        auVar3[9] = auVar41[1];
        auVar3[10] = auVar41[2];
        auVar3[0xb] = auVar41[3];
        auVar3[0xc] = auVar41[0];
        auVar3[0xd] = auVar41[1];
        auVar3[0xe] = auVar41[2];
        auVar3[0xf] = auVar41[3];
        auVar16._4_2_ = uStack_7c;
        auVar16._0_4_ = uVar31;
        auVar16[6] = bStack_7a;
        auVar16[7] = uStack_79;
        auVar16._8_2_ = uStack_78;
        auVar16[10] = bStack_76;
        auVar16[0xb] = uStack_75;
        auVar16._12_2_ = uStack_74;
        auVar16[0xe] = bStack_72;
        auVar16[0xf] = uStack_71;
        auVar40 = i16x8_extend_low_i8x16_u(auVar16);
        auVar41 = i32x4_extend_low_i16x8_u(auVar40);
        auVar40 = i32x4_max_s(auVar41,auVar3);
        auVar50 = i16x8_extend_low_i8x16_u(ZEXT416(uVar32));
        auVar50 = i32x4_extend_low_i16x8_u(auVar50);
        auVar40 = i32x4_max_s(auVar50,auVar40);
        auVar56._4_2_ = uStack_74;
        auVar56._0_4_ = uVar33;
        auVar56[6] = bStack_72;
        auVar56[7] = uStack_71;
        auVar56._8_8_ = 0;
        auVar57 = i16x8_extend_low_i8x16_u(auVar56);
        auVar57 = i32x4_extend_low_i16x8_u(auVar57);
        auVar40 = i32x4_max_s(auVar57,auVar40);
        auVar58 = i16x8_extend_low_i8x16_u(ZEXT416(uVar29));
        auVar58 = i32x4_extend_low_i16x8_u(auVar58);
        auVar40 = i32x4_max_s(auVar58,auVar40);
        auVar4[8] = auVar42[0];
        auVar4._0_8_ = auVar42._8_8_;
        auVar4[9] = auVar42[1];
        auVar4[10] = auVar42[2];
        auVar4[0xb] = auVar42[3];
        auVar4[0xc] = auVar42[0];
        auVar4[0xd] = auVar42[1];
        auVar4[0xe] = auVar42[2];
        auVar4[0xf] = auVar42[3];
        auVar42 = i32x4_min_s(auVar4,auVar42);
        uVar44 = auVar42[0];
        uVar62 = auVar42[1];
        uVar63 = auVar42[2];
        uVar64 = auVar42[3];
        auVar5[4] = uVar44;
        auVar5._0_4_ = auVar42._4_4_;
        auVar5[5] = uVar62;
        auVar5[6] = uVar63;
        auVar5[7] = uVar64;
        auVar5[8] = uVar44;
        auVar5[9] = uVar62;
        auVar5[10] = uVar63;
        auVar5[0xb] = uVar64;
        auVar5[0xc] = uVar44;
        auVar5[0xd] = uVar62;
        auVar5[0xe] = uVar63;
        auVar5[0xf] = uVar64;
        auVar42 = i32x4_min_s(auVar5,auVar42);
        auVar6[8] = auVar54[0];
        auVar6._0_8_ = auVar54._8_8_;
        auVar6[9] = auVar54[1];
        auVar6[10] = auVar54[2];
        auVar6[0xb] = auVar54[3];
        auVar6[0xc] = auVar54[0];
        auVar6[0xd] = auVar54[1];
        auVar6[0xe] = auVar54[2];
        auVar6[0xf] = auVar54[3];
        auVar54 = i32x4_min_s(auVar6,auVar54);
        uVar44 = auVar54[0];
        uVar62 = auVar54[1];
        uVar63 = auVar54[2];
        uVar64 = auVar54[3];
        auVar7[4] = uVar44;
        auVar7._0_4_ = auVar54._4_4_;
        auVar7[5] = uVar62;
        auVar7[6] = uVar63;
        auVar7[7] = uVar64;
        auVar7[8] = uVar44;
        auVar7[9] = uVar62;
        auVar7[10] = uVar63;
        auVar7[0xb] = uVar64;
        auVar7[0xc] = uVar44;
        auVar7[0xd] = uVar62;
        auVar7[0xe] = uVar63;
        auVar7[0xf] = uVar64;
        auVar54 = i32x4_min_s(auVar7,auVar54);
        auVar8[4] = auVar54[0];
        auVar8._0_4_ = auVar42._0_4_;
        auVar8[5] = auVar54[1];
        auVar8[6] = auVar54[2];
        auVar8[7] = auVar54[3];
        auVar8[8] = auVar42[0];
        auVar8[9] = auVar42[1];
        auVar8[10] = auVar42[2];
        auVar8[0xb] = auVar42[3];
        auVar8[0xc] = auVar42[0];
        auVar8[0xd] = auVar42[1];
        auVar8[0xe] = auVar42[2];
        auVar8[0xf] = auVar42[3];
        auVar54 = i32x4_min_s(auVar41,auVar8);
        auVar54 = i32x4_min_s(auVar50,auVar54);
        auVar54 = i32x4_min_s(auVar57,auVar54);
        auVar41 = i32x4_min_s(auVar58,auVar54);
        iVar30 = (auVar40._0_4_ - auVar41._0_4_) / 0x10;
        iVar65 = (auVar40._4_4_ - auVar41._4_4_) / 0x10;
        auVar55._0_4_ = auVar40._0_4_ - iVar30;
        auVar55._4_4_ = auVar40._4_4_ - iVar65;
        auVar55._8_4_ = auVar40._8_4_ - iVar30;
        auVar55._12_4_ = auVar40._12_4_ - iVar30;
        auVar54 = i32x4_mul(ZEXT816(0x3f0000001f),auVar55);
        auVar9[8] = auVar48[0];
        auVar9._0_8_ = auVar48._8_8_;
        auVar9[9] = auVar48[1];
        auVar9[10] = auVar48[2];
        auVar9[0xb] = auVar48[3];
        auVar9[0xc] = auVar48[0];
        auVar9[0xd] = auVar48[1];
        auVar9[0xe] = auVar48[2];
        auVar9[0xf] = auVar48[3];
        auVar48 = i32x4_max_s(auVar9,auVar48);
        uVar44 = auVar48[0];
        uVar62 = auVar48[1];
        uVar63 = auVar48[2];
        uVar64 = auVar48[3];
        auVar10[4] = uVar44;
        auVar10._0_4_ = auVar48._4_4_;
        auVar10[5] = uVar62;
        auVar10[6] = uVar63;
        auVar10[7] = uVar64;
        auVar10[8] = uVar44;
        auVar10[9] = uVar62;
        auVar10[10] = uVar63;
        auVar10[0xb] = uVar64;
        auVar10[0xc] = uVar44;
        auVar10[0xd] = uVar62;
        auVar10[0xe] = uVar63;
        auVar10[0xf] = uVar64;
        auVar59 = i32x4_max_s(auVar10,auVar48);
        uVar32 = CONCAT31(0,bStack_7e);
        if (auVar59._0_4_ <= (int)uVar32) {
          auVar59._0_4_ = uVar32;
        }
        uVar29 = CONCAT31(0,bStack_7a);
        if (auVar59._0_4_ <= (int)uVar29) {
          auVar59._0_4_ = uVar29;
        }
        uVar66 = CONCAT31(0,bStack_76);
        if (auVar59._0_4_ <= (int)uVar66) {
          auVar59._0_4_ = uVar66;
        }
        uVar67 = CONCAT31(0,bStack_72);
        if (auVar59._0_4_ <= (int)uVar67) {
          auVar59._0_4_ = uVar67;
        }
        auVar11[8] = auVar39[0];
        auVar11._0_8_ = auVar39._8_8_;
        auVar11[9] = auVar39[1];
        auVar11[10] = auVar39[2];
        auVar11[0xb] = auVar39[3];
        auVar11[0xc] = auVar39[0];
        auVar11[0xd] = auVar39[1];
        auVar11[0xe] = auVar39[2];
        auVar11[0xf] = auVar39[3];
        auVar48 = i32x4_min_s(auVar11,auVar39);
        uVar44 = auVar48[0];
        uVar62 = auVar48[1];
        uVar63 = auVar48[2];
        uVar64 = auVar48[3];
        auVar12[4] = uVar44;
        auVar12._0_4_ = auVar48._4_4_;
        auVar12[5] = uVar62;
        auVar12[6] = uVar63;
        auVar12[7] = uVar64;
        auVar12[8] = uVar44;
        auVar12[9] = uVar62;
        auVar12[10] = uVar63;
        auVar12[0xb] = uVar64;
        auVar12[0xc] = uVar44;
        auVar12[0xd] = uVar62;
        auVar12[0xe] = uVar63;
        auVar12[0xf] = uVar64;
        auVar70 = i32x4_min_s(auVar12,auVar48);
        if ((int)uVar32 <= auVar70._0_4_) {
          auVar70._0_4_ = uVar32;
        }
        if ((int)uVar29 <= auVar70._0_4_) {
          auVar70._0_4_ = uVar29;
        }
        if ((int)uVar66 <= auVar70._0_4_) {
          auVar70._0_4_ = uVar66;
        }
        if ((int)uVar67 <= auVar70._0_4_) {
          auVar70._0_4_ = uVar67;
        }
        iVar68 = (auVar59._0_4_ - auVar70._0_4_) / 0x10;
        unnamed_function_1226
                  (&uStack_10,&uStack_b0,
                   ((auVar54._4_4_ + 0x7f) / 0xff << 5 | (auVar54._0_4_ + 0x7f) / 0xff << 0xb |
                   ((auVar59._0_4_ - iVar68) * 0x1f + 0x7f) / 0xff) & 0xffff,
                   (((auVar70._0_4_ + iVar68) * 0x1f + 0x7f) / 0xff |
                   ((iVar65 + auVar41._4_4_) * 0x3f + 0x7f) / 0xff << 5 |
                   ((iVar30 + auVar41._0_4_) * 0x1f + 0x7f) / 0xff << 0xb) & 0xffff);
        if (0 < iStack_8) {
          iVar30 = unnamed_function_1227(&uStack_b0,&uStack_10);
          if (((iVar30 != 0) && (iVar30 = unnamed_function_1227(&uStack_b0,&uStack_10), iVar30 != 0)
              ) && (iVar30 = unnamed_function_1227(&uStack_b0,&uStack_10), iVar30 != 0)) {
            unnamed_function_1227(&uStack_b0,&uStack_10);
          }
          dVar35 = 0.0;
          dVar43 = 0.0;
          dVar34 = 0.0;
          iVar30 = 0;
          do {
            dVar34 = dVar34 + (double)*(byte *)((int)&uStack_b0 + iVar30 + 2) * 0.0625 +
                     (double)*(byte *)((int)&uStack_ac + iVar30 + 2) * 0.0625;
            dVar35 = dVar35 + (double)*(byte *)(iVar30 + (int)&uStack_b0) * 0.0625 +
                     (double)*(byte *)((int)&uStack_ac + iVar30) * 0.0625;
            dVar43 = dVar43 + (double)*(byte *)((int)&uStack_b0 + iVar30 + 1) * 0.0625 +
                     (double)*(byte *)((int)&uStack_ac + iVar30 + 1) * 0.0625;
            iVar30 = iVar30 + 8;
          } while (iVar30 != 0x40);
          dStack_20 = 0.0;
          iVar30 = 0;
          auVar48 = ZEXT816(0);
          auVar54 = ZEXT816(0);
          auVar40 = ZEXT816(0);
          auVar41 = ZEXT816(0);
          do {
            dVar36 = (double)*(byte *)((int)&uStack_b0 + iVar30 + 2) - dVar34;
            dVar45 = (double)*(byte *)(iVar30 + (int)&uStack_b0) - dVar35;
            dVar51 = (double)*(byte *)((int)&uStack_b0 + iVar30 + 1) - dVar43;
            auStack_30._0_8_ = dVar36 * dVar45 + auVar41._0_8_;
            auStack_30._8_8_ = dVar36 * dVar51 + auVar41._8_8_;
            auVar13[8] = SUB81(dVar45,0);
            auVar13._0_8_ = dVar45;
            auVar13[9] = (char)((ulonglong)dVar45 >> 8);
            auVar13[10] = (char)((ulonglong)dVar45 >> 0x10);
            auVar13[0xb] = (char)((ulonglong)dVar45 >> 0x18);
            auVar13[0xc] = (char)((ulonglong)dVar45 >> 0x20);
            auVar13[0xd] = (char)((ulonglong)dVar45 >> 0x28);
            auVar13[0xe] = (char)((ulonglong)dVar45 >> 0x30);
            auVar13[0xf] = (char)((ulonglong)dVar45 >> 0x38);
            auStack_50._0_8_ = dVar45 * dVar36 + auVar48._0_8_;
            auStack_50._8_8_ = auVar13._8_8_ * dVar51 + auVar48._8_8_;
            auStack_60 = dVar45 * dVar45 + auVar40._0_8_;
            register0x50000018 = auVar13._8_8_ * dVar51 + auVar40._8_8_;
            auVar14[8] = SUB81(dVar51,0);
            auVar14._0_8_ = dVar51;
            auVar14[9] = (char)((ulonglong)dVar51 >> 8);
            auVar14[10] = (char)((ulonglong)dVar51 >> 0x10);
            auVar14[0xb] = (char)((ulonglong)dVar51 >> 0x18);
            auVar14[0xc] = (char)((ulonglong)dVar51 >> 0x20);
            auVar14[0xd] = (char)((ulonglong)dVar51 >> 0x28);
            auVar14[0xe] = (char)((ulonglong)dVar51 >> 0x30);
            auVar14[0xf] = (char)((ulonglong)dVar51 >> 0x38);
            auStack_40._0_8_ = dVar51 * dVar51 + auVar54._0_8_;
            auStack_40._8_8_ = auVar14._8_8_ * dVar36 + auVar54._8_8_;
            dStack_20 = dVar36 * dVar36 + dStack_20;
            iVar30 = iVar30 + 4;
            auVar48 = auStack_50;
            auVar54 = auStack_40;
            auVar40 = _auStack_60;
            auVar41 = auStack_30;
          } while (iVar30 != 0x40);
          uVar32 = (uint)(auStack_60 < auStack_40._0_8_);
          iVar30 = 0x18;
          if (uVar32 == 0) {
            iVar30 = 0;
          }
          uVar29 = 2;
          if (dStack_20 <= *(double *)(auStack_60 + uVar32 * 8 + iVar30)) {
            uVar29 = uVar32;
          }
          iVar30 = uVar29 * 0x18;
          dVar36 = *(double *)(auStack_50 + iVar30);
          dVar45 = *(double *)(auStack_60 + iVar30 + 8);
          dVar51 = *(double *)(auStack_60 + iVar30);
          iVar30 = 6;
          do {
            dVar37 = dStack_20 * dVar36 + auStack_30._0_8_ * dVar51 + auStack_30._8_8_ * dVar45;
            dVar38 = ABS(dVar37);
            dVar46 = auStack_40._8_8_ * dVar36 +
                     auStack_50._8_8_ * dVar51 + auStack_40._0_8_ * dVar45;
            dVar47 = ABS(dVar46);
            dVar52 = auStack_50._0_8_ * dVar36 + auStack_60 * dVar51 + register0x50000018 * dVar45;
            dVar53 = ABS(dVar52);
            if (dVar53 <= 0.0) {
              dVar53 = 0.0;
            }
            if (dVar47 <= dVar53) {
              dVar47 = dVar53;
            }
            if (dVar38 <= dVar47) {
              dVar38 = dVar47;
            }
            if (dVar38 < 1e-09) break;
            dVar36 = dVar37 / dVar38;
            dVar45 = dVar46 / dVar38;
            dVar51 = dVar52 / dVar38;
            iVar30 = iVar30 + -1;
          } while (iVar30 != 0);
          dVar47 = dVar36 * dVar36 + dVar51 * dVar51 + dVar45 * dVar45;
          if (1e-09 < dVar47) {
            dVar37 = -1e+30;
            dVar38 = 1e+30;
            iVar30 = 0;
            do {
              dVar52 = ((double)*(byte *)((int)&uStack_b0 + iVar30 + 2) - dVar34) * dVar36 +
                       ((double)*(byte *)((int)&uStack_b0 + iVar30 + 1) - dVar43) * dVar45 +
                       ((double)*(byte *)(iVar30 + (int)&uStack_b0) - dVar35) * dVar51 + 0.0;
              dVar46 = dVar52;
              if (dVar52 <= dVar37) {
                dVar46 = dVar37;
              }
              dVar37 = dVar46;
              if (dVar38 <= dVar52) {
                dVar52 = dVar38;
              }
              dVar38 = dVar52;
              iVar30 = iVar30 + 4;
            } while (iVar30 != 0x40);
            dVar46 = dVar34 + (dVar36 * dVar38) / dVar47;
            if (255.0 <= dVar46) {
              dVar46 = 255.0;
            }
            if (dVar46 <= 0.0) {
              dVar46 = 0.0;
            }
            iVar30 = unnamed_function_14705(dVar46);
            dVar46 = dVar35 + (dVar51 * dVar38) / dVar47;
            if (255.0 <= dVar46) {
              dVar46 = 255.0;
            }
            if (dVar46 <= 0.0) {
              dVar46 = 0.0;
            }
            iVar65 = unnamed_function_14705(dVar46);
            dVar38 = dVar43 + (dVar45 * dVar38) / dVar47;
            if (255.0 <= dVar38) {
              dVar38 = 255.0;
            }
            if (dVar38 <= 0.0) {
              dVar38 = 0.0;
            }
            iVar68 = unnamed_function_14705(dVar38);
            dVar34 = dVar34 + (dVar36 * dVar37) / dVar47;
            if (255.0 <= dVar34) {
              dVar34 = 255.0;
            }
            if (dVar34 <= 0.0) {
              dVar34 = 0.0;
            }
            iVar18 = unnamed_function_14705(dVar34);
            auVar69._8_8_ = 0x406fe00000000000;
            auVar69._0_8_ = 0x406fe00000000000;
            auVar71._0_8_ = dVar35 + (dVar51 * dVar37) / dVar47;
            auVar71._8_8_ = dVar43 + (dVar45 * dVar37) / dVar47;
            auVar48 = f64x2_pmin(auVar71,auVar69);
            auVar48 = f64x2_pmax(auVar48,ZEXT816(0));
            uVar31 = unnamed_function_14705(auVar48._0_8_);
            auVar60._4_4_ = uVar31;
            auVar60._0_4_ = uVar31;
            auVar60._8_4_ = uVar31;
            auVar60._12_4_ = uVar31;
            uVar33 = unnamed_function_14705(auVar48._8_8_);
            auVar61._8_8_ = auVar60._8_8_;
            auVar61._4_4_ = uVar33;
            auVar61._0_4_ = uVar31;
            auVar48 = i32x4_mul(ZEXT816(0x3f0000001f),auVar61);
            unnamed_function_1226
                      (&uStack_6c,&uStack_b0,
                       ((iVar18 * 0x1f + 0x7f) / 0xff | (auVar48._0_4_ + 0x7f) / 0xff << 0xb |
                       (auVar48._4_4_ + 0x7f) / 0xff << 5) & 0xffff,
                       ((iVar30 * 0x1f + 0x7f) / 0xff | (iVar65 * 0x1f + 0x7f) / 0xff << 0xb |
                       (iVar68 * 0x3f + 0x7f) / 0xff << 5) & 0xffff);
            iVar30 = unnamed_function_1227(&uStack_b0,&uStack_6c);
            if (((iVar30 != 0) &&
                (iVar30 = unnamed_function_1227(&uStack_b0,&uStack_6c), iVar30 != 0)) &&
               (iVar30 = unnamed_function_1227(&uStack_b0,&uStack_6c), iVar30 != 0)) {
              unnamed_function_1227(&uStack_b0,&uStack_6c);
            }
            if (iStack_64 < iStack_8) {
              iStack_8 = iStack_64;
              uStack_10 = uStack_6c;
            }
          }
        }
        *(undefined8 *)(iVar27 + (iVar17 + iVar22 * iVar19) * 8) = uStack_10;
        iVar17 = iVar17 + 1;
      } while (iVar17 != iVar28);
      iVar22 = iVar22 + 1;
    } while (iVar22 != iVar20);
  }
  return;
}



/* F1226   WASM index 1226  Address 0x80164673 */

void unnamed_function_1226(undefined2 *param1,byte *param2,uint param3,uint param4)

{
  undefined4 uVar1;
  undefined6 uVar2;
  undefined8 uVar3;
  unkbyte10 Var4;
  uint uVar5;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  uint uVar6;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  
  uVar10 = 0;
  uVar9 = 0;
  iVar8 = 0;
  uVar6 = param3;
  if (param3 <= param4) {
    uVar6 = param4;
  }
  *param1 = (short)uVar6;
  uVar15 = param3;
  if (param4 <= param3) {
    uVar15 = param4;
  }
  param1[1] = (short)uVar15;
  uVar5 = ((uVar15 >> 5 & 0x3f) * 0xff) / 0x3f;
  auVar11._0_2_ = (undefined2)uVar5;
  uVar1 = CONCAT22(auVar11._0_2_,auVar11._0_2_);
  uVar2 = CONCAT24(auVar11._0_2_,uVar1);
  uVar3 = CONCAT26(auVar11._0_2_,uVar2);
  Var4 = CONCAT28(auVar11._0_2_,uVar3);
  uVar14 = ((uVar15 & 0x1f) * 0xff) / 0x1f;
  auVar11._2_2_ = (short)uVar14;
  uVar15 = ((uVar15 >> 0xb) * 0xff) / 0x1f;
  uVar19 = ((uVar6 >> 0xb) * 0xff) / 0x1f;
  auVar11._4_2_ = (short)((uVar15 + uVar19 * 2) / 3);
  uVar16 = ((uVar6 >> 5 & 0x3f) * 0xff) / 0x3f;
  auVar11._8_8_ = (undefined8)((unkuint10)Var4 >> 0x10);
  auVar11._6_2_ = (short)((uVar16 * 2 + uVar5) / 3);
  auVar11 = i32x4_extend_low_i16x8_u(auVar11);
  uVar6 = ((uVar6 & 0x1f) * 0xff) / 0x1f;
  auVar12._0_2_ = (undefined2)((uVar6 * 2 + uVar14) / 3);
  uVar1 = CONCAT22(auVar12._0_2_,auVar12._0_2_);
  uVar2 = CONCAT24(auVar12._0_2_,uVar1);
  uVar3 = CONCAT26(auVar12._0_2_,uVar2);
  Var4 = CONCAT28(auVar12._0_2_,uVar3);
  auVar12._2_2_ = (short)((uVar15 * 2 + uVar19) / 3);
  auVar12._4_2_ = (short)((uVar5 * 2 + uVar16) / 3);
  auVar12._8_8_ = (undefined8)((unkuint10)Var4 >> 0x10);
  auVar12._6_2_ = (short)((uVar14 * 2 + uVar6) / 3);
  auVar12 = i32x4_extend_low_i16x8_u(auVar12);
  auVar13._0_2_ = (undefined2)uVar19;
  uVar1 = CONCAT22(auVar13._0_2_,auVar13._0_2_);
  uVar2 = CONCAT24(auVar13._0_2_,uVar1);
  uVar3 = CONCAT26(auVar13._0_2_,uVar2);
  Var4 = CONCAT28(auVar13._0_2_,uVar3);
  auVar13._2_2_ = (short)uVar16;
  auVar13._4_2_ = (short)uVar6;
  auVar13._8_8_ = (undefined8)((unkuint10)Var4 >> 0x10);
  auVar13._6_2_ = (short)uVar15;
  auVar13 = i32x4_extend_low_i16x8_u(auVar13);
  do {
    uVar15 = (uint)param2[1];
    iVar17 = uVar15 - auVar13._4_4_;
    uVar14 = (uint)*param2;
    iVar20 = uVar14 - auVar13._0_4_;
    uVar16 = (uint)param2[2];
    iVar21 = uVar16 - auVar13._8_4_;
    uVar5 = iVar17 * iVar17 + iVar20 * iVar20 + iVar21 * iVar21;
    uVar6 = 0x40000000;
    if ((int)uVar5 < 0x40000000) {
      uVar6 = uVar5;
    }
    if (param3 == param4) {
      uVar15 = 0;
    }
    else {
      iVar17 = uVar15 - auVar12._8_4_;
      iVar20 = uVar14 - auVar12._4_4_;
      iVar21 = uVar16 - auVar12._12_4_;
      uVar5 = iVar17 * iVar17 + iVar20 * iVar20 + iVar21 * iVar21;
      iVar17 = uVar15 - auVar11._12_4_;
      iVar20 = uVar14 - auVar11._8_4_;
      iVar21 = uVar16 - auVar12._0_4_;
      uVar19 = iVar17 * iVar17 + iVar20 * iVar20 + iVar21 * iVar21;
      iVar17 = uVar15 - auVar11._0_4_;
      iVar20 = uVar14 - auVar13._12_4_;
      iVar21 = uVar16 - auVar11._4_4_;
      uVar14 = iVar17 * iVar17 + iVar20 * iVar20 + iVar21 * iVar21;
      uVar15 = uVar14;
      if ((int)uVar6 <= (int)uVar14) {
        uVar15 = uVar6;
      }
      uVar16 = uVar19;
      if ((int)uVar15 <= (int)uVar19) {
        uVar16 = uVar15;
      }
      uVar7 = uVar5;
      if ((int)uVar16 <= (int)uVar5) {
        uVar7 = uVar16;
      }
      uVar18 = 2;
      if (uVar15 <= uVar19) {
        uVar18 = (uint)(uVar14 < uVar6);
      }
      uVar6 = uVar7;
      uVar15 = 3;
      if (uVar16 <= uVar5) {
        uVar15 = uVar18;
      }
    }
    param2 = param2 + 4;
    iVar8 = uVar6 + iVar8;
    uVar9 = uVar9 | uVar15 << (uVar10 & 0x1f);
    uVar10 = uVar10 + 2;
  } while (uVar10 != 0x20);
  *(int *)(param1 + 4) = iVar8;
  *(uint *)(param1 + 2) = uVar9;
  return;
}



/* F1227   WASM index 1227  Address 0x801648df */

uint unnamed_function_1227(byte *param1,undefined8 *param2)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined8 uStack_c;
  int iStack_4;
  
  dVar13 = 0.0;
  uVar9 = 0;
  dVar14 = 0.0;
  dVar18 = 0.0;
  dVar12 = 0.0;
  dVar17 = 0.0;
  dVar11 = 0.0;
  dVar16 = 0.0;
  dVar15 = 0.0;
  dVar19 = 0.0;
  pbVar8 = param1;
  do {
    dVar10 = *(double *)((*(uint *)((int)param2 + 4) >> (uVar9 & 0x1f) & 3) * 8 + 0x176ea0);
    dVar20 = 1.0 - dVar10;
    dVar11 = dVar10 * (double)pbVar8[1] + dVar11;
    dVar16 = dVar20 * (double)pbVar8[2] + dVar16;
    dVar12 = dVar20 * (double)pbVar8[1] + dVar12;
    dVar17 = dVar10 * (double)pbVar8[2] + dVar17;
    dVar13 = dVar10 * dVar20 + dVar13;
    dVar14 = dVar10 * dVar10 + dVar14;
    dVar18 = dVar20 * dVar20 + dVar18;
    dVar15 = dVar20 * (double)*pbVar8 + dVar15;
    dVar19 = dVar10 * (double)*pbVar8 + dVar19;
    pbVar8 = pbVar8 + 4;
    uVar9 = uVar9 + 2;
  } while (uVar9 != 0x20);
  uVar9 = 0;
  dVar10 = dVar14 * dVar18 - dVar13 * dVar13;
  if (1e-09 <= ABS(dVar10)) {
    dVar20 = (dVar14 * dVar12 - dVar13 * dVar11) / dVar10;
    if (255.0 <= dVar20) {
      dVar20 = 255.0;
    }
    if (dVar20 <= 0.0) {
      dVar20 = 0.0;
    }
    iVar2 = unnamed_function_14705(dVar20);
    dVar20 = dVar13 * -dVar15;
    auVar1[8] = SUB81(dVar20,0);
    auVar1._0_8_ = dVar13 * -dVar19;
    auVar1[9] = (char)((ulonglong)dVar20 >> 8);
    auVar1[10] = (char)((ulonglong)dVar20 >> 0x10);
    auVar1[0xb] = (char)((ulonglong)dVar20 >> 0x18);
    auVar1[0xc] = (char)((ulonglong)dVar20 >> 0x20);
    auVar1[0xd] = (char)((ulonglong)dVar20 >> 0x28);
    auVar1[0xe] = (char)((ulonglong)dVar20 >> 0x30);
    auVar1[0xf] = (char)((ulonglong)dVar20 >> 0x38);
    dVar15 = (dVar14 * dVar15 + dVar13 * -dVar19) / dVar10;
    if (255.0 <= dVar15) {
      dVar15 = 255.0;
    }
    if (dVar15 <= 0.0) {
      dVar15 = 0.0;
    }
    iVar3 = unnamed_function_14705(dVar15);
    dVar14 = (dVar14 * dVar16 - dVar13 * dVar17) / dVar10;
    if (255.0 <= dVar14) {
      dVar14 = 255.0;
    }
    if (dVar14 <= 0.0) {
      dVar14 = 0.0;
    }
    iVar4 = unnamed_function_14705(dVar14);
    dVar14 = (dVar18 * dVar11 - dVar13 * dVar12) / dVar10;
    if (255.0 <= dVar14) {
      dVar14 = 255.0;
    }
    if (dVar14 <= 0.0) {
      dVar14 = 0.0;
    }
    iVar5 = unnamed_function_14705(dVar14);
    dVar14 = (dVar18 * dVar19 + auVar1._8_8_) / dVar10;
    if (255.0 <= dVar14) {
      dVar14 = 255.0;
    }
    if (dVar14 <= 0.0) {
      dVar14 = 0.0;
    }
    iVar6 = unnamed_function_14705(dVar14);
    dVar10 = (dVar18 * dVar17 - dVar13 * dVar16) / dVar10;
    if (255.0 <= dVar10) {
      dVar10 = 255.0;
    }
    if (dVar10 <= 0.0) {
      dVar10 = 0.0;
    }
    iVar7 = unnamed_function_14705(dVar10);
    unnamed_function_1226
              (&uStack_c,param1,
               ((iVar5 * 0x3f + 0x7f) / 0xff << 5 | (iVar6 * 0x1f + 0x7f) / 0xff << 0xb |
               (iVar7 * 0x1f + 0x7f) / 0xff) & 0xffff,
               ((iVar4 * 0x1f + 0x7f) / 0xff |
               (iVar2 * 0x3f + 0x7f) / 0xff << 5 | (iVar3 * 0x1f + 0x7f) / 0xff << 0xb) & 0xffff);
    iVar2 = *(int *)(param2 + 1);
    if (iStack_4 < iVar2) {
      *(int *)(param2 + 1) = iStack_4;
      *param2 = uStack_c;
    }
    uVar9 = (uint)(iStack_4 < iVar2);
  }
  return uVar9;
}



/* F1228   WASM index 1228  Address 0x80164c26 */

int unnamed_function_1228(int param1,int param2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  iVar2 = 0;
  if (*(char *)(param1 + 0x10) == '\x01') {
    *(undefined4 *)(param2 + 4) = 0;
    if (*(int *)(param1 + 0x30) != 0) {
      puStack_c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_c + 0xb) = 0;
      *puStack_c = CONCAT17((undefined1)uRam00133bf8,uRam00133bf1);
      *(undefined4 *)((int)puStack_c + 7) = uRam00133bf8;
      lStack_8 = -0x7fffffeffffffff5;
      iVar1 = unnamed_function_172(param1 + 0x108,&puStack_c);
      if (iVar1 != 0) {
        iVar2 = (int)*(double *)(iVar1 + 0x18);
      }
      if (lStack_8 < 0) {
        unnamed_function_14769(puStack_c);
      }
      puVar3 = *(undefined4 **)(param1 + 0x2c);
      if (((puVar3[3] == *(int *)(param1 + 0x20)) && (puVar3[4] == *(int *)(param1 + 0x24))) &&
         ((iVar2 == 0 ||
          (iVar2 = unnamed_function_2036(*puVar3,puVar3[1],puVar3[3],puVar3[4],iVar2,0,param2,0),
          iVar2 == 0)))) {
        *(undefined4 *)(param2 + 4) = 0;
      }
    }
  }
  else {
    iVar2 = *(int *)(param1 + 0x2c);
    if (*(int *)(param1 + 0x30) == 0) {
      iVar2 = param1 + 0x14;
    }
    param2 = param1 + 0x14;
    if (*(int *)(param1 + 0x18) == 0) {
      param2 = iVar2;
    }
  }
  return param2;
}



/* F1229   WASM index 1229  Address 0x80164d35 */

/* WARNING: Removing unreachable block (ram,0x80165658) */

void unnamed_function_1229
               (int *param1,char *param2,undefined8 *param3,undefined8 *param4,int param5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  int iVar13;
  undefined1 (**ppauVar14) [16];
  int iVar15;
  byte *param1_00;
  char *pcVar16;
  int iVar17;
  undefined8 *puVar18;
  double dVar19;
  longlong lVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  undefined1 (*pauVar25) [16];
  int param3_00;
  undefined4 uVar26;
  uint uVar27;
  int iVar28;
  undefined1 *puVar29;
  int *piVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  undefined1 auVar37 [16];
  int iVar38;
  undefined1 (*pauVar39) [16];
  int iVar40;
  undefined4 *puVar41;
  undefined1 (*pauVar42) [16];
  int *piVar43;
  undefined8 uVar44;
  undefined1 unaff_s1o [16];
  undefined1 auVar48 [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  int iVar49;
  double dVar50;
  uint uVar51;
  undefined8 uStack_690;
  uint uStack_688;
  undefined1 (*pauStack_684) [16];
  int iStack_680;
  int iStack_67c;
  int iStack_678;
  undefined1 (*pauStack_674) [16];
  undefined1 (**ppauStack_670) [16];
  undefined1 (**ppauStack_66c) [16];
  undefined8 *apuStack_668 [4];
  undefined8 uStack_658;
  double dStack_650;
  undefined8 uStack_648;
  undefined1 auStack_640 [16];
  undefined8 uStack_630;
  undefined8 uStack_628;
  double dStack_620;
  undefined8 uStack_618;
  undefined1 auStack_610 [16];
  undefined8 uStack_600;
  undefined1 auStack_5f8 [16];
  undefined8 uStack_5e8;
  undefined1 auStack_5e0 [16];
  undefined8 uStack_5d0;
  undefined1 auStack_5c8 [16];
  undefined8 uStack_5b8;
  undefined1 auStack_5b0 [16];
  undefined8 uStack_5a0;
  undefined1 auStack_598 [16];
  undefined8 uStack_588;
  undefined1 auStack_580 [16];
  undefined8 uStack_570;
  undefined1 auStack_568 [16];
  undefined8 uStack_558;
  undefined1 auStack_550 [16];
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined1 auStack_530 [16];
  undefined1 auStack_520 [16];
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  double dStack_4f8;
  undefined8 uStack_4f0;
  undefined1 auStack_4e8 [16];
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  double dStack_4c8;
  undefined8 uStack_4c0;
  undefined1 auStack_4b8 [16];
  undefined8 uStack_4a8;
  undefined1 auStack_4a0 [16];
  undefined8 uStack_490;
  undefined1 auStack_488 [16];
  undefined8 uStack_478;
  undefined1 auStack_470 [16];
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined8 uStack_448;
  undefined1 auStack_440 [16];
  undefined8 uStack_430;
  undefined1 auStack_428 [16];
  undefined8 uStack_418;
  undefined1 auStack_410 [16];
  undefined8 uStack_400;
  undefined1 auStack_3f8 [16];
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [16];
  undefined1 auStack_3c8 [16];
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined1 uStack_388;
  undefined7 uStack_387;
  double dStack_380;
  undefined8 uStack_378;
  undefined1 auStack_370 [16];
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined1 uStack_358;
  undefined7 uStack_357;
  double dStack_350;
  undefined8 uStack_348;
  undefined1 auStack_340 [16];
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined8 uStack_328;
  int iStack_320;
  undefined1 uStack_318;
  undefined7 uStack_317;
  undefined8 uStack_310;
  undefined4 *puStack_308;
  undefined4 *puStack_304;
  undefined1 auStack_300 [16];
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined8 uStack_2e8;
  int iStack_2e0;
  undefined1 uStack_2d8;
  undefined7 uStack_2d7;
  undefined8 uStack_2d0;
  undefined4 *puStack_2c8;
  undefined4 *puStack_2c4;
  undefined1 auStack_2c0 [16];
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined8 uStack_2a8;
  int iStack_2a0;
  undefined1 uStack_298;
  undefined7 uStack_297;
  undefined8 uStack_290;
  undefined4 *puStack_288;
  undefined4 *puStack_284;
  undefined1 auStack_280 [16];
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined8 uStack_268;
  int iStack_260;
  undefined1 auStack_258 [16];
  undefined4 *puStack_248;
  undefined4 *puStack_244;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  ulonglong uStack_21c;
  undefined4 uStack_214;
  undefined1 uStack_210;
  undefined7 uStack_20f;
  double dStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 uStack_1e0;
  undefined7 uStack_1df;
  double dStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  int iStack_1a8;
  undefined1 uStack_1a0;
  undefined7 uStack_19f;
  undefined8 uStack_198;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  int iStack_168;
  undefined1 uStack_160;
  undefined7 uStack_15f;
  undefined8 uStack_158;
  undefined4 *puStack_150;
  undefined4 *puStack_14c;
  undefined1 auStack_148 [16];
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
  undefined8 uStack_f0;
  int iStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 (*pauStack_a8) [16];
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined2 uStack_a2;
  undefined1 uStack_a0;
  undefined1 uStack_9f;
  undefined1 uStack_9e;
  char cStack_9d;
  int iStack_9c;
  int iStack_98;
  int *piStack_94;
  undefined8 uStack_90;
  int *piStack_88;
  int *piStack_84;
  ulonglong uStack_7c;
  undefined4 uStack_74;
  undefined2 uStack_70;
  undefined1 auStack_6c [8];
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 (*pauStack_3c) [16];
  uint uStack_38;
  uint uStack_34;
  undefined1 (*pauStack_30) [16];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 (**ppauStack_24) [16];
  uint uStack_20;
  char cStack_19;
  undefined1 (*pauStack_18) [16];
  uint uStack_14;
  undefined4 uStack_10;
  undefined1 (**ppauStack_4) [16];
  
  iVar49 = 0;
  iVar32 = 0;
  if (((param2 != (char *)0x0) && (*param2 == '\x03')) && (*(int *)(param2 + 0x20) != 0)) {
    iVar33 = iRam001df8a4;
    if (-1 < param5) {
      iVar33 = param5;
    }
    iVar21 = *(int *)(param2 + 0x20) * 0x48;
    piVar22 = *(int **)(param2 + 0x1c);
    do {
      iVar38 = (int)*(char *)((int)piVar22 + 0xb);
      iVar31 = piVar22[1];
      if (-1 < iVar38) {
        iVar31 = iVar38;
      }
      if (iVar31 == 7) {
        piVar23 = (int *)*piVar22;
        if (-1 < iVar38) {
          piVar23 = piVar22;
        }
        if (*piVar23 == 0x69575f6d && *(int *)((int)piVar23 + 3) == 0x68746469) {
          uStack_40 = 10;
          uStack_44 = 0x148192;
          auVar37._8_8_ = unaff_s1o._8_8_;
          uStack_390 = 0xa00148192;
          param1_00 = (byte *)unnamed_function_788(param2,&uStack_390);
          if ((*param1_00 != 3) || (*(int *)(param1_00 + 0x20) == 0)) goto code_r0x80164ea8;
          iVar21 = *(int *)(param1_00 + 0x20) * 0x48;
          piVar22 = *(int **)(param1_00 + 0x1c);
          goto code_r0x80164e44;
        }
      }
      piVar22 = piVar22 + 0x12;
      iVar21 = iVar21 + -0x48;
    } while (iVar21 != 0);
  }
  param1[0] = 0;
  param1[1] = 0;
  return;
code_r0x80164e44:
  do {
    iVar38 = (int)*(char *)((int)piVar22 + 0xb);
    iVar31 = piVar22[1];
    if (-1 < iVar38) {
      iVar31 = iVar38;
    }
    if (iVar31 == 5) {
      piVar23 = (int *)*piVar22;
      if (-1 < iVar38) {
        piVar23 = piVar22;
      }
      if (*piVar23 == 0x61727241 && (char)piVar23[1] == 'y') {
        param1_00 = (byte *)(piVar22 + 4);
        break;
      }
    }
    piVar22 = piVar22 + 0x12;
    iVar21 = iVar21 + -0x48;
  } while (iVar21 != 0);
code_r0x80164ea8:
  uStack_48 = 0xf;
  uStack_4c = 0x133be1;
  uStack_398 = 0xf00133be1;
  pcVar16 = (char *)unnamed_function_788(param2,&uStack_398);
  uStack_50 = 7;
  uStack_54 = 0x13d43c;
  dVar34 = *(double *)(pcVar16 + 8);
  cVar1 = *pcVar16;
  uStack_3a0 = 0x70013d43c;
  pcVar16 = (char *)unnamed_function_788(param2,&uStack_3a0);
  uStack_58 = 8;
  uStack_5c = 0x132ded;
  dVar35 = *(double *)(pcVar16 + 8);
  cVar2 = *pcVar16;
  uStack_3a8 = 0x800132ded;
  auVar37._0_8_ = 0x800132ded;
  auVar48 = auVar37._4_12_;
  pcVar16 = (char *)unnamed_function_788(param2,&uStack_3a8);
  cVar3 = *pcVar16;
  dVar36 = *(double *)(pcVar16 + 8);
  bVar4 = *param1_00;
  iVar21 = 0;
  if (bVar4 < 5) {
    if (bVar4 != 4) {
      param1[0] = 0;
      param1[1] = 0;
      return;
    }
    pauVar25 = *(undefined1 (**) [16])(param1_00 + 0x2c);
code_r0x80164fef:
    if (pauVar25 == (undefined1 (*) [16])0x0) {
code_r0x8016508e:
      pauVar25 = (undefined1 (*) [16])0x0;
    }
    else {
      if ((int)pauVar25 < 0) {
code_r0x80165a06:
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      pauVar42 = (undefined1 (*) [16])0x0;
      iVar32 = export::_Znwm(pauVar25);
      if (pauVar25 != (undefined1 (*) [16])0x0) {
        memory_fill(0,pauVar25,0,iVar32);
        pauVar42 = (undefined1 (*) [16])0x0;
      }
      do {
        dVar19 = unnamed_function_1019(param1_00,pauVar42);
        auVar45._8_8_ = auVar48._4_8_;
        auVar45._0_8_ = (longlong)dVar19 << 1;
        if (auVar45._0_8_ < 0xffe0000000000000) {
          if (0.0 <= dVar19) {
            dVar19 = FLOOR(dVar19);
          }
          else {
            dVar19 = CEIL(dVar19);
          }
          dVar50 = dVar19 * 0.00390625;
          if (0.0 <= dVar50) {
            dVar50 = FLOOR(dVar50);
          }
          else {
            dVar50 = CEIL(dVar50);
          }
          dVar50 = (double)((ulonglong)ABS(dVar19 - dVar50 * 256.0) |
                           (ulonglong)dVar19 & 0x8000000000000000);
          dVar19 = dVar50 + 256.0;
          if (0.0 <= dVar50) {
            dVar19 = dVar50;
          }
          auVar46._8_8_ = auVar45._8_8_;
          auVar46._0_8_ = dVar19;
          auVar47._4_12_ = auVar46._4_12_;
          auVar47._0_4_ = (int)dVar19;
        }
        else {
          auVar7._12_4_ = 0;
          auVar7._0_12_ = auVar45._4_12_;
          auVar47 = auVar7 << 0x20;
        }
        (*pauVar42)[iVar32] = auVar47[0];
        auVar48 = auVar47._4_12_;
        pauVar42 = (undefined1 (*) [16])(*pauVar42 + 1);
        iVar21 = iVar32;
      } while (pauVar25 != pauVar42);
    }
  }
  else {
    piVar22 = *(int **)(param1_00 + 0x34);
    if (bVar4 != 5) {
      if (piVar22 == (int *)0x0) {
        uVar24 = 0;
      }
      else {
        uVar24 = piVar22[2] & 0x7fffffff;
      }
      if ((byte)(bVar4 - 6) < 7) {
        uVar27 = (uint)*(byte *)((byte)(bVar4 - 6) + 0x17702c);
      }
      else {
        uVar27 = 2;
      }
      pauVar25 = (undefined1 (*) [16])(uVar24 >> (uVar27 & 0x1f));
      goto code_r0x80164fef;
    }
    if (piVar22 == (int *)0x0) goto code_r0x8016508e;
    iVar32 = *piVar22;
    pauVar25 = (undefined1 (*) [16])(piVar22[2] & 0x7fffffff);
  }
  iStack_9c = 0x17701c;
  uStack_a0 = 0xb8;
  uStack_9f = 3;
  uStack_9e = 0;
  cStack_9d = 0;
  pauStack_a8 = (undefined1 (*) [16])0x3b9;
  iVar31 = (int)(longlong)dVar35;
  if (cVar2 != '\x01') {
    iVar31 = 0;
  }
  iVar38 = (int)(longlong)dVar36;
  if (cVar3 != '\x01') {
    iVar38 = 0;
  }
  param3_00 = (int)(longlong)dVar34;
  if (cVar1 != '\x01') {
    param3_00 = 0;
  }
  uStack_70 = 1;
  _auStack_6c = ZEXT816(0);
  if ((iVar33 != 0) && (iVar33 < iVar31 || iVar33 < iVar38)) {
    uStack_688 = 0;
    uStack_690 = 0;
    lVar20 = (*(code *)table0[0x3b8])(&pauStack_a8,iVar31,iVar38,param3_00);
    pauVar42 = (undefined1 (*) [16])0x0;
    iVar17 = iVar31;
    iVar40 = iVar38;
    if (-1 < lVar20) {
      do {
        iVar15 = (int)lVar20;
        uVar24 = uStack_690._4_4_;
        iVar49 = (int)uStack_690;
        if (pauVar25 < (undefined1 (*) [16])(*pauVar42 + iVar15)) {
code_r0x8016525e:
          if (uVar24 < 2) goto code_r0x801652cb;
          piVar22 = (int *)(iVar49 + 0x1c);
          iVar17 = uVar24 - 1;
          goto code_r0x80165277;
        }
        pauStack_674 = (undefined1 (*) [16])((int)uStack_690 + uStack_690._4_4_ * 0x10);
        ppauStack_66c = &pauStack_684;
        ppauStack_670 = &pauStack_674;
        pauStack_684 = pauVar42;
        iStack_680 = iVar15;
        iStack_67c = iVar17;
        iStack_678 = iVar40;
        apuStack_668[0] = &uStack_690;
        if (uStack_688 == uStack_690._4_4_) {
          unnamed_function_1202(&ppauStack_670);
          pauVar39 = pauStack_674;
        }
        else {
          auVar8._4_4_ = iVar15;
          auVar8._0_4_ = pauVar42;
          auVar8._8_4_ = iVar17;
          auVar8._12_4_ = iVar40;
          *pauStack_674 = auVar8;
          pauVar39 = pauStack_674 + 1;
        }
        uVar24 = (int)pauVar39 - (int)uStack_690 >> 4;
        uStack_690 = CONCAT44(uVar24,(int)uStack_690);
        iVar49 = (int)uStack_690;
        if (iVar40 == 1 && iVar17 == 1) goto code_r0x8016525e;
        iVar49 = iVar17 >> 1;
        iVar17 = 1;
        if (1 < iVar49) {
          iVar17 = iVar49;
        }
        iVar49 = iVar40 >> 1;
        iVar40 = 1;
        if (1 < iVar49) {
          iVar40 = iVar49;
        }
        lVar20 = (**(code **)((ulonglong)
                              CONCAT13(cStack_9d,CONCAT12(uStack_9e,CONCAT11(uStack_9f,uStack_a0)))
                             * 4))(&pauStack_a8,iVar17,iVar40,param3_00);
        pauVar42 = (undefined1 (*) [16])(*pauVar42 + iVar15);
      } while (-1 < lVar20);
      iVar49 = (int)uStack_690;
    }
    uStack_70 = uStack_70 & 0xff00;
code_r0x801652cb:
    if (iVar49 != 0) goto code_r0x801652d1;
  }
  goto code_r0x801652e4;
  while( true ) {
    piVar22 = piVar22 + 4;
    iVar17 = iVar17 + -1;
    if (iVar17 == 0) break;
code_r0x80165277:
    if ((piVar22[-1] <= iVar33) && (*piVar22 <= iVar33)) {
      uStack_70 = CONCAT11(1,(char)uStack_70);
      iStack_64 = piVar22[-1];
      iStack_60 = *piVar22;
      auStack_6c = (undefined1  [8])*(undefined8 *)(piVar22 + -3);
      break;
    }
  }
code_r0x801652d1:
  uStack_690 = uStack_690 & 0xffffffff;
  unnamed_function_14769(iVar49);
code_r0x801652e4:
  if (*(uint *)(iStack_9c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(pauStack_a8);
  }
  if ((char)uStack_70 == '\0') {
    param1[0] = 0;
    param1[1] = 0;
    goto code_r0x801678c4;
  }
  if (uStack_70._1_1_ == '\x01') {
    pauVar42 = (undefined1 (*) [16])auStack_6c._4_4_;
    iVar38 = iStack_60;
    iVar31 = iStack_64;
    iVar49 = iVar32 + auStack_6c._0_4_;
  }
  else {
    lVar20 = unnamed_function_2037(iVar31,iVar38,param3_00);
    if (lVar20 < 0) {
      param1[0] = 0;
      param1[1] = 0;
      goto code_r0x801678c4;
    }
    pauVar42 = pauVar25;
    iVar49 = iVar32;
    if ((undefined1 (*) [16])lVar20 <= pauVar25) {
      pauVar42 = (undefined1 (*) [16])lVar20;
    }
  }
  uStack_74 = 0;
  uStack_7c = 0;
  iVar17 = unnamed_function_2036(iVar49,pauVar42,iVar31,iVar38,param3_00,0,&uStack_7c,0);
  if (iVar17 == 0) {
    param1[0] = 0;
    param1[1] = 0;
  }
  else {
    iVar17 = unnamed_function_1231(&uStack_7c,iVar31,iVar38);
    export::_ZNSt3__29to_stringEi(&pauStack_18,param3_00);
    uVar26 = 0x14848a;
    if (iVar17 == 0) {
      uVar26 = 0x1413a2;
    }
    uVar24 = 6;
    if (iVar17 == 0) {
      uVar24 = 7;
    }
    iVar40 = (uStack_10 & 0x7fffffff) - 1;
    uVar51 = (uint)uStack_10._3_1_;
    uVar27 = uStack_14;
    if (-1 < (int)uVar51) {
      iVar40 = 10;
      uVar27 = uVar51;
    }
    if (iVar40 - uVar27 < uVar24) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&pauStack_18,iVar40,(uVar27 + uVar24) - iVar40,uVar27,uVar27,0,uVar24,uVar26);
    }
    else {
      pauVar42 = pauStack_18;
      if (-1 < (int)uVar51) {
        pauVar42 = (undefined1 (*) [16])&pauStack_18;
      }
      if (uVar24 != 0) {
        memory_copy(0,0,uVar24,uVar26,*pauVar42 + uVar27);
      }
      uVar27 = uVar27 + uVar24;
      uVar24 = uVar27;
      if (-1 < (int)uStack_10) {
        uStack_10 = CONCAT13((char)uVar27,(undefined3)uStack_10) & 0x7fffffff;
        uVar24 = uStack_14;
      }
      uStack_14 = uVar24;
      (*pauVar42)[uVar27] = 0;
    }
    uStack_a0 = (undefined1)uStack_10;
    uStack_9f = (undefined1)(uStack_10 >> 8);
    uStack_9e = (undefined1)(uStack_10 >> 0x10);
    cStack_9d = (char)(uStack_10 >> 0x18);
    pauStack_a8 = pauStack_18;
    uStack_a4 = (undefined1)uStack_14;
    uStack_a3 = (undefined1)(uStack_14 >> 8);
    uStack_a2 = (undefined2)(uStack_14 >> 0x10);
    pauStack_18 = (undefined1 (*) [16])0x0;
    uStack_14 = 0;
    uStack_10 = 0;
    pauStack_30 = (undefined1 (*) [16])&pauStack_a8;
    unnamed_function_1232(&ppauStack_24,&pauStack_30);
    *(double *)(ppauStack_24 + 8) = *(double *)(ppauStack_24 + 8) + 1.0;
    if (cStack_9d < '\0') {
      unnamed_function_14769(pauStack_a8);
    }
    if ((int)uStack_10 < 0) {
      unnamed_function_14769(pauStack_18);
    }
    if (iVar17 == 0) {
      if ((param3_00 == 10) || ((param3_00 != 0xb && (param3_00 == 0xc)))) {
        if ((iRam001e4868 == 0) || (iVar40 = unnamed_function_6899(iRam001e4868), iVar40 == 0)) {
          cStack_9d = '\x05';
          uStack_a3 = 0;
          pauStack_a8 = pauRam0013073d;
          uStack_a4 = uRam00130741;
          ppauStack_24 = &pauStack_a8;
          unnamed_function_1232(&pauStack_18,&ppauStack_24);
          *(double *)pauStack_18[2] = *(double *)pauStack_18[2] + 1.0;
          if (cStack_9d < '\0') {
            unnamed_function_14769(pauStack_a8);
          }
          goto code_r0x801655be;
        }
        uStack_10 = 0;
        pauStack_18 = (undefined1 (*) [16])0x0;
        uStack_14 = 0;
        iVar40 = iVar31;
        iVar15 = iVar38;
        pauVar42 = (undefined1 (*) [16])(iVar49 - iVar32);
        do {
          lVar20 = unnamed_function_2037(iVar40,iVar15,param3_00);
          if (lVar20 < 1) break;
          iVar49 = (int)lVar20;
          if (pauVar25 < (undefined1 (*) [16])(*pauVar42 + iVar49)) break;
          iStack_98 = 0;
          pauStack_a8 = (undefined1 (*) [16])0x0;
          uStack_a4 = 0;
          uStack_a3 = 0;
          uStack_a2 = 0;
          uStack_a0 = 0;
          uVar9 = uStack_a0;
          uStack_9f = 0;
          uVar11 = uStack_9f;
          uStack_9e = 0;
          cStack_9d = '\0';
          iStack_9c = 0;
          uStack_a0 = (undefined1)lVar20;
          uVar10 = uStack_a0;
          uStack_9f = (undefined1)((ulonglong)lVar20 >> 8);
          uVar12 = uStack_9f;
          uStack_a0 = uVar9;
          uStack_9f = uVar11;
          if (iVar49 != 0) {
            if (iVar49 < 0) goto code_r0x80165a06;
            pauStack_a8 = (undefined1 (*) [16])export::_Znwm(iVar49);
            uStack_9e = (undefined1)((ulonglong)lVar20 >> 0x10);
            cStack_9d = (char)((ulonglong)lVar20 >> 0x18);
            memory_copy(0,0,iVar49,*pauVar42 + iVar32,pauStack_a8);
            uStack_a0 = uVar10;
            uStack_9f = uVar12;
          }
          pauVar39 = pauStack_a8;
          uStack_a2 = (undefined2)((ulonglong)lVar20 >> 0x10);
          uStack_a4 = uVar10;
          uStack_a3 = uVar12;
          iStack_9c = iVar40;
          iStack_98 = iVar15;
          if (uStack_14 == uStack_10) {
            puVar41 = (undefined4 *)unnamed_function_1233(&pauStack_18,&pauStack_a8);
          }
          else {
            puVar41 = (undefined4 *)((int)pauStack_18 + uStack_14 * 0x14);
            puVar41[1] = iVar49;
            pauStack_a8 = (undefined1 (*) [16])0x0;
            *puVar41 = pauVar39;
            uVar26 = CONCAT13(cStack_9d,CONCAT12(uStack_9e,CONCAT11(uStack_9f,uStack_a0)));
            uStack_a0 = 0;
            uStack_9f = 0;
            uStack_9e = 0;
            cStack_9d = '\0';
            puVar41[2] = uVar26;
            *(ulonglong *)(puVar41 + 3) = CONCAT44(iVar15,iVar40);
            puVar41 = puVar41 + 5;
          }
          uStack_14 = ((int)puVar41 - (int)pauStack_18) / 0x14;
          bVar5 = iVar40 != 1;
          bVar6 = iVar15 != 1;
          iVar13 = 1;
          iVar28 = 1;
          if (bVar5 || bVar6) {
            iVar28 = 1;
            if (1 < iVar15 >> 1) {
              iVar28 = iVar15 >> 1;
            }
            iVar13 = 1;
            if (1 < iVar40 >> 1) {
              iVar13 = iVar40 >> 1;
            }
          }
          iVar15 = iVar28;
          iVar40 = iVar13;
          if (pauStack_a8 != (undefined1 (*) [16])0x0) {
            uStack_a4 = 0;
            uStack_a3 = 0;
            uStack_a2 = 0;
            unnamed_function_14769(pauStack_a8);
          }
          pauVar42 = (undefined1 (*) [16])(*pauVar42 + iVar49);
        } while (bVar5 || bVar6);
        if ((param3_00 == 10) && (uStack_14 == 1)) {
          unnamed_function_1234(&ppauStack_24,&uStack_7c,iVar31,iVar38);
          if (iVar33 == 0) {
            unnamed_function_1224(&ppauStack_24,1);
          }
          else {
            uVar24 = uStack_20 - 1;
            if (uVar24 == 0) {
              unnamed_function_1224(&ppauStack_24,1);
            }
            else {
              ppauVar14 = ppauStack_24 + 4;
              uVar27 = 1;
              do {
                if (((int)ppauVar14[-1] <= iVar33) && ((int)*ppauVar14 <= iVar33)) {
                  unnamed_function_1224(&ppauStack_24,uVar27);
                  if (uVar27 == 1) goto code_r0x80165a73;
                  uVar24 = uVar27 - 1;
                  goto code_r0x8016581c;
                }
                ppauVar14 = ppauVar14 + 5;
                uVar27 = uVar27 + 1;
              } while (uStack_20 != uVar27);
              unnamed_function_1224(&ppauStack_24,uStack_20);
code_r0x8016581c:
              pauVar25 = pauStack_18;
              if (uStack_14 != 0) {
                iVar49 = uStack_14 * 0x14;
                do {
                  iVar32 = *(int *)(pauVar25[-2] + iVar49 + 0xc);
                  if (iVar32 != 0) {
                    *(undefined4 *)(pauVar25[-1] + iVar49) = 0;
                    unnamed_function_14769(iVar32);
                  }
                  iVar49 = iVar49 + -0x14;
                } while (iVar49 != 0);
              }
              uStack_14 = ((int)pauVar25 - (int)pauStack_18) / 0x14;
              if (uVar24 < uStack_20) {
                iVar49 = uVar24 * 0x14 + 0x10;
                do {
                  iStack_98 = 0;
                  pauStack_a8 = (undefined1 (*) [16])0x0;
                  uStack_a4 = 0;
                  uStack_a3 = 0;
                  uStack_a2 = 0;
                  uStack_a0 = 0;
                  uStack_9f = 0;
                  uStack_9e = 0;
                  cStack_9d = 0;
                  iStack_9c = 0;
                  puVar41 = (undefined4 *)((int)ppauStack_24 + iVar49);
                  unnamed_function_1225(&pauStack_30,puVar41 + -4,puVar41[-1],*puVar41);
                  if (pauStack_a8 != (undefined1 (*) [16])0x0) {
                    uStack_a4 = 0;
                    uStack_a3 = 0;
                    uStack_a2 = 0;
                    unnamed_function_14769(pauStack_a8);
                  }
                  pauStack_a8 = pauStack_30;
                  uStack_a4 = (undefined1)uStack_2c;
                  uStack_a3 = (undefined1)((uint)uStack_2c >> 8);
                  uStack_a2 = (undefined2)((uint)uStack_2c >> 0x10);
                  uStack_a0 = (undefined1)uStack_28;
                  uStack_9f = (undefined1)((uint)uStack_28 >> 8);
                  uStack_9e = (undefined1)((uint)uStack_28 >> 0x10);
                  cStack_9d = (char)((uint)uStack_28 >> 0x18);
                  uVar44 = *(undefined8 *)((int)ppauStack_24 + iVar49 + -4);
                  iStack_9c = (int)uVar44;
                  iStack_98 = (int)((ulonglong)uVar44 >> 0x20);
                  if (uStack_14 == uStack_10) {
                    puVar41 = (undefined4 *)unnamed_function_1233(&pauStack_18,&pauStack_a8);
                  }
                  else {
                    puVar41 = (undefined4 *)((int)pauStack_18 + uStack_14 * 0x14);
                    puVar41[1] = uStack_2c;
                    pauStack_a8 = (undefined1 (*) [16])0x0;
                    *puVar41 = pauStack_30;
                    uStack_a0 = 0;
                    uStack_9f = 0;
                    uStack_9e = 0;
                    cStack_9d = '\0';
                    puVar41[2] = uStack_28;
                    *(undefined8 *)(puVar41 + 3) = uVar44;
                    puVar41 = puVar41 + 5;
                  }
                  uStack_14 = ((int)puVar41 - (int)pauStack_18) / 0x14;
                  if (pauStack_a8 != (undefined1 (*) [16])0x0) {
                    uStack_a4 = 0;
                    uStack_a3 = 0;
                    uStack_a2 = 0;
                    unnamed_function_14769(pauStack_a8);
                  }
                  iVar49 = iVar49 + 0x14;
                  uVar24 = uVar24 + 1;
                } while (uVar24 < uStack_20);
              }
              ppauVar14 = ppauStack_24;
              if (uStack_20 != 0) {
                iVar49 = uStack_20 * 0x14;
                do {
                  iVar32 = *(int *)((int)ppauVar14 + iVar49 + -0x14);
                  if (iVar32 != 0) {
                    *(undefined4 *)((int)ppauVar14 + iVar49 + -0x10) = 0;
                    unnamed_function_14769(iVar32);
                  }
                  iVar49 = iVar49 + -0x14;
                } while (iVar49 != 0);
              }
              uStack_20 = ((int)ppauVar14 - (int)ppauStack_24) / 0x14;
            }
          }
code_r0x80165a73:
          if (1 < uStack_20) {
            iVar49 = 0x24;
            uVar24 = 1;
            do {
              iStack_98 = 0;
              pauStack_a8 = (undefined1 (*) [16])0x0;
              uStack_a4 = 0;
              uStack_a3 = 0;
              uStack_a2 = 0;
              uStack_a0 = 0;
              uStack_9f = 0;
              uStack_9e = 0;
              cStack_9d = 0;
              iStack_9c = 0;
              puVar41 = (undefined4 *)((int)ppauStack_24 + iVar49);
              unnamed_function_1225(&pauStack_30,puVar41 + -4,puVar41[-1],*puVar41);
              if (pauStack_a8 != (undefined1 (*) [16])0x0) {
                uStack_a4 = 0;
                uStack_a3 = 0;
                uStack_a2 = 0;
                unnamed_function_14769(pauStack_a8);
              }
              pauStack_a8 = pauStack_30;
              uStack_a4 = (undefined1)uStack_2c;
              uStack_a3 = (undefined1)((uint)uStack_2c >> 8);
              uStack_a2 = (undefined2)((uint)uStack_2c >> 0x10);
              uStack_a0 = (undefined1)uStack_28;
              uStack_9f = (undefined1)((uint)uStack_28 >> 8);
              uStack_9e = (undefined1)((uint)uStack_28 >> 0x10);
              cStack_9d = (char)((uint)uStack_28 >> 0x18);
              uVar44 = *(undefined8 *)((int)ppauStack_24 + iVar49 + -4);
              iStack_9c = (int)uVar44;
              iStack_98 = (int)((ulonglong)uVar44 >> 0x20);
              if (uStack_14 == uStack_10) {
                puVar41 = (undefined4 *)unnamed_function_1233(&pauStack_18,&pauStack_a8);
              }
              else {
                puVar41 = (undefined4 *)((int)pauStack_18 + uStack_14 * 0x14);
                puVar41[1] = uStack_2c;
                pauStack_a8 = (undefined1 (*) [16])0x0;
                *puVar41 = pauStack_30;
                uStack_a0 = 0;
                uStack_9f = 0;
                uStack_9e = 0;
                cStack_9d = '\0';
                puVar41[2] = uStack_28;
                *(undefined8 *)(puVar41 + 3) = uVar44;
                puVar41 = puVar41 + 5;
              }
              uStack_14 = ((int)puVar41 - (int)pauStack_18) / 0x14;
              if (pauStack_a8 != (undefined1 (*) [16])0x0) {
                uStack_a4 = 0;
                uStack_a3 = 0;
                uStack_a2 = 0;
                unnamed_function_14769(pauStack_a8);
              }
              iVar49 = iVar49 + 0x14;
              uVar24 = uVar24 + 1;
            } while (uVar24 < uStack_20);
          }
          pauStack_a8 = (undefined1 (*) [16])export::_Znwm(0x20);
          pauStack_a8[1][1] = 0;
          *pauStack_a8 = auRam001471ae;
          pauStack_a8[1][0] = uRam001471be;
          uStack_a4 = 0x11;
          uStack_a3 = 0;
          uStack_a2 = 0;
          uStack_a0 = 0x20;
          uStack_9f = 0;
          uStack_9e = 0;
          cStack_9d = -0x80;
          ppauStack_4 = &pauStack_a8;
          unnamed_function_1232(&pauStack_30,&ppauStack_4);
          *(double *)pauStack_30[2] = *(double *)pauStack_30[2] + 1.0;
          if (cStack_9d < '\0') {
            unnamed_function_14769(pauStack_a8);
          }
          ppauVar14 = ppauStack_24;
          if (ppauStack_24 != (undefined1 (**) [16])0x0) {
            if (uStack_20 != 0) {
              iVar49 = uStack_20 * 0x14;
              do {
                iVar32 = *(int *)((int)ppauVar14 + iVar49 + -0x14);
                if (iVar32 != 0) {
                  *(undefined4 *)((int)ppauVar14 + iVar49 + -0x10) = 0;
                  unnamed_function_14769(iVar32);
                }
                iVar49 = iVar49 + -0x14;
              } while (iVar49 != 0);
            }
            uStack_20 = ((int)ppauVar14 - (int)ppauStack_24) / 0x14;
            unnamed_function_14769(ppauStack_24);
          }
        }
        if ((iVar33 == 0) || (uStack_14 < 2)) {
          if (uStack_14 < 2) goto code_r0x801660a9;
          iVar49 = *(int *)pauStack_18[1];
          pauVar25 = pauStack_18;
          uVar24 = uStack_14;
          iVar32 = *(int *)(*pauStack_18 + 0xc);
code_r0x80165e48:
          iVar31 = iVar32;
          uStack_34 = uStack_10;
          pauStack_18 = (undefined1 (*) [16])0x0;
          uStack_14 = 0;
          uStack_10 = 0;
          uVar26 = 0x83f1;
          if (param3_00 != 10) {
            uVar26 = 0x83f3;
          }
          pauStack_3c = pauVar25;
          uStack_38 = uVar24;
          unnamed_function_6948(param1,&pauStack_3c,iVar31,iVar49,uVar26);
          pauVar25 = pauStack_3c;
          if (pauStack_3c != (undefined1 (*) [16])0x0) {
            if (uStack_38 != 0) {
              iVar32 = uStack_38 * 0x14;
              do {
                iVar38 = *(int *)(pauVar25[-2] + iVar32 + 0xc);
                if (iVar38 != 0) {
                  *(undefined4 *)(pauVar25[-1] + iVar32) = 0;
                  unnamed_function_14769(iVar38);
                }
                iVar32 = iVar32 + -0x14;
              } while (iVar32 != 0);
            }
            uStack_38 = ((int)pauVar25 - (int)pauStack_3c) / 0x14;
            unnamed_function_14769(pauStack_3c);
          }
          iVar32 = *param1;
          pauStack_a8 = (undefined1 (*) [16])export::_Znwm(0x10);
          (*pauStack_a8)[0xb] = 0;
          *(ulonglong *)*pauStack_a8 = CONCAT17((undefined1)uRam00133bf8,uRam00133bf1);
          *(undefined4 *)(*pauStack_a8 + 7) = uRam00133bf8;
          uStack_a4 = 0xb;
          uStack_a3 = 0;
          uStack_a2 = 0;
          uStack_a0 = 0x10;
          uStack_9f = 0;
          uStack_9e = 0;
          cStack_9d = -0x80;
          ppauStack_4 = &pauStack_a8;
          pauStack_30 = (undefined1 (*) [16])(iVar32 + 0x108);
          unnamed_function_605(&ppauStack_24,&pauStack_30,ppauStack_4,&ppauStack_4);
          *(double *)(ppauStack_24 + 6) = (double)param3_00;
          if (cStack_9d < '\0') {
            unnamed_function_14769(pauStack_a8);
          }
          cStack_9d = '\t';
          uStack_9f = 0;
          pauStack_a8 = (undefined1 (*) [16])uRam00130622;
          uStack_a4 = (undefined1)((ulonglong)uRam00130622 >> 0x20);
          uStack_a3 = (undefined1)((ulonglong)uRam00130622 >> 0x28);
          uStack_a2 = (undefined2)((ulonglong)uRam00130622 >> 0x30);
          uStack_a0 = uRam0013062a;
          ppauStack_4 = &pauStack_a8;
          pauStack_30 = (undefined1 (*) [16])(*param1 + 0x108);
          unnamed_function_605(&ppauStack_24,&pauStack_30,ppauStack_4,&ppauStack_4);
          ppauStack_24[6] = (undefined1 (*) [16])0x0;
          ppauStack_24[7] = (undefined1 (*) [16])0x3ff00000;
          if (cStack_9d < '\0') {
            unnamed_function_14769(pauStack_a8);
          }
          iVar38 = *param1;
          *(undefined2 *)(iVar38 + 0x60) = 0;
          *(undefined8 *)(iVar38 + 0x48) = 0x3f0000003ee;
          *(undefined8 *)(iVar38 + 0x3c) = 0x3e8000003e8;
          *(undefined4 *)(iVar38 + 0x5c) = uRam001dd6c8;
          *(int *)(iVar38 + 0xfc) = *(int *)(iVar38 + 0xfc) + 1;
          iVar32 = *(int *)(iVar38 + 0x154);
          if (*(int *)(iVar38 + 0x154) == 0) {
            iVar32 = iVar38;
          }
          if (*(char *)(iVar32 + 0x174) == '\0') {
            *(int *)(iVar32 + 0x15c) = *(int *)(iVar32 + 0x15c) + 1;
          }
        }
        else {
          do {
            if ((*(int *)(*pauStack_18 + 0xc) <= iVar33) &&
               (iVar49 = *(int *)pauStack_18[1], pauVar25 = pauStack_18, uVar24 = uStack_14,
               iVar32 = *(int *)(*pauStack_18 + 0xc), iVar49 <= iVar33)) goto code_r0x80165e48;
            puVar29 = (undefined1 *)((int)pauStack_18 + uStack_14 * 0x14);
            pauVar25 = pauStack_18;
            iVar49 = -(int)pauStack_18;
            do {
              iVar32 = iVar49;
              iVar49 = *(int *)*pauVar25;
              if (iVar49 != 0) {
                *(undefined4 *)(*pauVar25 + 4) = 0;
                unnamed_function_14769(iVar49);
              }
              pauVar39 = (undefined1 (*) [16])(pauVar25[1] + 4);
              *(undefined4 *)*pauVar25 = *(undefined4 *)*pauVar39;
              auVar37 = *(undefined1 (*) [16])(pauVar25[1] + 8);
              *(undefined4 *)(pauVar25[1] + 0xc) = 0;
              *(undefined8 *)*pauVar39 = 0;
              *(undefined1 (*) [16])(*pauVar25 + 4) = auVar37;
              pauVar42 = pauVar25 + 2;
              pauVar25 = pauVar39;
              iVar49 = iVar32 + -0x14;
            } while (*pauVar42 + 8 != puVar29);
            pauVar25 = (undefined1 (*) [16])((int)pauStack_18 + uStack_14 * 0x14);
            while (pauVar42 = pauVar25, pauVar39 != pauVar42) {
              pauVar25 = (undefined1 (*) [16])(pauVar42[-2] + 0xc);
              iVar49 = *(int *)*pauVar25;
              if (iVar49 != 0) {
                *(undefined4 *)pauVar42[-1] = 0;
                unnamed_function_14769(iVar49);
              }
            }
            uStack_14 = -(int)(pauStack_18[-2] + iVar32 + 0xc) / 0x14;
          } while (1 < uStack_14);
code_r0x801660a9:
          export::_ZNSt3__29to_stringEi(&ppauStack_24,param3_00);
          puVar18 = (undefined8 *)
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                              (&ppauStack_24,0,0x16db2c,7);
          uVar26 = *(undefined4 *)(puVar18 + 1);
          uStack_a0 = (undefined1)uVar26;
          uStack_9f = (undefined1)((uint)uVar26 >> 8);
          uStack_9e = (undefined1)((uint)uVar26 >> 0x10);
          cStack_9d = (char)((uint)uVar26 >> 0x18);
          uVar44 = *puVar18;
          pauStack_a8 = (undefined1 (*) [16])uVar44;
          uStack_a4 = (undefined1)((ulonglong)uVar44 >> 0x20);
          uStack_a3 = (undefined1)((ulonglong)uVar44 >> 0x28);
          uStack_a2 = (undefined2)((ulonglong)uVar44 >> 0x30);
          *puVar18 = 0;
          *(undefined4 *)(puVar18 + 1) = 0;
          ppauStack_4 = &pauStack_a8;
          unnamed_function_1232(&pauStack_30,&ppauStack_4);
          *(double *)pauStack_30[2] = *(double *)pauStack_30[2] + 1.0;
          if (cStack_9d < '\0') {
            unnamed_function_14769(pauStack_a8);
          }
          if (cStack_19 < '\0') {
            unnamed_function_14769(ppauStack_24);
          }
          param1[0] = 0;
          param1[1] = 0;
          iVar49 = iVar38;
        }
        pauVar25 = pauStack_18;
        if (pauStack_18 != (undefined1 (*) [16])0x0) {
          if (uStack_14 != 0) {
            iVar32 = uStack_14 * 0x14;
            do {
              iVar38 = *(int *)(pauVar25[-2] + iVar32 + 0xc);
              if (iVar38 != 0) {
                *(undefined4 *)(pauVar25[-1] + iVar32) = 0;
                unnamed_function_14769(iVar38);
              }
              iVar32 = iVar32 + -0x14;
            } while (iVar32 != 0);
          }
          uStack_14 = ((int)pauVar25 - (int)pauStack_18) / 0x14;
          unnamed_function_14769(pauStack_18);
        }
        if (*param1 != 0) {
          export::_ZNSt3__29to_stringEi(&pauStack_18,param3_00);
          unnamed_function_549(&pauStack_a8,&pauStack_18,0x1308bf);
          ppauStack_66c = &pauStack_a8;
          unnamed_function_1232(apuStack_668,&ppauStack_66c);
          apuStack_668[0][4] = (double)apuStack_668[0][4] + 1.0;
          if (cStack_9d < '\0') {
            unnamed_function_14769(pauStack_a8);
          }
          if ((int)uStack_10 < 0) {
            unnamed_function_14769(pauStack_18);
          }
          iVar32 = *(int *)(*param1 + 0x30);
          if (iVar32 != 0) {
            iVar38 = *(int *)(*param1 + 0x2c);
            iVar32 = iVar32 * 0x14;
            uVar24 = iVar32 - 0x14;
            uVar27 = uVar24 / 0x14 + 1 & 7;
            iVar33 = iVar38;
            if (uVar27 != 0) {
              iVar40 = uVar27 * 0x14;
              iVar17 = iVar38;
              do {
                dRam001df8b8 = dRam001df8b8 + (double)*(uint *)(iVar17 + 4);
                iVar40 = iVar40 + -0x14;
                iVar33 = iVar17 + 0x14;
                iVar17 = iVar17 + 0x14;
              } while (iVar40 != 0);
            }
            if (0x8b < uVar24) {
              do {
                dRam001df8b8 = dRam001df8b8 + (double)*(uint *)(iVar33 + 4) +
                               (double)*(uint *)(iVar33 + 0x18) + (double)*(uint *)(iVar33 + 0x2c) +
                               (double)*(uint *)(iVar33 + 0x40) + (double)*(uint *)(iVar33 + 0x54) +
                               (double)*(uint *)(iVar33 + 0x68) + (double)*(uint *)(iVar33 + 0x7c) +
                               (double)*(uint *)(iVar33 + 0x90);
                iVar33 = iVar33 + 0xa0;
              } while (iVar33 != iVar38 + iVar32);
            }
          }
          uStack_90 = 0;
          uStack_a0 = 0;
          uStack_9f = 0;
          uStack_9e = 0;
          cStack_9d = 0;
          iStack_9c = 0;
          iStack_98 = 0;
          piStack_94 = (int *)0x0;
          pauStack_a8 = (undefined1 (*) [16])CONCAT31(pauStack_a8._1_3_,5);
          piStack_84 = (int *)export::_Znwm(0x18);
          piStack_84[5] = 0;
          *piStack_84 = 0x174360;
          *(undefined1 (*) [16])(piStack_84 + 1) = ZEXT816(0);
          uStack_ac = 6;
          uStack_b0 = 0x143d0b;
          piStack_88 = piStack_84 + 3;
          uStack_3b0 = 0x600143d0b;
          pcVar16 = (char *)unnamed_function_788(param2,&uStack_3b0);
          uStack_b4 = 4;
          uStack_b8 = 0x1439bf;
          if (*pcVar16 == '\x02') {
            if (pcVar16[0x1b] < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_f0,*(undefined4 *)(pcVar16 + 0x10),*(undefined4 *)(pcVar16 + 0x14))
              ;
            }
            else {
              iStack_e8 = *(int *)(pcVar16 + 0x18);
              uStack_f0 = *(undefined8 *)(pcVar16 + 0x10);
            }
            auStack_e0._8_8_ = 0;
            auStack_e0._1_7_ = SUB87(auStack_e0._0_8_,1);
            auStack_e0[0] = 3;
            puStack_cc = (undefined4 *)export::_Znwm(0x18);
            *puStack_cc = 0x174328;
            *(undefined8 *)(puStack_cc + 1) = 0;
            puStack_cc[5] = iStack_e8;
            *(undefined8 *)(puStack_cc + 3) = uStack_f0;
            uStack_c8 = 0;
            uStack_c0 = 0;
            puStack_d0 = puStack_cc + 3;
            uStack_f0 = 0;
            iStack_e8 = 0;
            auStack_410 = auStack_e0;
            uStack_3e8 = CONCAT44(uStack_b4,uStack_b8);
            auStack_3f8 = ZEXT816(0);
            uStack_400 = CONCAT44(puStack_cc,puStack_d0);
            unnamed_function_7016(&pauStack_a8,&uStack_3e8,auStack_410);
            if (iStack_e8 < 0) {
              unnamed_function_14769((undefined4)uStack_f0);
            }
          }
          else {
            uStack_c0 = 0;
            puStack_d0 = (undefined4 *)0x0;
            puStack_cc = (undefined4 *)0x0;
            uStack_c8 = 0;
            auStack_e0 = ZEXT816(0);
            uStack_3b8 = 0x4001439bf;
            uStack_3e0 = 0;
            auStack_3d8 = ZEXT816(0);
            auStack_3c8 = ZEXT816(0);
            unnamed_function_7016(&pauStack_a8,&uStack_3b8,&uStack_3e0);
          }
          uStack_f4 = 6;
          uStack_f8 = 0x144557;
          if (*(char *)((int)param3 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_130,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
          }
          else {
            iStack_128 = *(int *)(param3 + 1);
            uStack_130 = *param3;
          }
          uStack_118 = 0;
          uStack_120 = 3;
          puStack_10c = (undefined4 *)export::_Znwm(0x18);
          *puStack_10c = 0x174328;
          *(undefined8 *)(puStack_10c + 1) = 0;
          puStack_10c[5] = iStack_128;
          *(undefined8 *)(puStack_10c + 3) = uStack_130;
          auStack_428 = ZEXT816(0);
          puStack_110 = puStack_10c + 3;
          uStack_130 = 0;
          iStack_128 = 0;
          auStack_440._1_7_ = uStack_11f;
          auStack_440[0] = uStack_120;
          auStack_440._8_8_ = uStack_118;
          uStack_418 = CONCAT44(uStack_f4,uStack_f8);
          uStack_430 = CONCAT44(puStack_10c,puStack_110);
          auStack_108 = auStack_428;
          unnamed_function_7016(&pauStack_a8,&uStack_418,auStack_440);
          if (iStack_128 < 0) {
            unnamed_function_14769((undefined4)uStack_130);
          }
          uStack_134 = 9;
          uStack_138 = 0x146706;
          if (*(char *)((int)param4 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_170,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
          }
          else {
            iStack_168 = *(int *)(param4 + 1);
            uStack_170 = *param4;
          }
          uStack_158 = 0;
          uStack_160 = 3;
          puStack_14c = (undefined4 *)export::_Znwm(0x18);
          *puStack_14c = 0x174328;
          *(undefined8 *)(puStack_14c + 1) = 0;
          puStack_14c[5] = iStack_168;
          *(undefined8 *)(puStack_14c + 3) = uStack_170;
          auStack_458 = ZEXT816(0);
          puStack_150 = puStack_14c + 3;
          uStack_170 = 0;
          iStack_168 = 0;
          auStack_470._1_7_ = uStack_15f;
          auStack_470[0] = uStack_160;
          auStack_470._8_8_ = uStack_158;
          uStack_448 = CONCAT44(uStack_134,uStack_138);
          uStack_460 = CONCAT44(puStack_14c,puStack_150);
          auStack_148 = auStack_458;
          unnamed_function_7016(&pauStack_a8,&uStack_448,auStack_470);
          if (iStack_168 < 0) {
            unnamed_function_14769((undefined4)uStack_170);
          }
          if (param3_00 - 1U < 0xc) {
            pcVar16 = *(char **)((param3_00 - 1U) * 4 + 0x17a400);
          }
          else {
            pcVar16 = (char *)0x0;
          }
          uStack_174 = 6;
          uStack_178 = 0x133bda;
          if ((pcVar16 == (char *)0x0) || (*pcVar16 == '\0')) {
            export::_ZNSt3__29to_stringEi(&pauStack_18,param3_00);
            unnamed_function_552(&uStack_1b0,0x132660,&pauStack_18);
            bVar4 = 0;
            bVar5 = true;
          }
          else {
            unnamed_function_547(&uStack_1b0,pcVar16);
            bVar4 = 1;
            bVar5 = false;
          }
          uStack_198 = 0;
          uStack_1a0 = 3;
          puStack_18c = (undefined4 *)export::_Znwm(0x18);
          *puStack_18c = 0x174328;
          *(undefined8 *)(puStack_18c + 1) = 0;
          puStack_18c[5] = iStack_1a8;
          *(undefined8 *)(puStack_18c + 3) = uStack_1b0;
          auStack_488 = ZEXT816(0);
          puStack_190 = puStack_18c + 3;
          uStack_1b0 = 0;
          iStack_1a8 = 0;
          auStack_4a0._1_7_ = uStack_19f;
          auStack_4a0[0] = uStack_1a0;
          auStack_4a0._8_8_ = uStack_198;
          uStack_478 = CONCAT44(uStack_174,uStack_178);
          uStack_490 = CONCAT44(puStack_18c,puStack_190);
          auStack_188 = auStack_488;
          unnamed_function_7016(&pauStack_a8,&uStack_478,auStack_4a0);
          if (bVar5) {
            if (iStack_1a8 < 0) {
              unnamed_function_14769((undefined4)uStack_1b0);
            }
            if ((int)uStack_10 < 0) {
              unnamed_function_14769(pauStack_18);
            }
          }
          if ((bool)(iStack_1a8 < 0 & bVar4)) {
            unnamed_function_14769((undefined4)uStack_1b0);
          }
          uStack_1b4 = 1;
          uStack_1b8 = 0x130162;
          uStack_1e0 = 2;
          uStack_1d0 = 0;
          auStack_1c8 = ZEXT816(0);
          uStack_4c0 = 0;
          auStack_4b8 = ZEXT816(0);
          dStack_4c8 = (double)iVar31;
          uStack_4a8 = 0x100130162;
          uStack_4d0 = CONCAT71(uStack_1df,2);
          dStack_1d8 = dStack_4c8;
          unnamed_function_7016(&pauStack_a8,&uStack_4a8,&uStack_4d0);
          uStack_1e4 = 1;
          uStack_1e8 = 0x13daef;
          uStack_210 = 2;
          dStack_4f8 = (double)iVar49;
          uStack_200 = 0;
          auStack_1f8 = ZEXT816(0);
          uStack_4f0 = 0;
          auStack_4e8 = ZEXT816(0);
          uStack_4d8 = 0x10013daef;
          uStack_500 = CONCAT71(uStack_20f,2);
          dStack_208 = dStack_4f8;
          unnamed_function_7016(&pauStack_a8,&uStack_4d8,&uStack_500);
          unnamed_function_1235(*param1,&pauStack_a8);
          unnamed_function_517(&pauStack_a8);
          goto code_r0x801678a4;
        }
      }
      else {
code_r0x801655be:
        param1[0] = 0;
        param1[1] = 0;
        iVar49 = iVar38;
      }
      unnamed_function_523(param1);
      iVar38 = iVar49;
    }
    unnamed_function_1234(&pauStack_18,&uStack_7c,iVar31,iVar38);
    iVar32 = 0;
    iVar49 = iVar32;
    if ((iVar33 != 0) && (iVar40 = uStack_14 - 1, iVar49 = 0, iVar40 != 0)) {
      pauVar25 = pauStack_18 + 1;
      do {
        if ((*(int *)(pauVar25[-1] + 0xc) <= iVar33) &&
           (iVar49 = iVar32, *(int *)*pauVar25 <= iVar33)) break;
        pauVar25 = (undefined1 (*) [16])(pauVar25[1] + 4);
        iVar32 = iVar32 + 1;
        iVar49 = iVar40;
      } while (iVar40 != iVar32);
    }
    if (iVar17 == 0) {
      unnamed_function_1224(&pauStack_18,iVar49 + 1);
    }
    pauVar25 = pauStack_18;
    if (iVar49 != 0) {
      pauVar42 = (undefined1 (*) [16])((int)pauStack_18 + iVar49 * 0x14);
      if (pauStack_18 != pauVar42) {
        if (uStack_14 * 0x14 != (int)pauVar42 - (int)pauStack_18) {
          piVar22 = (int *)(uStack_14 * 0x14 + (int)pauStack_18);
          iVar49 = 0;
          do {
            iVar32 = iVar49;
            piVar23 = (int *)(*pauVar25 + iVar32);
            if (*piVar23 != 0) {
              piVar30 = piVar23 + 1;
              *piVar30 = 0;
              unnamed_function_14769(*piVar23);
              piVar30[0] = 0;
              piVar30[1] = 0;
              *piVar23 = 0;
            }
            piVar30 = (int *)(*pauVar42 + iVar32);
            *piVar23 = *piVar30;
            piVar43 = piVar30 + 1;
            *(undefined8 *)(piVar23 + 1) = *(undefined8 *)piVar43;
            *piVar30 = 0;
            piVar43[0] = 0;
            piVar43[1] = 0;
            *(undefined8 *)(piVar23 + 3) = *(undefined8 *)(piVar30 + 3);
            iVar49 = iVar32 + 0x14;
          } while (piVar30 + 5 != piVar22);
          pauVar25 = (undefined1 (*) [16])(pauVar25[1] + iVar32 + 4);
        }
        if (pauVar25 != (undefined1 (*) [16])((int)pauStack_18 + uStack_14 * 0x14)) {
          pauVar42 = (undefined1 (*) [16])(uStack_14 * 0x14 + (int)pauStack_18);
          do {
            pauVar39 = (undefined1 (*) [16])(pauVar42[-2] + 0xc);
            iVar49 = *(int *)*pauVar39;
            if (iVar49 != 0) {
              *(undefined4 *)pauVar42[-1] = 0;
              unnamed_function_14769(iVar49);
            }
            pauVar42 = pauVar39;
          } while (pauVar25 != pauVar39);
        }
        uStack_14 = ((int)pauVar25 - (int)pauStack_18) / 0x14;
      }
      if (pauStack_18 != (undefined1 (*) [16])&uStack_7c) {
        unnamed_function_687
                  ((undefined1 (*) [16])&uStack_7c,*(int *)*pauStack_18,
                   *(int *)*pauStack_18 + *(int *)(*pauStack_18 + 4),*(int *)(*pauStack_18 + 4));
      }
      iVar38 = *(int *)pauStack_18[1];
      iVar31 = *(int *)(*pauStack_18 + 0xc);
    }
    uStack_214 = 0;
    uStack_21c = 0;
    unnamed_function_6946(param1,&uStack_21c,iVar31,iVar38,0x3ff,0x3f1);
    iVar49 = (int)uStack_21c;
    if ((int)uStack_21c != 0) {
      uStack_21c = uStack_21c & 0xffffffff;
      unnamed_function_14769(iVar49);
    }
    iVar32 = *param1;
    iVar33 = *(int *)(iVar32 + 0x2c);
    iVar49 = iVar32;
    if (iVar33 != 0) {
      iVar49 = iVar33;
      if (*(int *)(iVar32 + 0x30) != 0) {
        iVar49 = *(int *)(iVar32 + 0x30) * 0x14;
        do {
          iVar17 = *(int *)(iVar49 + iVar33 + -0x14);
          if (iVar17 != 0) {
            *(undefined4 *)(iVar49 + iVar33 + -0x10) = 0;
            unnamed_function_14769(iVar17);
          }
          iVar49 = iVar49 + -0x14;
        } while (iVar49 != 0);
        iVar49 = *(int *)(iVar32 + 0x2c);
      }
      *(int *)(iVar32 + 0x30) = (iVar33 - iVar49) / 0x14;
      unnamed_function_14769(iVar49);
      iVar49 = *param1;
    }
    *(undefined8 *)(iVar49 + 0x48) = 0x3f0000003ee;
    *(undefined1 (**) [16])(iVar32 + 0x2c) = pauStack_18;
    *(ulonglong *)(iVar32 + 0x30) = CONCAT44(uStack_10,uStack_14);
    *(undefined2 *)(iVar49 + 0x60) = 0;
    *(undefined8 *)(iVar49 + 0x3c) = 0x3e8000003e8;
    *(undefined4 *)(iVar49 + 0x5c) = uRam001dd6c8;
    *(int *)(iVar49 + 0xfc) = *(int *)(iVar49 + 0xfc) + 1;
    uStack_10 = 0;
    pauStack_18 = (undefined1 (*) [16])0x0;
    uStack_14 = 0;
    iVar32 = *(int *)(iVar49 + 0x154);
    if (*(int *)(iVar49 + 0x154) == 0) {
      iVar32 = iVar49;
    }
    if (*(char *)(iVar32 + 0x174) == '\0') {
      *(int *)(iVar32 + 0x15c) = *(int *)(iVar32 + 0x15c) + 1;
    }
    if (*(int *)(iVar49 + 0x30) != 0) {
      iVar32 = *(int *)(iVar49 + 0x2c);
      iVar33 = *(int *)(iVar49 + 0x30) * 0x14;
      uVar24 = iVar33 - 0x14;
      uVar27 = uVar24 / 0x14 + 1 & 7;
      iVar49 = iVar32;
      if (uVar27 != 0) {
        iVar40 = uVar27 * 0x14;
        iVar17 = iVar32;
        do {
          dRam001df8b8 = dRam001df8b8 + (double)*(uint *)(iVar17 + 4);
          iVar40 = iVar40 + -0x14;
          iVar49 = iVar17 + 0x14;
          iVar17 = iVar17 + 0x14;
        } while (iVar40 != 0);
      }
      if (0x8b < uVar24) {
        do {
          dRam001df8b8 = dRam001df8b8 + (double)*(uint *)(iVar49 + 4) +
                         (double)*(uint *)(iVar49 + 0x18) + (double)*(uint *)(iVar49 + 0x2c) +
                         (double)*(uint *)(iVar49 + 0x40) + (double)*(uint *)(iVar49 + 0x54) +
                         (double)*(uint *)(iVar49 + 0x68) + (double)*(uint *)(iVar49 + 0x7c) +
                         (double)*(uint *)(iVar49 + 0x90);
          iVar49 = iVar49 + 0xa0;
        } while (iVar49 != iVar32 + iVar33);
      }
    }
    uStack_90 = 0;
    uStack_a0 = 0;
    uStack_9f = 0;
    uStack_9e = 0;
    cStack_9d = 0;
    iStack_9c = 0;
    iStack_98 = 0;
    piStack_94 = (int *)0x0;
    pauStack_a8 = (undefined1 (*) [16])CONCAT31(pauStack_a8._1_3_,5);
    piStack_84 = (int *)export::_Znwm(0x18);
    piStack_84[5] = 0;
    *piStack_84 = 0x174360;
    *(undefined1 (*) [16])(piStack_84 + 1) = ZEXT816(0);
    uStack_220 = 6;
    uStack_224 = 0x143d0b;
    piStack_88 = piStack_84 + 3;
    uStack_508 = 0x600143d0b;
    pcVar16 = (char *)unnamed_function_788(param2,&uStack_508);
    uStack_228 = 4;
    uStack_22c = 0x1439bf;
    if (*pcVar16 == '\x02') {
      if (pcVar16[0x1b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_268,*(undefined4 *)(pcVar16 + 0x10),*(undefined4 *)(pcVar16 + 0x14));
      }
      else {
        iStack_260 = *(int *)(pcVar16 + 0x18);
        uStack_268 = *(undefined8 *)(pcVar16 + 0x10);
      }
      auStack_258._8_8_ = 0;
      auStack_258._1_7_ = SUB87(auStack_258._0_8_,1);
      auStack_258[0] = 3;
      puStack_244 = (undefined4 *)export::_Znwm(0x18);
      *puStack_244 = 0x174328;
      *(undefined8 *)(puStack_244 + 1) = 0;
      puStack_244[5] = iStack_260;
      *(undefined8 *)(puStack_244 + 3) = uStack_268;
      uStack_240 = 0;
      uStack_238 = 0;
      puStack_248 = puStack_244 + 3;
      uStack_268 = 0;
      iStack_260 = 0;
      auStack_568 = auStack_258;
      uStack_540 = CONCAT44(uStack_228,uStack_22c);
      auStack_550 = ZEXT816(0);
      uStack_558 = CONCAT44(puStack_244,puStack_248);
      unnamed_function_7016(&pauStack_a8,&uStack_540,auStack_568);
      if (iStack_260 < 0) {
        unnamed_function_14769((undefined4)uStack_268);
      }
    }
    else {
      uStack_238 = 0;
      puStack_248 = (undefined4 *)0x0;
      puStack_244 = (undefined4 *)0x0;
      uStack_240 = 0;
      auStack_258 = ZEXT816(0);
      uStack_510 = 0x4001439bf;
      uStack_538 = 0;
      auStack_530 = ZEXT816(0);
      auStack_520 = ZEXT816(0);
      unnamed_function_7016(&pauStack_a8,&uStack_510,&uStack_538);
    }
    uStack_26c = 6;
    uStack_270 = 0x144557;
    if (*(char *)((int)param3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_2a8,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
    }
    else {
      iStack_2a0 = *(int *)(param3 + 1);
      uStack_2a8 = *param3;
    }
    uStack_290 = 0;
    uStack_298 = 3;
    puStack_284 = (undefined4 *)export::_Znwm(0x18);
    *puStack_284 = 0x174328;
    *(undefined8 *)(puStack_284 + 1) = 0;
    puStack_284[5] = iStack_2a0;
    *(undefined8 *)(puStack_284 + 3) = uStack_2a8;
    auStack_580 = ZEXT816(0);
    puStack_288 = puStack_284 + 3;
    uStack_2a8 = 0;
    iStack_2a0 = 0;
    auStack_598._1_7_ = uStack_297;
    auStack_598[0] = uStack_298;
    auStack_598._8_8_ = uStack_290;
    uStack_570 = CONCAT44(uStack_26c,uStack_270);
    uStack_588 = CONCAT44(puStack_284,puStack_288);
    auStack_280 = auStack_580;
    unnamed_function_7016(&pauStack_a8,&uStack_570,auStack_598);
    if (iStack_2a0 < 0) {
      unnamed_function_14769((undefined4)uStack_2a8);
    }
    uStack_2ac = 9;
    uStack_2b0 = 0x146706;
    if (*(char *)((int)param4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_2e8,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
    }
    else {
      iStack_2e0 = *(int *)(param4 + 1);
      uStack_2e8 = *param4;
    }
    uStack_2d0 = 0;
    uStack_2d8 = 3;
    puStack_2c4 = (undefined4 *)export::_Znwm(0x18);
    *puStack_2c4 = 0x174328;
    *(undefined8 *)(puStack_2c4 + 1) = 0;
    puStack_2c4[5] = iStack_2e0;
    *(undefined8 *)(puStack_2c4 + 3) = uStack_2e8;
    auStack_5b0 = ZEXT816(0);
    puStack_2c8 = puStack_2c4 + 3;
    uStack_2e8 = 0;
    iStack_2e0 = 0;
    auStack_5c8._1_7_ = uStack_2d7;
    auStack_5c8[0] = uStack_2d8;
    auStack_5c8._8_8_ = uStack_2d0;
    uStack_5a0 = CONCAT44(uStack_2ac,uStack_2b0);
    uStack_5b8 = CONCAT44(puStack_2c4,puStack_2c8);
    auStack_2c0 = auStack_5b0;
    unnamed_function_7016(&pauStack_a8,&uStack_5a0,auStack_5c8);
    if (iStack_2e0 < 0) {
      unnamed_function_14769((undefined4)uStack_2e8);
    }
    if (param3_00 - 1U < 0xc) {
      pcVar16 = *(char **)((param3_00 - 1U) * 4 + 0x17a400);
    }
    else {
      pcVar16 = (char *)0x0;
    }
    uStack_2ec = 6;
    uStack_2f0 = 0x133bda;
    if ((pcVar16 == (char *)0x0) || (*pcVar16 == '\0')) {
      export::_ZNSt3__29to_stringEi(&ppauStack_24,param3_00);
      bVar4 = 0;
      puVar18 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&ppauStack_24,0,0x132660,3);
      iStack_320 = *(int *)(puVar18 + 1);
      uStack_328 = *puVar18;
      *puVar18 = 0;
      *(undefined4 *)(puVar18 + 1) = 0;
      bVar5 = true;
    }
    else {
      unnamed_function_547(&uStack_328,pcVar16);
      bVar4 = 1;
      bVar5 = false;
    }
    uStack_310 = 0;
    uStack_318 = 3;
    puStack_304 = (undefined4 *)export::_Znwm(0x18);
    *puStack_304 = 0x174328;
    *(undefined8 *)(puStack_304 + 1) = 0;
    puStack_304[5] = iStack_320;
    *(undefined8 *)(puStack_304 + 3) = uStack_328;
    auStack_5e0 = ZEXT816(0);
    puStack_308 = puStack_304 + 3;
    uStack_328 = 0;
    iStack_320 = 0;
    auStack_5f8._1_7_ = uStack_317;
    auStack_5f8[0] = uStack_318;
    auStack_5f8._8_8_ = uStack_310;
    uStack_5d0 = CONCAT44(uStack_2ec,uStack_2f0);
    uStack_5e8 = CONCAT44(puStack_304,puStack_308);
    auStack_300 = auStack_5e0;
    unnamed_function_7016(&pauStack_a8,&uStack_5d0,auStack_5f8);
    if (bVar5) {
      if (iStack_320 < 0) {
        unnamed_function_14769((undefined4)uStack_328);
      }
      if (cStack_19 < '\0') {
        unnamed_function_14769(ppauStack_24);
      }
    }
    if ((bool)(iStack_320 < 0 & bVar4)) {
      unnamed_function_14769((undefined4)uStack_328);
    }
    uStack_32c = 1;
    uStack_330 = 0x130162;
    uStack_358 = 2;
    uStack_348 = 0;
    auStack_340 = ZEXT816(0);
    uStack_618 = 0;
    auStack_610 = ZEXT816(0);
    dStack_620 = (double)iVar31;
    uStack_600 = 0x100130162;
    uStack_628 = CONCAT71(uStack_357,2);
    dStack_350 = dStack_620;
    unnamed_function_7016(&pauStack_a8,&uStack_600,&uStack_628);
    uStack_35c = 1;
    uStack_360 = 0x13daef;
    uStack_388 = 2;
    dStack_650 = (double)iVar38;
    uStack_378 = 0;
    auStack_370 = ZEXT816(0);
    uStack_648 = 0;
    auStack_640 = ZEXT816(0);
    uStack_630 = 0x10013daef;
    uStack_658 = CONCAT71(uStack_387,2);
    dStack_380 = dStack_650;
    unnamed_function_7016(&pauStack_a8,&uStack_630,&uStack_658);
    unnamed_function_1235(*param1,&pauStack_a8);
    piVar22 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar49 = piStack_84[1], piStack_84[1] = iVar49 + -1, iVar49 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar49 = piVar22[2];
      if ((iVar49 == 0) || (piVar22[2] = iVar49 + -1, iVar49 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
      }
    }
    piVar22 = uStack_90._4_4_;
    if ((uStack_90._4_4_ != (int *)0x0) &&
       (iVar49 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar49 + -1, iVar49 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
      iVar49 = piVar22[2];
      if ((iVar49 == 0) || (piVar22[2] = iVar49 + -1, iVar49 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
      }
    }
    piVar22 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar49 = piStack_94[1], piStack_94[1] = iVar49 + -1, iVar49 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar49 = piVar22[2];
      if ((iVar49 == 0) || (piVar22[2] = iVar49 + -1, iVar49 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
      }
    }
    pauVar25 = pauStack_18;
    if (pauStack_18 != (undefined1 (*) [16])0x0) {
      if (uStack_14 != 0) {
        iVar49 = uStack_14 * 0x14;
        do {
          iVar32 = *(int *)(pauVar25[-2] + iVar49 + 0xc);
          if (iVar32 != 0) {
            *(undefined4 *)(pauVar25[-1] + iVar49) = 0;
            unnamed_function_14769(iVar32);
          }
          iVar49 = iVar49 + -0x14;
        } while (iVar49 != 0);
      }
      uStack_14 = ((int)pauVar25 - (int)pauStack_18) / 0x14;
      unnamed_function_14769(pauStack_18);
    }
  }
code_r0x801678a4:
  iVar49 = (int)uStack_7c;
  if ((int)uStack_7c != 0) {
    uStack_7c = uStack_7c & 0xffffffff;
    unnamed_function_14769(iVar49);
  }
code_r0x801678c4:
  if (iVar21 != 0) {
    unnamed_function_14769(iVar21);
  }
  return;
}



/* F1230   WASM index 1230  Address 0x801678d9 */

undefined8 unnamed_function_1230(uint *param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)((ulonglong)*param1 * 4))(param2,param3,param4);
  return uVar1;
}



/* F1231   WASM index 1231  Address 0x801678eb */

undefined4 unnamed_function_1231(int *param1,int param2,int param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 (*pauVar4) [16];
  uint uVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  undefined1 (*param1_00) [16];
  int iVar9;
  uint param1_01;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  undefined1 (*pauVar14) [16];
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  double dVar23;
  int iVar24;
  int iVar25;
  double dVar26;
  undefined1 unaff_s1o [16];
  undefined1 auVar43 [12];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  double dVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  
  uVar5 = 0;
  uVar6 = 0;
  iVar22 = 0;
  dVar8 = 0.0;
  dVar26 = 0.0;
  dVar7 = 0.0;
  dVar44 = 0.0;
  auVar43 = unaff_s1o._4_12_;
  param1_01 = param2 * param3;
  if ((int)param1_01 < 1) {
    return 0;
  }
  pbVar10 = (byte *)*param1;
  pbVar11 = pbVar10 + 3;
  uVar15 = param1_01;
  while (pbVar12 = pbVar10, uVar13 = param1_01, 0xf9 < *pbVar11) {
    pbVar11 = pbVar11 + 4;
    uVar15 = uVar15 - 1;
    if (uVar15 == 0) {
      return 0;
    }
  }
  do {
    auVar29._8_8_ = auVar43._4_8_;
    auVar29._0_8_ = 0x4008000000000000;
    dVar23 = ((double)*pbVar12 + (double)pbVar12[1] + (double)pbVar12[2]) / 3.0;
    auVar43 = auVar29._4_12_;
    if (pbVar12[3] < 0xc9) {
      if (pbVar12[3] < 8) {
        dVar7 = dVar7 + 1.0;
        auVar27._8_8_ = auVar29._8_8_;
        auVar27._0_8_ = dVar23;
        auVar43 = auVar27._4_12_;
        dVar44 = dVar44 + dVar23;
      }
    }
    else {
      dVar26 = dVar26 + 1.0;
      auVar45._8_8_ = auVar29._8_8_;
      auVar45._0_8_ = dVar23;
      auVar43 = auVar45._4_12_;
      dVar8 = dVar8 + dVar23;
    }
    pbVar12 = pbVar12 + 4;
    uVar13 = uVar13 - 1;
  } while (uVar13 != 0);
  auVar28._8_8_ = auVar43._4_8_;
  if (((dVar7 != 0.0) && (dVar26 != 0.0)) &&
     (auVar28._0_8_ = dVar8 / dVar26, auVar28._0_8_ < dVar44 / dVar7)) {
    param1_00 = (undefined1 (*) [16])export::_Znwm(param1_01);
    auVar43 = auVar28._4_12_;
    memory_fill(0,param1_01,0,param1_00);
    if ((0x10 < param1_01) &&
       (pauVar14 = (undefined1 (*) [16])(pbVar10 + 3),
       (undefined1 (*) [16])(*param1_00 + param1_01) <= pauVar14 ||
       (undefined1 (*) [16])(pbVar10 + param1_01 * 4) <= param1_00)) {
      uVar5 = param1_01 & 0xf;
      if (uVar5 == 0) {
        uVar5 = 0x10;
      }
      uVar5 = param1_01 - uVar5;
      pauVar4 = param1_00;
      uVar15 = uVar5;
      do {
        auVar29 = *pauVar14;
        auVar45 = pauVar14[1];
        auVar30[0] = auVar29[0];
        auVar30[1] = auVar29[4];
        auVar30[2] = auVar29[8];
        auVar30[3] = auVar29[0xc];
        auVar30[4] = auVar45[0];
        auVar30[5] = auVar45[4];
        auVar30[6] = auVar45[8];
        auVar30[7] = auVar45[0xc];
        auVar29 = pauVar14[2];
        auVar30[8] = auVar29[0];
        auVar30[9] = auVar29[4];
        auVar30[10] = auVar29[8];
        auVar30[0xb] = auVar29[0xc];
        auVar30[0xc] = (char)*(undefined8 *)pauVar14[3];
        auVar30[0xd] = (char)((ulonglong)*(undefined8 *)pauVar14[3] >> 0x20);
        auVar30[0xe] = (char)*(undefined4 *)(pauVar14[3] + 8);
        auVar30[0xf] = pauVar14[3][0xc];
        auVar46._8_8_ = 0x808080808080808;
        auVar46._0_8_ = 0x808080808080808;
        auVar29 = i8x16_gt_u(auVar46,auVar30);
        auVar47._8_8_ = 0x101010101010101;
        auVar47._0_8_ = 0x101010101010101;
        *pauVar4 = auVar29 & auVar47;
        auVar43 = SUB1612(auVar29 & auVar47,4);
        pauVar14 = pauVar14 + 4;
        pauVar4 = pauVar4 + 1;
        uVar15 = uVar15 - 0x10;
      } while (uVar15 != 0);
    }
    uVar15 = uVar5 + 1;
    if ((param1_01 - uVar5 & 1) != 0) {
      (*param1_00)[uVar5] = 8 < pbVar10[uVar5 * 4 + 3];
      uVar5 = uVar15;
    }
    if (uVar15 != param1_01) {
      pbVar11 = *param1_00 + uVar5;
      iVar9 = param1_01 - uVar5;
      pbVar10 = pbVar10 + uVar5 * 4 + 7;
      do {
        *pbVar11 = 8 < pbVar10[-4];
        pbVar11[1] = 8 < *pbVar10;
        pbVar10 = pbVar10 + 8;
        pbVar11 = pbVar11 + 2;
        iVar9 = iVar9 + -2;
      } while (iVar9 != 0);
    }
    uVar6 = 1;
    iVar9 = export::_Znwm(param1_01);
    while (memory_copy(0,0,param1_01,param1_00,iVar9), 0 < param3) {
      iVar21 = 0;
      iVar19 = -4;
      iVar16 = 0;
      iVar18 = (int)param1_00 - param2;
      pauVar4 = param1_00;
      iVar20 = iVar9;
      pauVar14 = param1_00;
      do {
        pauVar14 = (undefined1 (*) [16])(*pauVar14 + param2);
        if (0 < param2) {
          iVar25 = 0;
          iVar17 = iVar19;
          do {
            pbVar11 = *pauVar4 + iVar25;
            if (*pbVar11 == 0) {
              uVar5 = 0;
              dVar8 = 0.0;
              if (iVar25 == 0) {
                dVar7 = 0.0;
                dVar26 = 0.0;
              }
              else {
                dVar7 = 0.0;
                if (pbVar11[-1] == 0) {
                  dVar26 = 0.0;
                  uVar5 = 0;
                }
                else {
                  pbVar10 = (byte *)(*param1 + iVar17);
                  dVar8 = (double)*pbVar10;
                  dVar7 = (double)pbVar10[2];
                  uVar5 = 1;
                  dVar26 = (double)pbVar10[1];
                }
              }
              auVar31._4_12_ = auVar43;
              auVar31._0_4_ = param2 + -1;
              if ((iVar25 < param2 + -1) && (auVar31._0_4_ = 1, pbVar11[1] != 0)) {
                uVar5 = uVar5 + 1;
                iVar24 = *param1 + iVar17;
                auVar31._8_8_ = auVar43._4_8_;
                dVar7 = dVar7 + (double)*(byte *)(iVar24 + 10);
                dVar26 = dVar26 + (double)*(byte *)(iVar24 + 9);
                auVar31._0_8_ = (double)*(byte *)(iVar24 + 8);
                dVar8 = dVar8 + auVar31._0_8_;
              }
              auVar32 = auVar31;
              if ((iVar21 != 0) &&
                 (auVar32._4_12_ = auVar31._4_12_, auVar32._0_4_ = iVar18,
                 *(char *)(iVar25 + iVar18) != '\0')) {
                uVar5 = uVar5 + 1;
                iVar24 = *param1 + param2 * -4 + iVar17;
                auVar32._8_8_ = auVar31._8_8_;
                dVar7 = dVar7 + (double)*(byte *)(iVar24 + 6);
                dVar26 = dVar26 + (double)*(byte *)(iVar24 + 5);
                auVar32._0_8_ = (double)*(byte *)(iVar24 + 4);
                dVar8 = dVar8 + auVar32._0_8_;
              }
              auVar33 = auVar32;
              if ((iVar21 < param3 + -1) &&
                 (auVar33._4_12_ = auVar32._4_12_, auVar33._0_4_ = pauVar14,
                 (*pauVar14)[iVar25] != 0)) {
                uVar5 = uVar5 + 1;
                iVar24 = *param1 + param2 * 4 + iVar17;
                auVar33._8_8_ = auVar32._8_8_;
                dVar7 = dVar7 + (double)*(byte *)(iVar24 + 6);
                dVar26 = dVar26 + (double)*(byte *)(iVar24 + 5);
                auVar33._0_8_ = (double)*(byte *)(iVar24 + 4);
                dVar8 = dVar8 + auVar33._0_8_;
              }
              else {
                auVar43 = auVar33._4_12_;
                if (uVar5 == 0) goto code_r0x80167eb2;
              }
              auVar34._8_8_ = auVar33._8_8_;
              dVar44 = (double)uVar5;
              dVar8 = dVar8 / dVar44;
              auVar34._0_8_ = (longlong)dVar8 << 1;
              if (auVar34._0_8_ < 0xffe0000000000000) {
                if (0.0 <= dVar8) {
                  dVar8 = FLOOR(dVar8);
                }
                else {
                  dVar8 = CEIL(dVar8);
                }
                dVar23 = dVar8 * 0.00390625;
                if (0.0 <= dVar23) {
                  dVar23 = FLOOR(dVar23);
                }
                else {
                  dVar23 = CEIL(dVar23);
                }
                dVar23 = (double)((ulonglong)ABS(dVar8 - dVar23 * 256.0) |
                                 (ulonglong)dVar8 & 0x8000000000000000);
                dVar8 = dVar23 + 256.0;
                if (0.0 <= dVar23) {
                  dVar8 = dVar23;
                }
                auVar35._8_8_ = auVar34._8_8_;
                auVar35._0_8_ = dVar8;
                auVar36._4_12_ = auVar35._4_12_;
                auVar36._0_4_ = (int)dVar8;
              }
              else {
                auVar1._12_4_ = 0;
                auVar1._0_12_ = auVar34._4_12_;
                auVar36 = auVar1 << 0x20;
              }
              *(char *)(*param1 + iVar17 + 4) = auVar36[0];
              auVar37._8_8_ = auVar36._8_8_;
              dVar26 = dVar26 / dVar44;
              auVar37._0_8_ = (longlong)dVar26 << 1;
              if (auVar37._0_8_ < 0xffe0000000000000) {
                if (0.0 <= dVar26) {
                  dVar26 = FLOOR(dVar26);
                }
                else {
                  dVar26 = CEIL(dVar26);
                }
                dVar8 = dVar26 * 0.00390625;
                if (0.0 <= dVar8) {
                  dVar8 = FLOOR(dVar8);
                }
                else {
                  dVar8 = CEIL(dVar8);
                }
                dVar26 = (double)((ulonglong)ABS(dVar26 - dVar8 * 256.0) |
                                 (ulonglong)dVar26 & 0x8000000000000000);
                dVar8 = dVar26 + 256.0;
                if (0.0 <= dVar26) {
                  dVar8 = dVar26;
                }
                auVar38._8_8_ = auVar37._8_8_;
                auVar38._0_8_ = dVar8;
                auVar39._4_12_ = auVar38._4_12_;
                auVar39._0_4_ = (int)dVar8;
              }
              else {
                auVar2._12_4_ = 0;
                auVar2._0_12_ = auVar37._4_12_;
                auVar39 = auVar2 << 0x20;
              }
              *(char *)(*param1 + iVar17 + 5) = auVar39[0];
              auVar40._8_8_ = auVar39._8_8_;
              dVar7 = dVar7 / dVar44;
              auVar40._0_8_ = (longlong)dVar7 << 1;
              if (auVar40._0_8_ < 0xffe0000000000000) {
                if (0.0 <= dVar7) {
                  dVar7 = FLOOR(dVar7);
                }
                else {
                  dVar7 = CEIL(dVar7);
                }
                dVar8 = dVar7 * 0.00390625;
                if (0.0 <= dVar8) {
                  dVar8 = FLOOR(dVar8);
                }
                else {
                  dVar8 = CEIL(dVar8);
                }
                dVar26 = (double)((ulonglong)ABS(dVar7 - dVar8 * 256.0) |
                                 (ulonglong)dVar7 & 0x8000000000000000);
                dVar8 = dVar26 + 256.0;
                if (0.0 <= dVar26) {
                  dVar8 = dVar26;
                }
                auVar41._8_8_ = auVar40._8_8_;
                auVar41._0_8_ = dVar8;
                auVar42._4_12_ = auVar41._4_12_;
                auVar42._0_4_ = (int)dVar8;
              }
              else {
                auVar3._12_4_ = 0;
                auVar3._0_12_ = auVar40._4_12_;
                auVar42 = auVar3 << 0x20;
              }
              *(char *)(*param1 + iVar17 + 6) = auVar42[0];
              auVar43 = auVar42._4_12_;
              *(undefined1 *)(iVar25 + iVar20) = 1;
              iVar16 = iVar16 + 1;
            }
code_r0x80167eb2:
            iVar17 = iVar17 + 4;
            iVar25 = iVar25 + 1;
          } while (param2 != iVar25);
        }
        iVar18 = param2 + iVar18;
        pauVar4 = (undefined1 (*) [16])(*pauVar4 + param2);
        iVar19 = iVar19 + param2 * 4;
        iVar20 = param2 + iVar20;
        iVar21 = iVar21 + 1;
      } while (iVar21 != param3);
      memory_copy(0,0,param1_01,iVar9,param1_00);
      if ((iVar16 == 0) || (iVar22 = iVar22 + 1, iVar22 == 6)) break;
    }
    unnamed_function_14769(iVar9);
    unnamed_function_14769(param1_00);
  }
  return uVar6;
}



/* F1232   WASM index 1232  Address 0x80167f24 */

void unnamed_function_1232(undefined4 *param1,undefined4 *param2)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined8 *param1_00;
  uint uVar9;
  uint uVar10;
  
  puVar6 = (undefined8 *)*param2;
  if (puRam001df890 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x1df890;
    puVar2 = (undefined8 *)0x1df890;
  }
  else {
    uVar9 = (uint)*(char *)((int)puVar6 + 0xb);
    uVar8 = *(uint *)((int)puVar6 + 4);
    if (-1 < (int)uVar9) {
      uVar8 = uVar9;
    }
    puVar5 = puRam001df890;
    param1_00 = *(undefined8 **)puVar6;
    if (-1 < (int)uVar9) {
      param1_00 = puVar6;
    }
    do {
      while( true ) {
        puVar2 = puVar5;
        uVar9 = (uint)*(char *)((int)puVar2 + 0x1b);
        puVar3 = *(undefined8 **)(puVar2 + 2);
        if (-1 < (int)uVar9) {
          puVar3 = puVar2 + 2;
        }
        uVar10 = *(uint *)((int)puVar2 + 0x14);
        if (-1 < (int)uVar9) {
          uVar10 = uVar9;
        }
        uVar9 = uVar10;
        if (uVar8 <= uVar10) {
          uVar9 = uVar8;
        }
        iVar4 = unnamed_function_14743(param1_00,puVar3,uVar9);
        if (iVar4 != 0) break;
        if (uVar10 == uVar8) {
          uVar7 = 0;
          goto code_r0x80168072;
        }
        if (uVar10 <= uVar8) goto code_r0x80167fd0;
code_r0x80167fe3:
        puVar5 = *(undefined8 **)puVar2;
        puVar3 = puVar2;
        if (*(undefined8 **)puVar2 == (undefined8 *)0x0) goto code_r0x80167ff2;
      }
      if (iVar4 < 0) goto code_r0x80167fe3;
code_r0x80167fd0:
      puVar5 = *(undefined8 **)((int)puVar2 + 4);
    } while (*(undefined8 **)((int)puVar2 + 4) != (undefined8 *)0x0);
    puVar3 = (undefined8 *)((int)puVar2 + 4);
  }
code_r0x80167ff2:
  puVar5 = (undefined8 *)export::_Znwm(0x28);
  *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(puVar6 + 1);
  puVar5[2] = *puVar6;
  *puVar6 = 0;
  *(undefined4 *)(puVar6 + 1) = 0;
  *puVar5 = 0;
  *(undefined8 **)puVar3 = puVar5;
  puVar5[4] = 0;
  *(undefined8 **)(puVar5 + 1) = puVar2;
  piVar1 = (int *)*piRam001df88c;
  if ((int *)*piRam001df88c == (int *)0x0) {
    piVar1 = piRam001df88c;
  }
  piRam001df88c = piVar1;
  unnamed_function_395(puRam001df890,puVar5);
  iRam001df894 = iRam001df894 + 1;
  uVar7 = 1;
  puVar2 = puVar5;
code_r0x80168072:
  *(undefined1 *)(param1 + 1) = uVar7;
  *param1 = puVar2;
  return;
}



/* F1233   WASM index 1233  Address 0x8016807f */

undefined4 * unnamed_function_1233(undefined4 *param1,undefined8 *param2)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  int *param1_00;
  int iVar8;
  int *piVar9;
  undefined1 auVar10 [16];
  uint uVar11;
  int iVar12;
  
  iVar12 = 0;
  iVar3 = param1[1];
  uVar4 = iVar3 + 1;
  if (0xccccccc < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar11 = param1[2] << 1;
  if (uVar11 <= uVar4) {
    uVar11 = uVar4;
  }
  uVar4 = 0xccccccc;
  if ((uint)param1[2] < 0x6666666) {
    uVar4 = uVar11;
  }
  if (uVar4 != 0) {
    if (0xccccccc < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar12 = export::_Znwm(uVar4 * 0x14);
  }
  auVar10 = *(undefined1 (*) [16])((int)param2 + 4);
  uVar5 = *(undefined4 *)param2;
  *param2 = 0;
  *(undefined4 *)(param2 + 1) = 0;
  puVar6 = (undefined4 *)(iVar12 + iVar3 * 0x14);
  *puVar6 = uVar5;
  *(undefined1 (*) [16])(puVar6 + 1) = auVar10;
  iVar12 = param1[1];
  puVar7 = (undefined8 *)(puVar6 + iVar12 * -5);
  param1_00 = (int *)*param1;
  if (iVar12 != 0) {
    iVar3 = iVar12 * 0x14;
    piVar1 = param1_00;
    puVar2 = puVar7;
    if (((iVar3 - 0x14U) / 0x14 & 1) == 0) {
      param1_00[0] = 0;
      param1_00[1] = 0;
      *puVar7 = *(undefined8 *)param1_00;
      iVar8 = param1_00[2];
      param1_00[2] = 0;
      *(int *)(puVar7 + 1) = iVar8;
      *(undefined8 *)((int)puVar7 + 0xc) = *(undefined8 *)(param1_00 + 3);
      piVar1 = param1_00 + 5;
      puVar2 = (undefined8 *)((int)puVar7 + 0x14);
    }
    if (0x13 < iVar3 - 0x14U) {
      do {
        piVar1[0] = 0;
        piVar1[1] = 0;
        *puVar2 = *(undefined8 *)piVar1;
        iVar8 = piVar1[2];
        piVar1[2] = 0;
        *(int *)(puVar2 + 1) = iVar8;
        *(undefined8 *)((int)puVar2 + 0xc) = *(undefined8 *)(piVar1 + 3);
        piVar9 = piVar1 + 5;
        piVar9[0] = 0;
        piVar9[1] = 0;
        *(undefined8 *)((int)puVar2 + 0x14) = *(undefined8 *)piVar9;
        iVar8 = piVar1[7];
        piVar1[7] = 0;
        *(int *)((int)puVar2 + 0x1c) = iVar8;
        puVar2[4] = *(undefined8 *)(piVar1 + 8);
        puVar2 = puVar2 + 5;
        piVar1 = piVar1 + 10;
      } while (piVar1 != param1_00 + iVar12 * 5);
    }
    do {
      if (*param1_00 != 0) {
        param1_00[1] = 0;
        unnamed_function_14769(*param1_00);
      }
      param1_00 = param1_00 + 5;
      iVar3 = iVar3 + -0x14;
    } while (iVar3 != 0);
    param1_00 = (int *)*param1;
  }
  *param1 = puVar7;
  param1[2] = uVar4;
  param1[1] = (iVar12 * 0x14 + 0x14) / 0x14;
  if (param1_00 != (int *)0x0) {
    unnamed_function_14769(param1_00);
  }
  return puVar6 + 5;
}



/* F1234   WASM index 1234  Address 0x801682b6 */

void unnamed_function_1234(int *param1,undefined4 *param2,int param3,int param4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  bool bVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  byte *pbVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined1 *puVar29;
  int iVar30;
  int iVar31;
  double dVar32;
  double dVar33;
  byte bVar34;
  undefined1 uVar35;
  int iVar36;
  uint uVar37;
  int iVar38;
  byte *pbVar39;
  byte *pbVar40;
  byte *pbVar41;
  int iVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  double dVar50;
  undefined8 uStack_14;
  uint uStack_c;
  int iStack_8;
  int iStack_4;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  uStack_c = 0;
  uStack_14 = 0;
  uVar13 = param2[1];
  if (uVar13 != 0) {
    if ((int)uVar13 < 0) {
code_r0x80168cac:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar14 = *param2;
    uVar10 = export::_Znwm(uVar13);
    if (uVar13 != 0) {
      memory_copy(0,0,uVar13,uVar14,uVar10);
    }
    uStack_14 = CONCAT44(uVar13,uVar10);
    uStack_c = uVar13;
  }
  iStack_8 = param3;
  iStack_4 = param4;
  iVar11 = unnamed_function_1233(param1,&uStack_14);
  param1[1] = (iVar11 - *param1) / 0x14;
  iVar11 = (int)uStack_14;
  if ((int)uStack_14 != 0) {
    uStack_14 = uStack_14 & 0xffffffff;
    unnamed_function_14769(iVar11);
  }
  if (1 < param3 || 1 < param4) {
    iVar11 = *param1;
    do {
      iVar15 = param1[1];
      iVar12 = 0;
      iVar16 = param4 >> 1;
      bVar8 = iVar16 < 2;
      if (bVar8) {
        iVar16 = 1;
      }
      iVar36 = param3 >> 1;
      bVar9 = iVar36 < 2;
      if (bVar9) {
        iVar36 = 1;
      }
      uVar13 = iVar16 * iVar36 * 4;
      if (uVar13 != 0) {
        if ((int)uVar13 < 0) goto code_r0x80168cac;
        iVar12 = export::_Znwm(uVar13);
        if (uVar13 != 0) {
          memory_fill(0,uVar13,0,iVar12);
        }
      }
      piVar17 = (int *)(iVar11 + iVar15 * 0x14);
      piVar18 = piVar17 + -5;
      uVar19 = param4 - 1;
      iVar20 = param3 + -1;
      iVar11 = 0;
      iVar31 = 0;
      do {
        uVar37 = iVar31 << 1;
        uVar21 = uVar19;
        if ((int)uVar37 <= (int)uVar19) {
          uVar21 = uVar37;
        }
        uVar22 = uVar19;
        if ((int)(uVar37 | 1) <= (int)uVar19) {
          uVar22 = uVar37 | 1;
        }
        iVar42 = 0;
        iVar30 = iVar11;
        do {
          iVar23 = *piVar18;
          iVar48 = iVar20;
          if (iVar42 <= iVar20) {
            iVar48 = iVar42;
          }
          iVar38 = (iVar48 + uVar21 * param3) * 4;
          pbVar24 = (byte *)(iVar23 + iVar38);
          dVar32 = (double)pbVar24[3];
          iVar49 = iVar20;
          if (iVar42 + 1 <= iVar20) {
            iVar49 = iVar42 + 1;
          }
          iVar47 = (iVar49 + uVar21 * param3) * 4;
          pbVar39 = (byte *)(iVar23 + iVar47);
          dVar43 = (double)pbVar39[3];
          iVar48 = (iVar48 + uVar22 * param3) * 4;
          pbVar40 = (byte *)(iVar23 + iVar48);
          dVar44 = (double)pbVar40[3];
          iVar49 = (iVar49 + uVar22 * param3) * 4;
          pbVar41 = (byte *)(iVar23 + iVar49);
          dVar45 = (double)pbVar41[3];
          dVar33 = dVar32 + dVar43 + dVar44 + dVar45;
          if (dVar33 <= 0.0) {
            uVar27 = 0;
            uVar37 = 0;
            pbVar39 = (byte *)(iVar30 + iVar12);
            dVar32 = (double)*pbVar24 * 0.25 + (double)*pbVar39;
            if (INFINITY < dVar32 || dVar32 < INFINITY) {
              if (0.0 <= dVar32) {
                dVar32 = FLOOR(dVar32);
              }
              else {
                dVar32 = CEIL(dVar32);
              }
              dVar43 = dVar32 * 0.00390625;
              if (0.0 <= dVar43) {
                dVar43 = FLOOR(dVar43);
              }
              else {
                dVar43 = CEIL(dVar43);
              }
              uVar37 = (uint)(dVar32 + dVar43 * -256.0);
            }
            *pbVar39 = (byte)uVar37;
            pbVar24 = pbVar39 + 1;
            dVar32 = (double)*(byte *)(*piVar18 + iVar38 + 1) * 0.25 + (double)*pbVar24;
            if (INFINITY < dVar32 || dVar32 < INFINITY) {
              if (0.0 <= dVar32) {
                dVar32 = FLOOR(dVar32);
              }
              else {
                dVar32 = CEIL(dVar32);
              }
              dVar43 = dVar32 * 0.00390625;
              if (0.0 <= dVar43) {
                dVar43 = FLOOR(dVar43);
              }
              else {
                dVar43 = CEIL(dVar43);
              }
              uVar27 = (uint)(dVar32 + dVar43 * -256.0);
            }
            *pbVar24 = (byte)uVar27;
            uVar25 = 0;
            uVar28 = 0;
            pbVar40 = pbVar39 + 2;
            dVar32 = (double)*(byte *)(*piVar18 + iVar38 + 2) * 0.25 + (double)*pbVar40;
            if (INFINITY < dVar32 || dVar32 < INFINITY) {
              if (0.0 <= dVar32) {
                dVar32 = FLOOR(dVar32);
              }
              else {
                dVar32 = CEIL(dVar32);
              }
              dVar43 = dVar32 * 0.00390625;
              if (0.0 <= dVar43) {
                dVar43 = FLOOR(dVar43);
              }
              else {
                dVar43 = CEIL(dVar43);
              }
              uVar28 = (uint)(dVar32 + dVar43 * -256.0);
            }
            *pbVar40 = (byte)uVar28;
            dVar32 = (double)*(byte *)(*piVar18 + iVar47) * 0.25 + (double)uVar37;
            if (INFINITY < dVar32 || dVar32 < INFINITY) {
              if (0.0 <= dVar32) {
                dVar32 = FLOOR(dVar32);
              }
              else {
                dVar32 = CEIL(dVar32);
              }
              dVar43 = dVar32 * 0.00390625;
              if (0.0 <= dVar43) {
                dVar43 = FLOOR(dVar43);
              }
              else {
                dVar43 = CEIL(dVar43);
              }
              uVar25 = (uint)(dVar32 + dVar43 * -256.0);
            }
            *pbVar39 = (byte)uVar25;
            uVar26 = 0;
            uVar37 = 0;
            dVar32 = (double)*(byte *)(*piVar18 + iVar47 + 1) * 0.25 + (double)uVar27;
            if (INFINITY < dVar32 || dVar32 < INFINITY) {
              if (0.0 <= dVar32) {
                dVar32 = FLOOR(dVar32);
              }
              else {
                dVar32 = CEIL(dVar32);
              }
              dVar43 = dVar32 * 0.00390625;
              if (0.0 <= dVar43) {
                dVar43 = FLOOR(dVar43);
              }
              else {
                dVar43 = CEIL(dVar43);
              }
              uVar37 = (uint)(dVar32 + dVar43 * -256.0);
            }
            *pbVar24 = (byte)uVar37;
            dVar32 = (double)*(byte *)(*piVar18 + iVar47 + 2) * 0.25 + (double)uVar28;
            if (INFINITY < dVar32 || dVar32 < INFINITY) {
              if (0.0 <= dVar32) {
                dVar32 = FLOOR(dVar32);
              }
              else {
                dVar32 = CEIL(dVar32);
              }
              dVar43 = dVar32 * 0.00390625;
              if (0.0 <= dVar43) {
                dVar43 = FLOOR(dVar43);
              }
              else {
                dVar43 = CEIL(dVar43);
              }
              uVar26 = (uint)(dVar32 + dVar43 * -256.0);
            }
            *pbVar40 = (byte)uVar26;
            uVar28 = 0;
            uVar27 = 0;
            dVar32 = (double)*(byte *)(*piVar18 + iVar48) * 0.25 + (double)uVar25;
            if (INFINITY < dVar32 || dVar32 < INFINITY) {
              if (0.0 <= dVar32) {
                dVar32 = FLOOR(dVar32);
              }
              else {
                dVar32 = CEIL(dVar32);
              }
              dVar43 = dVar32 * 0.00390625;
              if (0.0 <= dVar43) {
                dVar43 = FLOOR(dVar43);
              }
              else {
                dVar43 = CEIL(dVar43);
              }
              uVar27 = (uint)(dVar32 + dVar43 * -256.0);
            }
            *pbVar39 = (byte)uVar27;
            dVar32 = (double)*(byte *)(*piVar18 + iVar48 + 1) * 0.25 + (double)uVar37;
            if (INFINITY < dVar32 || dVar32 < INFINITY) {
              if (0.0 <= dVar32) {
                dVar32 = FLOOR(dVar32);
              }
              else {
                dVar32 = CEIL(dVar32);
              }
              dVar43 = dVar32 * 0.00390625;
              if (0.0 <= dVar43) {
                dVar43 = FLOOR(dVar43);
              }
              else {
                dVar43 = CEIL(dVar43);
              }
              uVar28 = (uint)(dVar32 + dVar43 * -256.0);
            }
            *pbVar24 = (byte)uVar28;
            uVar37 = 0;
            dVar32 = (double)*(byte *)(*piVar18 + iVar48 + 2) * 0.25 + (double)uVar26;
            if (INFINITY < dVar32 || dVar32 < INFINITY) {
              if (0.0 <= dVar32) {
                dVar32 = FLOOR(dVar32);
              }
              else {
                dVar32 = CEIL(dVar32);
              }
              dVar43 = dVar32 * 0.00390625;
              if (0.0 <= dVar43) {
                dVar43 = FLOOR(dVar43);
              }
              else {
                dVar43 = CEIL(dVar43);
              }
              uVar37 = (uint)(dVar32 + dVar43 * -256.0);
            }
            *pbVar40 = (byte)uVar37;
            dVar32 = (double)*(byte *)(*piVar18 + iVar49) * 0.25 + (double)uVar27;
            if (INFINITY < dVar32 || dVar32 < INFINITY) {
              if (0.0 <= dVar32) {
                dVar32 = FLOOR(dVar32);
              }
              else {
                dVar32 = CEIL(dVar32);
              }
              dVar43 = dVar32 * 0.00390625;
              if (0.0 <= dVar43) {
                dVar43 = FLOOR(dVar43);
              }
              else {
                dVar43 = CEIL(dVar43);
              }
              bVar34 = (byte)(int)(dVar32 + dVar43 * -256.0);
            }
            else {
              bVar34 = 0;
            }
            *pbVar39 = bVar34;
            dVar32 = (double)*(byte *)(*piVar18 + iVar49 + 1) * 0.25 + (double)uVar28;
            if (INFINITY < dVar32 || dVar32 < INFINITY) {
              if (0.0 <= dVar32) {
                dVar32 = FLOOR(dVar32);
              }
              else {
                dVar32 = CEIL(dVar32);
              }
              dVar43 = dVar32 * 0.00390625;
              if (0.0 <= dVar43) {
                dVar43 = FLOOR(dVar43);
              }
              else {
                dVar43 = CEIL(dVar43);
              }
              bVar34 = (byte)(int)(dVar32 + dVar43 * -256.0);
            }
            else {
              bVar34 = 0;
            }
            *pbVar24 = bVar34;
            dVar32 = (double)*(byte *)(*piVar18 + iVar49 + 2) * 0.25 + (double)uVar37;
            if (INFINITY < dVar32 || dVar32 < INFINITY) {
              if (0.0 <= dVar32) {
                dVar32 = FLOOR(dVar32);
              }
              else {
                dVar32 = CEIL(dVar32);
              }
              dVar43 = dVar32 * 0.00390625;
              if (0.0 <= dVar43) {
                dVar43 = FLOOR(dVar43);
              }
              else {
                dVar43 = CEIL(dVar43);
              }
              bVar34 = (byte)(int)(dVar32 + dVar43 * -256.0);
            }
            else {
              bVar34 = 0;
            }
            *pbVar40 = bVar34;
          }
          else {
            bVar34 = pbVar41[2];
            bVar1 = pbVar40[2];
            bVar2 = pbVar39[2];
            bVar3 = pbVar24[2];
            bVar4 = pbVar41[1];
            bVar5 = pbVar40[1];
            bVar6 = pbVar39[1];
            bVar7 = pbVar24[1];
            puVar29 = (undefined1 *)(iVar30 + iVar12);
            dVar46 = ((double)*pbVar41 * dVar45 +
                     (double)*pbVar40 * dVar44 +
                     (double)*pbVar39 * dVar43 + (double)*pbVar24 * dVar32 + 0.0) / dVar33;
            if ((ulonglong)((longlong)dVar46 << 1) < 0xffe0000000000000) {
              if (0.0 <= dVar46) {
                dVar46 = FLOOR(dVar46);
              }
              else {
                dVar46 = CEIL(dVar46);
              }
              dVar50 = dVar46 * 0.00390625;
              if (0.0 <= dVar50) {
                dVar50 = FLOOR(dVar50);
              }
              else {
                dVar50 = CEIL(dVar50);
              }
              dVar50 = (double)((ulonglong)ABS(dVar46 - dVar50 * 256.0) |
                               (ulonglong)dVar46 & 0x8000000000000000);
              dVar46 = dVar50 + 256.0;
              if (0.0 <= dVar50) {
                dVar46 = dVar50;
              }
              uVar35 = (undefined1)(int)dVar46;
            }
            else {
              uVar35 = 0;
            }
            *puVar29 = uVar35;
            dVar46 = ((double)bVar4 * dVar45 +
                     (double)bVar5 * dVar44 + (double)bVar6 * dVar43 + (double)bVar7 * dVar32 + 0.0)
                     / dVar33;
            if ((ulonglong)((longlong)dVar46 << 1) < 0xffe0000000000000) {
              if (0.0 <= dVar46) {
                dVar46 = FLOOR(dVar46);
              }
              else {
                dVar46 = CEIL(dVar46);
              }
              dVar50 = dVar46 * 0.00390625;
              if (0.0 <= dVar50) {
                dVar50 = FLOOR(dVar50);
              }
              else {
                dVar50 = CEIL(dVar50);
              }
              dVar50 = (double)((ulonglong)ABS(dVar46 - dVar50 * 256.0) |
                               (ulonglong)dVar46 & 0x8000000000000000);
              dVar46 = dVar50 + 256.0;
              if (0.0 <= dVar50) {
                dVar46 = dVar50;
              }
              uVar35 = (undefined1)(int)dVar46;
            }
            else {
              uVar35 = 0;
            }
            puVar29[1] = uVar35;
            dVar32 = ((double)bVar34 * dVar45 +
                     (double)bVar1 * dVar44 + (double)bVar2 * dVar43 + (double)bVar3 * dVar32 + 0.0)
                     / dVar33;
            if ((ulonglong)((longlong)dVar32 << 1) < 0xffe0000000000000) {
              if (0.0 <= dVar32) {
                dVar32 = FLOOR(dVar32);
              }
              else {
                dVar32 = CEIL(dVar32);
              }
              dVar43 = dVar32 * 0.00390625;
              if (0.0 <= dVar43) {
                dVar43 = FLOOR(dVar43);
              }
              else {
                dVar43 = CEIL(dVar43);
              }
              dVar43 = (double)((ulonglong)ABS(dVar32 - dVar43 * 256.0) |
                               (ulonglong)dVar32 & 0x8000000000000000);
              dVar32 = dVar43 + 256.0;
              if (0.0 <= dVar43) {
                dVar32 = dVar43;
              }
              uVar35 = (undefined1)(int)dVar32;
            }
            else {
              uVar35 = 0;
            }
            puVar29[2] = uVar35;
          }
          dVar33 = dVar33 * 0.25;
          if (dVar33 == INFINITY) {
            uVar35 = 0;
          }
          else {
            if (0.0 <= dVar33) {
              dVar33 = FLOOR(dVar33);
            }
            else {
              dVar33 = CEIL(dVar33);
            }
            dVar32 = dVar33 * 0.00390625;
            if (0.0 <= dVar32) {
              dVar32 = FLOOR(dVar32);
            }
            else {
              dVar32 = CEIL(dVar32);
            }
            dVar33 = (double)((ulonglong)ABS(dVar33 - dVar32 * 256.0) |
                             (ulonglong)dVar33 & 0x8000000000000000);
            dVar32 = dVar33 + 256.0;
            if (0.0 <= dVar33) {
              dVar32 = dVar33;
            }
            uVar35 = (undefined1)(int)dVar32;
          }
          *(undefined1 *)(iVar30 + iVar12 + 3) = uVar35;
          iVar30 = iVar30 + 4;
          iVar42 = iVar42 + 2;
        } while (iVar36 << 1 != iVar42);
        iVar11 = iVar11 + iVar36 * 4;
        iVar31 = iVar31 + 1;
      } while (iVar31 != iVar16);
      uStack_14 = CONCAT44(uVar13,iVar12);
      iStack_8 = iVar36;
      iStack_4 = iVar16;
      if (param1[2] == iVar15) {
        uStack_c = uVar13;
        piVar17 = (int *)unnamed_function_1233(param1,&uStack_14);
      }
      else {
        piVar17[1] = uVar13;
        uStack_14 = (ulonglong)uVar13 << 0x20;
        *piVar17 = iVar12;
        uStack_c = 0;
        piVar17[2] = uVar13;
        *(ulonglong *)(piVar17 + 3) = CONCAT44(iVar16,iVar36);
        piVar17 = piVar17 + 5;
      }
      iVar11 = *param1;
      param1[1] = ((int)piVar17 - iVar11) / 0x14;
      iVar12 = (int)uStack_14;
      if ((int)uStack_14 != 0) {
        uStack_14 = uStack_14 & 0xffffffff;
        unnamed_function_14769(iVar12);
        iVar11 = *param1;
      }
      param3 = iVar36;
      param4 = iVar16;
    } while ((!bVar8) || (!bVar9));
  }
  return;
}



/* F1235   WASM index 1235  Address 0x80168cb3 */

void unnamed_function_1235(int param1,undefined1 (*param2) [16])

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  char cStack_15;
  undefined4 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  puVar1 = (undefined4 *)export::_Znwm(0x38);
  *puVar1 = 0x175148;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined1 (*) [16])(puVar1 + 4) = *param2;
  puVar1[8] = *(undefined4 *)param2[1];
  iVar3 = *(int *)(param2[1] + 4);
  puVar1[9] = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar1[10] = *(undefined4 *)(param2[1] + 8);
  iVar3 = *(int *)(param2[1] + 0xc);
  puVar1[0xb] = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar1[0xc] = *(undefined4 *)param2[2];
  iVar3 = *(int *)(param2[2] + 4);
  puVar1[0xd] = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  cStack_15 = '\x06';
  uStack_1a = 0;
  uStack_20 = uRam0014818b;
  uStack_1c = uRam0014818f;
  iStack_4 = param1 + 0x130;
  puStack_10 = &uStack_20;
  unnamed_function_569(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
  *(undefined4 **)(aiStack_c[0] + 0x14) = puVar1 + 4;
  piVar2 = *(int **)(aiStack_c[0] + 0x18);
  *(undefined4 **)(aiStack_c[0] + 0x18) = puVar1;
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(uStack_20);
  }
  return;
}



/* F1236   WASM index 1236  Address 0x80168e37 */

void unnamed_function_1236(int param1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  byte *pbVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  double dVar25;
  double dVar26;
  byte bVar27;
  undefined1 uVar28;
  uint uVar29;
  int iVar30;
  byte *pbVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  byte *pbVar39;
  double dVar40;
  byte *pbVar41;
  undefined8 *puStack_20;
  longlong lStack_1c;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar11 = *(int *)(param1 + 0x154);
  if (*(int *)(param1 + 0x154) == 0) {
    iVar11 = param1;
  }
  if ((*(char *)(iVar11 + 0x10) == '\0') && (1 < *(uint *)(iVar11 + 0x30))) {
    bVar8 = false;
    puStack_20 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_20 + 0xb) = 0;
    *puStack_20 = CONCAT17((undefined1)uRam00135949,uRam00135942);
    *(undefined4 *)((int)puStack_20 + 7) = uRam00135949;
    lStack_1c = -0x7fffffeffffffff5;
    iVar9 = unnamed_function_172(iVar11 + 0x108,&puStack_20);
    if (iVar9 != 0) {
      bVar8 = *(double *)(iVar9 + 0x18) != 0.0;
    }
    if (lStack_1c < 0) {
      unnamed_function_14769(puStack_20);
    }
    if (!bVar8) {
      puStack_20 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_20 + 0xb) = 0;
      *puStack_20 = CONCAT17((undefined1)uRam00135949,uRam00135942);
      *(undefined4 *)((int)puStack_20 + 7) = uRam00135949;
      lStack_1c = -0x7fffffeffffffff5;
      ppuStack_10 = &puStack_20;
      iStack_4 = iVar11 + 0x108;
      unnamed_function_605(aiStack_c,&iStack_4,&puStack_20,&ppuStack_10);
      *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
      if (lStack_1c < 0) {
        unnamed_function_14769(puStack_20);
      }
      if (1 < *(uint *)(iVar11 + 0x30)) {
        uVar24 = 1;
        while( true ) {
          piVar12 = (int *)(*(int *)(iVar11 + 0x2c) + uVar24 * 0x14);
          iVar13 = piVar12[3];
          iVar36 = piVar12[-2];
          iVar9 = 1;
          if (1 < iVar36 >> 1) {
            iVar9 = iVar36 >> 1;
          }
          if (iVar13 != iVar9) break;
          iVar14 = piVar12[4];
          iVar37 = piVar12[-1];
          iVar9 = 1;
          if (1 < iVar37 >> 1) {
            iVar9 = iVar37 >> 1;
          }
          if (((iVar14 != iVar9) || ((uint)piVar12[-4] < (uint)(iVar37 * iVar36 * 4))) ||
             ((uint)piVar12[1] < (uint)(iVar13 * 4 * iVar14))) break;
          uVar15 = iVar37 - 1;
          iVar16 = iVar36 + -1;
          iVar37 = 0;
          iVar9 = 3;
          do {
            uVar29 = iVar37 << 1;
            uVar17 = uVar15;
            if ((int)uVar29 <= (int)uVar15) {
              uVar17 = uVar29;
            }
            uVar18 = uVar15;
            if ((int)(uVar29 | 1) <= (int)uVar15) {
              uVar18 = uVar29 | 1;
            }
            iVar21 = 0;
            iVar22 = iVar9;
            iVar23 = iVar13;
            do {
              iVar19 = piVar12[-5];
              iVar30 = iVar16;
              if (iVar21 + 1 <= iVar16) {
                iVar30 = iVar21 + 1;
              }
              pbVar20 = (byte *)(iVar19 + (iVar30 + uVar18 * iVar36) * 4);
              bVar1 = pbVar20[3];
              iVar38 = iVar16;
              if (iVar21 <= iVar16) {
                iVar38 = iVar21;
              }
              pbVar31 = (byte *)(iVar19 + (iVar38 + uVar18 * iVar36) * 4);
              bVar2 = pbVar31[3];
              pbVar39 = (byte *)(iVar19 + (iVar30 + uVar17 * iVar36) * 4);
              bVar3 = pbVar39[3];
              pbVar41 = (byte *)(iVar19 + (iVar38 + uVar17 * iVar36) * 4);
              bVar4 = pbVar41[3];
              bVar10 = bVar3;
              if (bVar3 <= bVar4) {
                bVar10 = bVar4;
              }
              bVar27 = bVar2;
              if (bVar2 <= bVar10) {
                bVar27 = bVar10;
              }
              bVar10 = bVar1;
              if (bVar1 <= bVar27) {
                bVar10 = bVar27;
              }
              dVar25 = (double)bVar4;
              dVar32 = (double)bVar3;
              dVar33 = (double)bVar2;
              dVar34 = (double)bVar1;
              dVar26 = dVar25 + dVar32 + dVar33 + dVar34;
              if (0.0 < dVar26) {
                bVar1 = pbVar20[2];
                bVar2 = pbVar31[2];
                bVar3 = pbVar39[2];
                bVar4 = pbVar41[2];
                bVar27 = pbVar20[1];
                bVar5 = pbVar31[1];
                bVar6 = pbVar39[1];
                bVar7 = pbVar41[1];
                dVar35 = ((double)*pbVar20 * dVar34 +
                         (double)*pbVar31 * dVar33 +
                         (double)*pbVar39 * dVar32 + (double)*pbVar41 * dVar25 + 0.0) / dVar26;
                if ((ulonglong)((longlong)dVar35 << 1) < 0xffe0000000000000) {
                  if (0.0 <= dVar35) {
                    dVar35 = FLOOR(dVar35);
                  }
                  else {
                    dVar35 = CEIL(dVar35);
                  }
                  dVar40 = dVar35 * 0.00390625;
                  if (0.0 <= dVar40) {
                    dVar40 = FLOOR(dVar40);
                  }
                  else {
                    dVar40 = CEIL(dVar40);
                  }
                  dVar40 = (double)((ulonglong)ABS(dVar35 - dVar40 * 256.0) |
                                   (ulonglong)dVar35 & 0x8000000000000000);
                  dVar35 = dVar40 + 256.0;
                  if (0.0 <= dVar40) {
                    dVar35 = dVar40;
                  }
                  uVar28 = (undefined1)(int)dVar35;
                }
                else {
                  uVar28 = 0;
                }
                *(undefined1 *)(*piVar12 + iVar22 + -3) = uVar28;
                dVar35 = ((double)bVar27 * dVar34 +
                         (double)bVar5 * dVar33 +
                         (double)bVar6 * dVar32 + (double)bVar7 * dVar25 + 0.0) / dVar26;
                if ((ulonglong)((longlong)dVar35 << 1) < 0xffe0000000000000) {
                  if (0.0 <= dVar35) {
                    dVar35 = FLOOR(dVar35);
                  }
                  else {
                    dVar35 = CEIL(dVar35);
                  }
                  dVar40 = dVar35 * 0.00390625;
                  if (0.0 <= dVar40) {
                    dVar40 = FLOOR(dVar40);
                  }
                  else {
                    dVar40 = CEIL(dVar40);
                  }
                  dVar40 = (double)((ulonglong)ABS(dVar35 - dVar40 * 256.0) |
                                   (ulonglong)dVar35 & 0x8000000000000000);
                  dVar35 = dVar40 + 256.0;
                  if (0.0 <= dVar40) {
                    dVar35 = dVar40;
                  }
                  uVar28 = (undefined1)(int)dVar35;
                }
                else {
                  uVar28 = 0;
                }
                *(undefined1 *)(*piVar12 + iVar22 + -2) = uVar28;
                dVar26 = ((double)bVar1 * dVar34 +
                         (double)bVar2 * dVar33 +
                         (double)bVar3 * dVar32 + (double)bVar4 * dVar25 + 0.0) / dVar26;
                if ((ulonglong)((longlong)dVar26 << 1) < 0xffe0000000000000) {
                  if (0.0 <= dVar26) {
                    dVar26 = FLOOR(dVar26);
                  }
                  else {
                    dVar26 = CEIL(dVar26);
                  }
                  dVar25 = dVar26 * 0.00390625;
                  if (0.0 <= dVar25) {
                    dVar25 = FLOOR(dVar25);
                  }
                  else {
                    dVar25 = CEIL(dVar25);
                  }
                  dVar26 = (double)((ulonglong)ABS(dVar26 - dVar25 * 256.0) |
                                   (ulonglong)dVar26 & 0x8000000000000000);
                  dVar25 = dVar26 + 256.0;
                  if (0.0 <= dVar26) {
                    dVar25 = dVar26;
                  }
                  uVar28 = (undefined1)(int)dVar25;
                }
                else {
                  uVar28 = 0;
                }
                *(undefined1 *)(*piVar12 + iVar22 + -1) = uVar28;
              }
              *(byte *)(*piVar12 + iVar22) = bVar10;
              iVar21 = iVar21 + 2;
              iVar22 = iVar22 + 4;
              iVar23 = iVar23 + -1;
            } while (iVar23 != 0);
            iVar9 = iVar9 + iVar13 * 4;
            iVar37 = iVar37 + 1;
          } while (iVar37 != iVar14);
          uVar24 = uVar24 + 1;
          if (*(uint *)(iVar11 + 0x30) <= uVar24) break;
        }
      }
      *(int *)(iVar11 + 0xfc) = *(int *)(iVar11 + 0xfc) + 1;
      iVar9 = *(int *)(iVar11 + 0x154);
      if (*(int *)(iVar11 + 0x154) == 0) {
        iVar9 = iVar11;
      }
      if (*(char *)(iVar9 + 0x174) == '\0') {
        *(int *)(iVar9 + 0x15c) = *(int *)(iVar9 + 0x15c) + 1;
      }
    }
  }
  return;
}



/* F1237   WASM index 1237  Address 0x80169363 */

void unnamed_function_1237(undefined4 param1)

{
  unnamed_function_154(0x1df8c0);
  return;
}



/* F1238   WASM index 1238  Address 0x8016936f */

void unnamed_function_1238(undefined8 *param1,int param2)

{
  int iVar1;
  undefined8 uStack_10;
  undefined2 uStack_8;
  short sStack_6;
  
  sStack_6 = 0xa00;
  uStack_10 = uRam0013b033;
  uStack_8 = uRam0013b03b;
  iVar1 = unnamed_function_172(param2 + 0xfc,&uStack_10);
  if (iVar1 == 0) {
    *param1 = 0;
  }
  else {
    *(undefined4 *)param1 = *(undefined4 *)(iVar1 + 0x14);
    iVar1 = *(int *)(iVar1 + 0x18);
    *(int *)((int)param1 + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  if (sStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F1239   WASM index 1239  Address 0x80169405 */

/* WARNING: Removing unreachable block (ram,0x8016a4cd) */
/* WARNING: Removing unreachable block (ram,0x8016a659) */
/* WARNING: Removing unreachable block (ram,0x8016a14e) */
/* WARNING: Removing unreachable block (ram,0x80169c5f) */
/* WARNING: Removing unreachable block (ram,0x8016998e) */
/* WARNING: Removing unreachable block (ram,0x801696b5) */
/* WARNING: Removing unreachable block (ram,0x80169550) */
/* WARNING: Removing unreachable block (ram,0x8016981c) */
/* WARNING: Removing unreachable block (ram,0x80169b00) */
/* WARNING: Removing unreachable block (ram,0x80169ee2) */
/* WARNING: Removing unreachable block (ram,0x8016a3e0) */
/* WARNING: Removing unreachable block (ram,0x8016a8ee) */

void unnamed_function_1239(int *param1,int *param2,int param3,double param4)

{
  bool bVar1;
  undefined4 ****ppppuVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  double param2_00;
  uint uVar14;
  uint uVar15;
  undefined8 uStack_168;
  uint uStack_160;
  undefined4 ***pppuStack_158;
  uint uStack_154;
  char cStack_14d;
  undefined4 ***pppuStack_14c;
  uint uStack_148;
  byte bStack_141;
  undefined4 ***pppuStack_140;
  uint uStack_13c;
  char cStack_135;
  undefined4 ***pppuStack_134;
  uint uStack_130;
  byte bStack_129;
  undefined4 ***pppuStack_128;
  uint uStack_124;
  char cStack_11d;
  undefined4 ***pppuStack_11c;
  uint uStack_118;
  char cStack_111;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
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
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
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
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if ((param3 == 0) || (param2[0x14] != 0)) {
    unnamed_function_1240(param1,param2);
  }
  else {
    iVar12 = (int)*(char *)((int)param2 + 0xb);
    iVar8 = param2[1];
    if (-1 < iVar12) {
      iVar8 = iVar12;
    }
    uVar5 = iVar8 + 1;
    if (0x7fffffee < uVar5) {
code_r0x8016aee2:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    piVar6 = (int *)*param2;
    if (uVar5 < 0xb) {
      uStack_108 = CONCAT13((char)uVar5,(undefined3)uStack_108);
      puVar4 = &uStack_110;
    }
    else {
      puVar4 = (undefined8 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      uStack_108 = (uVar5 & 0x7ffffff0) + 0x80000010;
      uStack_110 = CONCAT44(uVar5,puVar4);
    }
    if (iVar8 != 0) {
      if (-1 < iVar12) {
        piVar6 = param2;
      }
      memory_copy(0,0,iVar8,piVar6,puVar4);
    }
    *(undefined2 *)((int)puVar4 + iVar8) = 0x7c;
    puVar7 = (undefined1 *)0x166e4f;
    if (*(char *)((int)param2 + 0x81) == '\0') {
      puVar7 = (undefined1 *)0x16717c;
    }
    uVar5 = (uStack_108 & 0x7fffffff) - 1;
    uVar14 = (uint)uStack_108._3_1_;
    if (-1 < (int)uVar14) {
      uVar5 = 10;
    }
    uVar15 = uStack_110._4_4_;
    if (-1 < (int)uVar14) {
      uVar15 = uVar14;
    }
    if (uVar5 == uVar15) {
      if (0x7fffffed < (int)uVar5) goto code_r0x8016aee2;
      uVar13 = uVar5 + 1;
      uVar15 = uVar13;
      if (uVar13 <= uVar5 << 1) {
        uVar15 = uVar5 << 1;
      }
      uVar9 = 0x7ffffff0;
      if (uVar5 < 0x3fffffe8) {
        uVar9 = (uVar15 & 0x7ffffff0) + 0x10;
      }
      iVar8 = export::_Znwm(uVar9);
      if (uVar5 != 0) {
        puVar4 = (undefined8 *)uStack_110;
        if (-1 < (int)uVar14) {
          puVar4 = &uStack_110;
        }
        memory_copy(0,0,uVar5,puVar4,iVar8);
      }
      *(undefined1 *)(uVar13 + iVar8) = 0;
      *(undefined1 *)(uVar5 + iVar8) = *puVar7;
      if ((int)uVar14 < 0) {
        unnamed_function_14769((undefined8 *)uStack_110);
      }
      uStack_110 = CONCAT44(uVar13,iVar8);
      uStack_108 = uVar9 | 0x80000000;
    }
    else {
      puVar4 = (undefined8 *)uStack_110;
      if (-1 < (int)uVar14) {
        puVar4 = &uStack_110;
      }
      *(undefined1 *)((int)puVar4 + uVar15) = *puVar7;
      iVar8 = uVar15 + 1;
      if ((int)uStack_108 < 0) {
        uStack_110 = CONCAT44(iVar8,(undefined8 *)uStack_110);
      }
      else {
        uStack_108 = CONCAT13((char)iVar8,(undefined3)uStack_108) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar4) = 0;
    }
    uVar5 = uStack_108;
    uVar3 = uStack_110;
    uStack_f8 = uStack_108;
    uStack_100 = uStack_110;
    uStack_110 = 0;
    puVar7 = (undefined1 *)0x166e4f;
    if ((char)param2[0x20] == '\0') {
      puVar7 = (undefined1 *)0x16717c;
    }
    uStack_108 = 0;
    uVar14 = (uVar5 & 0x7fffffff) - 1;
    uStack_f8._3_1_ = (char)(uVar5 >> 0x18);
    uVar15 = (uint)uStack_f8._3_1_;
    bVar1 = -1 < (int)uVar15;
    if (bVar1) {
      uVar14 = 10;
    }
    uStack_100._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
    uVar13 = uStack_100._4_4_;
    if (bVar1) {
      uVar13 = uVar15;
    }
    uStack_100 = uVar3;
    uStack_f8 = uVar5;
    if (uVar14 == uVar13) {
      if (0x7fffffed < (int)uVar14) goto code_r0x8016aee2;
      uVar13 = uVar14 + 1;
      uVar5 = uVar13;
      if (uVar13 <= uVar14 << 1) {
        uVar5 = uVar14 << 1;
      }
      uVar9 = 0x7ffffff0;
      if (uVar14 < 0x3fffffe8) {
        uVar9 = (uVar5 & 0x7ffffff0) + 0x10;
      }
      iVar8 = export::_Znwm(uVar9);
      if (uVar14 != 0) {
        puVar4 = (undefined8 *)uStack_100;
        if (-1 < (int)uVar15) {
          puVar4 = &uStack_100;
        }
        memory_copy(0,0,uVar14,puVar4,iVar8);
      }
      *(undefined1 *)(iVar8 + uVar13) = 0;
      *(undefined1 *)(uVar14 + iVar8) = *puVar7;
      if ((int)uVar15 < 0) {
        unnamed_function_14769((undefined8 *)uStack_100);
      }
      uStack_100 = CONCAT44(uVar13,iVar8);
      uStack_f8 = uVar9 | 0x80000000;
    }
    else {
      uStack_100._0_4_ = (undefined8 *)uVar3;
      puVar4 = (undefined8 *)uStack_100;
      if (bVar1) {
        puVar4 = &uStack_100;
      }
      *(undefined1 *)((int)puVar4 + uVar13) = *puVar7;
      iVar8 = uVar13 + 1;
      if ((int)uStack_f8 < 0) {
        uStack_100 = CONCAT44(iVar8,(undefined8 *)uStack_100);
      }
      else {
        uStack_f8 = CONCAT13((char)iVar8,(undefined3)uStack_f8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar4) = 0;
    }
    uVar5 = uStack_f8;
    uVar3 = uStack_100;
    uStack_e8 = uStack_f8;
    uStack_f0 = uStack_100;
    uStack_100 = 0;
    puVar7 = (undefined1 *)0x166e4f;
    if (*(char *)((int)param2 + 0x82) == '\0') {
      puVar7 = (undefined1 *)0x16717c;
    }
    uStack_f8 = 0;
    uVar14 = (uVar5 & 0x7fffffff) - 1;
    uStack_e8._3_1_ = (char)(uVar5 >> 0x18);
    uVar15 = (uint)uStack_e8._3_1_;
    bVar1 = -1 < (int)uVar15;
    if (bVar1) {
      uVar14 = 10;
    }
    uStack_f0._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
    uVar13 = uStack_f0._4_4_;
    if (bVar1) {
      uVar13 = uVar15;
    }
    uStack_f0 = uVar3;
    uStack_e8 = uVar5;
    if (uVar14 == uVar13) {
      if (0x7fffffed < (int)uVar14) goto code_r0x8016aee2;
      uVar13 = uVar14 + 1;
      uVar5 = uVar13;
      if (uVar13 <= uVar14 << 1) {
        uVar5 = uVar14 << 1;
      }
      uVar9 = 0x7ffffff0;
      if (uVar14 < 0x3fffffe8) {
        uVar9 = (uVar5 & 0x7ffffff0) + 0x10;
      }
      iVar8 = export::_Znwm(uVar9);
      if (uVar14 != 0) {
        puVar4 = (undefined8 *)uStack_f0;
        if (-1 < (int)uVar15) {
          puVar4 = &uStack_f0;
        }
        memory_copy(0,0,uVar14,puVar4,iVar8);
      }
      *(undefined1 *)(iVar8 + uVar13) = 0;
      *(undefined1 *)(uVar14 + iVar8) = *puVar7;
      if ((int)uVar15 < 0) {
        unnamed_function_14769((undefined8 *)uStack_f0);
      }
      uStack_f0 = CONCAT44(uVar13,iVar8);
      uStack_e8 = uVar9 | 0x80000000;
    }
    else {
      uStack_f0._0_4_ = (undefined8 *)uVar3;
      puVar4 = (undefined8 *)uStack_f0;
      if (bVar1) {
        puVar4 = &uStack_f0;
      }
      *(undefined1 *)((int)puVar4 + uVar13) = *puVar7;
      iVar8 = uVar13 + 1;
      if ((int)uStack_e8 < 0) {
        uStack_f0 = CONCAT44(iVar8,(undefined8 *)uStack_f0);
      }
      else {
        uStack_e8 = CONCAT13((char)iVar8,(undefined3)uStack_e8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar4) = 0;
    }
    uVar5 = uStack_e8;
    uVar3 = uStack_f0;
    uStack_d8 = uStack_e8;
    uStack_e0 = uStack_f0;
    uStack_f0 = 0;
    puVar7 = (undefined1 *)0x166e4f;
    if (*(char *)((int)param2 + 0x83) == '\0') {
      puVar7 = (undefined1 *)0x16717c;
    }
    uStack_e8 = 0;
    uVar14 = (uVar5 & 0x7fffffff) - 1;
    uStack_d8._3_1_ = (char)(uVar5 >> 0x18);
    uVar15 = (uint)uStack_d8._3_1_;
    bVar1 = -1 < (int)uVar15;
    if (bVar1) {
      uVar14 = 10;
    }
    uStack_e0._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
    uVar13 = uStack_e0._4_4_;
    if (bVar1) {
      uVar13 = uVar15;
    }
    uStack_e0 = uVar3;
    uStack_d8 = uVar5;
    if (uVar14 == uVar13) {
      if (0x7fffffed < (int)uVar14) goto code_r0x8016aee2;
      uVar13 = uVar14 + 1;
      uVar5 = uVar13;
      if (uVar13 <= uVar14 << 1) {
        uVar5 = uVar14 << 1;
      }
      uVar9 = 0x7ffffff0;
      if (uVar14 < 0x3fffffe8) {
        uVar9 = (uVar5 & 0x7ffffff0) + 0x10;
      }
      iVar8 = export::_Znwm(uVar9);
      if (uVar14 != 0) {
        puVar4 = (undefined8 *)uStack_e0;
        if (-1 < (int)uVar15) {
          puVar4 = &uStack_e0;
        }
        memory_copy(0,0,uVar14,puVar4,iVar8);
      }
      *(undefined1 *)(iVar8 + uVar13) = 0;
      *(undefined1 *)(uVar14 + iVar8) = *puVar7;
      if ((int)uVar15 < 0) {
        unnamed_function_14769((undefined8 *)uStack_e0);
      }
      uStack_e0 = CONCAT44(uVar13,iVar8);
      uStack_d8 = uVar9 | 0x80000000;
    }
    else {
      uStack_e0._0_4_ = (undefined8 *)uVar3;
      puVar4 = (undefined8 *)uStack_e0;
      if (bVar1) {
        puVar4 = &uStack_e0;
      }
      *(undefined1 *)((int)puVar4 + uVar13) = *puVar7;
      iVar8 = uVar13 + 1;
      if ((int)uStack_d8 < 0) {
        uStack_e0 = CONCAT44(iVar8,(undefined8 *)uStack_e0);
      }
      else {
        uStack_d8 = CONCAT13((char)iVar8,(undefined3)uStack_d8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar4) = 0;
    }
    uVar5 = uStack_d8;
    uVar3 = uStack_e0;
    uStack_c8 = uStack_d8;
    uStack_d0 = uStack_e0;
    uStack_e0 = 0;
    puVar7 = (undefined1 *)0x166e4f;
    if ((char)param2[0x21] == '\0') {
      puVar7 = (undefined1 *)0x16717c;
    }
    uStack_d8 = 0;
    uVar14 = (uVar5 & 0x7fffffff) - 1;
    uStack_c8._3_1_ = (char)(uVar5 >> 0x18);
    uVar15 = (uint)uStack_c8._3_1_;
    bVar1 = -1 < (int)uVar15;
    if (bVar1) {
      uVar14 = 10;
    }
    uStack_d0._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
    uVar13 = uStack_d0._4_4_;
    if (bVar1) {
      uVar13 = uVar15;
    }
    uStack_d0 = uVar3;
    uStack_c8 = uVar5;
    if (uVar14 == uVar13) {
      if (0x7fffffed < (int)uVar14) goto code_r0x8016aee2;
      uVar13 = uVar14 + 1;
      uVar5 = uVar13;
      if (uVar13 <= uVar14 << 1) {
        uVar5 = uVar14 << 1;
      }
      uVar9 = 0x7ffffff0;
      if (uVar14 < 0x3fffffe8) {
        uVar9 = (uVar5 & 0x7ffffff0) + 0x10;
      }
      iVar8 = export::_Znwm(uVar9);
      if (uVar14 != 0) {
        puVar4 = (undefined8 *)uStack_d0;
        if (-1 < (int)uVar15) {
          puVar4 = &uStack_d0;
        }
        memory_copy(0,0,uVar14,puVar4,iVar8);
      }
      *(undefined1 *)(iVar8 + uVar13) = 0;
      *(undefined1 *)(uVar14 + iVar8) = *puVar7;
      if ((int)uVar15 < 0) {
        unnamed_function_14769((undefined8 *)uStack_d0);
      }
      uStack_d0 = CONCAT44(uVar13,iVar8);
      uStack_c8 = uVar9 | 0x80000000;
    }
    else {
      uStack_d0._0_4_ = (undefined8 *)uVar3;
      puVar4 = (undefined8 *)uStack_d0;
      if (bVar1) {
        puVar4 = &uStack_d0;
      }
      *(undefined1 *)((int)puVar4 + uVar13) = *puVar7;
      iVar8 = uVar13 + 1;
      if ((int)uStack_c8 < 0) {
        uStack_d0 = CONCAT44(iVar8,(undefined8 *)uStack_d0);
      }
      else {
        uStack_c8 = CONCAT13((char)iVar8,(undefined3)uStack_c8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar4) = 0;
    }
    uVar5 = uStack_c8;
    uVar3 = uStack_d0;
    uStack_b8 = uStack_c8;
    uStack_c0 = uStack_d0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    uVar14 = (uVar5 & 0x7fffffff) - 1;
    uStack_b8._3_1_ = (char)(uVar5 >> 0x18);
    uVar15 = (uint)uStack_b8._3_1_;
    bVar1 = -1 < (int)uVar15;
    if (bVar1) {
      uVar14 = 10;
    }
    uStack_c0._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
    uVar13 = uStack_c0._4_4_;
    if (bVar1) {
      uVar13 = uVar15;
    }
    uStack_c0 = uVar3;
    uStack_b8 = uVar5;
    if (uVar14 == uVar13) {
      if (0x7fffffed < (int)uVar14) goto code_r0x8016aee2;
      uVar13 = uVar14 + 1;
      uVar5 = uVar13;
      if (uVar13 <= uVar14 << 1) {
        uVar5 = uVar14 << 1;
      }
      uVar9 = 0x7ffffff0;
      if (uVar14 < 0x3fffffe8) {
        uVar9 = (uVar5 & 0x7ffffff0) + 0x10;
      }
      iVar8 = export::_Znwm(uVar9);
      if (uVar14 != 0) {
        puVar4 = (undefined8 *)uStack_c0;
        if (-1 < (int)uVar15) {
          puVar4 = &uStack_c0;
        }
        memory_copy(0,0,uVar14,puVar4,iVar8);
      }
      *(undefined1 *)(iVar8 + uVar13) = 0;
      *(undefined1 *)(uVar14 + iVar8) = 0x7c;
      if ((int)uVar15 < 0) {
        unnamed_function_14769((undefined8 *)uStack_c0);
      }
      uStack_c0 = CONCAT44(uVar13,iVar8);
      uStack_b8 = uVar9 | 0x80000000;
    }
    else {
      uStack_c0._0_4_ = (undefined8 *)uVar3;
      puVar4 = (undefined8 *)uStack_c0;
      if (bVar1) {
        puVar4 = &uStack_c0;
      }
      *(undefined1 *)((int)puVar4 + uVar13) = 0x7c;
      iVar8 = uVar13 + 1;
      if ((int)uStack_b8 < 0) {
        uStack_c0 = CONCAT44(iVar8,(undefined8 *)uStack_c0);
      }
      else {
        uStack_b8 = CONCAT13((char)iVar8,(undefined3)uStack_b8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar4) = 0;
    }
    uStack_a8 = uStack_b8;
    uStack_b0 = uStack_c0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    if (*(char *)((int)param2 + 0x85) == '\x01') {
      param2_00 = *(double *)(param2 + 0x22);
    }
    else {
      param2_00 = 0.5;
    }
    unnamed_function_1195(&pppuStack_11c,param2_00);
    ppppuVar2 = (undefined4 ****)pppuStack_11c;
    if (-1 < cStack_111) {
      uStack_118 = (int)cStack_111;
      ppppuVar2 = &pppuStack_11c;
    }
    iVar8 = (uStack_a8 & 0x7fffffff) - 1;
    iVar12 = (int)uStack_a8._3_1_;
    if (-1 < iVar12) {
      iVar8 = 10;
    }
    iVar10 = uStack_b0._4_4_;
    if (-1 < iVar12) {
      iVar10 = iVar12;
    }
    if ((uint)(iVar8 - iVar10) < uStack_118) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_b0,iVar8,(uStack_118 + iVar10) - iVar8,iVar10,iVar10,0,uStack_118,ppppuVar2
                );
    }
    else if (uStack_118 != 0) {
      puVar4 = (undefined8 *)uStack_b0;
      if (-1 < iVar12) {
        puVar4 = &uStack_b0;
      }
      if (uStack_118 != 0) {
        memory_copy(0,0,uStack_118,ppppuVar2,iVar10 + (int)puVar4);
      }
      iVar10 = uStack_118 + iVar10;
      if ((int)uStack_a8 < 0) {
        uStack_b0 = CONCAT44(iVar10,(undefined8 *)uStack_b0);
      }
      else {
        uStack_a8 = CONCAT13((char)iVar10,(undefined3)uStack_a8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar4) = 0;
    }
    uVar5 = uStack_a8;
    uVar3 = uStack_b0;
    uStack_98 = uStack_a8;
    uStack_a0 = uStack_b0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    uVar14 = (uVar5 & 0x7fffffff) - 1;
    uStack_98._3_1_ = (char)(uVar5 >> 0x18);
    uVar15 = (uint)uStack_98._3_1_;
    bVar1 = -1 < (int)uVar15;
    if (bVar1) {
      uVar14 = 10;
    }
    uStack_a0._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
    uVar13 = uStack_a0._4_4_;
    if (bVar1) {
      uVar13 = uVar15;
    }
    uStack_a0 = uVar3;
    uStack_98 = uVar5;
    if (uVar14 == uVar13) {
      if (0x7fffffed < (int)uVar14) goto code_r0x8016aee2;
      uVar13 = uVar14 + 1;
      uVar5 = uVar13;
      if (uVar13 <= uVar14 << 1) {
        uVar5 = uVar14 << 1;
      }
      uVar9 = 0x7ffffff0;
      if (uVar14 < 0x3fffffe8) {
        uVar9 = (uVar5 & 0x7ffffff0) + 0x10;
      }
      iVar8 = export::_Znwm(uVar9);
      if (uVar14 != 0) {
        puVar4 = (undefined8 *)uStack_a0;
        if (-1 < (int)uVar15) {
          puVar4 = &uStack_a0;
        }
        memory_copy(0,0,uVar14,puVar4,iVar8);
      }
      *(undefined1 *)(iVar8 + uVar13) = 0;
      *(undefined1 *)(uVar14 + iVar8) = 0x7c;
      if ((int)uVar15 < 0) {
        unnamed_function_14769((undefined8 *)uStack_a0);
      }
      uStack_a0 = CONCAT44(uVar13,iVar8);
      uStack_98 = uVar9 | 0x80000000;
    }
    else {
      uStack_a0._0_4_ = (undefined8 *)uVar3;
      puVar4 = (undefined8 *)uStack_a0;
      if (bVar1) {
        puVar4 = &uStack_a0;
      }
      *(undefined1 *)((int)puVar4 + uVar13) = 0x7c;
      iVar8 = uVar13 + 1;
      if ((int)uStack_98 < 0) {
        uStack_a0 = CONCAT44(iVar8,(undefined8 *)uStack_a0);
      }
      else {
        uStack_98 = CONCAT13((char)iVar8,(undefined3)uStack_98) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar4) = 0;
    }
    uStack_88 = uStack_98;
    uStack_90 = uStack_a0;
    uStack_a0 = 0;
    uStack_98 = 0;
    unnamed_function_1196(&pppuStack_128,param2 + 6);
    ppppuVar2 = (undefined4 ****)pppuStack_128;
    if (-1 < cStack_11d) {
      uStack_124 = (int)cStack_11d;
      ppppuVar2 = &pppuStack_128;
    }
    iVar8 = (uStack_88 & 0x7fffffff) - 1;
    iVar12 = (int)uStack_88._3_1_;
    if (-1 < iVar12) {
      iVar8 = 10;
    }
    iVar10 = uStack_90._4_4_;
    if (-1 < iVar12) {
      iVar10 = iVar12;
    }
    if ((uint)(iVar8 - iVar10) < uStack_124) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_90,iVar8,(uStack_124 + iVar10) - iVar8,iVar10,iVar10,0,uStack_124,ppppuVar2
                );
    }
    else if (uStack_124 != 0) {
      puVar4 = (undefined8 *)uStack_90;
      if (-1 < iVar12) {
        puVar4 = &uStack_90;
      }
      if (uStack_124 != 0) {
        memory_copy(0,0,uStack_124,ppppuVar2,iVar10 + (int)puVar4);
      }
      iVar10 = uStack_124 + iVar10;
      if ((int)uStack_88 < 0) {
        uStack_90 = CONCAT44(iVar10,(undefined8 *)uStack_90);
      }
      else {
        uStack_88 = CONCAT13((char)iVar10,(undefined3)uStack_88) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar4) = 0;
    }
    uVar5 = uStack_88;
    uVar3 = uStack_90;
    uStack_78 = uStack_88;
    uStack_80 = uStack_90;
    uStack_90 = 0;
    uStack_88 = 0;
    uVar14 = (uVar5 & 0x7fffffff) - 1;
    uStack_78._3_1_ = (char)(uVar5 >> 0x18);
    uVar15 = (uint)uStack_78._3_1_;
    bVar1 = -1 < (int)uVar15;
    if (bVar1) {
      uVar14 = 10;
    }
    uStack_80._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
    uVar13 = uStack_80._4_4_;
    if (bVar1) {
      uVar13 = uVar15;
    }
    uStack_80 = uVar3;
    uStack_78 = uVar5;
    if (uVar14 == uVar13) {
      if (0x7fffffed < (int)uVar14) goto code_r0x8016aee2;
      uVar13 = uVar14 + 1;
      uVar5 = uVar13;
      if (uVar13 <= uVar14 << 1) {
        uVar5 = uVar14 << 1;
      }
      uVar9 = 0x7ffffff0;
      if (uVar14 < 0x3fffffe8) {
        uVar9 = (uVar5 & 0x7ffffff0) + 0x10;
      }
      iVar8 = export::_Znwm(uVar9);
      if (uVar14 != 0) {
        puVar4 = (undefined8 *)uStack_80;
        if (-1 < (int)uVar15) {
          puVar4 = &uStack_80;
        }
        memory_copy(0,0,uVar14,puVar4,iVar8);
      }
      *(undefined1 *)(iVar8 + uVar13) = 0;
      *(undefined1 *)(uVar14 + iVar8) = 0x7c;
      if ((int)uVar15 < 0) {
        unnamed_function_14769((undefined8 *)uStack_80);
      }
      uStack_80 = CONCAT44(uVar13,iVar8);
      uStack_78 = uVar9 | 0x80000000;
    }
    else {
      uStack_80._0_4_ = (undefined8 *)uVar3;
      puVar4 = (undefined8 *)uStack_80;
      if (bVar1) {
        puVar4 = &uStack_80;
      }
      *(undefined1 *)((int)puVar4 + uVar13) = 0x7c;
      iVar8 = uVar13 + 1;
      if ((int)uStack_78 < 0) {
        uStack_80 = CONCAT44(iVar8,(undefined8 *)uStack_80);
      }
      else {
        uStack_78 = CONCAT13((char)iVar8,(undefined3)uStack_78) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar4) = 0;
    }
    uStack_68 = uStack_78;
    uStack_70 = uStack_80;
    uStack_80 = 0;
    uStack_78 = 0;
    if ((undefined4 *)param2[3] == (undefined4 *)0x0) {
      pppuStack_134 = (undefined4 ***)CONCAT22(pppuStack_134._2_2_,0x2d);
      bStack_129 = 1;
      uVar5 = 1;
    }
    else {
      export::_ZNSt3__29to_stringEm(&pppuStack_134,*(undefined4 *)param2[3]);
      uVar5 = (uint)bStack_129;
    }
    ppppuVar2 = (undefined4 ****)pppuStack_134;
    if (-1 < (char)uVar5) {
      uStack_130 = uVar5;
      ppppuVar2 = &pppuStack_134;
    }
    iVar8 = (uStack_68 & 0x7fffffff) - 1;
    iVar12 = (int)uStack_68._3_1_;
    if (-1 < iVar12) {
      iVar8 = 10;
    }
    iVar10 = uStack_70._4_4_;
    if (-1 < iVar12) {
      iVar10 = iVar12;
    }
    if ((uint)(iVar8 - iVar10) < uStack_130) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_70,iVar8,(uStack_130 + iVar10) - iVar8,iVar10,iVar10,0,uStack_130,ppppuVar2
                );
    }
    else if (uStack_130 != 0) {
      puVar4 = (undefined8 *)uStack_70;
      if (-1 < iVar12) {
        puVar4 = &uStack_70;
      }
      if (uStack_130 != 0) {
        memory_copy(0,0,uStack_130,ppppuVar2,iVar10 + (int)puVar4);
      }
      iVar10 = uStack_130 + iVar10;
      if ((int)uStack_68 < 0) {
        uStack_70 = CONCAT44(iVar10,(undefined8 *)uStack_70);
      }
      else {
        uStack_68 = CONCAT13((char)iVar10,(undefined3)uStack_68) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar4) = 0;
    }
    uVar5 = uStack_68;
    uVar3 = uStack_70;
    uStack_58 = uStack_68;
    uStack_60 = uStack_70;
    uStack_70 = 0;
    uStack_68 = 0;
    uVar14 = (uVar5 & 0x7fffffff) - 1;
    uStack_58._3_1_ = (char)(uVar5 >> 0x18);
    uVar15 = (uint)uStack_58._3_1_;
    bVar1 = -1 < (int)uVar15;
    if (bVar1) {
      uVar14 = 10;
    }
    uStack_60._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
    uVar13 = uStack_60._4_4_;
    if (bVar1) {
      uVar13 = uVar15;
    }
    uStack_60 = uVar3;
    uStack_58 = uVar5;
    if (uVar14 == uVar13) {
      if (0x7fffffed < (int)uVar14) goto code_r0x8016aee2;
      uVar13 = uVar14 + 1;
      uVar5 = uVar13;
      if (uVar13 <= uVar14 << 1) {
        uVar5 = uVar14 << 1;
      }
      uVar9 = 0x7ffffff0;
      if (uVar14 < 0x3fffffe8) {
        uVar9 = (uVar5 & 0x7ffffff0) + 0x10;
      }
      iVar8 = export::_Znwm(uVar9);
      if (uVar14 != 0) {
        puVar4 = (undefined8 *)uStack_60;
        if (-1 < (int)uVar15) {
          puVar4 = &uStack_60;
        }
        memory_copy(0,0,uVar14,puVar4,iVar8);
      }
      *(undefined1 *)(iVar8 + uVar13) = 0;
      *(undefined1 *)(uVar14 + iVar8) = 0x7c;
      if ((int)uVar15 < 0) {
        unnamed_function_14769((undefined8 *)uStack_60);
      }
      uStack_60 = CONCAT44(uVar13,iVar8);
      uStack_58 = uVar9 | 0x80000000;
    }
    else {
      uStack_60._0_4_ = (undefined8 *)uVar3;
      puVar4 = (undefined8 *)uStack_60;
      if (bVar1) {
        puVar4 = &uStack_60;
      }
      *(undefined1 *)((int)puVar4 + uVar13) = 0x7c;
      iVar8 = uVar13 + 1;
      if ((int)uStack_58 < 0) {
        uStack_60 = CONCAT44(iVar8,(undefined8 *)uStack_60);
      }
      else {
        uStack_58 = CONCAT13((char)iVar8,(undefined3)uStack_58) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar4) = 0;
    }
    uStack_48 = uStack_58;
    uStack_50 = uStack_60;
    uStack_60 = 0;
    uStack_58 = 0;
    unnamed_function_1195(&pppuStack_140,param4);
    ppppuVar2 = (undefined4 ****)pppuStack_140;
    if (-1 < cStack_135) {
      uStack_13c = (int)cStack_135;
      ppppuVar2 = &pppuStack_140;
    }
    iVar8 = (uStack_48 & 0x7fffffff) - 1;
    iVar12 = (int)uStack_48._3_1_;
    if (-1 < iVar12) {
      iVar8 = 10;
    }
    iVar10 = uStack_50._4_4_;
    if (-1 < iVar12) {
      iVar10 = iVar12;
    }
    if ((uint)(iVar8 - iVar10) < uStack_13c) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_50,iVar8,(uStack_13c + iVar10) - iVar8,iVar10,iVar10,0,uStack_13c,ppppuVar2
                );
    }
    else if (uStack_13c != 0) {
      puVar4 = (undefined8 *)uStack_50;
      if (-1 < iVar12) {
        puVar4 = &uStack_50;
      }
      if (uStack_13c != 0) {
        memory_copy(0,0,uStack_13c,ppppuVar2,iVar10 + (int)puVar4);
      }
      iVar10 = uStack_13c + iVar10;
      if ((int)uStack_48 < 0) {
        uStack_50 = CONCAT44(iVar10,(undefined8 *)uStack_50);
      }
      else {
        uStack_48 = CONCAT13((char)iVar10,(undefined3)uStack_48) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar4) = 0;
    }
    uVar5 = uStack_48;
    uVar3 = uStack_50;
    uStack_38 = uStack_48;
    uStack_40 = uStack_50;
    uStack_50 = 0;
    uStack_48 = 0;
    uVar14 = (uVar5 & 0x7fffffff) - 1;
    uStack_38._3_1_ = (char)(uVar5 >> 0x18);
    uVar15 = (uint)uStack_38._3_1_;
    bVar1 = -1 < (int)uVar15;
    if (bVar1) {
      uVar14 = 10;
    }
    uStack_40._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
    uVar13 = uStack_40._4_4_;
    if (bVar1) {
      uVar13 = uVar15;
    }
    uStack_40 = uVar3;
    uStack_38 = uVar5;
    if (uVar14 == uVar13) {
      if (0x7fffffed < (int)uVar14) goto code_r0x8016aee2;
      uVar13 = uVar14 + 1;
      uVar5 = uVar13;
      if (uVar13 <= uVar14 << 1) {
        uVar5 = uVar14 << 1;
      }
      uVar9 = 0x7ffffff0;
      if (uVar14 < 0x3fffffe8) {
        uVar9 = (uVar5 & 0x7ffffff0) + 0x10;
      }
      iVar8 = export::_Znwm(uVar9);
      if (uVar14 != 0) {
        puVar4 = (undefined8 *)uStack_40;
        if (-1 < (int)uVar15) {
          puVar4 = &uStack_40;
        }
        memory_copy(0,0,uVar14,puVar4,iVar8);
      }
      *(undefined1 *)(iVar8 + uVar13) = 0;
      *(undefined1 *)(uVar14 + iVar8) = 0x7c;
      if ((int)uVar15 < 0) {
        unnamed_function_14769((undefined8 *)uStack_40);
      }
      uStack_40 = CONCAT44(uVar13,iVar8);
      uStack_38 = uVar9 | 0x80000000;
    }
    else {
      uStack_40._0_4_ = (undefined8 *)uVar3;
      puVar4 = (undefined8 *)uStack_40;
      if (bVar1) {
        puVar4 = &uStack_40;
      }
      *(undefined1 *)((int)puVar4 + uVar13) = 0x7c;
      iVar8 = uVar13 + 1;
      if ((int)uStack_38 < 0) {
        uStack_40 = CONCAT44(iVar8,(undefined8 *)uStack_40);
      }
      else {
        uStack_38 = CONCAT13((char)iVar8,(undefined3)uStack_38) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar4) = 0;
    }
    uStack_28 = uStack_38;
    uStack_30 = uStack_40;
    uStack_40 = 0;
    uStack_38 = 0;
    uVar5 = 1;
    if ((char)param2[0xc] == '\x01') {
      unnamed_function_1196(&pppuStack_14c,param2 + 0xe);
      uVar5 = (uint)bStack_141;
    }
    else {
      pppuStack_14c = (undefined4 ***)CONCAT22(pppuStack_14c._2_2_,0x2d);
      bStack_141 = 1;
    }
    ppppuVar2 = (undefined4 ****)pppuStack_14c;
    if (-1 < (char)uVar5) {
      uStack_148 = uVar5;
      ppppuVar2 = &pppuStack_14c;
    }
    iVar8 = (uStack_28 & 0x7fffffff) - 1;
    iVar12 = (int)uStack_28._3_1_;
    if (-1 < iVar12) {
      iVar8 = 10;
    }
    iVar10 = uStack_30._4_4_;
    if (-1 < iVar12) {
      iVar10 = iVar12;
    }
    if ((uint)(iVar8 - iVar10) < uStack_148) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_30,iVar8,(uStack_148 + iVar10) - iVar8,iVar10,iVar10,0,uStack_148,ppppuVar2
                );
    }
    else if (uStack_148 != 0) {
      puVar4 = (undefined8 *)uStack_30;
      if (-1 < iVar12) {
        puVar4 = &uStack_30;
      }
      if (uStack_148 != 0) {
        memory_copy(0,0,uStack_148,ppppuVar2,iVar10 + (int)puVar4);
      }
      iVar10 = uStack_148 + iVar10;
      if ((int)uStack_28 < 0) {
        uStack_30 = CONCAT44(iVar10,(undefined8 *)uStack_30);
      }
      else {
        uStack_28 = CONCAT13((char)iVar10,(undefined3)uStack_28) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar4) = 0;
    }
    uVar5 = uStack_28;
    uVar3 = uStack_30;
    uStack_18 = uStack_28;
    uStack_20 = uStack_30;
    uStack_30 = 0;
    uStack_28 = 0;
    uVar14 = (uVar5 & 0x7fffffff) - 1;
    uStack_18._3_1_ = (char)(uVar5 >> 0x18);
    uVar15 = (uint)uStack_18._3_1_;
    bVar1 = -1 < (int)uVar15;
    if (bVar1) {
      uVar14 = 10;
    }
    uStack_20._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
    uVar13 = uStack_20._4_4_;
    if (bVar1) {
      uVar13 = uVar15;
    }
    uStack_20 = uVar3;
    uStack_18 = uVar5;
    if (uVar14 == uVar13) {
      if (0x7fffffed < (int)uVar14) goto code_r0x8016aee2;
      uVar13 = uVar14 + 1;
      uVar5 = uVar13;
      if (uVar13 <= uVar14 << 1) {
        uVar5 = uVar14 << 1;
      }
      uVar9 = 0x7ffffff0;
      if (uVar14 < 0x3fffffe8) {
        uVar9 = (uVar5 & 0x7ffffff0) + 0x10;
      }
      iVar8 = export::_Znwm(uVar9);
      if (uVar14 != 0) {
        puVar4 = (undefined8 *)uStack_20;
        if (-1 < (int)uVar15) {
          puVar4 = &uStack_20;
        }
        memory_copy(0,0,uVar14,puVar4,iVar8);
      }
      *(undefined1 *)(iVar8 + uVar13) = 0;
      *(undefined1 *)(uVar14 + iVar8) = 0x7c;
      if ((int)uVar15 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
      uStack_20 = CONCAT44(uVar13,iVar8);
      uStack_18 = uVar9 | 0x80000000;
    }
    else {
      uStack_20._0_4_ = (undefined8 *)uVar3;
      puVar4 = (undefined8 *)uStack_20;
      if (bVar1) {
        puVar4 = &uStack_20;
      }
      *(undefined1 *)((int)puVar4 + uVar13) = 0x7c;
      iVar8 = uVar13 + 1;
      if ((int)uStack_18 < 0) {
        uStack_20 = CONCAT44(iVar8,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar8,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar4) = 0;
    }
    uStack_8 = uStack_18;
    uStack_10 = uStack_20;
    uStack_20 = 0;
    uStack_18 = 0;
    export::_ZNSt3__29to_stringEi(&pppuStack_158,param2[0x1f]);
    ppppuVar2 = (undefined4 ****)pppuStack_158;
    if (-1 < cStack_14d) {
      uStack_154 = (int)cStack_14d;
      ppppuVar2 = &pppuStack_158;
    }
    iVar8 = (uStack_8 & 0x7fffffff) - 1;
    iVar12 = (int)uStack_8._3_1_;
    if (-1 < iVar12) {
      iVar8 = 10;
    }
    iVar10 = uStack_10._4_4_;
    if (-1 < iVar12) {
      iVar10 = iVar12;
    }
    if ((uint)(iVar8 - iVar10) < uStack_154) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_10,iVar8,(uStack_154 + iVar10) - iVar8,iVar10,iVar10,0,uStack_154,ppppuVar2
                );
    }
    else if (uStack_154 != 0) {
      puVar4 = (undefined8 *)uStack_10;
      if (-1 < iVar12) {
        puVar4 = &uStack_10;
      }
      if (uStack_154 != 0) {
        memory_copy(0,0,uStack_154,ppppuVar2,iVar10 + (int)puVar4);
      }
      iVar10 = uStack_154 + iVar10;
      if ((int)uStack_8 < 0) {
        uStack_10 = CONCAT44(iVar10,(undefined8 *)uStack_10);
      }
      else {
        uStack_8 = CONCAT13((char)iVar10,(uint3)uStack_8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar4) = 0;
    }
    uStack_160 = uStack_8;
    uStack_168 = uStack_10;
    uStack_10 = 0;
    uStack_8._0_3_ = 0;
    uStack_8._3_1_ = '\0';
    if ((cStack_14d < '\0') && (unnamed_function_14769(pppuStack_158), uStack_8._3_1_ < '\0')) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    if ((char)bStack_141 < '\0') {
      unnamed_function_14769(pppuStack_14c);
    }
    if ((int)uStack_28 < 0) {
      unnamed_function_14769((undefined8 *)uStack_30);
    }
    if (cStack_135 < '\0') {
      unnamed_function_14769(pppuStack_140);
    }
    if ((int)uStack_48 < 0) {
      unnamed_function_14769((undefined8 *)uStack_50);
    }
    if ((char)bStack_129 < '\0') {
      unnamed_function_14769(pppuStack_134);
    }
    if ((int)uStack_68 < 0) {
      unnamed_function_14769((undefined8 *)uStack_70);
    }
    if (cStack_11d < '\0') {
      unnamed_function_14769(pppuStack_128);
    }
    if ((int)uStack_88 < 0) {
      unnamed_function_14769((undefined8 *)uStack_90);
    }
    if (cStack_111 < '\0') {
      unnamed_function_14769(pppuStack_11c);
    }
    if ((int)uStack_a8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_b0);
    }
    if ((int)uStack_108 < 0) {
      unnamed_function_14769((undefined8 *)uStack_110);
    }
    iVar8 = unnamed_function_169(0x1df8c0,&uStack_168);
    if (iVar8 == 0) {
      unnamed_function_1240(param1,param2);
      uStack_10 = uRam0013b033;
      uStack_8 = CONCAT22(0xa00,uRam0013b03b);
      iVar8 = unnamed_function_172(*param1 + 0xfc,&uStack_10);
      if (iVar8 == 0) {
        pbVar11 = (byte *)0x0;
        piVar6 = (int *)0x0;
      }
      else {
        pbVar11 = *(byte **)(iVar8 + 0x14);
        piVar6 = *(int **)(iVar8 + 0x18);
        if (piVar6 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6[1] = piVar6[1] + 1;
        }
      }
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
      if ((pbVar11 != (byte *)0x0) && (*(double *)(pbVar11 + 8) = param4, (*pbVar11 & 0xfe) == 2)) {
        *(int *)(pbVar11 + 0x88) = (int)param4;
      }
      if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar8 = piVar6[2];
        if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uStack_8._0_3_ = (uint3)uStack_8 & 0xffff00;
      uStack_10 = 0x6465726168536666;
      uStack_8._3_1_ = '\b';
      uStack_40 = CONCAT44(uStack_40._4_4_,&uStack_10);
      uStack_30 = CONCAT44(uStack_30._4_4_,*param1 + 0xd4);
      unnamed_function_605(&uStack_20,&uStack_30,&uStack_10,&uStack_40);
      *(undefined8 *)((int)(undefined8 *)uStack_20 + 0x18) = 0x3ff0000000000000;
      if (uStack_8._3_1_ < '\0') {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
      uStack_30 = CONCAT44(uStack_30._4_4_,&uStack_168);
      uStack_20 = CONCAT44(uStack_20._4_4_,0x1df8c0);
      unnamed_function_176(&uStack_10,&uStack_20,&uStack_168,&uStack_30);
      iVar8 = *param1;
      iVar12 = param1[1];
      if (iVar12 != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
      }
      *(int *)((int)(undefined8 *)uStack_10 + 0x14) = iVar8;
      piVar6 = *(int **)((int)(undefined8 *)uStack_10 + 0x18);
      *(int *)((int)(undefined8 *)uStack_10 + 0x18) = iVar12;
      if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar8 = piVar6[2];
        if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
    else {
      *param1 = *(int *)(iVar8 + 0x14);
      iVar8 = *(int *)(iVar8 + 0x18);
      param1[1] = iVar8;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
    }
    if ((int)uStack_160 < 0) {
      unnamed_function_14769((undefined4)uStack_168);
    }
  }
  return;
}



/* F1240   WASM index 1240  Address 0x8016aee9 */

/* WARNING: Removing unreachable block (ram,0x8016b229) */
/* WARNING: Removing unreachable block (ram,0x8016b23c) */
/* WARNING: Removing unreachable block (ram,0x8016b254) */
/* WARNING: Removing unreachable block (ram,0x8016b260) */
/* WARNING: Removing unreachable block (ram,0x8016b252) */
/* WARNING: Removing unreachable block (ram,0x8016b263) */
/* WARNING: Removing unreachable block (ram,0x8016b23a) */
/* WARNING: Removing unreachable block (ram,0x8016b2a3) */
/* WARNING: Removing unreachable block (ram,0x8016b2b8) */
/* WARNING: Removing unreachable block (ram,0x8016b2c4) */

void unnamed_function_1240(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined4 uVar13;
  char cVar14;
  uint uVar15;
  undefined1 auStack_170 [11];
  char cStack_165;
  undefined4 uStack_164;
  int *piStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 uStack_140;
  ulonglong uStack_138;
  undefined1 auStack_130 [16];
  char cStack_120;
  ulonglong uStack_118;
  undefined1 auStack_110 [16];
  char cStack_100;
  undefined8 uStack_f8;
  undefined1 uStack_f0;
  undefined5 uStack_e8;
  undefined4 uStack_e3;
  undefined1 uStack_df;
  undefined2 uStack_de;
  undefined1 uStack_dc;
  undefined8 uStack_d8;
  ulonglong uStack_d0;
  undefined1 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  int iStack_a0;
  undefined2 uStack_9c;
  undefined2 uStack_9a;
  uint uStack_98;
  undefined1 uStack_94;
  undefined1 uStack_93;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined2 uStack_80;
  ulonglong uStack_78;
  undefined1 auStack_70 [16];
  char cStack_60;
  ulonglong uStack_58;
  undefined1 auStack_50 [16];
  undefined1 uStack_40;
  int iStack_3c;
  undefined1 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined2 uStack_18;
  short sStack_16;
  undefined8 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  bVar4 = *(byte *)((int)param2 + 0x81) & (*(byte *)(param2 + 0x10) ^ 1);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_28 = *(uint *)(param2 + 1);
    uStack_30 = *param2;
  }
  if ((bVar4 & 1) == 0) goto code_r0x8016b0ff;
  uVar10 = (uint)uStack_28._3_1_;
  uVar15 = uStack_30._4_4_;
  if (-1 < (int)uVar10) {
    uVar15 = uVar10;
  }
  if (uVar15 == 0) {
code_r0x8016afa4:
    if ((int)uVar10 < 0) {
      uStack_30 = CONCAT44(7,(int *)uStack_30);
      piVar9 = (int *)uStack_30;
    }
    else {
      uStack_28 = CONCAT13(7,(undefined3)uStack_28);
      piVar9 = (int *)&uStack_30;
    }
    *(undefined1 *)((int)piVar9 + 7) = 0;
    *(uint *)((int)piVar9 + 3) = CONCAT31(uRam0013b297,iRam0013b293._3_1_);
    *piVar9 = iRam0013b293;
    uVar10 = uStack_28 >> 0x18;
    uVar2 = uStack_30._4_4_;
  }
  else {
    uVar2 = uStack_30._4_4_;
    if ((((uVar15 != 1) && (uVar15 != 2)) && (uVar15 != 3)) && ((uVar15 != 4 && (uVar15 == 5)))) {
      piVar9 = (int *)uStack_30;
      if (-1 < (int)uVar10) {
        piVar9 = (int *)&uStack_30;
      }
      if (*piVar9 == 0x746f6c63 && (char)piVar9[1] == 'h') goto code_r0x8016afa4;
    }
  }
  cVar14 = (char)uVar10;
  uVar15 = uVar2;
  if (-1 < cVar14) {
    uVar15 = uVar10;
  }
  if (uVar15 == 4) {
    piVar9 = (int *)uStack_30;
    if (cVar14 >= '\0') {
      piVar9 = (int *)&uStack_30;
    }
    if (*piVar9 == 0x6e696b73) {
      if (cVar14 < '\0') {
        uStack_30 = CONCAT44(7,(int *)uStack_30);
        piVar9 = (int *)uStack_30;
      }
      else {
        uStack_28 = CONCAT13(7,(undefined3)uStack_28);
        piVar9 = (int *)&uStack_30;
      }
      *(undefined1 *)((int)piVar9 + 7) = 0;
      *(uint *)((int)piVar9 + 3) = CONCAT31(uRam0013b28f,iRam0013b28b._3_1_);
      *piVar9 = iRam0013b28b;
      uVar10 = uStack_28 >> 0x18;
      uVar2 = uStack_30._4_4_;
    }
  }
  cVar14 = (char)uVar10;
  if (-1 < cVar14) {
    uVar2 = uVar10;
  }
  if (uVar2 == 4) {
    piVar9 = (int *)uStack_30;
    if (-1 < cVar14) {
      piVar9 = (int *)&uStack_30;
    }
    if (*piVar9 == 0x72696168) {
      if (cVar14 < '\0') {
        uStack_30 = CONCAT44(7,(int *)uStack_30);
        piVar9 = (int *)uStack_30;
      }
      else {
        uStack_28 = CONCAT13(7,(undefined3)uStack_28);
        piVar9 = (int *)&uStack_30;
      }
      *(undefined1 *)((int)piVar9 + 7) = 0;
      *(uint *)((int)piVar9 + 3) = CONCAT31(uRam0013b287,iRam0013b283._3_1_);
      *piVar9 = iRam0013b283;
    }
  }
code_r0x8016b0ff:
  iStack_a0 = 0;
  uStack_9c = 0;
  uStack_9a = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_93 = 0;
  uStack_88 = 0;
  uStack_90 = 0x3fe0000000000000;
  uStack_80 = 0;
  uStack_38 = 0;
  iStack_3c = 0;
  uStack_40 = 0;
  auStack_50._8_8_ = 0x3ff0000000000000;
  auStack_50._0_8_ = 0x3ff0000000000000;
  uStack_58 = 0x3ff0000000000000;
  cStack_60 = 0;
  auStack_70._8_8_ = 0x3ff0000000000000;
  auStack_70._0_8_ = 0x3ff0000000000000;
  uStack_78 = 0x3ff0000000000000;
  iVar5 = *(int *)(param2 + 2);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uStack_c0 = *(undefined8 *)((int)param2 + 0xc);
  uStack_a8 = param2[5];
  uStack_b8 = SUB168(*(undefined1 (*) [16])(param2 + 3),0);
  uStack_b0 = SUB168(*(undefined1 (*) [16])(param2 + 3),8);
  if ((int)uStack_28 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (&iStack_a0,(int *)uStack_30,uStack_30._4_4_);
  }
  else {
    uStack_98 = uStack_28;
    uStack_9c = (undefined2)((ulonglong)uStack_30 >> 0x20);
    uStack_9a = (undefined2)((ulonglong)uStack_30 >> 0x30);
    iStack_a0 = (int)(int *)uStack_30;
  }
  uStack_94 = *(undefined1 *)((int)param2 + 0x84);
  uStack_93 = *(undefined1 *)((int)param2 + 0x82);
  if (*(char *)((int)param2 + 0x85) == '\x01') {
    uStack_90 = param2[0x11];
  }
  else {
    uStack_90 = 0x3fe0000000000000;
  }
  iVar5 = *(int *)((int)param2 + 0x54);
  uVar11 = param2[10];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  piVar9 = uStack_88._4_4_;
  if ((uStack_88._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    iVar5 = *uStack_88._4_4_;
    uStack_88 = uVar11;
    (**(code **)((ulonglong)*(uint *)(iVar5 + 8) * 4))(piVar9);
    iVar5 = piVar9[2];
    if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, uVar11 = uStack_88, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      uVar11 = uStack_88;
    }
  }
  uStack_88 = uVar11;
  uStack_78 = param2[7];
  auStack_70 = *(undefined1 (*) [16])(param2 + 8);
  uStack_58 = param2[0xc];
  auStack_50 = *(undefined1 (*) [16])(param2 + 0xd);
  uStack_80 = CONCAT11(*(undefined1 *)(param2 + 6),*(undefined1 *)(param2 + 0xb));
  cStack_60 = *(char *)((int)param2 + 0x59);
  uStack_40 = *(undefined1 *)(param2 + 0xf);
  iStack_3c = *(int *)((int)param2 + 0x7c);
  uStack_38 = *(undefined1 *)(param2 + 0x10);
  uStack_c8 = 0;
  uStack_d0 = uStack_d0 & 0xffffffffffffff00;
  uStack_d8 = 0;
  cStack_100 = '\0';
  uStack_118 = uStack_118 & 0xffffffffffffff00;
  cStack_120 = '\0';
  uStack_138 = uStack_138 & 0xffffffffffffff00;
  uStack_f8 = 0;
  uStack_f0 = 0;
  uStack_e8 = 0;
  uStack_e3 = 0;
  uStack_df = 0;
  uStack_de = 0;
  uStack_dc = 0;
  if (uStack_c0._4_4_ != (int *)0x0) {
    uStack_c0._4_4_[1] = uStack_c0._4_4_[1] + 1;
  }
  uStack_158 = uStack_b8;
  auStack_150._8_8_ = uStack_a8;
  auStack_150._0_8_ = uStack_b0;
  piStack_160 = uStack_c0._4_4_;
  _auStack_170 = SUB1612(ZEXT816(0),0);
  uStack_164 = (undefined4)uStack_c0;
  uStack_140 = 1;
  if ((int)uStack_98 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (auStack_170,iStack_a0,CONCAT22(uStack_9a,uStack_9c));
  }
  else {
    stack0xfffffe98 = uStack_98;
    auStack_170._4_2_ = uStack_9c;
    auStack_170._0_4_ = iStack_a0;
    auStack_170._6_2_ = uStack_9a;
  }
  uStack_c8 = 1;
  uStack_de = CONCAT11(uStack_93,uStack_94);
  uStack_d0 = uStack_90;
  puVar1 = (undefined8 *)uStack_88;
  if ((undefined8 *)uStack_88 != (undefined8 *)0x0) {
    piVar9 = (int *)export::_Znwm(200);
    *piVar9 = 0x17b1bc;
    piVar9[1] = 0;
    piVar9[2] = 0;
    *(undefined1 (*) [16])(piVar9 + 0x26) = ZEXT816(0);
    piVar9[0x2e] = 0;
    piVar9[0x2f] = 0x3ff00000;
    piVar9[0x2c] = 0;
    piVar9[0x2d] = 0x3ff00000;
    piVar9[0x2a] = 0;
    piVar9[0x2b] = 0x3ff00000;
    puVar3 = (undefined4 *)export::_Znwm(0x38);
    *(undefined1 (*) [16])(puVar3 + 10) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 6) = ZEXT816(0);
    *(undefined8 *)(puVar3 + 4) = 0;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined8 *)(piVar9 + 4) = *puVar1;
    *(undefined8 *)(piVar9 + 0xc) = puVar1[4];
    *(undefined8 *)(piVar9 + 0x14) = puVar1[8];
    *(undefined8 *)(piVar9 + 0x1c) = puVar1[0xc];
    *(undefined8 *)(piVar9 + 6) = puVar1[1];
    *(undefined8 *)(piVar9 + 0xe) = puVar1[5];
    *(undefined8 *)(piVar9 + 0x16) = puVar1[9];
    *(undefined8 *)(piVar9 + 0x1e) = puVar1[0xd];
    *(undefined8 *)(piVar9 + 8) = puVar1[2];
    *(undefined8 *)(piVar9 + 0x10) = puVar1[6];
    *(undefined8 *)(piVar9 + 0x18) = puVar1[10];
    *(undefined8 *)(piVar9 + 0x20) = puVar1[0xe];
    *(undefined8 *)(piVar9 + 10) = puVar1[3];
    *(undefined8 *)(piVar9 + 0x12) = puVar1[7];
    *(undefined8 *)(piVar9 + 0x1a) = puVar1[0xb];
    *(undefined8 *)(piVar9 + 0x22) = puVar1[0xf];
    *puVar3 = 0x17b1d8;
    piVar9[0x31] = (int)puVar3;
    piVar9[0x30] = (int)(puVar3 + 4);
    *(undefined8 *)(piVar9 + 0x24) = puVar1[0x10];
    iVar5 = *(int *)(puVar1 + 0x11);
    iVar8 = *(int *)((int)puVar1 + 0x8c);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    piVar9[0x27] = iVar8;
    piVar9[0x26] = iVar5;
    iVar5 = *(int *)((int)(undefined8 *)uStack_88 + 0xa8);
    iVar8 = *(int *)((int)(undefined8 *)uStack_88 + 0xac);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    piVar9[0x29] = iVar8;
    piVar9[0x28] = iVar5;
    *(undefined8 *)(piVar9 + 0x2a) = *(undefined8 *)((int)(undefined8 *)uStack_88 + 0x90);
    *(undefined1 (*) [16])(piVar9 + 0x2c) =
         *(undefined1 (*) [16])((int)(undefined8 *)uStack_88 + 0x98);
    auVar12 = *(undefined1 (*) [16])((int)(undefined8 *)uStack_88 + 0xc0);
    *(undefined1 (*) [16])(puVar3 + 4) = *(undefined1 (*) [16])((int)(undefined8 *)uStack_88 + 0xb0)
    ;
    *(undefined1 (*) [16])(puVar3 + 8) = auVar12;
    uVar11 = *(undefined8 *)((int)(undefined8 *)uStack_88 + 0xd0);
    piVar9[1] = piVar9[1] + 1;
    *(undefined8 *)(puVar3 + 0xc) = uVar11;
    piVar6 = uStack_f8._4_4_;
    uStack_f8 = CONCAT44(piVar9,piVar9 + 4);
    if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar5 = piVar6[2];
      if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    iVar5 = piVar9[1];
    piVar9[1] = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar5 = piVar9[2];
      if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
  uStack_f0 = (undefined1)uStack_80;
  if (uStack_80._1_1_ == '\x01') {
    uStack_138 = uStack_78;
    auStack_130 = auStack_70;
    if (cStack_120 == '\0') {
      cStack_120 = '\x01';
    }
  }
  if (cStack_60 == '\x01') {
    uStack_118 = uStack_58;
    auStack_110 = auStack_50;
    if (cStack_100 == '\0') {
      cStack_100 = '\x01';
    }
  }
  uStack_df = uStack_38;
  uStack_e8 = SUB85((double)iStack_3c,0);
  uStack_e3 = CONCAT13(uStack_40,(int3)((ulonglong)(double)iStack_3c >> 0x28));
  unnamed_function_7579(param1,auStack_170);
  piVar9 = uStack_f8._4_4_;
  if ((uStack_f8._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uStack_f8._4_4_);
    iVar5 = piVar9[2];
    if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_160;
  if ((piStack_160 != (int *)0x0) &&
     (iVar5 = piStack_160[1], piStack_160[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_160 + 8) * 4))(piStack_160);
    iVar5 = piVar9[2];
    if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (cStack_165 < '\0') {
    unnamed_function_14769(auStack_170._0_4_);
  }
  iVar5 = *param1;
  if (((bVar4 & 1) != 0) && (piVar9 = *(int **)(iVar5 + 0x1b4), piVar9 != (int *)0x0)) {
    do {
      while( true ) {
        uVar10 = (uint)*(char *)((int)piVar9 + 0x1b);
        piVar6 = (int *)piVar9[4];
        if (-1 < (int)uVar10) {
          piVar6 = piVar9 + 4;
        }
        uVar15 = piVar9[5];
        if (-1 < (int)uVar10) {
          uVar15 = uVar10;
        }
        uVar10 = uVar15;
        if (7 < uVar15) {
          uVar10 = 8;
        }
        iVar8 = unnamed_function_14743(piVar6,0x139708,uVar10);
        if (iVar8 != 0) break;
        if (uVar15 == 8) {
          if (piVar9 != (int *)(iVar5 + 0x1b4)) {
            pbVar7 = (byte *)piVar9[7];
            pbVar7[8] = 0;
            pbVar7[9] = 0;
            pbVar7[10] = 0;
            pbVar7[0xb] = 0;
            pbVar7[0xc] = 0;
            pbVar7[0xd] = 0;
            pbVar7[0xe] = 0xf0;
            pbVar7[0xf] = 0x3f;
            if ((*pbVar7 & 0xfe) == 2) {
              pbVar7[0x88] = 1;
              pbVar7[0x89] = 0;
              pbVar7[0x8a] = 0;
              pbVar7[0x8b] = 0;
            }
          }
          goto code_r0x8016ba72;
        }
        if (7 < uVar15) goto code_r0x8016ba27;
code_r0x8016ba67:
        piVar9 = (int *)piVar9[1];
        if (piVar9 == (int *)0x0) goto code_r0x8016ba72;
      }
      if (iVar8 < 1) goto code_r0x8016ba67;
code_r0x8016ba27:
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
  }
code_r0x8016ba72:
  if (*(char *)((int)param2 + 0x82) == '\x01') {
    *(undefined1 *)(iVar5 + 0x72) = 0;
    *(undefined1 *)(iVar5 + 0x20) = 1;
    *(undefined8 *)(iVar5 + 0x98) = 0xc000000000000000;
    *(undefined8 *)(iVar5 + 0x90) = 0xbff0000000000000;
    *(undefined2 *)(iVar5 + 0x88) = 0x100;
    *(undefined8 *)(iVar5 + 0x80) = 0x3f847ae147ae147b;
    *(undefined8 *)(iVar5 + 0x40) = 0xc9000000c8;
    *(undefined4 *)(iVar5 + 0x38) = 0xcd;
    *(undefined8 *)(iVar5 + 0x30) = 0xcc00000005;
  }
  if (*(char *)((int)param2 + 0x83) == '\x01') {
    *(undefined1 *)(iVar5 + 0x72) = 0;
    *(undefined1 *)(iVar5 + 0x20) = 1;
    *(undefined8 *)(iVar5 + 0x98) = 0xc000000000000000;
    *(undefined8 *)(iVar5 + 0x90) = 0xbff0000000000000;
    *(undefined2 *)(iVar5 + 0x88) = 0x100;
    *(undefined8 *)(iVar5 + 0x80) = 0x3f947ae147ae147b;
    *(undefined8 *)(iVar5 + 0x40) = 0xc9000000c8;
    *(undefined4 *)(iVar5 + 0x38) = 0xcd;
    *(undefined8 *)(iVar5 + 0x30) = 0xcc00000005;
  }
  sStack_16 = 0xa00;
  uStack_20 = uRam0013b033;
  uStack_18 = uRam0013b03b;
  iVar5 = unnamed_function_172(iVar5 + 0xfc,&uStack_20);
  if (iVar5 == 0) {
    iVar8 = 0;
    piVar9 = (int *)0x0;
  }
  else {
    iVar8 = *(int *)(iVar5 + 0x14);
    piVar9 = *(int **)(iVar5 + 0x18);
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9[1] = piVar9[1] + 1;
    }
  }
  if (sStack_16 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar5 = piVar9[2];
    if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (iVar8 == 0) {
    puVar3 = (undefined4 *)export::_Znwm(0xd0);
    *puVar3 = 0x175b6c;
    *(undefined8 *)(puVar3 + 1) = 0;
    memory_fill(0,0xc0,0,puVar3 + 4);
    *(undefined1 *)(puVar3 + 4) = 1;
    sStack_16 = 0xa00;
    uStack_20 = uRam0013b033;
    uStack_18 = uRam0013b03b;
    puStack_10 = &uStack_20;
    iStack_4 = *param1 + 0xfc;
    unnamed_function_569(aiStack_c,&iStack_4,puStack_10,&puStack_10);
    *(undefined4 **)(aiStack_c[0] + 0x14) = puVar3 + 4;
    piVar9 = *(int **)(aiStack_c[0] + 0x18);
    *(undefined4 **)(aiStack_c[0] + 0x18) = puVar3;
    if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar5 = piVar9[2];
      if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    if (sStack_16 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    iVar5 = *param1;
    *(undefined4 *)(iVar5 + 0x1ec) = 0x3ba;
    iVar8 = *(int *)(iVar5 + 0x1f0);
    *(undefined4 *)(iVar5 + 0x1f0) = 0x176ec0;
    uVar13 = *(undefined4 *)(iVar5 + 0x1e4);
    *(int *)(iVar5 + 0x1e4) = iVar5;
    uVar10 = *(uint *)(iVar8 + 4);
    if (uVar10 != 0) {
      (**(code **)((ulonglong)uVar10 * 4))(uVar13);
    }
  }
  piVar9 = uStack_88._4_4_;
  if ((uStack_88._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
    iVar5 = piVar9[2];
    if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if ((int)uStack_98 < 0) {
    unnamed_function_14769(iStack_a0);
  }
  piVar9 = uStack_c0._4_4_;
  if ((uStack_c0._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
    iVar5 = piVar9[2];
    if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((int *)uStack_30);
  }
  return;
}



/* F1241   WASM index 1241  Address 0x8016be72 */

void unnamed_function_1241(int *param1,ulonglong *param2)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulonglong uVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  undefined4 uVar10;
  int *piVar11;
  undefined8 *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  char *param2_00;
  uint uVar16;
  undefined8 *param1_00;
  undefined1 (*pauStack_24) [16];
  uint uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 *puStack_4;
  
  iVar15 = 0;
  uVar10 = 0;
  if ((int)param2[3] != 0) {
    uStack_18 = uRam0013b033;
    uStack_10 = CONCAT22(0xa00,uRam0013b03b);
    iVar5 = unnamed_function_172(*param1 + 0xfc,&uStack_18);
    if (iVar5 != 0) {
      uVar10 = *(undefined4 *)(iVar5 + 0x14);
      iVar15 = *(int *)(iVar5 + 0x18);
      if (iVar15 == 0) {
        iVar15 = 0;
      }
      else {
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
      }
    }
    if ((int)uStack_10 < 0) {
      unnamed_function_14769((undefined8 *)uStack_18);
    }
    uStack_10 = CONCAT13(5,(undefined3)uStack_10);
    uVar4 = uStack_18 >> 0x28;
    uStack_18._0_5_ = CONCAT14(uRam00133de8,uRam00133de4);
    uStack_18 = CONCAT35((int3)uVar4,(undefined5)uStack_18) & 0xffff00ffffffffff;
    puStack_4 = &uStack_18;
    unnamed_function_945(&pauStack_24,(int)param2[3],&puStack_4);
    *(undefined4 *)(pauStack_24[1] + 0xc) = uVar10;
    piVar11 = *(int **)pauStack_24[2];
    *(int *)pauStack_24[2] = iVar15;
    if ((piVar11 != (int *)0x0) && (iVar15 = piVar11[1], piVar11[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar15 = piVar11[2];
      if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    if ((int)uStack_10 < 0) {
      unnamed_function_14769((undefined8 *)uStack_18);
    }
  }
  if (cRam001df8e0 == '\0') {
    unnamed_function_547(0x1df8d4,0x155780);
    unnamed_function_14685(0x3bb);
    cRam001df8e0 = '\x01';
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,(int)*param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_10 = (uint)param2[1];
    uStack_18 = *param2;
  }
  iVar5 = 0;
  iVar15 = iRam001df8d8;
  param2_00 = pcRam001df8d4;
  if (-1 < cRam001df8df) {
    param2_00 = (char *)0x1df8d4;
    iVar15 = (int)cRam001df8df;
  }
  if (iVar15 == 0) {
    uVar16 = 0x26;
code_r0x8016c129:
    pauVar9 = (undefined1 (*) [16])export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
    uStack_1c = (uVar16 & 0x7ffffff0) + 0x80000010;
    pauStack_24 = pauVar9;
    uStack_20 = uVar16;
code_r0x8016c159:
    if (iVar15 != 0) {
      memory_copy(0,0,iVar15,param2_00,pauVar9);
    }
    pauVar9 = (undefined1 (*) [16])(*pauVar9 + iVar15);
    pauVar9[2][6] = 0;
    *pauVar9 = auRam001579f9;
    *(ulonglong *)(pauVar9[1] + 0xe) = CONCAT62(uRam00157a19,uRam00157a17);
    auVar2._14_2_ = uRam00157a17;
    auVar2._0_14_ = auRam00157a09;
    pauVar9[1] = auVar2;
    uVar16 = uStack_20;
    pauVar9 = pauStack_24;
    if (-1 < uStack_1c._3_1_) {
      uVar16 = (int)uStack_1c._3_1_;
      pauVar9 = (undefined1 (*) [16])&pauStack_24;
    }
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7replaceEmmPKcm
              (&uStack_18,iVar5,iVar15,pauVar9,uVar16);
    if (uStack_1c < 0) {
      unnamed_function_14769(pauStack_24);
    }
    uVar16 = uStack_10 >> 0x18;
    puVar6 = (undefined8 *)uStack_18;
    uVar7 = uStack_18._4_4_;
  }
  else {
    puVar6 = (undefined8 *)uStack_18;
    uVar7 = uStack_18._4_4_;
    uVar16 = (uint)uStack_10._3_1_;
    uVar14 = uStack_18._4_4_;
    if (-1 < (int)uVar16) {
      uVar14 = uVar16;
    }
    if (iVar15 <= (int)uVar14) {
      puVar12 = (undefined8 *)uStack_18;
      if (-1 < (int)uVar16) {
        puVar12 = &uStack_18;
      }
      iVar13 = (int)puVar12 + uVar14;
      cVar1 = *param2_00;
      param1_00 = puVar12;
      while (iVar5 = unnamed_function_14742(param1_00,(int)cVar1,uVar14 + (1 - iVar15)), iVar5 != 0)
      {
        iVar8 = unnamed_function_14743(iVar5,param2_00,iVar15);
        if (iVar8 == 0) {
          if ((iVar5 != iVar13) && (iVar5 = iVar5 - (int)puVar12, iVar5 != -1)) {
            uVar16 = iVar15 + 0x26;
            if (0x7fffffee < uVar16) goto code_r0x8016c301;
            if (10 < uVar16) goto code_r0x8016c129;
            uStack_1c = CONCAT13((char)uVar16,(undefined3)uStack_1c);
            pauVar9 = (undefined1 (*) [16])&pauStack_24;
            goto code_r0x8016c159;
          }
          break;
        }
        param1_00 = (undefined8 *)(iVar5 + 1);
        uVar14 = iVar13 - (int)param1_00;
        if ((int)uVar14 < iVar15) break;
      }
    }
  }
  if (-1 < (char)uVar16) {
    uVar7 = uVar16;
  }
  uVar14 = uVar7 + 0x15;
  if (uVar14 < 0x7fffffef) {
    if (uVar14 < 0xb) {
      uStack_1c = CONCAT13((char)uVar14,(undefined3)uStack_1c);
      pauVar9 = (undefined1 (*) [16])&pauStack_24;
    }
    else {
      pauVar9 = (undefined1 (*) [16])export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
      uStack_1c = (uVar14 & 0x7ffffff0) + 0x80000010;
      pauStack_24 = pauVar9;
      uStack_20 = uVar14;
    }
    *(ulonglong *)(*pauVar9 + 0xd) = CONCAT53(uRam001738be,uRam001738bb);
    auVar3._13_3_ = uRam001738bb;
    auVar3._0_13_ = auRam001738ae;
    *pauVar9 = auVar3;
    if (uVar7 != 0) {
      if (-1 < (char)uVar16) {
        puVar6 = &uStack_18;
      }
      memory_copy(0,0,uVar7,puVar6,pauVar9[1] + 5);
    }
    (pauVar9[1] + 5)[uVar7] = 0;
    if (*(char *)((int)param2 + 0xb) < '\0') {
      unnamed_function_14769((int)*param2);
      uVar16 = uStack_10 >> 0x18;
    }
    *(int *)(param2 + 1) = uStack_1c;
    *param2 = CONCAT44(uStack_20,pauStack_24);
    if ((char)uVar16 < '\0') {
      unnamed_function_14769((undefined8 *)uStack_18);
    }
    return;
  }
code_r0x8016c301:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F1242   WASM index 1242  Address 0x8016c308 */

void unnamed_function_1242(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param1 + 0x38);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x2f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x24));
  }
  if (*(char *)(param1 + 0x23) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
  }
  iVar2 = *(int *)(param1 + 0xc);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar3 = *(int *)(param1 + 0x10) * 0xc;
      do {
        if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar2 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F1243   WASM index 1243  Address 0x8016c404 */

void unnamed_function_1243(int *param1,char *param2)

{
  undefined8 uVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uStack_58;
  undefined8 uStack_50;
  int iStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int iStack_30;
  char *pcStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  piVar6 = (int *)*param1;
  piVar4 = piVar6 + 2;
  if (*param2 == '\0') {
    unnamed_function_3941(&uStack_10,piVar4);
    iVar8 = *piVar6;
    iVar9 = piVar6[1];
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    iVar3 = piVar6[5];
    iVar7 = piVar6[6];
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    uStack_38._4_4_ = 0x176d18;
    uStack_38._0_4_ = 0x3bc;
    piVar4 = (int *)export::_Znwm(0x10);
    piVar4[3] = iVar7;
    piVar4[2] = iVar3;
    piVar4[1] = iVar9;
    *piVar4 = iVar8;
    uStack_40 = CONCAT44(uStack_40._4_4_,piVar4);
    pcVar2 = (char *)uStack_10;
    if (*(char *)uStack_10 == '\x01') {
      if (((char *)uStack_10)[1] == '\0') {
        if (((char *)uStack_10)[2] == '\0') {
          piVar4 = (int *)export::_Znwm(0x24);
          piVar4[3] = 0;
          piVar4[4] = 0;
          *piVar4 = 0x176d04;
          piVar4[1] = 1;
          piVar4[2] = 0;
          *(undefined1 (*) [16])(piVar4 + 5) = ZEXT816(0);
          *(undefined1 *)(piVar4 + 3) = 1;
          piStack_20 = piVar4 + 3;
          uStack_58 = CONCAT44(piVar4,piStack_20);
          piStack_1c = piVar4;
          unnamed_function_258(iVar8 + 0x28,&uStack_58);
          iVar8 = piVar4[1];
          piVar4[1] = iVar8 + -1;
          if (iVar8 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar8 = piVar4[2];
            if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
        }
        else {
          (**(code **)((ulonglong)*(uint *)(iVar3 + 8) * 4))(iVar3);
        }
      }
    }
    else {
      if (*(int *)((char *)uStack_10 + 0x14) == *(int *)((char *)uStack_10 + 0x18)) {
        puVar5 = (undefined8 *)unnamed_function_180((char *)uStack_10 + 0x10,&uStack_40);
      }
      else {
        puVar5 = (undefined8 *)
                 (*(int *)((char *)uStack_10 + 0x10) + *(int *)((char *)uStack_10 + 0x14) * 0x10);
        *puVar5 = uStack_40;
        *(undefined4 *)(puVar5 + 1) = (undefined4)uStack_38;
        *(int *)((int)puVar5 + 0xc) = uStack_38._4_4_;
        if (*(int *)(uStack_38._4_4_ + 4) != 0) {
          uStack_38._0_4_ = 0;
          uStack_38._4_4_ = 0x1743cc;
        }
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcVar2 + 0x14) = (int)puVar5 - *(int *)(pcVar2 + 0x10) >> 4;
    }
    iVar8 = *piVar6;
    iVar9 = piVar6[1];
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    iVar3 = 0x176d28;
    iStack_14 = 0x176d28;
    uStack_18 = 0x3bd;
    piStack_20 = (int *)export::_Znwm(8);
    piStack_20[1] = iVar9;
    *piStack_20 = iVar8;
    pcVar2 = (char *)uStack_10;
    if (*(char *)uStack_10 == '\x01') {
      if (((char *)uStack_10)[1] == '\x01') {
        if (((char *)uStack_10)[0xf] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_50,*(undefined4 *)((char *)uStack_10 + 4),
                     *(undefined4 *)((char *)uStack_10 + 8));
        }
        else {
          iStack_48 = *(int *)((char *)uStack_10 + 0xc);
          uStack_50 = *(undefined8 *)((char *)uStack_10 + 4);
        }
        unnamed_function_275(iVar8 + 0x28,&uStack_50);
        if (iStack_48 < 0) {
          unnamed_function_14769((undefined4)uStack_50);
        }
      }
    }
    else {
      if (*(int *)((char *)uStack_10 + 0x20) == *(int *)((char *)uStack_10 + 0x24)) {
        puVar5 = (undefined8 *)unnamed_function_180((char *)uStack_10 + 0x1c,&piStack_20);
      }
      else {
        puVar5 = (undefined8 *)
                 (*(int *)((char *)uStack_10 + 0x1c) + *(int *)((char *)uStack_10 + 0x20) * 0x10);
        *(undefined4 *)((int)puVar5 + 0xc) = 0x176d28;
        *puVar5 = CONCAT44(piStack_1c,piStack_20);
        *(undefined4 *)(puVar5 + 1) = 0x3bd;
        iStack_14 = 0x1743cc;
        uStack_18 = 0;
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcVar2 + 0x20) = (int)puVar5 - *(int *)(pcVar2 + 0x1c) >> 4;
      iVar3 = iStack_14;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(piStack_20);
    }
    if (*(uint *)(uStack_38._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(uStack_38._4_4_ + 4) * 4))((int)uStack_40);
    }
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar8 = uStack_10._4_4_[2];
      if ((iVar8 == 0) || (uStack_10._4_4_[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 0x10) * 4))(uStack_10._4_4_);
      }
    }
  }
  else {
    unnamed_function_2153(&pcStack_28,piVar4,*(undefined8 *)(param2 + 8));
    uStack_40._0_4_ = *piVar6;
    uStack_40._4_4_ = (int *)piVar6[1];
    if (uStack_40._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_40._4_4_ + 4) = *(int *)((int)uStack_40._4_4_ + 4) + 1;
    }
    if (*(char *)((int)piVar6 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_38,piVar6[2],piVar6[3]);
    }
    else {
      iStack_30 = piVar6[4];
      uStack_38 = *(undefined8 *)piVar4;
    }
    iVar8 = (int)uStack_40;
    iStack_14 = 0x176d38;
    uStack_18 = 0x3be;
    piStack_20 = (int *)export::_Znwm(0x14);
    pcVar2 = pcStack_28;
    iVar9 = iStack_30;
    uVar1 = uStack_38;
    uStack_38 = 0;
    *(undefined8 *)(piStack_20 + 2) = uVar1;
    iStack_30 = 0;
    piStack_20[4] = iVar9;
    *piStack_20 = iVar8;
    piStack_20[1] = (int)uStack_40._4_4_;
    uStack_40 = 0;
    if (*pcStack_28 == '\x01') {
      if (pcStack_28[1] == '\0') {
        unnamed_function_1246(&piStack_20,pcStack_28 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_28 + 0x1c) == *(int *)(pcStack_28 + 0x20)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x18,&piStack_20);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_28 + 0x18) + *(int *)(pcStack_28 + 0x1c) * 0x10);
        *puVar5 = CONCAT44(piStack_1c,piStack_20);
        *(undefined4 *)(puVar5 + 1) = uStack_18;
        *(int *)((int)puVar5 + 0xc) = iStack_14;
        if (*(int *)(iStack_14 + 4) != 0) {
          uStack_18 = 0;
          iStack_14 = 0x1743cc;
        }
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcVar2 + 0x1c) = (int)puVar5 - *(int *)(pcVar2 + 0x18) >> 4;
    }
    iVar8 = *piVar6;
    iVar9 = piVar6[1];
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    iVar3 = 0x176d48;
    iStack_44 = 0x176d48;
    iStack_48 = 0x3bf;
    piVar6 = (int *)export::_Znwm(8);
    piVar6[1] = iVar9;
    *piVar6 = iVar8;
    uStack_50 = CONCAT44(uStack_50._4_4_,piVar6);
    if (*pcStack_28 == '\x01') {
      if (pcStack_28[1] == '\x01') {
        if (pcStack_28[0x17] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)(pcStack_28 + 0xc),*(undefined4 *)(pcStack_28 + 0x10)
                    );
        }
        else {
          iStack_8 = *(int *)(pcStack_28 + 0x14);
          uStack_10 = *(undefined8 *)(pcStack_28 + 0xc);
        }
        unnamed_function_275(iVar8 + 0x28,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((char *)uStack_10);
        }
      }
    }
    else {
      if (*(int *)(pcStack_28 + 0x28) == *(int *)(pcStack_28 + 0x2c)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x24,&uStack_50);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_28 + 0x24) + *(int *)(pcStack_28 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar5 + 0xc) = 0x176d48;
        *puVar5 = uStack_50;
        *(undefined4 *)(puVar5 + 1) = 0x3bf;
        iStack_44 = 0x1743cc;
        iStack_48 = 0;
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcStack_28 + 0x28) = (int)puVar5 - *(int *)(pcStack_28 + 0x24) >> 4;
      iVar3 = iStack_44;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))((undefined4)uStack_50);
    }
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(piStack_20);
    }
    if (iStack_30 < 0) {
      unnamed_function_14769((undefined4)uStack_38);
    }
    piVar6 = uStack_40._4_4_;
    if ((uStack_40._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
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
  }
  return;
}



/* F1244   WASM index 1244  Address 0x8016cb8e */

void unnamed_function_1244(undefined4 *param1,undefined8 *param2)

{
  int iVar1;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar1 = *(int *)*param1;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_8 = *(int *)(param2 + 1);
    uStack_10 = *param2;
  }
  unnamed_function_275(iVar1 + 0x28,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F1245   WASM index 1245  Address 0x8016cc00 */

void unnamed_function_1245(int *param1,char *param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  piVar2 = (int *)*param1;
  if (*param2 == '\0') {
    piVar1 = (int *)export::_Znwm(0x24);
    *(undefined1 (*) [16])(piVar1 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar1 + 5) = ZEXT816(0);
    *piVar1 = 0x176d04;
    *(undefined1 *)(piVar1 + 3) = 1;
    iVar3 = *piVar2;
    piVar1[1] = 1;
    piStack_8 = piVar1 + 3;
    uStack_10 = CONCAT44(piVar1,piStack_8);
    piStack_4 = piVar1;
    unnamed_function_258(iVar3 + 0x28,&uStack_10);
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
  else {
    iVar3 = piVar2[2];
    (**(code **)((ulonglong)*(uint *)(iVar3 + 8) * 4))(iVar3);
  }
  return;
}



/* F1246   WASM index 1246  Address 0x8016ccf7 */

void unnamed_function_1246(int *param1,int *param2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *param2_00;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  piVar2 = (int *)*param1;
  piVar1 = (int *)export::_Znwm(0x24);
  *piVar1 = 0x176d04;
  *(undefined1 (*) [16])(piVar1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 5) = ZEXT816(0);
  piVar3 = piVar1 + 3;
  iVar4 = *param2;
  if (iVar4 == 0) {
    *(undefined1 *)piVar3 = 1;
  }
  else {
    iVar5 = param2[1];
    if (iVar5 == 0) {
      piVar1[5] = 0;
      piVar1[4] = iVar4;
    }
    else {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      piVar1[4] = iVar4;
      piVar6 = (int *)piVar1[5];
      piVar1[5] = iVar5;
      if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
    piVar6 = piVar1 + 6;
    piVar7 = piVar2 + 2;
    if (piVar6 != piVar7) {
      iVar4 = (int)*(char *)((int)piVar2 + 0x13);
      if (*(char *)((int)piVar1 + 0x23) < '\0') {
        param2_00 = (int *)piVar2[2];
        if (-1 < iVar4) {
          param2_00 = piVar7;
        }
        iVar5 = piVar2[3];
        if (-1 < iVar4) {
          iVar5 = iVar4;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (piVar6,param2_00,iVar5);
      }
      else if (iVar4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar6,piVar2[2],piVar2[3]);
      }
      else {
        piVar1[8] = piVar2[4];
        *(undefined8 *)piVar6 = *(undefined8 *)piVar7;
      }
    }
  }
  iVar4 = *piVar2;
  piVar1[1] = piVar1[1] + 1;
  uStack_10 = CONCAT44(piVar1,piVar3);
  piStack_8 = piVar3;
  piStack_4 = piVar1;
  unnamed_function_258(iVar4 + 0x28,&uStack_10);
  iVar4 = piVar1[1];
  piVar1[1] = iVar4 + -1;
  if (iVar4 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1247   WASM index 1247  Address 0x8016ceea */

void unnamed_function_1247(int param1)

{
  int *piVar1;
  int iVar2;
  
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
  return;
}



/* F1248   WASM index 1248  Address 0x8016cf5d */

undefined4 * unnamed_function_1248(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x10);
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
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  return puVar1;
}



/* F1249   WASM index 1249  Address 0x8016cfba */

void unnamed_function_1249(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0xc);
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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



/* F1250   WASM index 1250  Address 0x8016d051 */

void unnamed_function_1250(undefined4 *param1,int *param2,int *param3,int *param4)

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
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  
  piVar5 = (int *)*param2;
  piVar6 = (int *)piVar5[1];
  if (piVar6 == (int *)0x0) {
    piVar1 = piVar5 + 1;
    piVar2 = piVar1;
  }
  else {
    uVar9 = (uint)*(char *)((int)param3 + 0xb);
    uVar7 = param3[1];
    if (-1 < (int)uVar9) {
      uVar7 = uVar9;
    }
    param1_00 = (int *)*param3;
    if (-1 < (int)uVar9) {
      param1_00 = param3;
    }
    do {
      while( true ) {
        param2_00 = piVar6;
        uVar9 = (uint)*(char *)((int)param2_00 + 0x1b);
        piVar6 = (int *)param2_00[4];
        if (-1 < (int)uVar9) {
          piVar6 = param2_00 + 4;
        }
        uVar10 = param2_00[5];
        if (-1 < (int)uVar9) {
          uVar10 = uVar9;
        }
        uVar9 = uVar10;
        if (uVar7 <= uVar10) {
          uVar9 = uVar7;
        }
        iVar3 = unnamed_function_14743(param1_00,piVar6,uVar9);
        piVar1 = param2_00;
        if (iVar3 != 0) break;
        if (uVar10 == uVar7) {
          uVar4 = 0;
          goto code_r0x8016d1af;
        }
        if (uVar10 <= uVar7) goto code_r0x8016d0f8;
code_r0x8016d10b:
        piVar6 = (int *)*param2_00;
        piVar2 = param2_00;
        if ((int *)*param2_00 == (int *)0x0) goto code_r0x8016d11a;
      }
      if (iVar3 < 0) goto code_r0x8016d10b;
code_r0x8016d0f8:
      piVar6 = (int *)param2_00[1];
    } while ((int *)param2_00[1] != (int *)0x0);
    piVar2 = param2_00 + 1;
  }
code_r0x8016d11a:
  param2_00 = (int *)export::_Znwm(0x24);
  *param2_00 = 0;
  puVar8 = (undefined8 *)*param4;
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param2_00 + 4,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
  }
  else {
    param2_00[6] = *(int *)(puVar8 + 1);
    *(undefined8 *)(param2_00 + 4) = *puVar8;
  }
  param2_00[0] = 0;
  param2_00[1] = 0;
  *piVar2 = (int)param2_00;
  param2_00[7] = 0;
  param2_00[8] = 0;
  param2_00[2] = (int)piVar1;
  if (*(int *)*piVar5 != 0) {
    *piVar5 = *(int *)*piVar5;
  }
  unnamed_function_395(piVar5[1],param2_00);
  piVar5[2] = piVar5[2] + 1;
  uVar4 = 1;
code_r0x8016d1af:
  *(undefined1 *)(param1 + 1) = uVar4;
  *param1 = param2_00;
  return;
}



/* F1251   WASM index 1251  Address 0x8016d1bc */

void unnamed_function_1251(int *param1,int param2)

{
  int iVar1;
  undefined4 uStack_20;
  undefined3 uStack_1c;
  undefined1 uStack_19;
  char cStack_15;
  undefined4 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  puStack_10 = &uStack_20;
  iVar1 = *param1;
  cStack_15 = '\a';
  uStack_19 = 0;
  uStack_20 = uRam00130613;
  uStack_1c = uRam00130617;
  iStack_4 = param2 + 0x108;
  unnamed_function_605(aiStack_c,&iStack_4,puStack_10,&puStack_10);
  *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
  if (cStack_15 < '\0') {
    unnamed_function_14769(uStack_20);
  }
  if (*(char *)(*(int *)(iVar1 + 0xc) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 8) * 4))(iVar1,param2);
  }
  return;
}



/* F1252   WASM index 1252  Address 0x8016d269 */

undefined8 * unnamed_function_1252(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined8 *)export::_Znwm(0x10);
  uVar5 = *param1;
  *puVar1 = uVar5;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param1 + 1);
  puVar4 = *(uint **)((int)param1 + 0xc);
  *(uint **)((int)puVar1 + 0xc) = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar5);
    *(undefined4 *)puVar1 = uVar2;
  }
  return puVar1;
}



/* F1253   WASM index 1253  Address 0x8016d2b0 */

void unnamed_function_1253(undefined4 *param1)

{
  if (param1 != (undefined4 *)0x0) {
    if (*(uint *)(param1[3] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1[3] + 4) * 4))(*param1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F1254   WASM index 1254  Address 0x8016d2d6 */

undefined8 * unnamed_function_1254(undefined8 *param1)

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
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return param1_00;
}



/* F1255   WASM index 1255  Address 0x8016d33f */

void unnamed_function_1255(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != (undefined4 *)0x0) {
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F1256   WASM index 1256  Address 0x8016d3bc */

undefined8 * unnamed_function_1256(undefined8 *param1)

{
  undefined8 *param1_00;
  
  param1_00 = (undefined8 *)export::_Znwm(0xc);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
    return param1_00;
  }
  *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param1 + 1);
  *param1_00 = *param1;
  return param1_00;
}



/* F1257   WASM index 1257  Address 0x8016d3fb */

void unnamed_function_1257(undefined4 *param1)

{
  if (param1 != (undefined4 *)0x0) {
    if (*(char *)((int)param1 + 0xb) < '\0') {
      unnamed_function_14769(*param1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F1258   WASM index 1258  Address 0x8016d422 */

void unnamed_function_1258(int *param1,int *param2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar3 = param2;
  piVar2 = (int *)param2[1];
  if ((int *)param2[1] == (int *)0x0) {
    do {
      piVar4 = (int *)piVar3[2];
      bVar1 = piVar3 != (int *)*piVar4;
      piVar3 = piVar4;
    } while (bVar1);
  }
  else {
    do {
      piVar4 = piVar2;
      piVar2 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  if (param2 == (int *)*param1) {
    *param1 = (int)piVar4;
  }
  param1[2] = param1[2] + -1;
  unnamed_function_867(param1[1],param2);
  piVar3 = (int *)param2[8];
  if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (*(char *)((int)param2 + 0x1b) < '\0') {
    unnamed_function_14769(param2[4]);
  }
  unnamed_function_14769(param2);
  return;
}



/* F1259   WASM index 1259  Address 0x8016d4f8 */

void unnamed_function_1259(undefined4 *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined8 *param1_00;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 *param2_00;
  int param3;
  
  puVar1 = (undefined4 *)export::_Znwm(0x40);
  *(undefined1 (*) [16])(puVar1 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 0xc) = ZEXT816(0);
  *puVar1 = 0x175960;
  *(undefined8 *)(puVar1 + 1) = 0;
  param1[1] = puVar1;
  *param1 = puVar1 + 4;
  uVar2 = *(undefined4 *)(*(int *)*param2 + 0xc);
  iVar3 = *(int *)(*(int *)*param2 + 0x10);
  if (iVar3 == 0) {
    puVar1[5] = 0;
    puVar1[4] = uVar2;
  }
  else {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    puVar1[4] = uVar2;
    piVar4 = (int *)puVar1[5];
    puVar1[5] = iVar3;
    if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  puVar5 = (undefined4 *)*param2;
  *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(puVar5 + 2);
  param1_00 = (undefined8 *)(puVar1 + 10);
  puVar6 = (undefined8 *)*puVar5;
  if (param1_00 != puVar6) {
    iVar3 = (int)*(char *)((int)puVar6 + 0xb);
    if (*(char *)((int)puVar1 + 0x33) < '\0') {
      param2_00 = *(undefined8 **)puVar6;
      if (-1 < iVar3) {
        param2_00 = puVar6;
      }
      param3 = *(int *)((int)puVar6 + 4);
      if (-1 < iVar3) {
        param3 = iVar3;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,param2_00,param3);
      return;
    }
    if (iVar3 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
      return;
    }
    puVar1[0xc] = *(undefined4 *)(puVar6 + 1);
    *param1_00 = *puVar6;
  }
  return;
}



/* F1260   WASM index 1260  Address 0x8016d68a */

void unnamed_function_1260(undefined4 *param1,undefined4 *param2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  int iStack_4;
  
  uVar2 = *param2;
  piVar3 = (int *)param2[1];
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  iStack_4 = 0x176e58;
  uStack_8 = 0x3c0;
  puStack_10 = (undefined4 *)export::_Znwm(8);
  puStack_10[1] = piVar3;
  *puStack_10 = uVar2;
  if ((piVar3 != (int *)0x0) && (piVar3[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  pcVar4 = (char *)*param1;
  if (*pcVar4 == '\x01') {
    if (pcVar4[1] == '\0') {
      (**(code **)((ulonglong)uStack_8 * 4))(&puStack_10,pcVar4 + 4);
    }
  }
  else {
    if (*(int *)(pcVar4 + 0x1c) == *(int *)(pcVar4 + 0x20)) {
      puVar1 = (undefined8 *)unnamed_function_180(pcVar4 + 0x18,&puStack_10);
    }
    else {
      puVar1 = (undefined8 *)(*(int *)(pcVar4 + 0x18) + *(int *)(pcVar4 + 0x1c) * 0x10);
      *puVar1 = CONCAT44(uStack_c,puStack_10);
      *(uint *)(puVar1 + 1) = uStack_8;
      *(int *)((int)puVar1 + 0xc) = iStack_4;
      if (*(int *)(iStack_4 + 4) != 0) {
        uStack_8 = 0;
        iStack_4 = 0x1743cc;
      }
      puVar1 = puVar1 + 2;
    }
    *(int *)(pcVar4 + 0x1c) = (int)puVar1 - *(int *)(pcVar4 + 0x18) >> 4;
  }
  uVar2 = *param2;
  piVar3 = (int *)param2[1];
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  iStack_14 = 0x176e68;
  uStack_18 = 0x3c1;
  puStack_20 = (undefined4 *)export::_Znwm(8);
  puStack_20[1] = piVar3;
  *puStack_20 = uVar2;
  if ((piVar3 != (int *)0x0) && (piVar3[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  pcVar4 = (char *)*param1;
  if (*pcVar4 == '\x01') {
    if (pcVar4[1] == '\x01') {
      (**(code **)((ulonglong)uStack_18 * 4))(&puStack_20,pcVar4 + 0xc);
    }
  }
  else {
    if (*(int *)(pcVar4 + 0x28) == *(int *)(pcVar4 + 0x2c)) {
      puVar1 = (undefined8 *)unnamed_function_180(pcVar4 + 0x24,&puStack_20);
    }
    else {
      puVar1 = (undefined8 *)(*(int *)(pcVar4 + 0x24) + *(int *)(pcVar4 + 0x28) * 0x10);
      *puVar1 = CONCAT44(uStack_1c,puStack_20);
      *(uint *)(puVar1 + 1) = uStack_18;
      *(int *)((int)puVar1 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar1 = puVar1 + 2;
    }
    *(int *)(pcVar4 + 0x28) = (int)puVar1 - *(int *)(pcVar4 + 0x24) >> 4;
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(puStack_10);
  }
  return;
}



/* F1261   WASM index 1261  Address 0x8016d94e */

void unnamed_function_1261(undefined4 *param1,undefined8 *param2)

{
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  param1_00 = *param1;
  uStack_8 = *(undefined4 *)param2;
  iStack_4 = *(int *)((int)param2 + 4);
  uStack_10 = *param2;
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  unnamed_function_258(param1_00,&uStack_10);
  return;
}



/* F1262   WASM index 1262  Address 0x8016d99f */

void unnamed_function_1262(undefined4 param1)

{
  if (iRam001df8dc < 0) {
    unnamed_function_14769(uRam001df8d4);
  }
  return;
}



/* F1263   WASM index 1263  Address 0x8016d9c4 */

void unnamed_function_1263(undefined8 *param1,undefined4 *param2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int param1_00;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  uVar2 = param2[1];
  if (uVar2 != 0) {
    if (0x3fffffff < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar3 = *param2;
    param1_00 = uVar2 << 2;
    uVar1 = export::_Znwm(param1_00);
    *(uint *)(param1 + 1) = uVar2;
    *(undefined4 *)((int)param1 + 4) = 0;
    *(undefined4 *)param1 = uVar1;
    if (param1_00 != 0) {
      memory_copy(0,0,param1_00,uVar3,uVar1);
    }
    *(uint *)((int)param1 + 4) = uVar2;
  }
  return;
}



/* F1264   WASM index 1264  Address 0x8016da32 */

void unnamed_function_1264(undefined4 param1)

{
  if (iRam001df8e4 != 0) {
    uRam001df8e8 = 0;
    unnamed_function_14769(iRam001df8e4);
  }
  return;
}



/* F1265   WASM index 1265  Address 0x8016da5a */

undefined4 unnamed_function_1265(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_3980(param2);
  return uVar1;
}



/* F1266   WASM index 1266  Address 0x8016da63 */

void unnamed_function_1266(undefined4 *param1,undefined4 *param2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  int iStack_4;
  
  uVar2 = *param2;
  piVar3 = (int *)param2[1];
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  iStack_4 = 0x176efc;
  uStack_8 = 0x3c2;
  puStack_10 = (undefined4 *)export::_Znwm(8);
  puStack_10[1] = piVar3;
  *puStack_10 = uVar2;
  if ((piVar3 != (int *)0x0) && (piVar3[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  pcVar4 = (char *)*param1;
  if (*pcVar4 == '\x01') {
    if (pcVar4[1] == '\0') {
      (**(code **)((ulonglong)uStack_8 * 4))(&puStack_10,pcVar4 + 4);
    }
  }
  else {
    if (*(int *)(pcVar4 + 0x1c) == *(int *)(pcVar4 + 0x20)) {
      puVar1 = (undefined8 *)unnamed_function_180(pcVar4 + 0x18,&puStack_10);
    }
    else {
      puVar1 = (undefined8 *)(*(int *)(pcVar4 + 0x18) + *(int *)(pcVar4 + 0x1c) * 0x10);
      *puVar1 = CONCAT44(uStack_c,puStack_10);
      *(uint *)(puVar1 + 1) = uStack_8;
      *(int *)((int)puVar1 + 0xc) = iStack_4;
      if (*(int *)(iStack_4 + 4) != 0) {
        uStack_8 = 0;
        iStack_4 = 0x1743cc;
      }
      puVar1 = puVar1 + 2;
    }
    *(int *)(pcVar4 + 0x1c) = (int)puVar1 - *(int *)(pcVar4 + 0x18) >> 4;
  }
  uVar2 = *param2;
  piVar3 = (int *)param2[1];
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  iStack_14 = 0x176f0c;
  uStack_18 = 0x3c3;
  puStack_20 = (undefined4 *)export::_Znwm(8);
  puStack_20[1] = piVar3;
  *puStack_20 = uVar2;
  if ((piVar3 != (int *)0x0) && (piVar3[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  pcVar4 = (char *)*param1;
  if (*pcVar4 == '\x01') {
    if (pcVar4[1] == '\x01') {
      (**(code **)((ulonglong)uStack_18 * 4))(&puStack_20,pcVar4 + 0xc);
    }
  }
  else {
    if (*(int *)(pcVar4 + 0x28) == *(int *)(pcVar4 + 0x2c)) {
      puVar1 = (undefined8 *)unnamed_function_180(pcVar4 + 0x24,&puStack_20);
    }
    else {
      puVar1 = (undefined8 *)(*(int *)(pcVar4 + 0x24) + *(int *)(pcVar4 + 0x28) * 0x10);
      *puVar1 = CONCAT44(uStack_1c,puStack_20);
      *(uint *)(puVar1 + 1) = uStack_18;
      *(int *)((int)puVar1 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar1 = puVar1 + 2;
    }
    *(int *)(pcVar4 + 0x28) = (int)puVar1 - *(int *)(pcVar4 + 0x24) >> 4;
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(puStack_10);
  }
  return;
}



/* F1267   WASM index 1267  Address 0x8016dd28 */

void unnamed_function_1267(int *param1,int *param2)

{
  int iVar1;
  undefined8 uStack_10;
  int iStack_8;
  int *piStack_4;
  
  iVar1 = *param1;
  iStack_8 = *param2;
  if (iStack_8 == 0) {
    unnamed_function_1396(&iStack_8,iVar1 + 8,iVar1 + 0x14,0x1df8e4,iVar1 + 0x20,0,iVar1 + 0x30);
    unnamed_function_1266(&iStack_8,iVar1);
    if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar1 = piStack_4[2];
      if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  else {
    piStack_4 = (int *)param2[1];
    if (piStack_4 != (int *)0x0) {
      *(int *)((int)piStack_4 + 4) = *(int *)((int)piStack_4 + 4) + 1;
    }
    uStack_10 = CONCAT44(piStack_4,iStack_8);
    unnamed_function_258(iVar1,&uStack_10);
  }
  return;
}



/* F1268   WASM index 1268  Address 0x8016de08 */

void unnamed_function_1268(int *param1,int *param2)

{
  int *piVar1;
  undefined8 uVar2;
  char *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 *param1_00;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  int iStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  char cStack_21;
  char *pcStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = (undefined4 *)*param1;
  puVar6 = (undefined4 *)*param2;
  if (puVar6 == (undefined4 *)0x0) {
    uStack_18 = 0x13cdaa;
    uStack_14 = 8;
    uStack_78 = 0x80013cdaa;
    uVar7 = unnamed_function_7014(param1_00 + 2,&uStack_78);
    iVar9 = unnamed_function_7010(uVar7);
    if (iVar9 != 0) {
      uStack_30 = 8;
      uStack_34 = 0x13cdaa;
      uStack_88 = 0x80013cdaa;
      uVar7 = unnamed_function_7014(param1_00 + 2,&uStack_88);
      unnamed_function_1206(auStack_2c,uVar7);
      unnamed_function_1396
                (&pcStack_20,auStack_2c,0x1df9ec,0x1df8e4,param1_00 + 0xf,0,param1_00 + 0x13);
      uStack_60._0_4_ = *param1_00;
      uStack_60._4_4_ = (int *)param1_00[1];
      if (uStack_60._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_60._4_4_ + 4) = *(int *)((int)uStack_60._4_4_ + 4) + 1;
      }
      if (*(char *)((int)param1_00 + 0x3b) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_58,param1_00[0xc],param1_00[0xd]);
      }
      else {
        iStack_50 = param1_00[0xe];
        uStack_58 = *(undefined8 *)(param1_00 + 0xc);
      }
      uVar7 = (undefined4)uStack_60;
      iStack_3c = 0x176f3c;
      uStack_40 = 0x3c4;
      uVar8 = param1_00[0x17];
      uStack_4c = uVar8;
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      pcVar3 = pcStack_20;
      iVar9 = iStack_50;
      uVar2 = uStack_58;
      iStack_50 = 0;
      uStack_58 = 0;
      *(undefined8 *)(puVar6 + 2) = uVar2;
      puVar6[4] = iVar9;
      *puVar6 = uVar7;
      puVar6[5] = uVar8;
      puVar6[1] = uStack_60._4_4_;
      uStack_48 = CONCAT44(uStack_48._4_4_,puVar6);
      uStack_60 = 0;
      if (*pcStack_20 == '\x01') {
        if (pcStack_20[1] == '\0') {
          unnamed_function_1272(&uStack_48,pcStack_20 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_20 + 0x1c) == *(int *)(pcStack_20 + 0x20)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x18,&uStack_48);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcStack_20 + 0x18) + *(int *)(pcStack_20 + 0x1c) * 0x10);
          *puVar5 = uStack_48;
          *(undefined4 *)(puVar5 + 1) = uStack_40;
          *(int *)((int)puVar5 + 0xc) = iStack_3c;
          if (*(int *)(iStack_3c + 4) != 0) {
            uStack_40 = 0;
            iStack_3c = 0x1743cc;
          }
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcVar3 + 0x1c) = (int)puVar5 - *(int *)(pcVar3 + 0x18) >> 4;
      }
      uVar7 = *param1_00;
      iVar9 = param1_00[1];
      if (iVar9 != 0) {
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      }
      iVar4 = 0x176f4c;
      iStack_64 = 0x176f4c;
      uStack_68 = 0x3c5;
      puVar6 = (undefined4 *)export::_Znwm(8);
      puVar6[1] = iVar9;
      *puVar6 = uVar7;
      puStack_70 = puVar6;
      if (*pcStack_20 == '\x01') {
        if (pcStack_20[1] == '\x01') {
          if (pcStack_20[0x17] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,*(undefined4 *)(pcStack_20 + 0xc),
                       *(undefined4 *)(pcStack_20 + 0x10));
          }
          else {
            iStack_8 = *(int *)(pcStack_20 + 0x14);
            uStack_10 = *(undefined8 *)(pcStack_20 + 0xc);
          }
          unnamed_function_275(puVar6,&uStack_10);
          if (iStack_8 < 0) {
            unnamed_function_14769((undefined4)uStack_10);
          }
        }
      }
      else {
        if (*(int *)(pcStack_20 + 0x28) == *(int *)(pcStack_20 + 0x2c)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x24,&puStack_70);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcStack_20 + 0x24) + *(int *)(pcStack_20 + 0x28) * 0x10);
          *(undefined4 *)((int)puVar5 + 0xc) = 0x176f4c;
          *puVar5 = CONCAT44(uStack_6c,puVar6);
          *(undefined4 *)(puVar5 + 1) = 0x3c5;
          iStack_64 = 0x1743cc;
          uStack_68 = 0;
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcStack_20 + 0x28) = (int)puVar5 - *(int *)(pcStack_20 + 0x24) >> 4;
        iVar4 = iStack_64;
      }
      if (*(uint *)(iVar4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_70);
      }
      if (*(uint *)(iStack_3c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))((undefined4)uStack_48);
      }
      if (iStack_50 < 0) {
        unnamed_function_14769((undefined4)uStack_58);
      }
      piVar1 = uStack_60._4_4_;
      if ((uStack_60._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar9 = piStack_1c[2];
        if ((iVar9 == 0) || (piStack_1c[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
      if (-1 < cStack_21) {
        return;
      }
      unnamed_function_14769(auStack_2c[0]);
      return;
    }
    puVar6 = (undefined4 *)*param2;
    if (puVar6 == (undefined4 *)0x0) {
      uStack_48 = 0;
      goto code_r0x8016e32c;
    }
  }
  uVar7 = param1_00[0x17];
  unnamed_function_1376(&uStack_60,*puVar6,*(undefined8 *)(puVar6 + 4));
  unnamed_function_1229(&uStack_48,(undefined4)uStack_60,*param2 + 0x18,param1_00 + 0xc,uVar7);
  if ((uStack_60._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
    iVar9 = uStack_60._4_4_[2];
    if ((iVar9 == 0) || (uStack_60._4_4_[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 0x10) * 4))(uStack_60._4_4_);
    }
  }
code_r0x8016e32c:
  uStack_80 = uStack_48;
  unnamed_function_258(param1_00,&uStack_80);
  return;
}



/* F1269   WASM index 1269  Address 0x8016e34c */

int unnamed_function_1269(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0x58) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x4c));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0x48) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x3c));
  }
  if (*(char *)(param1 + 0x3b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x30));
  }
  piVar2 = *(int **)(param1 + 0x2c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x24);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x1c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 4);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return param1;
}



/* F1270   WASM index 1270  Address 0x8016e4ef */

undefined4 * unnamed_function_1270(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined8 *param1_00;
  undefined4 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  int param1_01;
  int iVar5;
  uint *puVar6;
  undefined8 uVar7;
  
  puVar1 = (undefined4 *)export::_Znwm(0x40);
  *puVar1 = *param1;
  iVar5 = param1[1];
  puVar1[1] = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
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
  uVar3 = param1[6];
  if (uVar3 != 0) {
    if (0x15555555 < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar4 = (undefined8 *)param1[5];
    param1_01 = uVar3 * 0xc;
    param1_00 = (undefined8 *)export::_Znwm(param1_01);
    puVar1[7] = uVar3;
    puVar1[6] = 0;
    puVar1[5] = param1_00;
    iVar5 = -(int)param1_00;
    do {
      if (*(char *)((int)puVar4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar4 + 1);
        *param1_00 = *puVar4;
      }
      iVar5 = iVar5 + -0xc;
      param1_00 = (undefined8 *)((int)param1_00 + 0xc);
      puVar4 = (undefined8 *)((int)puVar4 + 0xc);
      param1_01 = param1_01 + -0xc;
    } while (param1_01 != 0);
    puVar1[6] = -(puVar1[5] + iVar5) / 0xc;
  }
  uVar7 = *(undefined8 *)(param1 + 8);
  *(undefined8 *)(puVar1 + 8) = uVar7;
  puVar1[10] = param1[10];
  puVar6 = (uint *)param1[0xb];
  puVar1[0xb] = puVar6;
  uVar3 = *puVar6;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar7);
    puVar1[8] = uVar2;
  }
  uVar7 = *(undefined8 *)(param1 + 0xc);
  *(undefined8 *)(puVar1 + 0xc) = uVar7;
  puVar1[0xe] = param1[0xe];
  puVar6 = (uint *)param1[0xf];
  puVar1[0xf] = puVar6;
  uVar3 = *puVar6;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar7);
    puVar1[0xc] = uVar2;
  }
  return puVar1;
}



/* F1271   WASM index 1271  Address 0x8016e69f */

void unnamed_function_1271(int param1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x3c) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x30));
    }
    uVar1 = *(uint *)(*(int *)(param1 + 0x2c) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x20));
    }
    iVar2 = *(int *)(param1 + 0x14);
    if (iVar2 != 0) {
      iVar4 = iVar2;
      if (*(int *)(param1 + 0x18) != 0) {
        iVar4 = *(int *)(param1 + 0x18) * 0xc;
        do {
          if (*(char *)(iVar4 + iVar2 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar4 + iVar2 + -0xc));
          }
          iVar4 = iVar4 + -0xc;
        } while (iVar4 != 0);
        iVar4 = *(int *)(param1 + 0x14);
      }
      *(int *)(param1 + 0x18) = (iVar2 - iVar4) / 0xc;
      unnamed_function_14769(iVar4);
    }
    if (*(char *)(param1 + 0x13) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 8));
    }
    piVar3 = *(int **)(param1 + 4);
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F1272   WASM index 1272  Address 0x8016e7ba */

void unnamed_function_1272(int *param1,int *param2)

{
  int param1_00;
  undefined4 *puVar1;
  undefined4 param5;
  int iVar2;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int *piStack_4;
  
  param1_00 = *param1;
  puVar1 = (undefined4 *)*param2;
  if (puVar1 == (undefined4 *)0x0) {
    uStack_10 = 0;
  }
  else {
    param5 = *(undefined4 *)(param1_00 + 0x14);
    unnamed_function_1376(&uStack_8,*puVar1,*(undefined8 *)(puVar1 + 4));
    unnamed_function_1229(&uStack_10,uStack_8,*param2 + 0x18,param1_00 + 8,param5);
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piStack_4[2];
      if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  uStack_18 = uStack_10;
  unnamed_function_258(param1_00,&uStack_18);
  return;
}



/* F1273   WASM index 1273  Address 0x8016e889 */

undefined4 * unnamed_function_1273(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x60);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  puVar1[6] = param1[6];
  iVar4 = param1[7];
  puVar1[7] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[8] = param1[8];
  iVar4 = param1[9];
  puVar1[9] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[10] = param1[10];
  iVar4 = param1[0xb];
  puVar1[0xb] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x3b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0xc,param1[0xc],param1[0xd]);
  }
  else {
    puVar1[0xe] = param1[0xe];
    *(undefined8 *)(puVar1 + 0xc) = *(undefined8 *)(param1 + 0xc);
  }
  uVar6 = *(undefined8 *)(param1 + 0xf);
  *(undefined8 *)(puVar1 + 0xf) = uVar6;
  puVar1[0x11] = param1[0x11];
  puVar5 = (uint *)param1[0x12];
  puVar1[0x12] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[0xf] = uVar2;
  }
  uVar6 = *(undefined8 *)(param1 + 0x13);
  *(undefined8 *)(puVar1 + 0x13) = uVar6;
  puVar1[0x15] = param1[0x15];
  puVar5 = (uint *)param1[0x16];
  puVar1[0x16] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[0x13] = uVar2;
  }
  puVar1[0x17] = param1[0x17];
  return puVar1;
}



/* F1274   WASM index 1274  Address 0x8016e9ff */

void unnamed_function_1274(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_1269(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F1275   WASM index 1275  Address 0x8016ea10 */

undefined4 * unnamed_function_1275(undefined4 *param1)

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
  if (*(char *)((int)param1 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,param1[2],param1[3]);
  }
  else {
    puVar1[4] = param1[4];
    *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  }
  unnamed_function_1214(puVar1 + 6,param1 + 6);
  puVar1[0x1c] = param1[0x1c];
  return puVar1;
}



/* F1276   WASM index 1276  Address 0x8016ea9d */

void unnamed_function_1276(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    unnamed_function_1216(param1 + 0x18);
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



/* F1277   WASM index 1277  Address 0x8016eb23 */

void unnamed_function_1277(int *param1,char *param2)

{
  uint uVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  undefined1 (*pauVar4) [16];
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *param3;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  int iStack_38;
  undefined8 uStack_34;
  int iStack_2c;
  undefined1 (*pauStack_28) [16];
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  int *piStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar7 = *param1;
  if (*param2 == '\0') {
    iVar12 = unnamed_function_3980(iVar7 + 0x38);
    if (iVar12 == 0) {
      uStack_78 = 0;
      piStack_60 = (int *)0x0;
      piStack_5c = (int *)0x0;
      unnamed_function_258(iVar7,&uStack_78);
    }
    else {
      unnamed_function_1221(&piStack_60,iVar7 + 0x20);
      unnamed_function_1260(&piStack_60,iVar7);
      if ((piStack_5c != (int *)0x0) &&
         (iVar7 = piStack_5c[1], piStack_5c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar7 = piStack_5c[2];
        if ((iVar7 == 0) || (piStack_5c[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
        }
      }
    }
  }
  else {
    param3 = (undefined8 *)(iVar7 + 0x44);
    if (piRam001df884 != (int *)0x0) {
      uVar10 = (uint)*(char *)(iVar7 + 0x4f);
      uVar8 = *(uint *)(iVar7 + 0x48);
      if (-1 < (int)uVar10) {
        uVar8 = uVar10;
      }
      piVar3 = piRam001df884;
      puVar5 = *(undefined8 **)(iVar7 + 0x44);
      if (-1 < (int)uVar10) {
        puVar5 = param3;
      }
      do {
        while( true ) {
          uVar10 = (uint)*(char *)((int)piVar3 + 0x1b);
          piVar9 = (int *)piVar3[4];
          if (-1 < (int)uVar10) {
            piVar9 = piVar3 + 4;
          }
          uVar1 = piVar3[5];
          if (-1 < (int)uVar10) {
            uVar1 = uVar10;
          }
          uVar10 = uVar1;
          if (uVar8 <= uVar1) {
            uVar10 = uVar8;
          }
          iVar12 = unnamed_function_14743(puVar5,piVar9,uVar10);
          if (iVar12 != 0) break;
          if (uVar8 == uVar1) {
            if (piVar3 != (int *)0x1df884) {
              unnamed_function_1260(piVar3 + 7,iVar7);
              return;
            }
            goto code_r0x8016ec8e;
          }
          if (uVar8 < uVar1) goto code_r0x8016ec60;
code_r0x8016ec83:
          piVar3 = (int *)piVar3[1];
          if (piVar3 == (int *)0x0) goto code_r0x8016ec8e;
        }
        if (-1 < iVar12) goto code_r0x8016ec83;
code_r0x8016ec60:
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
code_r0x8016ec8e:
    piVar3 = (int *)export::_Znwm(0x3c);
    *piVar3 = 0x175fb0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    *(undefined1 (*) [16])(piVar3 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar3 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar3 + 0xb) = ZEXT816(0);
    pauStack_28 = (undefined1 (*) [16])0x1df880;
    puStack_70 = param3;
    unnamed_function_1207(&piStack_60,&pauStack_28,param3,&puStack_70);
    piVar3[1] = piVar3[1] + 1;
    piVar11 = piVar3 + 3;
    piStack_60[7] = (int)piVar11;
    piVar9 = (int *)piStack_60[8];
    piStack_60[8] = (int)piVar3;
    if ((piVar9 != (int *)0x0) && (iVar12 = piVar9[1], piVar9[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar12 = piVar9[2];
      if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    unnamed_function_2153(&piStack_18,(undefined8 *)(iVar7 + 0x38),*(undefined8 *)(iVar7 + 0x18));
    piVar3[1] = piVar3[1] + 1;
    piStack_54 = *(int **)(iVar7 + 0xc);
    uStack_58 = *(undefined4 *)(iVar7 + 8);
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    auStack_50 = *(undefined1 (*) [16])(iVar7 + 0x10);
    piStack_60 = piVar11;
    piStack_5c = piVar3;
    if (*(char *)(iVar7 + 0x43) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_40,*(undefined4 *)(iVar7 + 0x38),*(undefined4 *)(iVar7 + 0x3c));
    }
    else {
      iStack_38 = *(int *)(iVar7 + 0x40);
      uStack_40 = *(undefined8 *)(iVar7 + 0x38);
    }
    if (*(char *)(iVar7 + 0x4f) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_34,*(undefined4 *)(iVar7 + 0x44),*(undefined4 *)(iVar7 + 0x48));
    }
    else {
      iStack_2c = *(undefined4 *)(iVar7 + 0x4c);
      uStack_34 = *param3;
    }
    iStack_1c = 0x176fbc;
    uStack_20 = 0x3c6;
    pauVar4 = (undefined1 (*) [16])export::_Znwm(0x38);
    auVar2._4_4_ = piStack_5c;
    auVar2._0_4_ = piStack_60;
    auVar2._8_4_ = uStack_58;
    auVar2._12_4_ = piStack_54;
    *pauVar4 = auVar2;
    piStack_60 = (int *)0x0;
    piStack_5c = (int *)0x0;
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    pauVar4[1] = auStack_50;
    if (iStack_38 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar4 + 2,(undefined4)uStack_40,uStack_40._4_4_);
    }
    else {
      *(int *)(pauVar4[2] + 8) = iStack_38;
      *(undefined8 *)pauVar4[2] = uStack_40;
    }
    piVar9 = piStack_18;
    *(int *)(pauVar4[3] + 4) = iStack_2c;
    *(undefined8 *)(pauVar4[2] + 0xc) = uStack_34;
    uStack_34 = 0;
    iStack_2c = 0;
    pauStack_28 = pauVar4;
    if ((char)*piStack_18 == '\x01') {
      if (*(char *)((int)piStack_18 + 1) == '\0') {
        (**(code **)((ulonglong)uStack_20 * 4))(&pauStack_28,piStack_18 + 1);
      }
    }
    else {
      if (piStack_18[7] == piStack_18[8]) {
        puVar5 = (undefined8 *)unnamed_function_180(piStack_18 + 6,&pauStack_28);
      }
      else {
        puVar5 = (undefined8 *)(piStack_18[6] + piStack_18[7] * 0x10);
        *puVar5 = CONCAT44(uStack_24,pauVar4);
        *(uint *)(puVar5 + 1) = uStack_20;
        *(int *)((int)puVar5 + 0xc) = iStack_1c;
        if (*(int *)(iStack_1c + 4) != 0) {
          uStack_20 = 0;
          iStack_1c = 0x1743cc;
        }
        puVar5 = puVar5 + 2;
      }
      piVar9[7] = (int)puVar5 - piVar9[6] >> 4;
    }
    piVar3[1] = piVar3[1] + 1;
    iStack_64 = 0x176fcc;
    uStack_68 = 0x3c7;
    puVar5 = (undefined8 *)export::_Znwm(8);
    *(int **)((int)puVar5 + 4) = piVar3;
    *(int **)puVar5 = piVar11;
    puStack_70 = puVar5;
    if ((char)*piStack_18 == '\x01') {
      if (*(char *)((int)piStack_18 + 1) == '\x01') {
        if (*(char *)((int)piStack_18 + 0x17) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,piStack_18[3],piStack_18[4]);
        }
        else {
          iStack_8 = piStack_18[5];
          uStack_10 = *(undefined8 *)(piStack_18 + 3);
        }
        unnamed_function_275(puVar5,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (piStack_18[10] == piStack_18[0xb]) {
        puVar6 = (undefined8 *)unnamed_function_180(piStack_18 + 9,&puStack_70);
      }
      else {
        puVar6 = (undefined8 *)(piStack_18[9] + piStack_18[10] * 0x10);
        *puVar6 = CONCAT44(uStack_6c,puVar5);
        *(undefined4 *)(puVar6 + 1) = uStack_68;
        *(int *)((int)puVar6 + 0xc) = iStack_64;
        if (*(int *)(iStack_64 + 4) != 0) {
          uStack_68 = 0;
          iStack_64 = 0x1743cc;
        }
        puVar6 = puVar6 + 2;
      }
      piStack_18[10] = (int)puVar6 - piStack_18[9] >> 4;
    }
    if (*(uint *)(iStack_64 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(puStack_70);
    }
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(pauStack_28);
    }
    if (iStack_2c < 0) {
      unnamed_function_14769((undefined4)uStack_34);
    }
    if (iStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    piVar9 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar12 = piStack_54[1], piStack_54[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar12 = piVar9[2];
      if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar12 = piStack_5c[1], piStack_5c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar12 = piVar9[2];
      if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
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
    piVar3[1] = piVar3[1] + 1;
    uStack_80 = CONCAT44(piVar3,piVar11);
    piStack_18 = piVar11;
    piStack_14 = piVar3;
    unnamed_function_1210(&uStack_10,param3,&uStack_80);
    unnamed_function_1260(&uStack_10,iVar7);
    piVar9 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar7 = piVar9[2];
      if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    iVar7 = piVar3[1];
    piVar3[1] = iVar7 + -1;
    if (iVar7 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar7 = piVar3[2];
      if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  return;
}



/* F1278   WASM index 1278  Address 0x8016f33b */

void unnamed_function_1278(int *param1,int *param2)

{
  int *piVar1;
  undefined8 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar7 = (undefined4 *)*param1;
  if (*param2 == 0) {
    iVar5 = unnamed_function_3980(puVar7 + 8);
    if (iVar5 == 0) {
      uStack_60 = 0;
      uStack_3c = 0;
      unnamed_function_258(puVar7,&uStack_60);
    }
    else {
      unnamed_function_2095(&pcStack_18,puVar7 + 2,puVar7 + 4);
      uStack_3c._0_4_ = *puVar7;
      uStack_3c._4_4_ = (int *)puVar7[1];
      if (uStack_3c._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_3c._4_4_ + 4) = *(int *)((int)uStack_3c._4_4_ + 4) + 1;
      }
      if (*(char *)((int)puVar7 + 0x37) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_34,puVar7[0xb],puVar7[0xc]);
      }
      else {
        iStack_2c = puVar7[0xd];
        uStack_34 = *(undefined8 *)(puVar7 + 0xb);
      }
      uVar8 = (undefined4)uStack_3c;
      iStack_1c = 0x176f9c;
      uStack_20 = 0x3c8;
      puStack_28 = (undefined4 *)export::_Znwm(0x14);
      pcVar3 = pcStack_18;
      iVar5 = iStack_2c;
      uVar2 = uStack_34;
      uStack_34 = 0;
      *(undefined8 *)(puStack_28 + 2) = uVar2;
      iStack_2c = 0;
      puStack_28[4] = iVar5;
      *puStack_28 = uVar8;
      puStack_28[1] = uStack_3c._4_4_;
      uStack_3c = 0;
      if (*pcStack_18 == '\x01') {
        if (pcStack_18[1] == '\0') {
          unnamed_function_1279(&puStack_28,pcStack_18 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
          puVar6 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_28);
        }
        else {
          puVar6 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
          *puVar6 = CONCAT44(uStack_24,puStack_28);
          *(undefined4 *)(puVar6 + 1) = uStack_20;
          *(int *)((int)puVar6 + 0xc) = iStack_1c;
          if (*(int *)(iStack_1c + 4) != 0) {
            uStack_20 = 0;
            iStack_1c = 0x1743cc;
          }
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcVar3 + 0x1c) = (int)puVar6 - *(int *)(pcVar3 + 0x18) >> 4;
      }
      uVar8 = *puVar7;
      iVar5 = puVar7[1];
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      iVar4 = 0x176fac;
      iStack_44 = 0x176fac;
      uStack_48 = 0x3c9;
      puVar7 = (undefined4 *)export::_Znwm(8);
      puVar7[1] = iVar5;
      *puVar7 = uVar8;
      puStack_50 = puVar7;
      if (*pcStack_18 == '\x01') {
        if (pcStack_18[1] == '\x01') {
          if (pcStack_18[0x17] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,*(undefined4 *)(pcStack_18 + 0xc),
                       *(undefined4 *)(pcStack_18 + 0x10));
          }
          else {
            iStack_8 = *(int *)(pcStack_18 + 0x14);
            uStack_10 = *(undefined8 *)(pcStack_18 + 0xc);
          }
          unnamed_function_275(puVar7,&uStack_10);
          if (iStack_8 < 0) {
            unnamed_function_14769((undefined4)uStack_10);
          }
        }
      }
      else {
        if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
          puVar6 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_50);
        }
        else {
          puVar6 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
          *(undefined4 *)((int)puVar6 + 0xc) = 0x176fac;
          *puVar6 = CONCAT44(uStack_4c,puVar7);
          *(undefined4 *)(puVar6 + 1) = 0x3c9;
          iStack_44 = 0x1743cc;
          uStack_48 = 0;
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcStack_18 + 0x28) = (int)puVar6 - *(int *)(pcStack_18 + 0x24) >> 4;
        iVar4 = iStack_44;
      }
      if (*(uint *)(iVar4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_50);
      }
      if (*(uint *)(iStack_1c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
      }
      if (iStack_2c < 0) {
        unnamed_function_14769((undefined4)uStack_34);
      }
      piVar1 = uStack_3c._4_4_;
      if ((uStack_3c._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_3c._4_4_[1], uStack_3c._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_3c._4_4_ + 8) * 4))(uStack_3c._4_4_);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar5 = piStack_14[2];
        if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
    }
  }
  else {
    unnamed_function_1229(&uStack_3c,*param2,puVar7 + 8,puVar7 + 0xb,0xffffffff);
    uStack_58 = uStack_3c;
    unnamed_function_258(puVar7,&uStack_58);
  }
  return;
}



/* F1279   WASM index 1279  Address 0x8016f774 */

void unnamed_function_1279(int *param1,int *param2)

{
  int iVar1;
  undefined8 uStack_18;
  undefined1 auStack_10 [4];
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar1 = *param1;
  if (*param2 == 0) {
    uStack_18 = 0;
    uStack_8 = 0;
    unnamed_function_258(iVar1,&uStack_18);
  }
  else {
    unnamed_function_1259(auStack_10,param2);
    unnamed_function_1218(&uStack_8,auStack_10,iVar1 + 8);
    unnamed_function_1260(&uStack_8,iVar1);
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar1 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar1 = uStack_8._4_4_[2];
      if ((iVar1 == 0) || (uStack_8._4_4_[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 0x10) * 4))(uStack_8._4_4_);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar1 = piStack_c[2];
      if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
  }
  return;
}



/* F1280   WASM index 1280  Address 0x8016f882 */

undefined4 * unnamed_function_1280(undefined4 *param1)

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
  puVar1[2] = param1[2];
  iVar2 = param1[3];
  puVar1[3] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 4) = *(undefined1 (*) [16])(param1 + 4);
  if (*(char *)((int)param1 + 0x2b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 8,param1[8],param1[9]);
  }
  else {
    puVar1[10] = param1[10];
    *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(param1 + 8);
  }
  if (-1 < *(char *)((int)param1 + 0x37)) {
    puVar1[0xd] = param1[0xd];
    *(undefined8 *)(puVar1 + 0xb) = *(undefined8 *)(param1 + 0xb);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 0xb,param1[0xb],param1[0xc]);
  return puVar1;
}



/* F1281   WASM index 1281  Address 0x8016f967 */

void unnamed_function_1281(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x37) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x2c));
    }
    if (*(char *)(param1 + 0x2b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x20));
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



/* F1282   WASM index 1282  Address 0x8016fa53 */

undefined4 * unnamed_function_1282(undefined4 *param1)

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
  *(undefined1 (*) [16])(puVar1 + 4) = *(undefined1 (*) [16])(param1 + 4);
  puVar1[8] = param1[8];
  iVar2 = param1[9];
  puVar1[9] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 10) = *(undefined1 (*) [16])(param1 + 10);
  if (*(char *)((int)param1 + 0x43) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0xe,param1[0xe],param1[0xf]);
  }
  else {
    puVar1[0x10] = param1[0x10];
    *(undefined8 *)(puVar1 + 0xe) = *(undefined8 *)(param1 + 0xe);
  }
  if (-1 < *(char *)((int)param1 + 0x4f)) {
    puVar1[0x13] = param1[0x13];
    *(undefined8 *)(puVar1 + 0x11) = *(undefined8 *)(param1 + 0x11);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 0x11,param1[0x11],param1[0x12]);
  return puVar1;
}



/* F1283   WASM index 1283  Address 0x8016fb6f */

void unnamed_function_1283(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x4f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x44));
    }
    if (*(char *)(param1 + 0x43) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x38));
    }
    piVar1 = *(int **)(param1 + 0x24);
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F1284   WASM index 1284  Address 0x8016fcb0 */

undefined4 * unnamed_function_1284(undefined4 *param1)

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
  *(undefined1 (*) [16])(puVar1 + 10) = *(undefined1 (*) [16])(param1 + 10);
  return puVar1;
}



/* F1285   WASM index 1285  Address 0x8016fd4d */

void unnamed_function_1285(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x24);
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F1286   WASM index 1286  Address 0x8016fe5b */

void unnamed_function_1286(undefined4 param1)

{
  if (iRam001df8fc < 0) {
    unnamed_function_14769(uRam001df8f4);
  }
  return;
}



/* F1287   WASM index 1287  Address 0x8016fe81 */

void unnamed_function_1287(undefined8 *param1,undefined4 *param2)

{
  bool bVar1;
  undefined4 ***param8;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 **ppuStack_2c;
  uint uStack_28;
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  export::_ZNSt3__29to_stringEi(&uStack_20,*param2);
  iVar2 = (uStack_18 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_18._3_1_;
  if (bVar1) {
    iVar2 = 10;
  }
  iVar3 = uStack_20._4_4_;
  if (bVar1) {
    iVar3 = (int)uStack_18._3_1_;
  }
  if (iVar2 == iVar3) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar2,1,iVar2,iVar2,0,1,0x165db0);
  }
  else {
    puVar4 = (undefined8 *)uStack_20;
    if (bVar1) {
      puVar4 = &uStack_20;
    }
    *(undefined1 *)((int)puVar4 + iVar3) = 0x3a;
    iVar3 = iVar3 + 1;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar3,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar3,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar3 + (int)puVar4) = 0;
  }
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  export::_ZNSt3__29to_stringEx(&ppuStack_2c,*(undefined8 *)(param2 + 2));
  param8 = (undefined4 ***)ppuStack_2c;
  if (-1 < cStack_21) {
    uStack_28 = (int)cStack_21;
    param8 = &ppuStack_2c;
  }
  iVar2 = (uStack_8 & 0x7fffffff) - 1;
  iVar3 = (int)uStack_8._3_1_;
  if (-1 < iVar3) {
    iVar2 = 10;
  }
  iVar5 = uStack_10._4_4_;
  if (-1 < iVar3) {
    iVar5 = iVar3;
  }
  if ((uint)(iVar2 - iVar5) < uStack_28) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar2,(uStack_28 + iVar5) - iVar2,iVar5,iVar5,0,uStack_28,param8);
  }
  else if (uStack_28 != 0) {
    puVar4 = (undefined8 *)uStack_10;
    if (-1 < iVar3) {
      puVar4 = &uStack_10;
    }
    if (uStack_28 != 0) {
      memory_copy(0,0,uStack_28,param8,iVar5 + (int)puVar4);
    }
    iVar5 = uStack_28 + iVar5;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar5,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar5,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar4) = 0;
  }
  *(uint *)(param1 + 1) = uStack_8;
  *param1 = uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if ((cStack_21 < '\0') && (unnamed_function_14769(ppuStack_2c), (int)uStack_8 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  return;
}



/* F1288   WASM index 1288  Address 0x801700aa */

void unnamed_function_1288(undefined4 *param1,int param2,int *param3,undefined4 param4)

{
  char *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  int param1_00;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  int param1_01;
  undefined4 *puVar13;
  int iVar14;
  undefined4 auStack_58 [2];
  undefined4 uStack_50;
  int iStack_4c;
  undefined1 auStack_48 [4];
  int *piStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  char *pcStack_10;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  piVar2 = (int *)export::_Znwm(0x20);
  *piVar2 = 0x177058;
  piVar2[1] = 0;
  piVar2[2] = 0;
  *(undefined1 (*) [16])(piVar2 + 3) = ZEXT816(0);
  piVar2[7] = 0x3f800000;
  piVar6 = piVar2 + 3;
  iVar14 = *(int *)(param2 + 4);
  if (-1 < *(char *)(param2 + 0xb)) {
    iVar14 = (int)*(char *)(param2 + 0xb);
  }
  if ((iVar14 == 0) || (uVar7 = param3[1], uVar7 == 0)) {
    piVar2[1] = piVar2[1] + 1;
    puVar3 = (undefined4 *)export::_Znwm(0x3c);
    *puVar3 = 0x17703c;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
    param1[1] = puVar3;
    *param1 = puVar3 + 3;
    uStack_40 = CONCAT44(piVar2,piVar6);
    piStack_8 = piVar6;
    piStack_4 = piVar2;
    unnamed_function_258(param1,&uStack_40);
code_r0x8017071d:
    iVar14 = piVar2[1];
    piVar2[1] = iVar14 + -1;
    if (iVar14 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar14 = piVar2[2];
      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    return;
  }
  puVar3 = (undefined4 *)export::_Znwm(0x3c);
  *puVar3 = 0x17703c;
  *(undefined8 *)(puVar3 + 1) = 0;
  *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
  param1[1] = puVar3;
  puVar13 = puVar3 + 3;
  *param1 = puVar13;
  if (uVar7 < 0x15555556) {
    iVar8 = *param3;
    param1_00 = export::_Znwm(uVar7 * 0xc);
    iVar14 = 0;
    do {
      puVar9 = (undefined8 *)(iVar14 + param1_00);
      *puVar9 = 0;
      *(uint *)(puVar9 + 1) = 0;
      puVar10 = (undefined4 *)(iVar14 + iVar8);
      uVar11 = puVar10[1];
      if (uVar11 != 0) {
        if (0xfffffff < uVar11) goto code_r0x80170775;
        uVar12 = *puVar10;
        iVar4 = uVar11 << 4;
        uVar5 = export::_Znwm(iVar4);
        *(uint *)(puVar9 + 1) = uVar11;
        *(undefined4 *)puVar9 = uVar5;
        if (iVar4 != 0) {
          memory_copy(0,0,iVar4,uVar12,uVar5);
        }
        *(uint *)((int)puVar9 + 4) = uVar11;
      }
      iVar14 = iVar14 + 0xc;
    } while (puVar10 + 3 != (undefined4 *)(iVar8 + uVar7 * 0xc));
    unnamed_function_2470(auStack_48,param2,0);
    iStack_4c = 0x17a5cc;
    uStack_50 = 0x7db;
    unnamed_function_2089(&pcStack_10,auStack_48,auStack_58);
    if (*(uint *)(iStack_4c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(auStack_58[0]);
    }
    if ((piStack_44 != (int *)0x0) &&
       (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar8 = piStack_44[2];
      if ((iVar8 == 0) || (piStack_44[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    puVar3[1] = puVar3[1] + 1;
    piVar2[1] = piVar2[1] + 1;
    if ((uint)(iVar14 / 0xc) < 0x15555556) {
      iVar4 = export::_Znwm(iVar14);
      iVar8 = 0;
      do {
        puVar9 = (undefined8 *)(iVar8 + iVar4);
        *puVar9 = 0;
        *(uint *)(puVar9 + 1) = 0;
        puVar10 = (undefined4 *)(iVar8 + param1_00);
        uVar7 = puVar10[1];
        if (uVar7 != 0) {
          if (0xfffffff < uVar7) {
code_r0x80170775:
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar12 = *puVar10;
          param1_01 = uVar7 << 4;
          uVar5 = export::_Znwm(param1_01);
          *(uint *)(puVar9 + 1) = uVar7;
          *(undefined4 *)puVar9 = uVar5;
          if (param1_01 != 0) {
            memory_copy(0,0,param1_01,uVar12,uVar5);
          }
          *(uint *)((int)puVar9 + 4) = uVar7;
        }
        iVar8 = iVar8 + 0xc;
      } while (puVar10 != (undefined4 *)(iVar14 + param1_00 + -0xc));
      iStack_14 = 0x1771a0;
      uStack_18 = 0x42d;
      puStack_20 = (undefined4 *)export::_Znwm(0x20);
      pcVar1 = pcStack_10;
      *(undefined1 *)(puStack_20 + 7) = (undefined1)param4;
      puStack_20[6] = iVar14 / 0xc;
      puStack_20[5] = iVar8 / 0xc;
      puStack_20[4] = iVar4;
      puStack_20[3] = piVar2;
      puStack_20[2] = piVar6;
      puStack_20[1] = puVar3;
      *puStack_20 = puVar13;
      if (*pcStack_10 == '\x01') {
        if (pcStack_10[1] == '\0') {
          unnamed_function_1289(&puStack_20,pcStack_10 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_10 + 0x1c) == *(int *)(pcStack_10 + 0x20)) {
          puVar9 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x18,&puStack_20);
        }
        else {
          puVar9 = (undefined8 *)(*(int *)(pcStack_10 + 0x18) + *(int *)(pcStack_10 + 0x1c) * 0x10);
          *puVar9 = CONCAT44(uStack_1c,puStack_20);
          *(undefined4 *)(puVar9 + 1) = uStack_18;
          *(int *)((int)puVar9 + 0xc) = iStack_14;
          if (*(int *)(iStack_14 + 4) != 0) {
            uStack_18 = 0;
            iStack_14 = 0x1743cc;
          }
          puVar9 = puVar9 + 2;
        }
        *(int *)(pcVar1 + 0x1c) = (int)puVar9 - *(int *)(pcVar1 + 0x18) >> 4;
      }
      puVar3[1] = puVar3[1] + 1;
      piVar2[1] = piVar2[1] + 1;
      iVar8 = 0x1771b0;
      iStack_24 = 0x1771b0;
      uStack_28 = 0x42e;
      puStack_30 = (undefined4 *)export::_Znwm(0x10);
      puStack_30[3] = piVar2;
      puStack_30[2] = piVar6;
      puStack_30[1] = puVar3;
      *puStack_30 = puVar13;
      if (*pcStack_10 == '\x01') {
        if (pcStack_10[1] == '\x01') {
          piVar2[1] = piVar2[1] + 1;
          uStack_38 = CONCAT44(piVar2,piVar6);
          piStack_8 = piVar6;
          piStack_4 = piVar2;
          unnamed_function_258(puStack_30,&uStack_38);
        }
      }
      else {
        if (*(int *)(pcStack_10 + 0x28) == *(int *)(pcStack_10 + 0x2c)) {
          puVar9 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x24,&puStack_30);
        }
        else {
          puVar9 = (undefined8 *)(*(int *)(pcStack_10 + 0x24) + *(int *)(pcStack_10 + 0x28) * 0x10);
          *(undefined4 *)((int)puVar9 + 0xc) = 0x1771b0;
          *puVar9 = CONCAT44(uStack_2c,puStack_30);
          *(undefined4 *)(puVar9 + 1) = 0x42e;
          iStack_24 = 0x1743cc;
          uStack_28 = 0;
          puVar9 = puVar9 + 2;
        }
        *(int *)(pcStack_10 + 0x28) = (int)puVar9 - *(int *)(pcStack_10 + 0x24) >> 4;
        iVar8 = iStack_24;
      }
      if (*(uint *)(iVar8 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(puStack_30);
      }
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
      }
      if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar8 = piStack_c[2];
        if ((iVar8 == 0) || (piStack_c[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
        }
      }
      do {
        iVar8 = *(int *)(iVar14 + param1_00 + -0xc);
        if (iVar8 != 0) {
          *(undefined4 *)(iVar14 + param1_00 + -8) = 0;
          unnamed_function_14769(iVar8);
        }
        iVar14 = iVar14 + -0xc;
      } while (iVar14 != 0);
      unnamed_function_14769(param1_00);
      goto code_r0x8017071d;
    }
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F1289   WASM index 1289  Address 0x8017077c */

void unnamed_function_1289(int *param1,int *param2)

{
  undefined1 uVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 *param1_00;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 *param1_01;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_7c;
  char *pcStack_74;
  int *piStack_70;
  int iStack_6c;
  undefined1 auStack_68 [8];
  int iStack_60;
  undefined4 uStack_58;
  undefined8 uStack_54;
  int iStack_4c;
  undefined8 uStack_48;
  int iStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined1 uStack_1c;
  undefined8 *puStack_18;
  int iStack_14;
  uint uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  param1_01 = (undefined4 *)*param1;
  if (*param2 == 0) {
    iVar10 = param1_01[3];
    uStack_90 = *(undefined8 *)(param1_01 + 2);
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    uStack_38 = uStack_90;
    unnamed_function_258(param1_01,&uStack_90);
  }
  else {
    iStack_4c = 0;
    uStack_54 = 0;
    _auStack_68 = ZEXT816(0);
    uStack_58 = 0x3f800000;
    if (param1_01[5] != 0) {
      piVar15 = (int *)param1_01[4];
      piVar8 = piVar15 + param1_01[5] * 3;
      do {
        if (piVar15[1] != 0) {
          iVar12 = piVar15[1] << 4;
          iVar10 = *piVar15;
          do {
            if (*(longlong *)(iVar10 + 8) != 0) {
              unnamed_function_1287(&pcStack_74,iVar10);
              iVar14 = unnamed_function_172(auStack_68,&pcStack_74);
              if (iVar14 == 0) {
                puStack_18 = (undefined8 *)auStack_68;
                unnamed_function_228(&uStack_38,&puStack_18,&pcStack_74,&pcStack_74);
                uVar1 = *(undefined1 *)(param1_01 + 7);
                puVar6 = (undefined4 *)export::_Znwm(0x34);
                *puVar6 = 0x17439c;
                *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
                *(undefined1 (*) [16])(puVar6 + 5) = ZEXT816(0);
                *(undefined1 (*) [16])(puVar6 + 9) = ZEXT816(0);
                puVar13 = puVar6 + 3;
                uStack_7c = CONCAT44(puVar6,puVar13);
                unnamed_function_2095(&pcStack_8,param2,iVar10);
                puVar6[1] = puVar6[1] + 1;
                uStack_38 = CONCAT44(puVar6,puVar13);
                if (iStack_6c < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_30,pcStack_74,piStack_70);
                }
                else {
                  iStack_28 = iStack_6c;
                  uStack_30 = CONCAT44(piStack_70,pcStack_74);
                }
                uStack_24 = param1_01[2];
                piStack_20 = (int *)param1_01[3];
                if (piStack_20 != (int *)0x0) {
                  piStack_20[1] = piStack_20[1] + 1;
                }
                iStack_c = 0x177160;
                uStack_10 = 0x42f;
                uStack_1c = uVar1;
                puVar11 = (undefined8 *)export::_Znwm(0x20);
                *puVar11 = uStack_38;
                uStack_38 = 0;
                if (iStack_28 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (puVar11 + 1,(undefined4)uStack_30,uStack_30._4_4_);
                }
                else {
                  *(int *)(puVar11 + 2) = iStack_28;
                  puVar11[1] = uStack_30;
                }
                pcVar5 = pcStack_8;
                *(undefined4 *)((int)puVar11 + 0x14) = uStack_24;
                *(int **)(puVar11 + 3) = piStack_20;
                if (piStack_20 != (int *)0x0) {
                  piStack_20[1] = piStack_20[1] + 1;
                }
                *(undefined1 *)((int)puVar11 + 0x1c) = uStack_1c;
                puStack_18 = puVar11;
                if (*pcStack_8 == '\x01') {
                  if (pcStack_8[1] == '\0') {
                    (**(code **)((ulonglong)uStack_10 * 4))(&puStack_18,pcStack_8 + 4);
                  }
                }
                else {
                  if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
                    puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_18);
                  }
                  else {
                    puVar7 = (undefined8 *)
                             (*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
                    *puVar7 = CONCAT44(iStack_14,puVar11);
                    *(uint *)(puVar7 + 1) = uStack_10;
                    *(int *)((int)puVar7 + 0xc) = iStack_c;
                    if (*(int *)(iStack_c + 4) != 0) {
                      uStack_10 = 0;
                      iStack_c = 0x1743cc;
                    }
                    puVar7 = puVar7 + 2;
                  }
                  *(int *)(pcVar5 + 0x1c) = (int)puVar7 - *(int *)(pcVar5 + 0x18) >> 4;
                }
                puVar6[1] = puVar6[1] + 1;
                iStack_3c = 0x177170;
                iStack_40 = 0x430;
                param1_00 = (undefined4 *)export::_Znwm(8);
                pcVar5 = pcStack_8;
                param1_00[1] = puVar6;
                *param1_00 = puVar13;
                uStack_48 = CONCAT44(uStack_48._4_4_,param1_00);
                if (*pcStack_8 == '\x01') {
                  iVar14 = 0x177170;
                  if (pcStack_8[1] == '\x01') {
                    unnamed_function_192(param1_00);
                  }
                }
                else {
                  if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
                    puVar11 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&uStack_48);
                  }
                  else {
                    puVar11 = (undefined8 *)
                              (*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
                    *(undefined4 *)((int)puVar11 + 0xc) = 0x177170;
                    *puVar11 = uStack_48;
                    *(undefined4 *)(puVar11 + 1) = 0x430;
                    iStack_3c = 0x1743cc;
                    iStack_40 = 0;
                    puVar11 = puVar11 + 2;
                  }
                  *(int *)(pcVar5 + 0x28) = (int)puVar11 - *(int *)(pcVar5 + 0x24) >> 4;
                  iVar14 = iStack_3c;
                }
                if (*(uint *)(iVar14 + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(iVar14 + 4) * 4))((undefined4)uStack_48);
                }
                if (*(uint *)(iStack_c + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
                }
                piVar4 = piStack_20;
                if ((piStack_20 != (int *)0x0) &&
                   (iVar14 = piStack_20[1], piStack_20[1] = iVar14 + -1, iVar14 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
                  iVar14 = piVar4[2];
                  if ((iVar14 == 0) || (piVar4[2] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                  }
                }
                if (iStack_28 < 0) {
                  unnamed_function_14769((undefined4)uStack_30);
                }
                piVar4 = uStack_38._4_4_;
                if ((uStack_38._4_4_ != (int *)0x0) &&
                   (iVar14 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
                  iVar14 = piVar4[2];
                  if ((iVar14 == 0) || (piVar4[2] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                  }
                }
                piVar4 = piStack_4;
                if ((piStack_4 != (int *)0x0) &&
                   (iVar14 = piStack_4[1], piStack_4[1] = iVar14 + -1, iVar14 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
                  iVar14 = piVar4[2];
                  if ((iVar14 == 0) || (piVar4[2] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                  }
                }
                if (uStack_54._4_4_ == iStack_4c) {
                  puVar11 = (undefined8 *)unnamed_function_346(&uStack_54,&uStack_7c);
                }
                else {
                  puVar11 = (undefined8 *)((int)uStack_54 + uStack_54._4_4_ * 8);
                  *puVar11 = uStack_7c;
                  uStack_7c = 0;
                  puVar11 = puVar11 + 1;
                }
                uStack_54 = CONCAT44((int)puVar11 - (int)uStack_54 >> 3,(int)uStack_54);
                piVar4 = uStack_7c._4_4_;
                if ((uStack_7c._4_4_ != (int *)0x0) &&
                   (iVar14 = uStack_7c._4_4_[1], uStack_7c._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_7c._4_4_ + 8) * 4))(uStack_7c._4_4_);
                  iVar14 = piVar4[2];
                  if ((iVar14 == 0) || (piVar4[2] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                  }
                }
              }
              if (iStack_6c < 0) {
                unnamed_function_14769(pcStack_74);
              }
            }
            iVar10 = iVar10 + 0x10;
            iVar12 = iVar12 + -0x10;
          } while (iVar12 != 0);
        }
        piVar15 = piVar15 + 3;
      } while (piVar15 != piVar8);
    }
    unnamed_function_6982(&pcStack_74,&uStack_54);
    uVar9 = *param1_01;
    iVar10 = param1_01[1];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    puVar11 = (undefined8 *)param1_01[2];
    iVar12 = param1_01[3];
    uVar3 = *(undefined8 *)(param1_01 + 2);
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    uStack_30._4_4_ = 0x177180;
    uStack_30._0_4_ = 0x431;
    puVar6 = (undefined4 *)export::_Znwm(0x10);
    pcVar5 = pcStack_74;
    puVar6[3] = iVar12;
    puVar6[2] = puVar11;
    puVar6[1] = iVar10;
    *puVar6 = uVar9;
    uStack_38 = CONCAT44(uStack_38._4_4_,puVar6);
    if (*pcStack_74 == '\x01') {
      if (pcStack_74[1] == '\0') {
        if (iVar12 != 0) {
          *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        }
        uStack_88 = uVar3;
        puStack_18 = puVar11;
        iStack_14 = iVar12;
        unnamed_function_258(puVar6,&uStack_88);
      }
    }
    else {
      if (*(int *)(pcStack_74 + 0x14) == *(int *)(pcStack_74 + 0x18)) {
        puVar11 = (undefined8 *)unnamed_function_180(pcStack_74 + 0x10,&uStack_38);
      }
      else {
        puVar11 = (undefined8 *)(*(int *)(pcStack_74 + 0x10) + *(int *)(pcStack_74 + 0x14) * 0x10);
        *puVar11 = uStack_38;
        *(undefined4 *)(puVar11 + 1) = (undefined4)uStack_30;
        *(int *)((int)puVar11 + 0xc) = uStack_30._4_4_;
        if (*(int *)(uStack_30._4_4_ + 4) != 0) {
          uStack_30._0_4_ = 0;
          uStack_30._4_4_ = 0x1743cc;
        }
        puVar11 = puVar11 + 2;
      }
      *(int *)(pcVar5 + 0x14) = (int)puVar11 - *(int *)(pcVar5 + 0x10) >> 4;
    }
    uVar9 = *param1_01;
    iVar10 = param1_01[1];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    iStack_c = 0x177190;
    uStack_10 = 0x432;
    puVar11 = (undefined8 *)export::_Znwm(8);
    *(int *)((int)puVar11 + 4) = iVar10;
    *(undefined4 *)puVar11 = uVar9;
    puStack_18 = puVar11;
    if (*pcStack_74 == '\x01') {
      if (pcStack_74[1] == '\x01') {
        if (pcStack_74[0xf] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_48,*(undefined4 *)(pcStack_74 + 4),*(undefined4 *)(pcStack_74 + 8));
        }
        else {
          iStack_40 = *(int *)(pcStack_74 + 0xc);
          uStack_48 = *(undefined8 *)(pcStack_74 + 4);
        }
        unnamed_function_275(puVar11,&uStack_48);
        if (iStack_40 < 0) {
          unnamed_function_14769((undefined4)uStack_48);
        }
      }
    }
    else {
      if (*(int *)(pcStack_74 + 0x20) == *(int *)(pcStack_74 + 0x24)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_74 + 0x1c,&puStack_18);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_74 + 0x1c) + *(int *)(pcStack_74 + 0x20) * 0x10);
        *puVar7 = CONCAT44(iStack_14,puVar11);
        *(uint *)(puVar7 + 1) = uStack_10;
        *(int *)((int)puVar7 + 0xc) = iStack_c;
        if (*(int *)(iStack_c + 4) != 0) {
          uStack_10 = 0;
          iStack_c = 0x1743cc;
        }
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcStack_74 + 0x20) = (int)puVar7 - *(int *)(pcStack_74 + 0x1c) >> 4;
    }
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
    }
    if (*(uint *)(uStack_30._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(uStack_30._4_4_ + 4) * 4))((undefined4)uStack_38);
    }
    if ((piStack_70 != (int *)0x0) &&
       (iVar10 = piStack_70[1], piStack_70[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_70 + 8) * 4))(piStack_70);
      iVar10 = piStack_70[2];
      if ((iVar10 == 0) || (piStack_70[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_70 + 0x10) * 4))(piStack_70);
      }
    }
    piVar15 = (int *)iStack_60;
    while (piVar15 != (int *)0x0) {
      iVar10 = *piVar15;
      if (*(char *)((int)piVar15 + 0x13) < '\0') {
        unnamed_function_14769(piVar15[2]);
      }
      unnamed_function_14769(piVar15);
      piVar15 = (int *)iVar10;
    }
    uVar9 = auStack_68._0_4_;
    auVar2._12_4_ = 0;
    auVar2._0_12_ = stack0xffffff9c;
    _auStack_68 = auVar2 << 0x20;
    if (uVar9 != 0) {
      unnamed_function_14769(uVar9);
    }
    iVar10 = (int)uStack_54;
    if ((int)uStack_54 != 0) {
      iVar12 = (int)uStack_54;
      if (uStack_54._4_4_ != 0) {
        iVar14 = (int)uStack_54 + -4;
        iVar12 = uStack_54._4_4_ << 3;
        do {
          piVar15 = *(int **)(iVar12 + iVar14);
          if ((piVar15 != (int *)0x0) &&
             (iVar16 = piVar15[1], piVar15[1] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
            iVar16 = piVar15[2];
            if ((iVar16 == 0) || (piVar15[2] = iVar16 + -1, iVar16 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          iVar12 = iVar12 + -8;
        } while (iVar12 != 0);
        iVar12 = (int)uStack_54;
      }
      uStack_54 = CONCAT44(iVar10 - iVar12 >> 3,(int)uStack_54);
      unnamed_function_14769(iVar12);
    }
  }
  return;
}



/* F1290   WASM index 1290  Address 0x801711ed */

void unnamed_function_1290(int *param1,undefined4 param2)

{
  int param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  param1_00 = *param1;
  uStack_8 = *(undefined4 *)(param1_00 + 8);
  iStack_4 = *(int *)(param1_00 + 0xc);
  uStack_10 = *(undefined8 *)(param1_00 + 8);
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  unnamed_function_258(param1_00,&uStack_10);
  return;
}



/* F1291   WASM index 1291  Address 0x80171241 */

void unnamed_function_1291(int *param1,undefined4 *param2,int *param3,int *param4,int *param5)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = (int)*(char *)((int)param2 + 0xb);
  iVar4 = param2[1];
  if (-1 < iVar5) {
    iVar4 = iVar5;
  }
  if (2 < iVar4) {
    puVar2 = (undefined4 *)*param2;
    if (-1 < iVar5) {
      puVar2 = param2;
    }
    piVar3 = (int *)((int)puVar2 + iVar4);
    iVar5 = iVar4;
    puVar6 = puVar2;
    while (piVar1 = (int *)unnamed_function_14742(puVar6,0x73,iVar5 + -2), piVar1 != (int *)0x0) {
      if ((short)*piVar1 == 0x7573 && *(char *)((int)piVar1 + 2) == 'b') {
        if ((piVar1 != piVar3) && ((int)piVar1 - (int)puVar2 != -1)) {
          iVar4 = *param5;
          if (iVar4 == 0) {
            param5 = param3;
            if (*param3 == 0) {
              param5 = param4;
            }
            iVar4 = *param5;
          }
          *param1 = iVar4;
          iVar4 = param5[1];
          goto code_r0x80171385;
        }
        break;
      }
      puVar6 = (undefined4 *)((int)piVar1 + 1);
      iVar5 = (int)piVar3 - (int)puVar6;
      if (iVar5 < 3) break;
    }
    puVar6 = puVar2;
    if (iVar4 != 3) {
      while (piVar1 = (int *)unnamed_function_14742(puVar6,0x6d,iVar4 + -3), piVar1 != (int *)0x0) {
        if (*piVar1 == 0x6e69616d) {
          if ((piVar1 != piVar3) && ((int)piVar1 - (int)puVar2 != -1)) {
            if (*param4 == 0) {
              param4 = param3;
            }
            *param1 = *param4;
            iVar4 = param4[1];
            goto code_r0x80171385;
          }
          break;
        }
        puVar6 = (undefined4 *)((int)piVar1 + 1);
        iVar4 = (int)piVar3 - (int)puVar6;
        if (iVar4 < 4) break;
      }
    }
  }
  if (*param3 == 0) {
    param3 = param4;
  }
  *param1 = *param3;
  iVar4 = param3[1];
code_r0x80171385:
  param1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  return;
}



/* F1292   WASM index 1292  Address 0x8017139f */

void unnamed_function_1292(undefined8 *param1,int param2,undefined4 *param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char acStack_68 [4];
  undefined8 uStack_64;
  undefined1 uStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [14];
  undefined2 uStack_3a;
  undefined6 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (param2 == 0) {
    uStack_10 = uStack_10 & 0xffffffffffffff00;
    uStack_8 = uStack_8 & 0xffffff;
  }
  else if (*(char *)(param2 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)(param2 + 0xc),*(undefined4 *)(param2 + 0x10));
  }
  else {
    uStack_8 = *(uint *)(param2 + 0x14);
    uStack_10 = *(ulonglong *)(param2 + 0xc);
  }
  iVar2 = uStack_10._4_4_;
  if (-1 < uStack_8._3_1_) {
    iVar2 = (int)uStack_8._3_1_;
  }
  if (iVar2 != 0) {
    iVar2 = unnamed_function_2855(&uStack_10);
    if ((iVar2 != 0) ||
       ((iVar2 = unnamed_function_1293(&uStack_10,0x140b50), iVar2 != 0 &&
        (iVar2 = unnamed_function_1293(&uStack_10,0x130ea8), iVar2 == 0)))) {
      if (cRam001df938 == '\0') {
        unnamed_function_14685(0x433);
        cRam001df938 = '\x01';
      }
      iVar2 = *(int *)(param2 + 0x28);
      if (iVar2 == 0) {
        iVar2 = 0x1df900;
      }
      iVar3 = unnamed_function_2855(&uStack_10);
      uVar4 = *param3;
      if (iVar3 == 0) {
        iStack_1c = param3[1];
        if (iStack_1c != 0) {
          *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
        }
        uStack_28 = CONCAT44(iStack_1c,uVar4);
        uStack_38 = 0;
        auStack_48 = SUB1614(ZEXT816(0),0);
        uStack_3a = 0;
        auStack_58 = ZEXT816(0);
        uStack_20 = uVar4;
        unnamed_function_2144(iVar2,auStack_58);
        acStack_68[0] = *(char *)(param2 + 0x18);
        uStack_64 = *(undefined8 *)(param2 + 0x1c);
        uStack_5c = *(undefined1 *)(param2 + 0x24);
        pcVar5 = acStack_68;
        if (acStack_68[0] == '\0') {
          pcVar5 = (char *)0x0;
        }
        unnamed_function_2846(param1,auStack_58,&uStack_10,pcVar5,&uStack_28);
        unnamed_function_2145(auStack_58);
        piVar1 = uStack_28._4_4_;
        if ((uStack_28._4_4_ != (int *)0x0) &&
           (iVar2 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
      else {
        iStack_14 = param3[1];
        if (iStack_14 != 0) {
          *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
        }
        uStack_30 = CONCAT44(iStack_14,uVar4);
        uStack_38 = 0;
        auStack_48 = SUB1614(ZEXT816(0),0);
        uStack_3a = 0;
        auStack_58 = ZEXT816(0);
        uStack_18 = uVar4;
        unnamed_function_2144(iVar2,auStack_58);
        acStack_68[0] = *(char *)(param2 + 0x18);
        uStack_64 = *(undefined8 *)(param2 + 0x1c);
        uStack_5c = *(undefined1 *)(param2 + 0x24);
        pcVar5 = acStack_68;
        if (acStack_68[0] == '\0') {
          pcVar5 = (char *)0x0;
        }
        unnamed_function_2856(param1,auStack_58,&uStack_10,pcVar5,&uStack_30);
        unnamed_function_2145(auStack_58);
        piVar1 = uStack_30._4_4_;
        if ((uStack_30._4_4_ != (int *)0x0) &&
           (iVar2 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
      goto code_r0x801716bf;
    }
  }
  *param1 = 0;
code_r0x801716bf:
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F1293   WASM index 1293  Address 0x801716e2 */

uint unnamed_function_1293(undefined8 *param1,undefined4 param2)

{
  char cVar1;
  undefined4 ****ppppuVar2;
  int iVar3;
  uint uVar4;
  int param1_00;
  int iVar5;
  int param3;
  int iVar6;
  char ****param2_00;
  char cVar7;
  int iVar8;
  undefined4 ****param1_01;
  undefined4 ***pppuStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  char ***pppcStack_24;
  int iStack_20;
  char cStack_19;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 ***pppuStack_c;
  int iStack_8;
  char cStack_1;
  
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_10 = *(int *)(param1 + 1);
    uStack_18 = *param1;
  }
  unnamed_function_1375(&pppuStack_c,&uStack_18);
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  uVar4 = unnamed_function_14745(param2);
  if (0x7fffffee < uVar4) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar4 < 0xb) {
    uStack_28 = CONCAT13((char)uVar4,(undefined3)uStack_28);
    ppppuVar2 = &pppuStack_30;
  }
  else {
    pppuStack_30 = (undefined4 ***)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
    uStack_28 = (uVar4 & 0x7ffffff0) + 0x80000010;
    ppppuVar2 = (undefined4 ****)pppuStack_30;
    uStack_2c = uVar4;
  }
  if (uVar4 != 0) {
    memory_copy(0,0,uVar4,param2,ppppuVar2);
  }
  *(undefined1 *)((int)ppppuVar2 + uVar4) = 0;
  unnamed_function_1375(&pppcStack_24,&pppuStack_30);
  if (uStack_28 < 0) {
    unnamed_function_14769(pppuStack_30);
  }
  cVar7 = cStack_1;
  iVar8 = (int)cStack_19;
  param3 = iStack_20;
  if (-1 < iVar8) {
    param3 = iVar8;
  }
  if (param3 == 0) {
    uVar4 = 1;
  }
  else {
    ppppuVar2 = (undefined4 ****)pppuStack_c;
    if (-1 < cStack_1) {
      iStack_8 = (int)cStack_1;
      ppppuVar2 = &pppuStack_c;
    }
    iVar6 = (int)ppppuVar2 + iStack_8;
    iVar3 = iVar6;
    if (param3 <= iStack_8) {
      param2_00 = (char ****)pppcStack_24;
      if (-1 < iVar8) {
        param2_00 = &pppcStack_24;
      }
      cVar1 = *(char *)param2_00;
      param1_01 = ppppuVar2;
      do {
        param1_00 = unnamed_function_14742(param1_01,(int)cVar1,iStack_8 + (1 - param3));
        iVar3 = iVar6;
        if ((param1_00 == 0) ||
           (iVar5 = unnamed_function_14743(param1_00,param2_00,param3), iVar3 = param1_00,
           iVar5 == 0)) break;
        param1_01 = (undefined4 ****)(param1_00 + 1);
        iStack_8 = iVar6 - (int)param1_01;
        iVar3 = iVar6;
      } while (param3 <= iStack_8);
    }
    uVar4 = (uint)(iVar3 != iVar6 && iVar3 - (int)ppppuVar2 != -1);
  }
  if (iVar8 < 0) {
    unnamed_function_14769(pppcStack_24);
    cVar7 = cStack_1;
  }
  if (cVar7 < '\0') {
    unnamed_function_14769(pppuStack_c);
  }
  return uVar4;
}



/* F1294   WASM index 1294  Address 0x801718d4 */

void unnamed_function_1294(undefined4 param1)

{
  unnamed_function_790(0x1df900);
  return;
}



/* F1295   WASM index 1295  Address 0x801718e0 */

void unnamed_function_1295(int param1)

{
  unnamed_function_154(param1 + 0xc);
  return;
}



/* F1296   WASM index 1296  Address 0x801718ec */

void unnamed_function_1296(int *param1,int *param2)

{
  longlong *plVar1;
  float fVar2;
  char *******pppppppcVar3;
  ulonglong *puVar4;
  double dVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  char *******pppppppcVar10;
  char *******pppppppcVar11;
  int *piVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  char *pcVar16;
  char *pcVar17;
  int *piVar18;
  undefined4 *******pppppppuVar19;
  int *piVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  int *piVar23;
  longlong *plVar24;
  int iVar25;
  int *piVar26;
  uint uVar27;
  int iVar28;
  ulonglong *puVar29;
  ulonglong *puVar30;
  undefined8 *puVar31;
  char *******pppppppcVar32;
  char *******pppppppcVar33;
  int iVar34;
  double dVar35;
  longlong lVar36;
  undefined1 uVar37;
  byte bVar38;
  char cVar39;
  undefined1 uVar40;
  char cVar41;
  undefined2 uVar42;
  short sVar43;
  short sVar44;
  undefined2 uVar45;
  uint uVar46;
  uint uVar47;
  longlong alStack_f8 [2];
  undefined1 auStack_e8 [5];
  undefined1 auStack_e3 [11];
  undefined8 uStack_d8;
  longlong *plStack_c8;
  int *piStack_c4;
  undefined1 auStack_c0 [8];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  int iStack_80;
  undefined8 uStack_78;
  int *piStack_70;
  int *piStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  int iStack_48;
  ulonglong uStack_40;
  int iStack_38;
  int iStack_34;
  char *pcStack_2c;
  int *piStack_28;
  undefined4 ******ppppppuStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  char ******ppppppcStack_c;
  uint uStack_8;
  char cStack_1;
  
  puVar22 = (undefined4 *)*param1;
  piVar23 = (int *)*param2;
  if (piVar23 == (int *)0x0) {
    unnamed_function_192(puVar22);
    return;
  }
  plVar24 = (longlong *)(piVar23 + 2);
  iVar25 = *(int *)(*piVar23 + 0xc);
  if (iVar25 == 0) {
    uStack_78 = 0;
    goto code_r0x80171fdc;
  }
  piVar26 = (int *)(iVar25 + 100);
  uVar27 = *(uint *)(iVar25 + 0x68);
  if ((uVar27 != 0) && (*(int *)(iVar25 + 0x70) != 0)) {
    lVar36 = *plVar24;
    _auStack_e8 = lVar36;
    uVar14 = export::_ZNSt3__213__hash_memoryEPKvm(auStack_e8,8);
    uVar42 = (undefined2)(uVar14 >> 0x10);
    uVar15 = uVar14 & uVar27 - 1;
    uVar46 = popcnt(uVar27);
    if (uVar46 < 2) {
      uVar37 = (undefined1)uVar15;
      uVar40 = (undefined1)(uVar15 >> 8);
      uVar42 = (undefined2)(uVar15 >> 0x10);
    }
    else if (uVar14 < uVar27) {
      uVar37 = (undefined1)uVar14;
      uVar40 = (undefined1)(uVar14 >> 8);
    }
    else {
      uVar15 = uVar14 % uVar27;
      uVar37 = (undefined1)uVar15;
      uVar40 = (undefined1)(uVar15 >> 8);
      uVar42 = (undefined2)(uVar15 >> 0x10);
    }
    piVar12 = *(int **)(*piVar26 + CONCAT22(uVar42,CONCAT11(uVar40,uVar37)) * 4);
    if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
      do {
        uVar15 = piVar12[1];
        if (uVar14 == uVar15) {
          if (*(longlong *)(piVar12 + 2) == lVar36) {
            iVar25 = piVar12[5];
            uStack_78 = *(undefined8 *)(piVar12 + 4);
            if (iVar25 != 0) {
              *(int *)(iVar25 + 4) = *(int *)(iVar25 + 4) + 1;
            }
            goto code_r0x80171fdc;
          }
        }
        else {
          if (uVar46 < 2) {
            uVar15 = uVar15 & uVar27 - 1;
          }
          else if (uVar27 <= uVar15) {
            uVar15 = uVar15 % uVar27;
          }
          if (uVar15 != CONCAT22(uVar42,CONCAT11(uVar40,uVar37))) break;
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
  }
  if (((*(int *)(iVar25 + 0x24) == 0) || (plVar1 = *(longlong **)(iVar25 + 0x20), plVar24 < plVar1))
     || (plVar1 + *(int *)(iVar25 + 0x24) * 2 <= plVar24)) {
    piVar12 = (int *)unnamed_function_2062(*(undefined4 *)(iVar25 + 8),*plVar24);
  }
  else {
    piVar12 = (int *)(*(int *)(*(int *)(iVar25 + 8) + 0x24) +
                     CONCAT22((short)((int)plVar24 - (int)plVar1 >> 0x14),
                              (short)((int)plVar24 - (int)plVar1 >> 4)) * 0x18);
  }
  if ((piVar12 == (int *)0x0) || (piVar23[4] != (int)(short)piVar12[5])) {
    iVar28 = *(int *)(iVar25 + 0x10);
    if ((iVar28 != 0) &&
       ((uVar27 = *(uint *)(iVar28 + 0xc), uVar27 != 0 && (*(int *)(iVar28 + 0x14) != 0)))) {
      lVar36 = *plVar24;
      _auStack_e8 = lVar36;
      uVar14 = export::_ZNSt3__213__hash_memoryEPKvm(auStack_e8,8);
      uVar42 = (undefined2)(uVar14 >> 0x10);
      uVar15 = uVar14 & uVar27 - 1;
      uVar46 = popcnt(uVar27);
      if (uVar46 < 2) {
        uVar37 = (undefined1)uVar15;
        uVar40 = (undefined1)(uVar15 >> 8);
        uVar42 = (undefined2)(uVar15 >> 0x10);
      }
      else if (uVar14 < uVar27) {
        uVar37 = (undefined1)uVar14;
        uVar40 = (undefined1)(uVar14 >> 8);
      }
      else {
        uVar15 = uVar14 % uVar27;
        uVar37 = (undefined1)uVar15;
        uVar40 = (undefined1)(uVar15 >> 8);
        uVar42 = (undefined2)(uVar15 >> 0x10);
      }
      piVar12 = *(int **)(*(int *)(iVar28 + 8) + CONCAT22(uVar42,CONCAT11(uVar40,uVar37)) * 4);
      if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
        do {
          uVar15 = piVar12[1];
          if (uVar15 == uVar14) {
            if (*(longlong *)(piVar12 + 2) == lVar36) {
              piVar12 = piVar12 + 4;
              goto code_r0x80171be9;
            }
          }
          else {
            if (uVar46 < 2) {
              uVar15 = uVar15 & uVar27 - 1;
            }
            else if (uVar27 <= uVar15) {
              uVar15 = uVar15 % uVar27;
            }
            if (uVar15 != CONCAT22(uVar42,CONCAT11(uVar40,uVar37))) break;
          }
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
      }
    }
    if (((*(int *)(iVar25 + 0x24) == 0) ||
        (plVar1 = *(longlong **)(iVar25 + 0x20), plVar24 < plVar1)) ||
       (plVar1 + *(int *)(iVar25 + 0x24) * 2 <= plVar24)) {
      piVar12 = (int *)unnamed_function_2062(*(undefined4 *)(iVar25 + 8),*plVar24);
    }
    else {
      piVar12 = (int *)(*(int *)(*(int *)(iVar25 + 8) + 0x24) +
                       CONCAT22((short)((int)plVar24 - (int)plVar1 >> 0x14),
                                (short)((int)plVar24 - (int)plVar1 >> 4)) * 0x18);
    }
  }
code_r0x80171be9:
  _auStack_e8 = ZEXT216(0);
  uStack_d8 = (ulonglong)CONCAT24((short)piVar23[4],piVar23[5]);
  uVar13 = unnamed_function_2061(*(undefined4 *)(iVar25 + 8),auStack_e8);
  unnamed_function_2100(&uStack_78,iVar25,uVar13,piVar12,(uint)*(byte *)(iVar25 + 4));
  if (piVar12 != (int *)0x0) {
    iVar28 = *(int *)(iVar25 + 8);
    if (((*(int *)(iVar28 + 0x28) != 0) && (*(int **)(iVar28 + 0x24) <= piVar12)) &&
       ((piVar12 < *(int **)(iVar28 + 0x24) + *(int *)(iVar28 + 0x28) * 6 &&
        (iVar28 = unnamed_function_331(iVar28,piVar12), iVar28 != 0)))) goto code_r0x80171fdc;
  }
  uVar15 = 0;
  lVar36 = *plVar24;
  alStack_f8[0] = lVar36;
  plStack_c8 = plVar24;
  piStack_c4 = piVar26;
  uVar14 = export::_ZNSt3__213__hash_memoryEPKvm(alStack_f8,8);
  uVar27 = *(uint *)(iVar25 + 0x68);
  if (uVar27 != 0) {
    uVar15 = uVar27 - 1 & uVar14;
    uVar46 = popcnt(uVar27);
    if ((1 < uVar46) && (uVar15 = uVar14, uVar27 <= uVar14)) {
      uVar15 = uVar14 % uVar27;
    }
    puVar21 = *(undefined4 **)(*piVar26 + uVar15 * 4);
    if ((puVar21 != (undefined4 *)0x0) && (piVar23 = (int *)*puVar21, piVar23 != (int *)0x0)) {
      do {
        uVar47 = piVar23[1];
        if (uVar14 == uVar47) {
          if (*(longlong *)(piVar23 + 2) == lVar36) {
            uVar37 = 0;
            goto code_r0x80171f43;
          }
        }
        else {
          if (uVar46 < 2) {
            uVar47 = uVar47 & uVar27 - 1;
          }
          else if (uVar27 <= uVar47) {
            uVar47 = uVar47 % uVar27;
          }
          if (uVar47 != uVar15) break;
        }
        piVar23 = (int *)*piVar23;
      } while (piVar23 != (int *)0x0);
    }
  }
  piVar23 = (int *)export::_Znwm(0x18);
  piVar23[1] = uVar14;
  *piVar23 = 0;
  piVar23[4] = 0;
  piVar23[5] = 0;
  *(longlong *)(piVar23 + 2) = *plStack_c8;
  fVar2 = (float)(*(int *)(iVar25 + 0x70) + 1);
  if (*(float *)(iVar25 + 0x74) * (float)uVar27 < fVar2) {
    uVar15 = 2;
    iVar28 = uVar27 << 1;
    bVar38 = ((uVar27 & uVar27 - 1) != 0 || uVar27 < 3) | (byte)iVar28;
    uVar37 = (undefined1)((uint)iVar28 >> 8);
    uVar42 = (undefined2)((uint)iVar28 >> 0x10);
    uVar46 = (uint)CEIL(fVar2 / *(float *)(iVar25 + 0x74));
    if (CONCAT22(uVar42,CONCAT11(uVar37,bVar38)) <= uVar46) {
      bVar38 = (byte)uVar46;
      uVar37 = (undefined1)(uVar46 >> 8);
      uVar42 = (undefined2)(uVar46 >> 0x10);
    }
    uVar45 = CONCAT11(uVar37,bVar38);
    if (CONCAT22(uVar42,CONCAT11(uVar37,bVar38)) != 1) {
      if ((CONCAT22(uVar42,uVar45) & CONCAT22(uVar42,uVar45) - 1U) == 0) {
        uVar15 = CONCAT22(uVar42,uVar45);
      }
      else {
        uVar15 = export::_ZNSt3__212__next_primeEm(CONCAT22(uVar42,uVar45));
        uVar27 = *(uint *)(iVar25 + 0x68);
      }
    }
    if (uVar27 < uVar15) {
code_r0x80171e6a:
      unnamed_function_207(piVar26,uVar15);
    }
    else if (uVar15 < uVar27) {
      uVar46 = (uint)CEIL((float)*(uint *)(iVar25 + 0x70) / *(float *)(iVar25 + 0x74));
      if ((uVar27 < 3) || (uVar47 = popcnt(uVar27), 1 < uVar47)) {
        uVar46 = export::_ZNSt3__212__next_primeEm(uVar46);
      }
      else {
        iVar28 = clz(uVar46 - 1);
        if (1 < uVar46) {
          uVar46 = 1 << (0x20U - iVar28 & 0x1f);
        }
      }
      if (uVar15 <= uVar46) {
        uVar15 = uVar46;
      }
      if (uVar15 < uVar27) goto code_r0x80171e6a;
    }
    uVar27 = *(uint *)(iVar25 + 0x68);
    if ((uVar27 & uVar27 - 1) == 0) {
      uVar15 = uVar27 - 1 & uVar14;
    }
    else {
      uVar15 = uVar14;
      if (uVar27 <= uVar14) {
        uVar15 = uVar14 % uVar27;
      }
    }
  }
  iVar28 = *piVar26;
  piVar26 = (int *)(iVar28 + uVar15 * 4);
  piVar12 = (int *)*piVar26;
  if (piVar12 == (int *)0x0) {
    *piVar23 = *(int *)(iVar25 + 0x6c);
    *(int **)(iVar25 + 0x6c) = piVar23;
    *piVar26 = iVar25 + 0x6c;
    if (*piVar23 != 0) {
      uVar15 = *(uint *)(*piVar23 + 4);
      if ((uVar27 & uVar27 - 1) == 0) {
        uVar15 = uVar15 & uVar27 - 1;
      }
      else if (uVar27 <= uVar15) {
        uVar15 = uVar15 % uVar27;
      }
      *(int **)(iVar28 + uVar15 * 4) = piVar23;
    }
  }
  else {
    *piVar23 = *piVar12;
    *piVar12 = (int)piVar23;
  }
  *(int *)(iVar25 + 0x70) = *(int *)(iVar25 + 0x70) + 1;
  uVar37 = 1;
code_r0x80171f43:
  auStack_e8[4] = uVar37;
  auStack_e8._0_4_ = piVar23;
  if (uStack_78._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_78._4_4_ + 4) = *(int *)((int)uStack_78._4_4_ + 4) + 1;
  }
  piVar23[4] = (int)uStack_78;
  piVar26 = (int *)piVar23[5];
  piVar23[5] = (int)uStack_78._4_4_;
  if ((piVar26 != (int *)0x0) && (iVar25 = piVar26[1], piVar26[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
    iVar25 = piVar26[2];
    if ((iVar25 == 0) || (piVar26[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
code_r0x80171fdc:
  iVar25 = (int)uStack_78;
  if ((int)uStack_78 == 0) {
    unnamed_function_192(puVar22);
  }
  else {
    piVar23 = (int *)export::_Znwm(0x44);
    *(undefined1 (*) [16])(piVar23 + 0xd) = ZEXT216(0);
    *(undefined1 (*) [16])(piVar23 + 9) = ZEXT216(0);
    *(undefined1 (*) [16])(piVar23 + 5) = ZEXT216(0);
    *piVar23 = 0x177074;
    *(undefined1 (*) [16])(piVar23 + 1) = ZEXT216(0);
    uStack_8c = 6;
    uStack_90 = 0x143d0b;
    uStack_a0 = 0x600143d0b;
    pcVar16 = (char *)unnamed_function_788(iVar25,&uStack_a0);
    pcVar17 = (char *)0x1751a4;
    if (*pcVar16 == '\x02') {
      pcVar17 = pcVar16 + 0x10;
    }
    if (pcVar17[0xb] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_88,*(undefined4 *)pcVar17,*(undefined4 *)(pcVar17 + 4));
    }
    else {
      iStack_80 = *(int *)(pcVar17 + 8);
      uStack_88 = *(undefined8 *)pcVar17;
    }
    unnamed_function_1375(&uStack_58,&uStack_88);
    if (*(char *)((int)piVar23 + 0x17) < '\0') {
      unnamed_function_14769(piVar23[3]);
    }
    puVar29 = (ulonglong *)(piVar23 + 3);
    piVar23[5] = (uint)uStack_50;
    *puVar29 = uStack_58;
    uStack_50._0_4_ = (uint)(uint3)uStack_50;
    uStack_58 = uStack_58 & 0xffffffffffffff00;
    if (iStack_80 < 0) {
      unnamed_function_14769((undefined4)uStack_88);
    }
    if (uStack_78._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_78._4_4_ + 4) = *(int *)((int)uStack_78._4_4_ + 4) + 1;
    }
    piVar23[0xd] = (int)uStack_78;
    piVar26 = (int *)piVar23[0xe];
    piVar23[0xe] = (int)uStack_78._4_4_;
    if ((piVar26 != (int *)0x0) && (iVar25 = piVar26[1], piVar26[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
      iVar25 = piVar26[2];
      if ((iVar25 == 0) || (piVar26[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
      }
    }
    puStack_68 = puVar22 + 2;
    uStack_40 = CONCAT44(uStack_40._4_4_,puVar22[5]);
    unnamed_function_176(&uStack_58,&uStack_40,puStack_68,&puStack_68);
    piVar23[1] = piVar23[1] + 1;
    *(ulonglong **)((int)(int *)uStack_58 + 0x14) = puVar29;
    piVar26 = *(int **)((int)(int *)uStack_58 + 0x18);
    *(int **)((int)(int *)uStack_58 + 0x18) = piVar23;
    if ((piVar26 != (int *)0x0) && (iVar25 = piVar26[1], piVar26[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
      iVar25 = piVar26[2];
      if ((iVar25 == 0) || (piVar26[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
      }
    }
    puVar30 = *(ulonglong **)*param2;
    piVar26 = (int *)((undefined4 *)*param2)[1];
    if (piVar26 != (int *)0x0) {
      piVar26[1] = piVar26[1] + 1;
    }
    uStack_94 = 8;
    uStack_98 = 0x13806f;
    uStack_a8 = 0x80013806f;
    uVar13 = unnamed_function_788((int)uStack_78,&uStack_a8);
    uStack_58 = 0x600147984;
    uStack_b0 = 0x600147984;
    pcVar17 = (char *)unnamed_function_788(uVar13,&uStack_b0);
    uStack_40 = 0x600147968;
    dVar35 = *(double *)(pcVar17 + 8);
    cVar39 = *pcVar17;
    uStack_b8 = 0x600147968;
    pcVar17 = (char *)unnamed_function_788(uVar13,&uStack_b8);
    dVar5 = *(double *)(pcVar17 + 8);
    cVar41 = *pcVar17;
    piVar12 = (int *)export::_Znwm(0x3c);
    *piVar12 = 0x177090;
    piVar12[1] = 0;
    piVar12[2] = 0;
    *(undefined1 (*) [16])(piVar12 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar12 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar12 + 0xb) = ZEXT816(0);
    iVar25 = (int)(longlong)dVar35;
    if (cVar39 != '\x01') {
      iVar25 = 0;
    }
    lVar36 = (longlong)dVar5;
    if (cVar41 != '\x01') {
      lVar36 = 0;
    }
    if (lVar36 == 0) {
      piStack_6c = (int *)export::_Znwm(0x40);
      *piStack_6c = 0x174344;
      piStack_6c[1] = 0;
      piStack_6c[2] = 0;
      *(undefined1 (*) [16])(piStack_6c + 3) = ZEXT216(0);
      *(undefined1 (*) [16])(piStack_6c + 7) = ZEXT216(0);
      *(undefined1 (*) [16])(piStack_6c + 0xb) = ZEXT216(0);
      piStack_6c[0xf] = 0;
      uStack_50._0_4_ = (uint)(uint3)uStack_50;
      uStack_58 = uStack_58 & 0xffffffffffffff00;
      piStack_70 = piStack_6c + 3;
      unnamed_function_249(&piStack_70,&uStack_58);
      if (uStack_50._3_1_ < '\0') {
        unnamed_function_14769((int *)uStack_58);
      }
    }
    else if (iVar25 == 0) {
      if (*(char *)((int)puVar30 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_40,(int)*puVar30,*(undefined4 *)((int)puVar30 + 4));
      }
      else {
        iStack_38 = (int)puVar30[1];
        uStack_40 = *puVar30;
      }
      piStack_6c = (int *)export::_Znwm(0x40);
      iVar28 = iStack_38;
      uStack_58 = uStack_40;
      *piStack_6c = 0x174344;
      piStack_6c[1] = 0;
      piStack_6c[2] = 0;
      *(undefined1 (*) [16])(piStack_6c + 3) = ZEXT216(0);
      *(undefined1 (*) [16])(piStack_6c + 7) = ZEXT216(0);
      *(undefined1 (*) [16])(piStack_6c + 0xb) = ZEXT216(0);
      piStack_6c[0xf] = 0;
      piStack_70 = piStack_6c + 3;
      uStack_40 = 0;
      iStack_38 = 0;
      uStack_50 = CONCAT44(uStack_50._4_4_,iVar28);
      unnamed_function_249(&piStack_70,&uStack_58);
      if (uStack_50._3_1_ < '\0') {
        unnamed_function_14769((int *)uStack_58);
      }
      if (iStack_38 < 0) {
        unnamed_function_14769((undefined4)uStack_40);
      }
    }
    else {
      piVar18 = (int *)(**(code **)((ulonglong)*(uint *)(**(int **)((int)puVar30 + 0xc) + 0x24) * 4)
                       )(*(int **)((int)puVar30 + 0xc));
      if ((iVar25 < 1) || ((uint)piVar18[1] <= iVar25 - 1U)) {
        piStack_6c = (int *)export::_Znwm(0x40);
        *piStack_6c = 0x174344;
        piStack_6c[1] = 0;
        piStack_6c[2] = 0;
        *(undefined1 (*) [16])(piStack_6c + 3) = ZEXT216(0);
        *(undefined1 (*) [16])(piStack_6c + 7) = ZEXT216(0);
        *(undefined1 (*) [16])(piStack_6c + 0xb) = ZEXT216(0);
        piStack_6c[0xf] = 0;
        uStack_50._0_4_ = (uint)(uint3)uStack_50;
        uStack_58 = uStack_58 & 0xffffffffffffff00;
        piStack_70 = piStack_6c + 3;
        unnamed_function_249(&piStack_70,&uStack_58);
        if (uStack_50._3_1_ < '\0') {
          unnamed_function_14769((int *)uStack_58);
        }
      }
      else {
        puVar31 = (undefined8 *)(*piVar18 + (iVar25 - 1U) * 0x10);
        if (*(char *)((int)puVar31 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_18,*(undefined4 *)puVar31,*(undefined4 *)((int)puVar31 + 4));
        }
        else {
          iStack_10 = *(int *)(puVar31 + 1);
          uStack_18 = *puVar31;
        }
        unnamed_function_1375(&ppppppcStack_c,&uStack_18);
        if (iStack_10 < 0) {
          unnamed_function_14769((undefined4)uStack_18);
        }
        if (cRam001df948 == '\0') {
          unnamed_function_547(0x1df93c,0x16a952);
          unnamed_function_14685(0x434);
          cRam001df948 = '\x01';
        }
        uVar27 = (uint)cStack_1;
        pppppppcVar32 = (char *******)ppppppcStack_c;
        if (-1 < (int)uVar27) {
          pppppppcVar32 = &ppppppcStack_c;
        }
        cVar41 = (char)((uint)uRam001df940 >> 8);
        sVar43 = (short)((uint)uRam001df940 >> 0x10);
        cVar39 = (char)uRam001df940;
        if (-1 < cRam001df947) {
          cVar41 = cRam001df947 >> 7;
          sVar43 = (short)(cRam001df947 >> 7);
          cVar39 = cRam001df947;
        }
        uVar42 = CONCAT11(cVar41,cVar39);
        uVar15 = CONCAT22(sVar43,uVar42);
        if (-1 < (int)uVar27) {
          uStack_8 = uVar27;
        }
        sVar44 = sVar43;
        if (uStack_8 <= uVar15) {
          cVar39 = (char)uStack_8;
          cVar41 = (char)(uStack_8 >> 8);
          sVar44 = (short)(uStack_8 >> 0x10);
        }
        pppppppcVar33 =
             (char *******)((int)pppppppcVar32 + CONCAT22(sVar44,CONCAT11(cVar41,cVar39)));
        pppppppcVar10 = pppppppcVar33;
        if (((uVar15 != 0) && (CONCAT22(sVar43,uVar42) <= CONCAT22(sVar44,CONCAT11(cVar41,cVar39))))
           && (iVar28 = uVar15 - 1, iVar28 != CONCAT22(sVar44,CONCAT11(cVar41,cVar39)))) {
          uVar37 = (undefined1)uRam001df93c;
          uVar40 = (undefined1)((uint)uRam001df93c >> 8);
          uVar45 = (undefined2)((uint)uRam001df93c >> 0x10);
          if (-1 < cRam001df947) {
            uVar37 = 0x3c;
            uVar40 = 0xf9;
            uVar45 = 0x1d;
          }
          pppppppcVar11 = pppppppcVar33;
          do {
            while (pppppppcVar3 = (char *******)((int)pppppppcVar11 + -1),
                  *(char *)(CONCAT22(uVar45,CONCAT11(uVar40,uVar37)) + iVar28) !=
                  *(char *)pppppppcVar3) {
              pppppppcVar11 = pppppppcVar3;
              if (pppppppcVar3 == (char *******)((int)pppppppcVar32 + iVar28))
              goto code_r0x8017280f;
            }
            if (iVar28 == 0) {
code_r0x801727f6:
              pppppppcVar10 = (char *******)((int)pppppppcVar11 - CONCAT22(sVar43,uVar42));
              break;
            }
            iVar34 = 0;
            while (*(char *)((int)pppppppcVar11 + iVar34 + -2) ==
                   *(char *)(iVar34 + uVar15 + CONCAT22(uVar45,CONCAT11(uVar40,uVar37)) + -2)) {
              iVar34 = iVar34 + -1;
              if (1 - CONCAT22(sVar43,uVar42) == iVar34) goto code_r0x801727f6;
            }
            pppppppcVar11 = pppppppcVar3;
          } while (pppppppcVar3 != (char *******)((int)pppppppcVar32 + iVar28));
        }
code_r0x8017280f:
        if (pppppppcVar10 == pppppppcVar33 && CONCAT22(sVar43,uVar42) != 0 ||
            pppppppcVar10 != pppppppcVar32) {
          piStack_6c = (int *)export::_Znwm(0x40);
          *piStack_6c = 0x174344;
          piStack_6c[1] = 0;
          piStack_6c[2] = 0;
          *(undefined1 (*) [16])(piStack_6c + 3) = ZEXT216(0);
          *(undefined1 (*) [16])(piStack_6c + 7) = ZEXT216(0);
          *(undefined1 (*) [16])(piStack_6c + 0xb) = ZEXT216(0);
          piStack_6c[0xf] = 0;
          uStack_50._0_4_ = (uint)(uint3)uStack_50;
          uStack_58 = uStack_58 & 0xffffffffffffff00;
          piStack_70 = piStack_6c + 3;
          unnamed_function_249(&piStack_70,&uStack_58);
          if (uStack_50._3_1_ < '\0') {
            unnamed_function_14769((int *)uStack_58);
          }
        }
        else {
          if (uStack_8 < uVar15) {
            unnamed_function_655();
            do {
              halt_trap();
            } while( true );
          }
          uVar27 = uStack_8 - CONCAT22(sVar43,uVar42);
          if (0x7fffffee < uVar27) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          if (uVar27 < 0xb) {
            uStack_1c = CONCAT13((char)uVar27,(undefined3)uStack_1c);
            pppppppuVar19 = &ppppppuStack_24;
          }
          else {
            pppppppuVar19 = (undefined4 *******)export::_Znwm((uVar27 & 0x7ffffff0) + 0x10);
            uStack_1c = (uVar27 & 0x7ffffff0) + 0x80000010;
            ppppppuStack_24 = pppppppuVar19;
            uStack_20 = uVar27;
          }
          if (uVar27 != 0) {
            memory_copy(0,0,uVar27,(char *)((int)pppppppcVar32 + CONCAT22(sVar43,uVar42)),
                        pppppppuVar19);
          }
          *(undefined1 *)(uVar27 + (int)pppppppuVar19) = 0;
          piVar20 = (int *)export::_Znwm(0x40);
          *piVar20 = 0x174344;
          piVar20[1] = 0;
          piVar20[2] = 0;
          *(undefined1 (*) [16])(piVar20 + 3) = ZEXT216(0);
          *(undefined1 (*) [16])(piVar20 + 7) = ZEXT216(0);
          *(undefined1 (*) [16])(piVar20 + 0xb) = ZEXT216(0);
          piVar20[0xf] = 0;
          piVar18 = piVar20 + 3;
          piStack_70 = piVar18;
          piStack_6c = piVar20;
          unnamed_function_2454(&pcStack_2c);
          iVar28 = uStack_1c;
          piVar20[1] = piVar20[1] + 1;
          uStack_58._0_4_ = piVar18;
          uStack_58._4_4_ = piVar20;
          if (uStack_1c < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_50,ppppppuStack_24,uStack_20);
          }
          else {
            iStack_48 = uStack_1c;
            uStack_50 = CONCAT44(uStack_20,ppppppuStack_24);
          }
          piVar8 = uStack_58._4_4_;
          piVar7 = (int *)uStack_58;
          iStack_34 = 0x1770a4;
          iStack_38 = 0x435;
          puVar21 = (undefined4 *)export::_Znwm(0x14);
          pcVar17 = pcStack_2c;
          iVar34 = iStack_48;
          uVar9 = uStack_50;
          uStack_50 = 0;
          *(undefined8 *)(puVar21 + 2) = uVar9;
          iStack_48 = 0;
          puVar21[4] = iVar34;
          puVar21[1] = piVar8;
          *puVar21 = piVar7;
          uStack_40 = CONCAT44(uStack_40._4_4_,puVar21);
          uStack_58 = 0;
          if (*pcStack_2c == '\x01') {
            if (pcStack_2c[1] == '\0') {
              unnamed_function_1298(&uStack_40,pcStack_2c + 8);
            }
          }
          else {
            if (*(int *)(pcStack_2c + 0x40) == *(int *)(pcStack_2c + 0x44)) {
              uVar13 = unnamed_function_180(pcStack_2c + 0x3c,&uStack_40);
              uVar37 = (undefined1)uVar13;
              uVar40 = (undefined1)((uint)uVar13 >> 8);
              uVar42 = (undefined2)((uint)uVar13 >> 0x10);
            }
            else {
              puVar4 = (ulonglong *)
                       (*(int *)(pcStack_2c + 0x3c) + *(int *)(pcStack_2c + 0x40) * 0x10);
              *puVar4 = uStack_40;
              *(int *)(puVar4 + 1) = iStack_38;
              *(int *)((int)puVar4 + 0xc) = iStack_34;
              if (*(int *)(iStack_34 + 4) != 0) {
                iStack_38 = 0;
                iStack_34 = 0x1743cc;
              }
              puVar4 = puVar4 + 2;
              uVar37 = SUB41(puVar4,0);
              uVar40 = (undefined1)((uint)puVar4 >> 8);
              uVar42 = (undefined2)((uint)puVar4 >> 0x10);
            }
            iVar34 = CONCAT22(uVar42,CONCAT11(uVar40,uVar37)) - *(int *)(pcVar17 + 0x3c);
            *(uint *)(pcVar17 + 0x40) = CONCAT22((short)(iVar34 >> 0x14),(short)(iVar34 >> 4));
          }
          piVar20[1] = piVar20[1] + 1;
          iStack_5c = 0x1770b4;
          uStack_60 = 0x436;
          puStack_68 = (undefined4 *)export::_Znwm(8);
          puStack_68[1] = piVar20;
          *puStack_68 = piVar18;
          if (*pcStack_2c == '\x01') {
            if (pcStack_2c[1] == '\x01') {
              unnamed_function_1299(&puStack_68,auStack_c0);
            }
          }
          else {
            if (*(int *)(pcStack_2c + 0x4c) == *(int *)(pcStack_2c + 0x50)) {
              uVar13 = unnamed_function_180(pcStack_2c + 0x48,&puStack_68);
              uVar37 = (undefined1)uVar13;
              uVar40 = (undefined1)((uint)uVar13 >> 8);
              uVar42 = (undefined2)((uint)uVar13 >> 0x10);
            }
            else {
              puVar31 = (undefined8 *)
                        (*(int *)(pcStack_2c + 0x48) + *(int *)(pcStack_2c + 0x4c) * 0x10);
              *(undefined4 *)((int)puVar31 + 0xc) = 0x1770b4;
              *puVar31 = CONCAT44(uStack_64,puStack_68);
              *(undefined4 *)(puVar31 + 1) = 0x436;
              iStack_5c = 0x1743cc;
              uStack_60 = 0;
              puVar31 = puVar31 + 2;
              uVar37 = SUB41(puVar31,0);
              uVar40 = (undefined1)((uint)puVar31 >> 8);
              uVar42 = (undefined2)((uint)puVar31 >> 0x10);
            }
            iVar34 = CONCAT22(uVar42,CONCAT11(uVar40,uVar37)) - *(int *)(pcStack_2c + 0x48);
            *(uint *)(pcStack_2c + 0x4c) = CONCAT22((short)(iVar34 >> 0x14),(short)(iVar34 >> 4));
          }
          if (*(uint *)(iStack_5c + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(puStack_68);
          }
          if (*(uint *)(iStack_34 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))((undefined4)uStack_40);
          }
          if (iStack_48 < 0) {
            unnamed_function_14769((uint)uStack_50);
          }
          piVar18 = uStack_58._4_4_;
          if ((uStack_58._4_4_ != (int *)0x0) &&
             (iVar34 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar34 + -1, iVar34 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
            iVar34 = piVar18[2];
            if ((iVar34 == 0) || (piVar18[2] = iVar34 + -1, iVar34 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
            }
          }
          if ((piStack_28 != (int *)0x0) &&
             (iVar34 = piStack_28[1], piStack_28[1] = iVar34 + -1, iVar34 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_28 + 8) * 4))(piStack_28);
            iVar34 = piStack_28[2];
            if ((iVar34 == 0) || (piStack_28[2] = iVar34 + -1, iVar34 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_28 + 0x10) * 4))(piStack_28);
            }
          }
          if (iVar28 < 0) {
            unnamed_function_14769(ppppppuStack_24);
          }
        }
        if (cStack_1 < '\0') {
          unnamed_function_14769(ppppppcStack_c);
        }
      }
    }
    piVar12[1] = piVar12[1] + 1;
    iVar28 = 0x177110;
    uStack_50 = 0x17711000000437;
    puVar21 = (undefined4 *)export::_Znwm(0x18);
    piVar20 = piStack_70;
    *(longlong *)(puVar21 + 4) = lVar36;
    puVar21[2] = iVar25;
    puVar21[1] = piVar12;
    piVar18 = piVar12 + 3;
    *puVar21 = piVar18;
    uStack_58 = CONCAT44(uStack_58._4_4_,puVar21);
    if ((char)*piStack_70 == '\x01') {
      if (*(char *)((int)piStack_70 + 1) == '\0') {
        unnamed_function_1300(&uStack_58,piStack_70 + 1);
      }
    }
    else {
      if (piStack_70[8] == piStack_70[9]) {
        uVar13 = unnamed_function_180(piStack_70 + 7,&uStack_58);
        uVar37 = (undefined1)uVar13;
        uVar40 = (undefined1)((uint)uVar13 >> 8);
        uVar42 = (undefined2)((uint)uVar13 >> 0x10);
      }
      else {
        puVar31 = (undefined8 *)(piStack_70[7] + piStack_70[8] * 0x10);
        *(undefined4 *)((int)puVar31 + 0xc) = 0x177110;
        *puVar31 = uStack_58;
        *(undefined4 *)(puVar31 + 1) = 0x437;
        uStack_50 = 0x1743cc00000000;
        puVar31 = puVar31 + 2;
        uVar37 = SUB41(puVar31,0);
        uVar40 = (undefined1)((uint)puVar31 >> 8);
        uVar42 = (undefined2)((uint)puVar31 >> 0x10);
      }
      iVar25 = CONCAT22(uVar42,CONCAT11(uVar40,uVar37)) - piVar20[7];
      piVar20[8] = CONCAT22((short)(iVar25 >> 0x14),(short)(iVar25 >> 4));
      iVar28 = uStack_50._4_4_;
    }
    if (*(uint *)(iVar28 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar28 + 4) * 4))((int *)uStack_58);
    }
    piVar20 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar25 = piStack_6c[1], piStack_6c[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar25 = piVar20[2];
      if ((iVar25 == 0) || (piVar20[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    uVar13 = *puVar22;
    iVar25 = puVar22[1];
    if (iVar25 != 0) {
      *(int *)(iVar25 + 4) = *(int *)(iVar25 + 4) + 1;
    }
    piVar23[1] = piVar23[1] + 1;
    iVar28 = (int)uStack_78._4_4_;
    if (uStack_78._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_78._4_4_ + 4) = *(int *)((int)uStack_78._4_4_ + 4) + 1;
    }
    uVar6 = (int)uStack_78;
    if (piVar26 != (int *)0x0) {
      piVar26[1] = piVar26[1] + 1;
    }
    uStack_50 = 0x17714000000438;
    uVar37 = *(undefined1 *)(puVar22 + 7);
    puVar21 = (undefined4 *)export::_Znwm(0x24);
    *(undefined1 *)(puVar21 + 8) = uVar37;
    puVar21[7] = piVar26;
    puVar21[6] = puVar30;
    puVar21[5] = iVar28;
    puVar21[4] = uVar6;
    puVar21[3] = piVar23;
    puVar21[2] = puVar29;
    puVar21[1] = iVar25;
    *puVar21 = uVar13;
    uStack_58 = CONCAT44(uStack_58._4_4_,puVar21);
    if ((char)*piVar18 == '\x01') {
      if (*(char *)((int)piVar12 + 0xd) == '\0') {
        unnamed_function_1301(&uStack_58,piVar12 + 4);
      }
    }
    else {
      if (piVar12[10] == piVar12[0xb]) {
        uVar13 = unnamed_function_180(piVar12 + 9,&uStack_58);
        uVar37 = (undefined1)uVar13;
        uVar40 = (undefined1)((uint)uVar13 >> 8);
        uVar42 = (undefined2)((uint)uVar13 >> 0x10);
      }
      else {
        puVar29 = (ulonglong *)(piVar12[9] + piVar12[10] * 0x10);
        *puVar29 = uStack_58;
        *(uint *)(puVar29 + 1) = (uint)uStack_50;
        *(int *)((int)puVar29 + 0xc) = uStack_50._4_4_;
        if (*(int *)(uStack_50._4_4_ + 4) != 0) {
          uStack_50 = 0x1743cc00000000;
        }
        puVar29 = puVar29 + 2;
        uVar37 = SUB41(puVar29,0);
        uVar40 = (undefined1)((uint)puVar29 >> 8);
        uVar42 = (undefined2)((uint)puVar29 >> 0x10);
      }
      iVar25 = CONCAT22(uVar42,CONCAT11(uVar40,uVar37)) - piVar12[9];
      piVar12[10] = CONCAT22((short)(iVar25 >> 0x14),(short)(iVar25 >> 4));
    }
    uVar13 = *puVar22;
    iVar25 = puVar22[1];
    if (iVar25 != 0) {
      *(int *)(iVar25 + 4) = *(int *)(iVar25 + 4) + 1;
    }
    iVar28 = 0x177150;
    iStack_34 = 0x177150;
    iStack_38 = 0x439;
    puVar22 = (undefined4 *)export::_Znwm(8);
    puVar22[1] = iVar25;
    *puVar22 = uVar13;
    uStack_40 = CONCAT44(uStack_40._4_4_,puVar22);
    if ((char)*piVar18 == '\x01') {
      if (*(char *)((int)piVar12 + 0xd) == '\x01') {
        unnamed_function_192(puVar22);
      }
    }
    else {
      if (piVar12[0xd] == piVar12[0xe]) {
        uVar13 = unnamed_function_180(piVar12 + 0xc,&uStack_40);
        uVar37 = (undefined1)uVar13;
        uVar40 = (undefined1)((uint)uVar13 >> 8);
        uVar42 = (undefined2)((uint)uVar13 >> 0x10);
      }
      else {
        puVar29 = (ulonglong *)(piVar12[0xc] + piVar12[0xd] * 0x10);
        *(undefined4 *)((int)puVar29 + 0xc) = 0x177150;
        *puVar29 = uStack_40;
        *(undefined4 *)(puVar29 + 1) = 0x439;
        iStack_34 = 0x1743cc;
        iStack_38 = 0;
        puVar29 = puVar29 + 2;
        uVar37 = SUB41(puVar29,0);
        uVar40 = (undefined1)((uint)puVar29 >> 8);
        uVar42 = (undefined2)((uint)puVar29 >> 0x10);
      }
      iVar25 = CONCAT22(uVar42,CONCAT11(uVar40,uVar37)) - piVar12[0xc];
      piVar12[0xd] = CONCAT22((short)(iVar25 >> 0x14),(short)(iVar25 >> 4));
      iVar28 = iStack_34;
    }
    if (*(uint *)(iVar28 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar28 + 4) * 4))((undefined4)uStack_40);
    }
    if (*(uint *)(uStack_50._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(uStack_50._4_4_ + 4) * 4))((int *)uStack_58);
    }
    iVar25 = piVar12[1];
    piVar12[1] = iVar25 + -1;
    if (iVar25 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
      iVar25 = piVar12[2];
      if ((iVar25 == 0) || (piVar12[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    if ((piVar26 != (int *)0x0) && (iVar25 = piVar26[1], piVar26[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
      iVar25 = piVar26[2];
      if ((iVar25 == 0) || (piVar26[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
      }
    }
    iVar25 = piVar23[1];
    piVar23[1] = iVar25 + -1;
    if (iVar25 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(piVar23);
      iVar25 = piVar23[2];
      if ((iVar25 == 0) || (piVar23[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
      }
    }
  }
  piVar23 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar25 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar25 = piVar23[2];
    if ((iVar25 == 0) || (piVar23[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
    }
  }
  return;
}



/* F1297   WASM index 1297  Address 0x80173283 */

void unnamed_function_1297(undefined4 param1)

{
  if (iRam001df944 < 0) {
    unnamed_function_14769(uRam001df93c);
  }
  return;
}



/* F1298   WASM index 1298  Address 0x801732a9 */

void unnamed_function_1298(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int param1_00;
  int iVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  uint auStack_c [2];
  char cStack_1;
  
  param1_00 = *param1;
  iVar2 = (int)*(char *)(param1_00 + 0x13);
  iStack_10 = *(int *)(param1_00 + 0xc);
  if (-1 < iVar2) {
    iStack_10 = iVar2;
  }
  iStack_14 = *(int *)(param1_00 + 8);
  if (-1 < iVar2) {
    iStack_14 = param1_00 + 8;
  }
  uStack_28 = CONCAT44(iStack_10,iStack_14);
  uVar1 = unnamed_function_7014(param2,&uStack_28);
  iVar2 = unnamed_function_7010(uVar1);
  if (iVar2 == 0) {
    auStack_c[0] = auStack_c[0] & 0xffffff00;
    cStack_1 = '\0';
    unnamed_function_249(param1_00,auStack_c);
  }
  else {
    iVar2 = (int)*(char *)(param1_00 + 0x13);
    iStack_18 = *(int *)(param1_00 + 0xc);
    if (-1 < iVar2) {
      iStack_18 = iVar2;
    }
    iStack_1c = *(int *)(param1_00 + 8);
    if (-1 < iVar2) {
      iStack_1c = param1_00 + 8;
    }
    uStack_30 = CONCAT44(iStack_18,iStack_1c);
    uVar1 = unnamed_function_7014(param2,&uStack_30);
    unnamed_function_1206(auStack_c,uVar1);
    unnamed_function_249(param1_00,auStack_c);
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return;
}



/* F1299   WASM index 1299  Address 0x80173397 */

void unnamed_function_1299(undefined4 *param1,undefined4 param2)

{
  uint auStack_c [2];
  char cStack_1;
  
  auStack_c[0] = auStack_c[0] & 0xffffff00;
  cStack_1 = '\0';
  unnamed_function_249(*param1,auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return;
}


