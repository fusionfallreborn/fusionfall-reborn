
/* F7200   WASM index 7200  Address 0x8075a387 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_7200(int param1,undefined4 param2,double param3)

{
  undefined8 *******param2_00;
  undefined1 param1_00 [4];
  double dVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined8 ***pppuVar6;
  int iVar7;
  uint uVar8;
  undefined8 ****ppppuVar9;
  int iVar10;
  undefined8 *******param1_01;
  undefined8 *******pppppppuVar11;
  undefined8 **ppuVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  double dVar17;
  undefined1 auVar18 [16];
  undefined8 ***pppuVar19;
  undefined8 ***pppuVar20;
  undefined8 **ppuVar21;
  undefined8 ***param2_01;
  undefined1 auVar22 [16];
  int iVar23;
  undefined1 auStack_a8 [16];
  undefined8 ***pppuStack_94;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [12];
  undefined4 uStack_80;
  double dStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 *******pppppppuStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined8 *******pppppppuStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined8 uStack_30;
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  
  iVar16 = iRam001f541c;
  if ((iRam001f541c == 0) || (iVar4 = *(int *)(iRam001f541c + 0x23c), iVar4 == 0)) {
    for (piVar5 = *(int **)(param1 + 0x34); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      unnamed_function_10544(*(undefined4 *)(param1 + 0x40),piVar5[3]);
    }
    if (*(int *)(param1 + 0x38) != 0) {
      piVar5 = (int *)*(int *)(param1 + 0x34);
      while (piVar5 != (int *)0x0) {
        iVar16 = *piVar5;
        unnamed_function_14769(piVar5);
        piVar5 = (int *)iVar16;
      }
      *(undefined4 *)(param1 + 0x34) = 0;
      if ((*(int *)(param1 + 0x30) != 0) && (iVar16 = *(int *)(param1 + 0x30) << 2, iVar16 != 0)) {
        memory_fill(0,iVar16,0,*(undefined4 *)(param1 + 0x2c));
      }
      *(undefined4 *)(param1 + 0x38) = 0;
    }
  }
  else {
    _auStack_90 = ZEXT816(0);
    uStack_80 = 0x3f800000;
    if (*(int *)(iVar4 + 0x14) != 0) {
      iVar7 = *(int *)(iVar4 + 0x14) * 0x70;
      iVar4 = *(int *)(iVar4 + 0x10);
      do {
        auStack_70._0_4_ = iVar4;
        pppppppuStack_54 = (undefined8 *******)auStack_90;
        unnamed_function_3462(&uStack_30,&pppppppuStack_54,iVar4,auStack_70);
        *(int *)((int)uStack_30 + 0xc) = iVar4;
        iVar4 = iVar4 + 0x70;
        iVar7 = iVar7 + -0x70;
      } while (iVar7 != 0);
    }
    piVar5 = (int *)*(int *)(param1 + 0x34);
    while (piVar5 != (int *)0x0) {
code_r0x8075a477:
      if (((undefined8 ***)auStack_8c._0_4_ != (undefined8 ***)0x0) && (auStack_8c._8_4_ != 0)) {
        pppuVar20 = (undefined8 ***)piVar5[2];
        pppuVar19 = (undefined8 ***)((uint)pppuVar20 & auStack_8c._0_4_ - 1);
        uVar8 = popcnt(auStack_8c._0_4_);
        if ((uVar8 >= 2) && (pppuVar19 = pppuVar20, (uint)auStack_8c._0_4_ <= pppuVar20)) {
          pppuVar19 = (undefined8 ***)((uint)pppuVar20 % (uint)auStack_8c._0_4_);
        }
        if ((*(undefined8 ******)((int)auStack_90 + pppuVar19 * 4) != (undefined8 *****)0x0) &&
           (ppppuVar9 = **(undefined8 ******)((int)auStack_90 + pppuVar19 * 4),
           ppppuVar9 != (undefined8 ****)0x0)) {
          do {
            pppuVar6 = ppppuVar9[1];
            if (pppuVar6 == pppuVar20) {
              if (ppppuVar9[2] == pppuVar20) goto code_r0x8075a572;
            }
            else {
              if (uVar8 < 2) {
                pppuVar6 = (undefined8 ***)((uint)pppuVar6 & auStack_8c._0_4_ - 1);
              }
              else if ((uint)auStack_8c._0_4_ <= pppuVar6) {
                pppuVar6 = (undefined8 ***)((uint)pppuVar6 % (uint)auStack_8c._0_4_);
              }
              if (pppuVar6 != pppuVar19) break;
            }
            ppppuVar9 = (undefined8 ****)*ppppuVar9;
            if (ppppuVar9 == (undefined8 ****)0x0) break;
          } while( true );
        }
      }
      unnamed_function_10544(*(undefined4 *)(param1 + 0x40),piVar5[3]);
      iVar7 = *piVar5;
      unnamed_function_170(&uStack_30,(undefined8 *******)(param1 + 0x2c),piVar5);
      iVar4 = (int)uStack_30;
      uStack_30._0_4_ = 0;
      if (iVar4 != 0) {
        unnamed_function_14769(iVar4);
      }
      uRam001f2fd8 = 0;
      piVar5 = (int *)iVar7;
    }
code_r0x8075a57d:
    dVar1 = dRam001de1a8;
    if (dRam001de1a8 <= 0.0) {
      dVar1 = 1.0;
    }
    iVar16 = *(int *)(iVar16 + 0x23c);
    uVar8 = *(uint *)(iVar16 + 0x24);
    if (3 < uVar8) {
      iVar4 = 0;
      do {
        pppuStack_94 = (undefined8 ***)(int)*(double *)(iVar4 * 8 + *(int *)(iVar16 + 0x20));
        if (((undefined8 ***)auStack_8c._0_4_ != (undefined8 ***)0x0) && (auStack_8c._8_4_ != 0)) {
          pppuVar19 = (undefined8 ***)(auStack_8c._0_4_ - 1 & (uint)pppuStack_94);
          uVar15 = popcnt(auStack_8c._0_4_);
          if ((uVar15 >= 2) && (pppuVar19 = pppuStack_94, (uint)auStack_8c._0_4_ <= pppuStack_94)) {
            pppuVar19 = (undefined8 ***)((uint)pppuStack_94 % (uint)auStack_8c._0_4_);
          }
          if ((*(undefined8 ******)((int)auStack_90 + pppuVar19 * 4) != (undefined8 *****)0x0) &&
             (ppppuVar9 = **(undefined8 ******)((int)auStack_90 + pppuVar19 * 4),
             ppppuVar9 != (undefined8 ****)0x0)) {
            do {
              pppuVar20 = ppppuVar9[1];
              if (pppuStack_94 == pppuVar20) {
                if (ppppuVar9[2] == pppuStack_94) {
                  auStack_70._0_4_ = &pppuStack_94;
                  pppppppuStack_54 = (undefined8 *******)(param1 + 0x2c);
                  unnamed_function_3462(&uStack_30,&pppppppuStack_54,&pppuStack_94,auStack_70);
                  iVar7 = (int)uStack_30;
                  iVar10 = *(int *)((int)uStack_30 + 0xc);
                  if (iVar10 == 0) {
                    pppuVar19 = ppppuVar9[3];
                    export::_ZNSt3__29to_stringEm(&pppppppuStack_54,*pppuVar19);
                    puVar2 = (undefined8 *)
                             export::
                             _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                       (&pppppppuStack_54,0,0x168db0,3);
                    uStack_28._0_4_ = *(int *)(puVar2 + 1);
                    uStack_30._0_4_ = (int)*puVar2;
                    uStack_30._4_4_ = (undefined4)((ulonglong)*puVar2 >> 0x20);
                    *puVar2 = 0;
                    *(undefined4 *)(puVar2 + 1) = 0;
                    iVar10 = unnamed_function_10541(3,&uStack_30);
                    if ((int)uStack_28 < 0) {
                      unnamed_function_14769((int)uStack_30);
                    }
                    if (uStack_4c < 0) {
                      unnamed_function_14769(pppppppuStack_54);
                    }
                    uStack_18 = 0;
                    piStack_14 = (int *)0x0;
                    uStack_28._0_4_ = 0;
                    uStack_28._4_4_ = 0;
                    piStack_20 = (int *)0x0;
                    piStack_1c = (int *)0x0;
                    uStack_30._0_4_ = CONCAT31(uStack_30._1_3_,5);
                    piStack_c = (int *)export::_Znwm(0x18);
                    piStack_c[5] = 0;
                    *piStack_c = 0x174360;
                    *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
                    piStack_10 = piStack_c + 3;
                    unnamed_function_240(iVar10 + 0x2c0,&uStack_30);
                    piVar5 = piStack_c;
                    if ((piStack_c != (int *)0x0) &&
                       (iVar14 = piStack_c[1], piStack_c[1] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
                      iVar14 = piVar5[2];
                      if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                      }
                    }
                    piVar5 = piStack_14;
                    if ((piStack_14 != (int *)0x0) &&
                       (iVar14 = piStack_14[1], piStack_14[1] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
                      iVar14 = piVar5[2];
                      if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                      }
                    }
                    piVar5 = piStack_1c;
                    if ((piStack_1c != (int *)0x0) &&
                       (iVar14 = piStack_1c[1], piStack_1c[1] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
                      iVar14 = piVar5[2];
                      if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                      }
                    }
                    unnamed_function_11196(iVar10);
                    uVar13 = uRam001de168;
                    uStack_28._0_4_ = 0;
                    uStack_28._4_4_ = 0;
                    uStack_30._0_4_ = CONCAT31(uStack_30._1_3_,3);
                    piVar5 = (int *)export::_Znwm(0x18);
                    *piVar5 = 0x174328;
                    piVar5[1] = 0;
                    piVar5[2] = 0;
                    uVar8 = unnamed_function_14745(uVar13);
                    if (0x7fffffee < uVar8) {
code_r0x8075af2f:
                      unnamed_function_209();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    if (uVar8 < 0xb) {
                      *(char *)((int)piVar5 + 0x17) = (char)uVar8;
                      piVar3 = piVar5 + 3;
                    }
                    else {
                      piVar3 = (int *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
                      piVar5[5] = (uVar8 & 0x7ffffff0) + 0x80000010;
                      piVar5[4] = uVar8;
                      piVar5[3] = (int)piVar3;
                    }
                    if (uVar8 != 0) {
                      memory_copy(0,0,uVar8,uVar13,piVar3);
                    }
                    *(undefined1 *)((int)piVar3 + uVar8) = 0;
                    uStack_18 = 0;
                    piStack_14 = (int *)0x0;
                    piStack_10 = (int *)0x0;
                    piStack_c = (int *)0x0;
                    piStack_20 = piVar5 + 3;
                    piStack_1c = piVar5;
                    unnamed_function_11275(&pppppppuStack_54,&uStack_30,12.0);
                    piVar5 = piStack_c;
                    if ((piStack_c != (int *)0x0) &&
                       (iVar14 = piStack_c[1], piStack_c[1] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
                      iVar14 = piVar5[2];
                      if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                      }
                    }
                    piVar5 = piStack_14;
                    if ((piStack_14 != (int *)0x0) &&
                       (iVar14 = piStack_14[1], piStack_14[1] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
                      iVar14 = piVar5[2];
                      if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                      }
                    }
                    piVar5 = piStack_1c;
                    if ((piStack_1c != (int *)0x0) &&
                       (iVar14 = piStack_1c[1], piStack_1c[1] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
                      iVar14 = piVar5[2];
                      if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                      }
                    }
                    param1_01 = (undefined8 *******)(iVar10 + 0x178);
                    if ((undefined8 ********)param1_01 != &pppppppuStack_54) {
                      iVar14 = (int)uStack_4c._3_1_;
                      if (*(char *)(iVar10 + 0x183) < '\0') {
                        iVar23 = iStack_50;
                        pppppppuVar11 = pppppppuStack_54;
                        if (-1 < iVar14) {
                          iVar23 = iVar14;
                          pppppppuVar11 = (undefined8 *******)&pppppppuStack_54;
                        }
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                  (param1_01,pppppppuVar11,iVar23);
                      }
                      else if (iVar14 < 0) {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                  (param1_01,pppppppuStack_54,iStack_50);
                      }
                      else {
                        *(int *)(iVar10 + 0x180) = uStack_4c;
                        *(ulonglong *)param1_01 = CONCAT44(iStack_50,pppppppuStack_54);
                      }
                    }
                    pppppppuVar11 = (undefined8 *******)(iVar10 + 0x184);
                    if ((undefined8 ********)pppppppuVar11 != &pppppppuStack_48) {
                      iVar14 = (int)uStack_40._3_1_;
                      if (*(char *)(iVar10 + 399) < '\0') {
                        iVar23 = iStack_44;
                        param2_00 = pppppppuStack_48;
                        if (-1 < iVar14) {
                          iVar23 = iVar14;
                          param2_00 = (undefined8 *******)&pppppppuStack_48;
                        }
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                  (pppppppuVar11,param2_00,iVar23);
                      }
                      else if (iVar14 < 0) {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                  (pppppppuVar11,pppppppuStack_48,iStack_44);
                      }
                      else {
                        *(int *)(iVar10 + 0x18c) = uStack_40;
                        *(ulonglong *)pppppppuVar11 = CONCAT44(iStack_44,pppppppuStack_48);
                      }
                    }
                    *(undefined8 *)(iVar10 + 0x198) = 0x4028000000000000;
                    *(undefined1 *)(iVar10 + 0x1a0) = 1;
                    ppuVar12 = pppuVar19[1];
                    if ((undefined8 **)0x1 < ppuVar12) {
                      ppuVar12 = (undefined8 **)0x0;
                    }
                    ppuVar21 = pppuVar19[7];
                    if ((undefined8 **)0x7 < ppuVar21) {
                      ppuVar21 = (undefined8 **)0x0;
                    }
                    uVar13 = *(undefined4 *)((int)ppuVar12 * 0x20 + (int)ppuVar21 * 4 + 0x1c14c0);
                    uVar8 = unnamed_function_14745(uVar13);
                    if (0x7fffffee < uVar8) goto code_r0x8075af2f;
                    if (uVar8 < 0xb) {
                      uStack_58 = CONCAT13((char)uVar8,(undefined3)uStack_58);
                      puVar2 = &uStack_60;
                    }
                    else {
                      puVar2 = (undefined8 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
                      uStack_58 = (uVar8 & 0x7ffffff0) + 0x80000010;
                      uStack_60 = (double)CONCAT44(uVar8,puVar2);
                    }
                    if (uVar8 != 0) {
                      memory_copy(0,0,uVar8,uVar13,puVar2);
                    }
                    *(undefined1 *)((int)puVar2 + uVar8) = 0;
                    auStack_70 = ZEXT816(0);
                    auStack_a8 = ZEXT816(0);
                    unnamed_function_11188(&uStack_30,&uStack_60,auStack_a8);
                    auVar18._4_4_ = uStack_30._4_4_;
                    auVar18._0_4_ = (int)uStack_30;
                    auVar18._8_4_ = (int)uStack_28;
                    auVar18._12_4_ = uStack_28._4_4_;
                    *(undefined1 (*) [16])(iVar10 + 0x1a4) = auVar18;
                    if (uStack_58 < 0) {
                      unnamed_function_14769((undefined4)uStack_60);
                    }
                    pppuVar20 = (undefined8 ***)(iVar10 + 0x3a8);
                    pppuVar6 = pppuVar19 + 8;
                    if (pppuVar20 != pppuVar6) {
                      ppuVar12 = (undefined8 **)(int)*(char *)((int)pppuVar19 + 0x2b);
                      if (*(char *)(iVar10 + 0x3b3) < '\0') {
                        param2_01 = (undefined8 ***)pppuVar19[8];
                        if (-1 < (int)ppuVar12) {
                          param2_01 = pppuVar6;
                        }
                        ppuVar21 = pppuVar19[9];
                        if (-1 < (int)ppuVar12) {
                          ppuVar21 = ppuVar12;
                        }
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                  (pppuVar20,param2_01,ppuVar21);
                      }
                      else if ((int)ppuVar12 < 0) {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                  (pppuVar20,pppuVar19[8],pppuVar19[9]);
                      }
                      else {
                        *(undefined8 ***)(iVar10 + 0x3b0) = pppuVar19[10];
                        *(undefined8 *)pppuVar20 = *(undefined8 *)pppuVar6;
                      }
                    }
                    unnamed_function_11215(&uStack_30,param1_01,pppuVar6);
                    uStack_60 = 0.0;
                    dStack_78 = 0.0;
                    unnamed_function_11213(param1_01,&uStack_60,&dStack_78);
                    dVar17 = unnamed_function_11222(param1_01,&uStack_30,0,uStack_30._4_4_);
                    *(undefined1 (*) [16])(iVar10 + 0x18) = ZEXT816(0);
                    *(undefined1 *)(iVar10 + 0x90) = 0;
                    *(double *)(iVar10 + 0x28) = dVar17;
                    *(double *)(iVar10 + 0x30) = uStack_60 + dStack_78;
                    iVar10 = unnamed_function_10542(*(undefined4 *)(param1 + 0x40),iVar10);
                    if ((int)uStack_30 != 0) {
                      uStack_30._4_4_ = 0;
                      unnamed_function_14769((int)uStack_30);
                    }
                    if (uStack_40 < 0) {
                      unnamed_function_14769(pppppppuStack_48);
                    }
                    if (uStack_4c < 0) {
                      unnamed_function_14769(pppppppuStack_54);
                    }
                    *(int *)(iVar7 + 0xc) = iVar10;
                  }
                  iVar14 = *(int *)(iVar16 + 0x20) + iVar4 * 8;
                  dVar17 = *(double *)(iVar14 + 0x18);
                  auVar18 = *(undefined1 (*) [16])(iVar14 + 8);
                  auVar22 = *(undefined1 (*) [16])(iVar10 + 0x28);
                  piStack_20 = auVar22._0_4_;
                  piStack_1c = auVar22._4_4_;
                  uStack_18 = auVar22._8_4_;
                  piStack_14 = auVar22._12_4_;
                  uStack_30 = auVar18._0_8_ / dVar1 + auVar22._0_8_ * -0.5;
                  uStack_28 = auVar18._8_8_ / dVar1 + auVar22._8_8_ * -0.5;
                  unnamed_function_8891(iVar10,&uStack_30);
                  if (dVar17 <= 0.0) {
                    dVar17 = 1.0;
                  }
                  iVar10 = *(int *)(iVar7 + 0xc);
                  if (dVar17 != *(double *)(iVar10 + 0xe0)) {
                    *(undefined8 *)(iVar10 + 0xf8) = 0x3fe0000000000000;
                    *(double *)(iVar10 + 0xe0) = dVar17;
                    *(double *)(iVar10 + 0xe8) = dVar17;
                    *(undefined8 *)(iVar10 + 0xf0) = 0x3fe0000000000000;
                    uRam001f2fd8 = 0;
                    iVar10 = *(int *)(iVar7 + 0xc);
                  }
                  if ((iVar10 != 0) && (*(char *)(iVar10 + 0x90) != '\x01')) {
                    *(undefined1 *)(iVar10 + 0x90) = 1;
                    uRam001f2fd8 = 0;
                  }
                  uVar8 = *(uint *)(iVar16 + 0x24);
                  break;
                }
              }
              else {
                if (uVar15 < 2) {
                  pppuVar20 = (undefined8 ***)((uint)pppuVar20 & auStack_8c._0_4_ - 1);
                }
                else if ((uint)auStack_8c._0_4_ <= pppuVar20) {
                  pppuVar20 = (undefined8 ***)((uint)pppuVar20 % (uint)auStack_8c._0_4_);
                }
                if (pppuVar20 != pppuVar19) break;
              }
              ppppuVar9 = (undefined8 ****)*ppppuVar9;
            } while (ppppuVar9 != (undefined8 ****)0x0);
          }
        }
        uVar15 = iVar4 + 7;
        iVar4 = iVar4 + 4;
      } while (uVar15 < uVar8);
    }
    piVar5 = (int *)auStack_8c._4_4_;
    while (piVar5 != (int *)0x0) {
      iVar16 = *piVar5;
      unnamed_function_14769(piVar5);
      piVar5 = (int *)iVar16;
    }
    param1_00 = auStack_90;
    auVar22._12_4_ = 0;
    auVar22._0_12_ = auStack_8c;
    _auStack_90 = auVar22 << 0x20;
    if (param1_00 != (undefined1  [4])0x0) {
      unnamed_function_14769(param1_00);
    }
  }
  return;
code_r0x8075a572:
  piVar5 = (int *)*piVar5;
  if (piVar5 == (int *)0x0) goto code_r0x8075a57d;
  goto code_r0x8075a477;
}



/* F7201   WASM index 7201  Address 0x8075afcf */

void unnamed_function_7201(int param1)

{
  int *param1_00;
  int iVar1;
  
  if (*(int *)(param1 + 0x38) != 0) {
    param1_00 = (int *)*(int *)(param1 + 0x34);
    while (param1_00 != (int *)0x0) {
      iVar1 = *param1_00;
      unnamed_function_14769(param1_00);
      param1_00 = (int *)iVar1;
    }
    *(undefined4 *)(param1 + 0x34) = 0;
    if ((*(int *)(param1 + 0x30) != 0) && (iVar1 = *(int *)(param1 + 0x30) << 2, iVar1 != 0)) {
      memory_fill(0,iVar1,0,*(undefined4 *)(param1 + 0x2c));
    }
    *(undefined4 *)(param1 + 0x38) = 0;
  }
  return;
}



/* F7202   WASM index 7202  Address 0x8075b028 */

undefined1 (*) [16] unnamed_function_7202(void)

{
  undefined1 (*pauVar1) [16];
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x44);
  pauVar1[2] = ZEXT816(0);
  *pauVar1 = ZEXT816(0);
  pauVar1[1] = ZEXT816(0);
  *(undefined1 (*) [16])(pauVar1[3] + 4) = ZEXT816(0);
  *(undefined8 *)(pauVar1[2] + 0xc) = 0;
  *(undefined4 *)*pauVar1 = 0x1c1508;
  return pauVar1;
}



/* F7203   WASM index 7203  Address 0x8075b0a6 */

undefined4 * unnamed_function_7203(undefined4 *param1)

{
  *param1 = 0x1c130c;
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F7204   WASM index 7204  Address 0x8075b0ed */

void unnamed_function_7204(int param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 (*pauVar6) [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [8];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 (*pauStack_3c) [16];
  longlong lStack_38;
  undefined1 auStack_30 [11];
  char cStack_25;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  cStack_25 = 3;
  auVar2._12_4_ = 0;
  auVar2._0_12_ = stack0xffffffd4;
  _auStack_30 = auVar2 << 0x20;
  auStack_30[2] = uRam00139771;
  auStack_30._0_2_ = uRam0013976f;
  auStack_68 = ZEXT816(0);
  uStack_50 = 0x4060600000000000;
  auStack_58 = (undefined1  [8])0x4066c00000000000;
  iVar4 = unnamed_function_8881(*(undefined4 *)(param1 + 0x10),auStack_30,auStack_68);
  *(int *)(param1 + 0x2c) = iVar4;
  if (cStack_25 < '\0') {
    unnamed_function_14769(auStack_30._0_4_);
    iVar4 = *(int *)(param1 + 0x2c);
  }
  *(undefined1 *)(iVar4 + 0x90) = 0;
  cStack_1 = '\x05';
  uStack_c = uRam001485fe;
  uStack_8 = uRam00148602;
  uStack_7 = 0;
  _auStack_30 = ZEXT816(0);
  uStack_18 = 0x4060600000000000;
  uStack_20 = 0x4066c00000000000;
  pauStack_3c = (undefined1 (*) [16])export::_Znwm(0x30);
  pauStack_3c[2][2] = 0;
  *pauStack_3c = auRam0013f7bc;
  pauStack_3c[1] = auRam0013f7cc;
  *(undefined2 *)pauStack_3c[2] = uRam0013f7dc;
  lStack_38 = -0x7fffffcfffffffde;
  uStack_48 = 0;
  _auStack_58 = ZEXT816(0);
  auStack_68 = ZEXT816(0);
  uVar5 = unnamed_function_8887(iVar4,&uStack_c,auStack_30,&pauStack_3c,auStack_68);
  *(undefined4 *)(param1 + 0x30) = uVar5;
  piVar3 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar5 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  if (lStack_38 < 0) {
    unnamed_function_14769(pauStack_3c);
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  uVar5 = *(undefined4 *)(param1 + 0x2c);
  cStack_1 = '\x05';
  uStack_c = uRam00147a15;
  uStack_8 = uRam00147a19;
  uStack_7 = 0;
  _auStack_30 = ZEXT816(0);
  uStack_18 = 0x4060600000000000;
  uStack_20 = 0x4066c00000000000;
  pauStack_3c = (undefined1 (*) [16])export::_Znwm(0x30);
  pauStack_3c[2][2] = 0;
  *pauStack_3c = auRam0013f722;
  pauStack_3c[1] = auRam0013f732;
  *(undefined2 *)pauStack_3c[2] = uRam0013f742;
  lStack_38 = -0x7fffffcfffffffde;
  uStack_48 = 0;
  _auStack_58 = ZEXT816(0);
  auStack_68 = ZEXT816(0);
  uVar5 = unnamed_function_8887(uVar5,&uStack_c,auStack_30,&pauStack_3c,auStack_68);
  *(undefined4 *)(param1 + 0x34) = uVar5;
  piVar3 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar5 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  if (lStack_38 < 0) {
    unnamed_function_14769(pauStack_3c);
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  *(undefined1 *)(*(int *)(param1 + 0x34) + 0x90) = 0;
  if (cRam001f10e7 == '\x01') {
    pauVar6 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar6[1][3] = 0;
    auVar1[0xf] = (undefined1)uRam00133f60;
    auVar1._0_15_ = auRam00133f51;
    *pauVar6 = auVar1;
    *(undefined4 *)(*pauVar6 + 0xf) = uRam00133f60;
    auStack_68._0_12_ = ZEXT812(0x8000002000000013) << 0x20;
    auStack_68._0_4_ = pauVar6;
    iVar4 = unnamed_function_8880(param1,auStack_68,0);
    *(int *)(param1 + 0x38) = iVar4;
    if (auStack_68[0xb] < '\0') {
      unnamed_function_14769(auStack_68._0_4_);
      iVar4 = *(int *)(param1 + 0x38);
    }
    *(undefined1 *)(iVar4 + 0x90) = 0;
    auStack_68._0_4_ = param1;
    uVar5 = unnamed_function_7205(auStack_68,0x15537f,0x1554e4,0x133248);
    *(undefined4 *)(param1 + 0x3c) = uVar5;
    uVar5 = unnamed_function_7205(auStack_68,0x153ca6,0x1543c4,0x132c89);
    *(undefined4 *)(param1 + 0x40) = uVar5;
  }
  return;
}



/* F7205   WASM index 7205  Address 0x8075b6eb */

int unnamed_function_7205(int *param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  bool bVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined1 auStack_548 [16];
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined1 auStack_528 [16];
  undefined1 auStack_518 [16];
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined1 auStack_4f8 [16];
  undefined1 auStack_4e8 [16];
  undefined8 uStack_4d8;
  undefined1 auStack_4d0 [16];
  undefined8 uStack_4c0;
  undefined1 auStack_4b8 [16];
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined1 auStack_488 [16];
  undefined8 uStack_478;
  undefined1 auStack_470 [16];
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined1 auStack_428 [16];
  undefined8 uStack_418;
  undefined1 auStack_410 [16];
  undefined8 uStack_400;
  undefined1 auStack_3f8 [16];
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined1 auStack_3c8 [16];
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined1 auStack_398 [16];
  undefined8 uStack_388;
  undefined1 auStack_380 [16];
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined8 uStack_358;
  int iStack_350;
  undefined4 uStack_34c;
  uint uStack_348;
  int iStack_344;
  undefined4 ***pppuStack_33c;
  uint uStack_338;
  undefined4 uStack_334;
  undefined1 auStack_330 [16];
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined4 uStack_308;
  undefined1 uStack_300;
  undefined7 uStack_2ff;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined1 auStack_2d0 [20];
  int *piStack_2bc;
  int *piStack_2b4;
  int *piStack_2ac;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined4 uStack_298;
  int *piStack_294;
  undefined4 uStack_290;
  int iStack_28c;
  int *piStack_288;
  int *piStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined1 auStack_278 [8];
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  int *piStack_258;
  int *piStack_254;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined4 uStack_240;
  int *piStack_23c;
  undefined4 uStack_238;
  int iStack_234;
  int *piStack_230;
  int *piStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 uStack_220;
  undefined7 uStack_21f;
  undefined8 uStack_218;
  undefined4 *puStack_210;
  undefined4 *puStack_20c;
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
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined8 uStack_1a8;
  int *piStack_1a0;
  int *piStack_19c;
  undefined1 uStack_198;
  undefined7 uStack_197;
  undefined8 uStack_190;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 uStack_168;
  undefined7 uStack_167;
  undefined8 uStack_160;
  undefined4 uStack_158;
  int *piStack_154;
  undefined8 uStack_150;
  int *piStack_148;
  int *piStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  int *piStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined8 uStack_108;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined8 uStack_98;
  int *piStack_90;
  int *piStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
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
  undefined4 ***pppuStack_28;
  uint uStack_24;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  iVar8 = *param1;
  uVar2 = unnamed_function_14745(param2);
  if (uVar2 < 0x7fffffef) {
    if (uVar2 < 0xb) {
      auStack_20[3] = (char)uVar2;
      ppppuVar3 = &pppuStack_28;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      auStack_20._0_4_ = (uVar2 & 0x7ffffff0) + 0x80000010;
      pppuStack_28 = ppppuVar3;
      uStack_24 = uVar2;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param2,ppppuVar3);
    }
    *(undefined1 *)(uVar2 + (int)ppppuVar3) = 0;
    iVar4 = unnamed_function_10541(0,&pppuStack_28);
    if (auStack_20[3] < '\0') {
      unnamed_function_14769(pppuStack_28);
    }
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    pppuStack_28 = (undefined4 ***)CONCAT31(pppuStack_28._1_3_,5);
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 4;
    uStack_30 = 0x13ba9a;
    uStack_50 = 0;
    uStack_58 = 3;
    piStack_8 = piStack_4 + 3;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    *puVar5 = 0x174328;
    *(undefined8 *)(puVar5 + 1) = 0;
    puVar6 = (undefined8 *)export::_Znwm(0x20);
    *(undefined8 *)(puVar5 + 4) = 0x8000002000000019;
    puVar5[3] = puVar6;
    *(undefined1 *)((int)puVar6 + 0x19) = 0;
    *(undefined1 *)(puVar6 + 3) = uRam0016c2f7;
    *(undefined1 (*) [16])(puVar6 + 1) = auRam0016c2e7;
    *puVar6 = uRam0016c2df;
    puStack_48 = puVar5 + 3;
    auStack_40 = ZEXT816(0);
    auStack_368 = ZEXT816(0);
    uStack_358 = CONCAT44(uStack_2c,uStack_30);
    auStack_380._1_7_ = uStack_57;
    auStack_380[0] = uStack_58;
    auStack_380._8_8_ = uStack_50;
    uStack_370 = CONCAT44(puVar5,puStack_48);
    puStack_44 = puVar5;
    unnamed_function_7016(&pppuStack_28,&uStack_358,auStack_380);
    uStack_5c = 6;
    uStack_60 = 0x134125;
    uStack_88 = 2;
    uStack_80 = 0x404a000000000000;
    uStack_78 = 0;
    auStack_70 = ZEXT816(0);
    uStack_3a8 = 0x404a000000000000;
    uStack_3a0 = 0;
    auStack_398 = ZEXT816(0);
    uStack_388 = 0x600134125;
    uStack_3b0 = CONCAT71(uStack_87,2);
    unnamed_function_7016(&pppuStack_28,&uStack_388,&uStack_3b0);
    uStack_98 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    piStack_9c = (int *)0x0;
    uStack_b0 = 5;
    piStack_8c = (int *)export::_Znwm(0x18);
    piStack_8c[5] = 0;
    *piStack_8c = 0x174360;
    *(undefined1 (*) [16])(piStack_8c + 1) = ZEXT816(0);
    uStack_b4 = 1;
    uStack_b8 = 0x130162;
    uStack_e0 = 2;
    auStack_3c8 = ZEXT816(0);
    uStack_d0 = 0;
    uStack_d8 = 0x4000000000000000;
    piStack_90 = piStack_8c + 3;
    uStack_3d8 = 0x4000000000000000;
    uStack_3d0 = 0;
    uStack_3b8 = 0x100130162;
    uStack_3e0 = CONCAT71(uStack_df,2);
    auStack_c8 = auStack_3c8;
    unnamed_function_7016(&uStack_b0,&uStack_3b8,&uStack_3e0);
    uStack_e4 = 5;
    uStack_e8 = 0x137288;
    uStack_108 = 0;
    uStack_110 = 3;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    *puVar5 = 0x174328;
    *(undefined8 *)(puVar5 + 1) = 0;
    puVar6 = (undefined8 *)export::_Znwm(0x20);
    *(undefined8 *)(puVar5 + 4) = 0x8000002000000019;
    puVar5[3] = puVar6;
    *(undefined1 *)((int)puVar6 + 0x19) = 0;
    *(undefined1 *)(puVar6 + 3) = uRam0016b8da;
    *(undefined1 (*) [16])(puVar6 + 1) = auRam0016b8ca;
    *puVar6 = uRam0016b8c2;
    puStack_100 = puVar5 + 3;
    auStack_f8 = ZEXT816(0);
    auStack_3f8 = ZEXT816(0);
    uStack_3e8 = CONCAT44(uStack_e4,uStack_e8);
    auStack_410._1_7_ = uStack_10f;
    auStack_410[0] = uStack_110;
    auStack_410._8_8_ = uStack_108;
    uStack_400 = CONCAT44(puVar5,puStack_100);
    puStack_fc = puVar5;
    unnamed_function_7016(&uStack_b0,&uStack_3e8,auStack_410);
    uStack_114 = 6;
    uStack_118 = 0x137f1b;
    uStack_440 = CONCAT71(uStack_af,uStack_b0);
    uStack_138 = uStack_a8;
    uStack_130 = uStack_a0;
    piStack_12c = piStack_9c;
    if (piStack_9c != (int *)0x0) {
      piStack_9c[1] = piStack_9c[1] + 1;
    }
    uStack_128 = (undefined4)uStack_98;
    iStack_124 = (int)uStack_98._4_4_;
    if (uStack_98._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_98._4_4_ + 4) = *(int *)((int)uStack_98._4_4_ + 4) + 1;
    }
    piStack_120 = piStack_90;
    piStack_11c = piStack_8c;
    if (piStack_8c != (int *)0x0) {
      piStack_8c[1] = piStack_8c[1] + 1;
    }
    uStack_418 = 0x600137f1b;
    auStack_438._8_4_ = uStack_a0;
    auStack_438._0_8_ = uStack_a8;
    auStack_438._12_4_ = piStack_9c;
    auStack_428._8_4_ = piStack_90;
    auStack_428._0_8_ = uStack_98;
    auStack_428._12_4_ = piStack_8c;
    uStack_140 = uStack_440;
    unnamed_function_7016(&pppuStack_28,&uStack_418,&uStack_440);
    unnamed_function_241(iVar4 + 0x2c0,&pppuStack_28);
    uStack_150 = 0;
    uStack_160 = 0;
    uStack_158 = 0;
    piStack_154 = (int *)0x0;
    uStack_168 = 5;
    piStack_144 = (int *)export::_Znwm(0x18);
    piStack_144[5] = 0;
    *piStack_144 = 0x174360;
    *(undefined1 (*) [16])(piStack_144 + 1) = ZEXT816(0);
    uStack_16c = 4;
    uStack_170 = 0x13ba9a;
    uStack_190 = 0;
    uStack_198 = 3;
    piStack_148 = piStack_144 + 3;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    *puVar5 = 0x174328;
    *(undefined8 *)(puVar5 + 1) = 0;
    puVar6 = (undefined8 *)export::_Znwm(0x20);
    *(undefined8 *)(puVar5 + 4) = 0x8000002000000019;
    puVar5[3] = puVar6;
    *(undefined1 *)((int)puVar6 + 0x19) = 0;
    *(undefined1 *)(puVar6 + 3) = uRam0016c29a;
    *(undefined1 (*) [16])(puVar6 + 1) = auRam0016c28a;
    *puVar6 = uRam0016c282;
    puStack_188 = puVar5 + 3;
    auStack_180 = ZEXT816(0);
    auStack_458 = ZEXT816(0);
    uStack_448 = CONCAT44(uStack_16c,uStack_170);
    auStack_470._1_7_ = uStack_197;
    auStack_470[0] = uStack_198;
    auStack_470._8_8_ = uStack_190;
    uStack_460 = CONCAT44(puVar5,puStack_188);
    puStack_184 = puVar5;
    unnamed_function_7016(&uStack_168,&uStack_448,auStack_470);
    uStack_1a8 = 0;
    uStack_1b8 = 0;
    uStack_1b0 = 0;
    piStack_1ac = (int *)0x0;
    uStack_1c0 = 5;
    piStack_19c = (int *)export::_Znwm(0x18);
    piStack_19c[5] = 0;
    *piStack_19c = 0x174360;
    *(undefined1 (*) [16])(piStack_19c + 1) = ZEXT816(0);
    uStack_1c4 = 1;
    uStack_1c8 = 0x130162;
    uStack_1f0 = 2;
    auStack_488 = ZEXT816(0);
    uStack_1e0 = 0;
    uStack_1e8 = 0x4000000000000000;
    piStack_1a0 = piStack_19c + 3;
    uStack_498 = 0x4000000000000000;
    uStack_490 = 0;
    uStack_478 = 0x100130162;
    uStack_4a0 = CONCAT71(uStack_1ef,2);
    auStack_1d8 = auStack_488;
    unnamed_function_7016(&uStack_1c0,&uStack_478,&uStack_4a0);
    uStack_1f4 = 5;
    uStack_1f8 = 0x137288;
    uStack_218 = 0;
    uStack_220 = 3;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    *puVar5 = 0x174328;
    *(undefined8 *)(puVar5 + 1) = 0;
    puVar6 = (undefined8 *)export::_Znwm(0x20);
    *(undefined8 *)(puVar5 + 4) = 0x8000002000000018;
    puVar5[3] = puVar6;
    *(undefined1 *)(puVar6 + 3) = 0;
    *(undefined1 (*) [16])(puVar6 + 1) = auRam0016b9fa;
    *puVar6 = uRam0016b9f2;
    puStack_210 = puVar5 + 3;
    auStack_208 = ZEXT816(0);
    auStack_4b8 = ZEXT816(0);
    uStack_4a8 = CONCAT44(uStack_1f4,uStack_1f8);
    auStack_4d0._1_7_ = uStack_21f;
    auStack_4d0[0] = uStack_220;
    auStack_4d0._8_8_ = uStack_218;
    uStack_4c0 = CONCAT44(puVar5,puStack_210);
    puStack_20c = puVar5;
    unnamed_function_7016(&uStack_1c0,&uStack_4a8,auStack_4d0);
    uStack_224 = 6;
    uStack_228 = 0x137f1b;
    uStack_500 = CONCAT71(uStack_1bf,uStack_1c0);
    uStack_248 = uStack_1b8;
    uStack_240 = uStack_1b0;
    piStack_23c = piStack_1ac;
    if (piStack_1ac != (int *)0x0) {
      piStack_1ac[1] = piStack_1ac[1] + 1;
    }
    uStack_238 = (undefined4)uStack_1a8;
    iStack_234 = (int)uStack_1a8._4_4_;
    if (uStack_1a8._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_1a8._4_4_ + 4) = *(int *)((int)uStack_1a8._4_4_ + 4) + 1;
    }
    piStack_230 = piStack_1a0;
    piStack_22c = piStack_19c;
    if (piStack_19c != (int *)0x0) {
      piStack_19c[1] = piStack_19c[1] + 1;
    }
    uStack_4d8 = 0x600137f1b;
    auStack_4f8._8_4_ = uStack_1b0;
    auStack_4f8._0_8_ = uStack_1b8;
    auStack_4f8._12_4_ = piStack_1ac;
    auStack_4e8._8_4_ = piStack_1a0;
    auStack_4e8._0_8_ = uStack_1a8;
    auStack_4e8._12_4_ = piStack_19c;
    uStack_250 = uStack_500;
    unnamed_function_7016(&uStack_168,&uStack_4d8,&uStack_500);
    uStack_260 = 0;
    auStack_270 = ZEXT816(0);
    auStack_278[0] = 5;
    piStack_254 = (int *)export::_Znwm(0x18);
    piStack_254[5] = 0;
    *piStack_254 = 0x174360;
    *(undefined1 (*) [16])(piStack_254 + 1) = ZEXT816(0);
    uStack_27c = 5;
    uStack_280 = 0x1346bc;
    piStack_258 = piStack_254 + 3;
    uStack_530 = CONCAT71(uStack_167,uStack_168);
    uStack_2a0 = uStack_160;
    uStack_298 = uStack_158;
    piStack_294 = piStack_154;
    if (piStack_154 != (int *)0x0) {
      piStack_154[1] = piStack_154[1] + 1;
    }
    uStack_290 = (undefined4)uStack_150;
    iStack_28c = (int)uStack_150._4_4_;
    if (uStack_150._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_150._4_4_ + 4) = *(int *)((int)uStack_150._4_4_ + 4) + 1;
    }
    piStack_288 = piStack_148;
    piStack_284 = piStack_144;
    if (piStack_144 != (int *)0x0) {
      piStack_144[1] = piStack_144[1] + 1;
    }
    uStack_508 = 0x5001346bc;
    auStack_528._8_4_ = uStack_158;
    auStack_528._0_8_ = uStack_160;
    auStack_528._12_4_ = piStack_154;
    auStack_518._8_4_ = piStack_148;
    auStack_518._0_8_ = uStack_150;
    auStack_518._12_4_ = piStack_144;
    uStack_2a8 = uStack_530;
    unnamed_function_7016(auStack_278,&uStack_508,&uStack_530);
    unnamed_function_241(iVar4 + 0x2e8,auStack_278);
    unnamed_function_11196(iVar4);
    *(undefined1 *)(iVar4 + 0x2a8) = 1;
    *(undefined1 (*) [16])(iVar4 + 0x18) = ZEXT816(0);
    *(undefined8 *)(iVar4 + 0x30) = 0x405a000000000000;
    *(undefined8 *)(iVar4 + 0x28) = 0x405a000000000000;
    unnamed_function_8884(auStack_2d0,34.0,uRam001de168,0x16c163,0x137b99,0);
    uStack_2d4 = 4;
    uStack_2d8 = 0x1464ae;
    uStack_300 = 1;
    uStack_2f8 = 0x3ff0000000000000;
    uStack_2f0 = 0;
    auStack_2e8 = ZEXT816(0);
    uStack_558 = 0x3ff0000000000000;
    uStack_550 = 0;
    auStack_548 = ZEXT816(0);
    uStack_538 = 0x4001464ae;
    uStack_560 = CONCAT71(uStack_2ff,1);
    unnamed_function_7016(auStack_2d0,&uStack_538,&uStack_560);
    iVar4 = unnamed_function_10542(*(undefined4 *)(iVar8 + 0x38),iVar4);
    uVar2 = unnamed_function_14745(param2);
    if (uVar2 < 0x7fffffef) {
      if (uVar2 < 0xb) {
        uStack_308 = CONCAT13((char)uVar2,(undefined3)uStack_308);
        puVar6 = &uStack_310;
      }
      else {
        puVar6 = (undefined8 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
        uStack_308 = (uVar2 & 0x7ffffff0) + 0x80000010;
        uStack_310 = CONCAT44(uVar2,puVar6);
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,param2,puVar6);
      }
      *(undefined1 *)((int)puVar6 + uVar2) = 0;
      iVar9 = (uStack_308 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_308._3_1_;
      if (bVar1) {
        iVar9 = 10;
      }
      iVar10 = uStack_310._4_4_;
      if (bVar1) {
        iVar10 = (int)uStack_308._3_1_;
      }
      if ((uint)(iVar9 - iVar10) < 2) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_310,iVar9,(iVar10 - iVar9) + 2,iVar10,iVar10,0,2,0x133f4e);
      }
      else {
        puVar6 = (undefined8 *)uStack_310;
        if (bVar1) {
          puVar6 = &uStack_310;
        }
        *(undefined2 *)((int)puVar6 + iVar10) = 0x742e;
        iVar10 = iVar10 + 2;
        if ((int)uStack_308 < 0) {
          uStack_310 = CONCAT44(iVar10,(undefined8 *)uStack_310);
        }
        else {
          uStack_308 = CONCAT13((char)iVar10,(undefined3)uStack_308) & 0x7fffffff;
        }
        *(undefined1 *)(iVar10 + (int)puVar6) = 0;
      }
      uStack_348 = uStack_308;
      iStack_350 = (int)uStack_310;
      uStack_34c = (undefined4)((ulonglong)uStack_310 >> 0x20);
      uStack_310 = 0;
      uStack_308 = 0;
      auStack_330 = ZEXT816(0);
      uStack_318 = 0x405a000000000000;
      uStack_320 = 0x405a000000000000;
      uVar2 = unnamed_function_14745(param3);
      if (uVar2 < 0x7fffffef) {
        if (uVar2 < 0xb) {
          uStack_334 = CONCAT13((char)uVar2,(undefined3)uStack_334);
          ppppuVar3 = &pppuStack_33c;
        }
        else {
          ppppuVar3 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
          uStack_334 = (uVar2 & 0x7ffffff0) + 0x80000010;
          pppuStack_33c = ppppuVar3;
          uStack_338 = uVar2;
        }
        if (uVar2 != 0) {
          memory_copy(0,0,uVar2,param3,ppppuVar3);
        }
        *(undefined1 *)((int)ppppuVar3 + uVar2) = 0;
        unnamed_function_8883(iVar4,&iStack_350,auStack_330,&pppuStack_33c,auStack_2d0);
        if (uStack_334 < 0) {
          unnamed_function_14769(pppuStack_33c);
        }
        if ((int)uStack_348 < 0) {
          unnamed_function_14769(iStack_350);
        }
        if ((int)uStack_308 < 0) {
          unnamed_function_14769((undefined8 *)uStack_310);
        }
        uVar2 = unnamed_function_14745(param4);
        if (uVar2 < 0x7fffffef) {
          if (uVar2 < 0xb) {
            uStack_308 = CONCAT13((char)uVar2,(undefined3)uStack_308);
            puVar6 = &uStack_310;
          }
          else {
            puVar6 = (undefined8 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
            uStack_308 = (uVar2 & 0x7ffffff0) + 0x80000010;
            uStack_310 = CONCAT44(uVar2,puVar6);
          }
          if (uVar2 != 0) {
            memory_copy(0,0,uVar2,param4,puVar6);
          }
          *(undefined1 *)((int)puVar6 + uVar2) = 0;
          iVar9 = uStack_308;
          iStack_350 = iVar8;
          if ((int)uStack_308 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_34c,(undefined8 *)uStack_310,uStack_310._4_4_);
          }
          else {
            iStack_344 = uStack_308;
            uStack_34c = (undefined8 *)uStack_310;
            uStack_348 = uStack_310._4_4_;
          }
          auStack_330._0_4_ = iStack_350;
          if (iStack_344 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (auStack_330 + 4,uStack_34c,uStack_348);
            iVar8 = auStack_330._0_4_;
          }
          else {
            auStack_330._8_4_ = uStack_348;
            auStack_330._4_4_ = uStack_34c;
            auStack_330._12_4_ = iStack_344;
            iVar8 = iStack_350;
          }
          piVar7 = (int *)export::_Znwm(0x10);
          *piVar7 = iVar8;
          if (auStack_330[0xf] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (piVar7 + 1,auStack_330._4_4_,auStack_330._8_4_);
          }
          else {
            piVar7[3] = auStack_330._12_4_;
            *(undefined8 *)(piVar7 + 1) = auStack_330._4_8_;
          }
          *(undefined4 *)(iVar4 + 0x318) = 0x212e;
          uVar11 = *(undefined4 *)(iVar4 + 0x310);
          *(int **)(iVar4 + 0x310) = piVar7;
          iVar8 = *(int *)(iVar4 + 0x31c);
          *(undefined4 *)(iVar4 + 0x31c) = 0x1c1524;
          uVar2 = *(uint *)(iVar8 + 4);
          if (uVar2 != 0) {
            (**(code **)((ulonglong)uVar2 * 4))(uVar11);
          }
          if (auStack_330[0xf] < '\0') {
            unnamed_function_14769(auStack_330._4_4_);
          }
          if (iStack_344 < 0) {
            unnamed_function_14769(uStack_34c);
          }
          if (iVar9 < 0) {
            unnamed_function_14769((undefined8 *)uStack_310);
          }
          if ((piStack_2ac != (int *)0x0) &&
             (iVar8 = piStack_2ac[1], piStack_2ac[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(piStack_2ac);
            iVar8 = piStack_2ac[2];
            if ((iVar8 == 0) || (piStack_2ac[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 0x10) * 4))(piStack_2ac);
            }
          }
          if ((piStack_2b4 != (int *)0x0) &&
             (iVar8 = piStack_2b4[1], piStack_2b4[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 8) * 4))(piStack_2b4);
            iVar8 = piStack_2b4[2];
            if ((iVar8 == 0) || (piStack_2b4[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 0x10) * 4))(piStack_2b4);
            }
          }
          if ((piStack_2bc != (int *)0x0) &&
             (iVar8 = piStack_2bc[1], piStack_2bc[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(piStack_2bc);
            iVar8 = piStack_2bc[2];
            if ((iVar8 == 0) || (piStack_2bc[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 0x10) * 4))(piStack_2bc);
            }
          }
          piVar7 = piStack_254;
          if ((piStack_254 != (int *)0x0) &&
             (iVar8 = piStack_254[1], piStack_254[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(piStack_254);
            iVar8 = piVar7[2];
            if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          piVar7 = uStack_260._4_4_;
          if ((uStack_260._4_4_ != (int *)0x0) &&
             (iVar8 = uStack_260._4_4_[1], uStack_260._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_260._4_4_ + 8) * 4))(uStack_260._4_4_);
            iVar8 = piVar7[2];
            if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          uVar11 = auStack_270._12_4_;
          if (((int *)auStack_270._12_4_ != (int *)0x0) &&
             (iVar8 = *(int *)(auStack_270._12_4_ + 4),
             *(int *)(auStack_270._12_4_ + 4) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_270._12_4_ + 8) * 4))
                      (auStack_270._12_4_);
            iVar8 = *(int *)(uVar11 + 8);
            if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
            }
          }
          piVar7 = piStack_19c;
          if ((piStack_19c != (int *)0x0) &&
             (iVar8 = piStack_19c[1], piStack_19c[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
            iVar8 = piVar7[2];
            if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          piVar7 = uStack_1a8._4_4_;
          if ((uStack_1a8._4_4_ != (int *)0x0) &&
             (iVar8 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))(uStack_1a8._4_4_);
            iVar8 = piVar7[2];
            if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          piVar7 = piStack_1ac;
          if ((piStack_1ac != (int *)0x0) &&
             (iVar8 = piStack_1ac[1], piStack_1ac[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(piStack_1ac);
            iVar8 = piVar7[2];
            if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          piVar7 = piStack_144;
          if ((piStack_144 != (int *)0x0) &&
             (iVar8 = piStack_144[1], piStack_144[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
            iVar8 = piVar7[2];
            if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          piVar7 = uStack_150._4_4_;
          if ((uStack_150._4_4_ != (int *)0x0) &&
             (iVar8 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uStack_150._4_4_);
            iVar8 = piVar7[2];
            if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          piVar7 = piStack_154;
          if ((piStack_154 != (int *)0x0) &&
             (iVar8 = piStack_154[1], piStack_154[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
            iVar8 = piVar7[2];
            if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          piVar7 = piStack_8c;
          if ((piStack_8c != (int *)0x0) &&
             (iVar8 = piStack_8c[1], piStack_8c[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
            iVar8 = piVar7[2];
            if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          piVar7 = uStack_98._4_4_;
          if ((uStack_98._4_4_ != (int *)0x0) &&
             (iVar8 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
            iVar8 = piVar7[2];
            if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          piVar7 = piStack_9c;
          if ((piStack_9c != (int *)0x0) &&
             (iVar8 = piStack_9c[1], piStack_9c[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
            iVar8 = piVar7[2];
            if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          piVar7 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
            iVar8 = piVar7[2];
            if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          piVar7 = uStack_10._4_4_;
          if ((uStack_10._4_4_ != (int *)0x0) &&
             (iVar8 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
            iVar8 = piVar7[2];
            if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          uVar11 = auStack_20._12_4_;
          if (((int *)auStack_20._12_4_ != (int *)0x0) &&
             (iVar8 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar8 + -1,
             iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))
                      (auStack_20._12_4_);
            iVar8 = *(int *)(uVar11 + 8);
            if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
            }
          }
          return iVar4;
        }
      }
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F7206   WASM index 7206  Address 0x8075ce22 */

void unnamed_function_7206(int param1,undefined4 param2,double param3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  int iVar8;
  double dVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  iVar8 = iRam001f541c;
  bVar1 = 0;
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x254) != 0)) {
    bVar1 = *(byte *)(*(int *)(iRam001f541c + 0x254) + 0x80);
  }
  iVar2 = *(int *)(param1 + 0x38);
  if (iVar2 == 0) {
    if ((bVar1 & 1) == 0) {
code_r0x8075cff4:
      iVar8 = *(int *)(param1 + 0x2c);
      if (iVar8 == 0) {
        return;
      }
      if (*(char *)(iVar8 + 0x90) == '\0') {
        return;
      }
      *(undefined1 *)(iVar8 + 0x90) = 0;
      uRam001f2fd8 = 0;
      return;
    }
  }
  else {
    bVar1 = bVar1 & 1;
    if (*(byte *)(iVar2 + 0x90) != bVar1) {
      *(byte *)(iVar2 + 0x90) = bVar1;
      uRam001f2fd8 = 0;
    }
    if (bVar1 == 0) goto code_r0x8075cff4;
    uStack_8 = 0x405a000000000000;
    uStack_10 = 0x405a000000000000;
    dVar7 = dRam001de1a8;
    if (dRam001de1a8 <= 0.0) {
      dVar7 = 1.0;
    }
    dVar9 = 1.0 / dVar7;
    dVar6 = (auRam001de188._0_8_ / dVar7) * 0.5;
    auVar10._0_8_ = dVar9 * 30.0 + dVar6;
    auVar10._8_8_ = dVar9 * 48.0 + (auRam001de188._8_8_ / dVar7) * 0.5;
    auStack_20._8_8_ = auVar10._8_8_;
    auStack_20._0_8_ = dVar9 * -104.0 + dVar9 * -30.0 + dVar6;
    unnamed_function_8891(*(undefined4 *)(param1 + 0x3c),auStack_20);
    uStack_8 = 0x405a000000000000;
    uStack_10 = 0x405a000000000000;
    auStack_20 = auVar10;
    unnamed_function_8891(*(undefined4 *)(param1 + 0x40),auStack_20);
    iVar2 = *(int *)(param1 + 0x40);
    *(double *)(iVar2 + 0xe0) = dVar9;
    *(double *)(iVar2 + 0xe8) = dVar9;
    iVar3 = *(int *)(param1 + 0x3c);
    *(double *)(iVar3 + 0xe0) = dVar9;
    *(double *)(iVar3 + 0xe8) = dVar9;
    *(undefined1 (*) [16])(iVar2 + 0xf0) = ZEXT816(0);
    *(undefined1 (*) [16])(iVar3 + 0xf0) = ZEXT816(0);
  }
  dVar9 = dRam001de1b8;
  dVar7 = dRam001de1b0;
  dVar6 = *(double *)(*(int *)(iVar8 + 0x254) + 0x78);
  iVar8 = *(int *)(param1 + 0x2c);
  if ((iVar8 != 0) && (*(char *)(iVar8 + 0x90) != '\x01')) {
    *(undefined1 *)(iVar8 + 0x90) = 1;
    uRam001f2fd8 = 0;
  }
  unnamed_function_8890
            (*(undefined4 *)(param1 + 0x2c),FLOOR(dVar7 * 0.5) + -91.0 + 140.0,
             FLOOR(dVar9 * 0.5) + -65.0);
  dVar6 = dVar6 / 0.13;
  dVar7 = FLOOR(dVar6);
  uVar5 = (uint)(longlong)dVar7;
  uVar4 = (uVar5 ^ 0xffffffff) & 1;
  iVar8 = *(int *)(param1 + 0x30);
  if ((iVar8 != 0) && (*(byte *)(iVar8 + 0x90) != uVar4)) {
    *(char *)(iVar8 + 0x90) = (char)uVar4;
    uRam001f2fd8 = 0;
  }
  uVar5 = uVar5 & 1;
  iVar8 = *(int *)(param1 + 0x34);
  if ((iVar8 != 0) && (*(byte *)(iVar8 + 0x90) != uVar5)) {
    *(char *)(iVar8 + 0x90) = (char)uVar5;
    uRam001f2fd8 = 0;
  }
  dVar7 = (dVar7 - dVar6) + 1.0;
  dVar7 = FLOOR((dVar7 * dVar7 * 0.1 * dVar7 + 1.0) * 1000.0 + 0.5) / 1000.0;
  iVar8 = *(int *)(param1 + 0x2c);
  if (dVar7 != *(double *)(iVar8 + 0xe0)) {
    *(undefined8 *)(iVar8 + 0xf8) = 0x3fe0000000000000;
    *(double *)(iVar8 + 0xe0) = dVar7;
    *(double *)(iVar8 + 0xe8) = dVar7;
    *(undefined8 *)(iVar8 + 0xf0) = 0x3fe0000000000000;
    uRam001f2fd8 = 0;
  }
  return;
}



/* F7207   WASM index 7207  Address 0x8075d1ba */

void unnamed_function_7207(int *param1,undefined4 param2,int *param3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined1 uStack_188;
  undefined7 uStack_187;
  undefined8 uStack_180;
  undefined4 *puStack_178;
  undefined4 *puStack_174;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  int iStack_150;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 uStack_140;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined2 uStack_114;
  undefined1 uStack_112;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  int *piStack_f8;
  int *piStack_f4;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [8];
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int *piStack_70;
  int *piStack_6c;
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
  char cStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  iVar8 = (int)*(char *)((int)param3 + 0xb);
  iVar6 = param3[1];
  if (-1 < iVar8) {
    iVar6 = iVar8;
  }
  if (iVar6 == 4) {
    piVar5 = (int *)*param3;
    if (-1 < iVar8) {
      piVar5 = param3;
    }
    if (*piVar5 == 0x6e776f64) {
      piVar5 = (int *)*param1;
      iVar6 = *piVar5;
      uStack_10 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      cStack_28 = '\x05';
      piStack_4 = (int *)export::_Znwm(0x18);
      piStack_4[5] = 0;
      *piStack_4 = 0x174360;
      *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
      piStack_8 = piStack_4 + 3;
      uStack_2c = 6;
      uStack_30 = 0x139cd4;
      if (*(char *)((int)piVar5 + 0xf) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_68,piVar5[1],piVar5[2]);
      }
      else {
        iStack_60 = piVar5[3];
        uStack_68 = *(undefined8 *)(piVar5 + 1);
      }
      uStack_50 = 0;
      uStack_58 = 3;
      puStack_44 = (undefined4 *)export::_Znwm(0x18);
      *puStack_44 = 0x174328;
      *(undefined8 *)(puStack_44 + 1) = 0;
      puStack_44[5] = iStack_60;
      *(undefined8 *)(puStack_44 + 3) = uStack_68;
      auStack_a8 = ZEXT816(0);
      puStack_48 = puStack_44 + 3;
      uStack_68 = 0;
      iStack_60 = 0;
      auStack_c0._1_7_ = uStack_57;
      auStack_c0[0] = uStack_58;
      auStack_c0._8_8_ = uStack_50;
      uStack_98 = CONCAT44(uStack_2c,uStack_30);
      uStack_b0 = CONCAT44(puStack_44,puStack_48);
      auStack_40 = auStack_a8;
      unnamed_function_7016(&cStack_28,&uStack_98,auStack_c0);
      if (iStack_60 < 0) {
        unnamed_function_14769((undefined4)uStack_68);
      }
      auStack_e8._1_7_ = uStack_27;
      auStack_e8[0] = cStack_28;
      auStack_e8._8_8_ = uStack_20;
      uStack_80 = uStack_18;
      piStack_7c = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_78 = (undefined4)uStack_10;
      iStack_74 = (int)uStack_10._4_4_;
      if (uStack_10._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
      }
      piStack_70 = piStack_8;
      piStack_6c = piStack_4;
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uStack_c8 = CONCAT44(piStack_4,piStack_8);
      auStack_d8._4_4_ = piStack_14;
      auStack_d8._0_4_ = uStack_18;
      uStack_d0 = (undefined4)uStack_10;
      piStack_cc = uStack_10._4_4_;
      auStack_90 = auStack_e8;
      if (cStack_28 != '\x05') {
        uStack_100 = 0;
        auStack_110 = ZEXT816(0);
        uStack_118 = CONCAT31(uStack_118._1_3_,5);
        piStack_f4 = (int *)export::_Znwm(0x18);
        piStack_f4[5] = 0;
        *piStack_f4 = 0x174360;
        *(undefined1 (*) [16])(piStack_f4 + 1) = ZEXT816(0);
        piStack_f8 = piStack_f4 + 3;
        unnamed_function_240(auStack_e8,&uStack_118);
        piVar5 = piStack_f4;
        if ((piStack_f4 != (int *)0x0) &&
           (iVar8 = piStack_f4[1], piStack_f4[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
          iVar8 = piVar5[2];
          if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = uStack_100._4_4_;
        if ((uStack_100._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
          iVar8 = piVar5[2];
          if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        uVar1 = auStack_110._12_4_;
        if (((int *)auStack_110._12_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_110._12_4_ + 4), *(int *)(auStack_110._12_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._12_4_ + 8) * 4))
                    (auStack_110._12_4_);
          iVar8 = *(int *)(uVar1 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
      }
      uStack_11c = 1;
      uStack_120 = 0x139109;
      if (*(char *)(iVar6 + 0xf) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_158,*(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 8));
      }
      else {
        iStack_150 = *(undefined4 *)(iVar6 + 0xc);
        uStack_158 = *(undefined8 *)(iVar6 + 4);
      }
      uStack_140 = 0;
      uStack_148 = 3;
      puStack_134 = (undefined4 *)export::_Znwm(0x18);
      *puStack_134 = 0x174328;
      *(undefined8 *)(puStack_134 + 1) = 0;
      puStack_134[5] = iStack_150;
      *(undefined8 *)(puStack_134 + 3) = uStack_158;
      auStack_1c8 = ZEXT816(0);
      puStack_138 = puStack_134 + 3;
      uStack_158 = 0;
      iStack_150 = 0;
      auStack_1e0._1_7_ = uStack_147;
      auStack_1e0[0] = uStack_148;
      auStack_1e0._8_8_ = uStack_140;
      uStack_1b8 = CONCAT44(uStack_11c,uStack_120);
      uStack_1d0 = CONCAT44(puStack_134,puStack_138);
      auStack_130 = auStack_1c8;
      unnamed_function_7016(auStack_e8,&uStack_1b8,auStack_1e0);
      if (iStack_150 < 0) {
        unnamed_function_14769((undefined4)uStack_158);
      }
      uStack_15c = 4;
      uStack_160 = 0x142bfb;
      uStack_180 = 0;
      uStack_188 = 3;
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      *puVar2 = 0x174328;
      *(undefined8 *)(puVar2 + 1) = 0;
      uVar3 = unnamed_function_14745(0x1346bc);
      if (0x7fffffee < uVar3) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      puVar7 = puVar2 + 3;
      if (uVar3 < 0xb) {
        *(char *)((int)puVar2 + 0x17) = (char)uVar3;
        puVar4 = puVar7;
      }
      else {
        puVar4 = (undefined4 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        puVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
        puVar2[4] = uVar3;
        puVar2[3] = puVar4;
      }
      if (uVar3 != 0) {
        memory_copy(0,0,uVar3,0x1346bc,puVar4);
      }
      *(undefined1 *)((int)puVar4 + uVar3) = 0;
      auStack_170 = ZEXT816(0);
      uStack_1e8 = CONCAT44(uStack_15c,uStack_160);
      auStack_210._1_7_ = uStack_187;
      auStack_210[0] = uStack_188;
      auStack_210._8_8_ = uStack_180;
      uStack_200 = CONCAT44(puVar2,puVar7);
      uStack_1f8 = 0;
      uStack_1f0 = 0;
      puStack_178 = puVar7;
      puStack_174 = puVar2;
      unnamed_function_7016(auStack_e8,&uStack_1e8,auStack_210);
      auStack_110[3] = 6;
      uStack_118 = uRam00145bca;
      uStack_114 = uRam00145bce;
      uStack_112 = 0;
      auStack_1b0 = auStack_e8;
      uStack_1a0 = auStack_d8._0_4_;
      iStack_19c = auStack_d8._4_4_;
      if (auStack_d8._4_4_ != 0) {
        *(int *)(auStack_d8._4_4_ + 4) = *(int *)(auStack_d8._4_4_ + 4) + 1;
      }
      uStack_198 = uStack_d0;
      iStack_194 = (int)piStack_cc;
      if (piStack_cc != (int *)0x0) {
        *(int *)((int)piStack_cc + 4) = *(int *)((int)piStack_cc + 4) + 1;
      }
      uStack_190 = (undefined4)uStack_c8;
      iStack_18c = (int)uStack_c8._4_4_;
      if (uStack_c8._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_c8._4_4_ + 4) = *(int *)((int)uStack_c8._4_4_ + 4) + 1;
      }
      uStack_218 = uStack_c8;
      auStack_228 = _auStack_d8;
      auStack_238 = auStack_e8;
      unnamed_function_10563(&uStack_118,auStack_238);
      if (auStack_110[3] < '\0') {
        unnamed_function_14769(uStack_118);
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
      if ((piStack_cc != (int *)0x0) &&
         (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar1 = auStack_d8._4_4_;
      if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(auStack_d8._4_4_);
        iVar6 = *(int *)(uVar1 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar5 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
    }
  }
  return;
}



/* F7208   WASM index 7208  Address 0x8075db4b */

void unnamed_function_7208(undefined4 *param1,int param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  double dVar8;
  uint uVar9;
  int iStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  ushort uStack_10;
  undefined2 uStack_e;
  int iStack_8;
  int *piStack_4;
  
  uVar7 = 0;
  if ((((*(char *)(param2 + 0x10) == '\x04') && (iVar5 = *(int *)(param2 + 0x3a4), iVar5 != 0)) &&
      (*(int *)(param2 + 0x380) != 0)) && (*(uint *)(iVar5 + 0x1c4) != 0)) {
    piVar6 = *(int **)(iVar5 + 0x1c0);
    do {
      if (*(int *)*param1 == *piVar6) {
        if ((int)uVar7 < 0) {
          return;
        }
        uStack_e._1_1_ = '\t';
        uStack_18 = uRam0012f547;
        uStack_10 = (ushort)bRam0012f54f;
        unnamed_function_6757(&iStack_8,*(int *)(param2 + 0x380),&uStack_18);
        if (uStack_e._1_1_ < '\0') {
          unnamed_function_14769((undefined4)uStack_18);
        }
        uStack_e = 0xa00;
        uStack_18 = uRam00132d21;
        uStack_10 = uRam00132d29;
        unnamed_function_6757(&iStack_20,*(undefined4 *)(param2 + 0x380),&uStack_18);
        if (uStack_e < 0) {
          unnamed_function_14769((undefined4)uStack_18);
        }
        if ((iStack_8 == 0) || (iStack_20 == 0)) goto code_r0x8075de00;
        dVar8 = (double)uVar7;
        uVar7 = 0;
        goto code_r0x8075dc80;
      }
      piVar6 = piVar6 + 2;
      uVar7 = uVar7 + 1;
    } while (*(uint *)(iVar5 + 0x1c4) != uVar7);
  }
  return;
code_r0x8075dc80:
  uVar9 = *(byte *)(iStack_8 + 0x10) - 1 & 0xff;
  if (uVar9 < 4) {
    uVar9 = (uint)*(byte *)(uVar9 + 0x1c16c0);
  }
  else {
    uVar9 = 2;
  }
  if ((*(uint *)(iStack_8 + 8) >> (uVar9 & 0x1f)) / *(uint *)(iStack_8 + 0x14) <= uVar7) {
code_r0x8075de00:
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar5 = piStack_1c[2];
      if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if (piStack_4 == (int *)0x0) {
      return;
    }
    iVar5 = piStack_4[1];
    piStack_4[1] = iVar5 + -1;
    if (iVar5 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piStack_4[2];
    if ((iVar5 != 0) && (piStack_4[2] = iVar5 + -1, iVar5 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    return;
  }
  dVar1 = unnamed_function_6749(iStack_20,uVar7,0);
  dVar2 = unnamed_function_6749(iStack_8,uVar7,0);
  if (dVar2 == dVar8) {
    dVar2 = dVar1 + 0.0;
    dVar1 = 0.0;
  }
  else {
    dVar2 = 0.0;
    if (dVar1 <= 0.0) {
      dVar1 = 0.0;
    }
  }
  dVar3 = unnamed_function_6749(iStack_20,uVar7,1);
  dVar4 = unnamed_function_6749(iStack_8,uVar7,1);
  if (dVar4 == dVar8) {
    dVar2 = dVar2 + dVar3;
code_r0x8075dd49:
    dVar3 = dVar1;
  }
  else if (dVar3 <= dVar1) goto code_r0x8075dd49;
  dVar1 = unnamed_function_6749(iStack_20,uVar7,2);
  dVar4 = unnamed_function_6749(iStack_8,uVar7,2);
  if (dVar4 == dVar8) {
    dVar2 = dVar2 + dVar1;
code_r0x8075dd84:
    dVar1 = dVar3;
  }
  else if (dVar1 <= dVar3) goto code_r0x8075dd84;
  dVar3 = unnamed_function_6749(iStack_20,uVar7,3);
  dVar4 = unnamed_function_6749(iStack_8,uVar7,3);
  if (dVar4 == dVar8) {
    dVar2 = dVar2 + dVar3;
code_r0x8075ddbf:
    dVar3 = dVar1;
  }
  else if (dVar3 <= dVar1) goto code_r0x8075ddbf;
  if (dVar3 < dVar2 || 0.5 < dVar2) {
    *(int *)param1[1] = *(int *)param1[1] + 1;
  }
  uVar7 = uVar7 + 1;
  goto code_r0x8075dc80;
}



/* F7209   WASM index 7209  Address 0x8075deb0 */

undefined4 * unnamed_function_7209(int *param1,int param2)

{
  byte bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined4 *puVar7;
  int iVar8;
  ulonglong *puVar9;
  int iVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  undefined4 *puVar13;
  uint uVar14;
  undefined1 *puVar15;
  int iVar16;
  undefined8 *puVar17;
  byte *pbVar18;
  undefined4 uVar19;
  undefined8 *puVar20;
  undefined1 (*pauVar21) [16];
  undefined8 *puVar22;
  undefined8 *puVar23;
  ulonglong *puVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  uint uVar28;
  uint uVar29;
  byte bVar30;
  int *piVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int *piVar35;
  undefined4 *puVar36;
  undefined8 uStack_94;
  int iStack_8c;
  undefined8 uStack_88;
  int iStack_80;
  int iStack_7c;
  undefined1 auStack_78 [8];
  int iStack_70;
  undefined4 uStack_68;
  undefined8 *puStack_64;
  undefined8 **ppuStack_60;
  undefined8 *puStack_5c;
  undefined8 *puStack_58;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  uint uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  int iStack_c;
  undefined8 *puStack_8;
  undefined4 *puStack_4;
  
  iVar10 = 0;
  if (param1 == (int *)0x0) {
    return (undefined4 *)0;
  }
  iVar8 = -0x18;
  do {
    uVar19 = *(undefined4 *)(iVar8 + 0x1c1558);
    uVar14 = unnamed_function_14745(uVar19);
    if (0x7fffffee < uVar14) goto code_r0x8075ed89;
    if (uVar14 < 0xb) {
      uStack_38._3_1_ = (char)uVar14;
      puVar15 = auStack_40;
    }
    else {
      puVar15 = (undefined1 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
      uStack_38._0_4_ = (uVar14 & 0x7ffffff0) + 0x80000010;
      auStack_40._4_4_ = uVar14;
      auStack_40._0_4_ = puVar15;
    }
    if (uVar14 != 0) {
      memory_copy(0,0,uVar14,uVar19,puVar15);
    }
    iVar11 = 0;
    puVar15[uVar14] = 0;
    iVar16 = unnamed_function_172(param1 + 2,auStack_40);
    if (iVar16 != 0) {
      iVar11 = *(int *)(iVar16 + 0x14);
    }
    if (uStack_38._3_1_ < '\0') {
      unnamed_function_14769(auStack_40._0_4_);
    }
    if (iVar11 != 0) {
      return (undefined4 *)iVar11;
    }
    iVar8 = iVar8 + 4;
  } while (iVar8 != 0);
  uStack_20 = 0;
  uStack_28 = 0;
  _auStack_78 = ZEXT816(0);
  uStack_68 = 0x3f800000;
  iVar8 = *param1;
  if (iVar8 != 0) {
    iStack_7c = 0x1c1174;
    iStack_80 = 0x2113;
    puVar13 = (undefined4 *)export::_Znwm(0xc);
    puVar13[2] = &uStack_28;
    puVar13[1] = param1;
    *puVar13 = auStack_78;
    uStack_88 = CONCAT44(uStack_88._4_4_,puVar13);
    unnamed_function_6816(iVar8,&uStack_88);
    if (*(uint *)(iStack_7c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))((undefined4)uStack_88);
    }
  }
  iStack_8c = 0;
  uStack_94 = 0;
  piVar31 = (int *)param1[4];
  if (piVar31 == (int *)0x0) {
    puVar17 = (undefined8 *)0x0;
  }
  else {
    do {
      iVar8 = unnamed_function_172(auStack_78,piVar31 + 2);
      if ((iVar8 == 0) && (iVar8 = piVar31[5], iVar8 != 0)) {
        if (*(char *)((int)piVar31 + 0x13) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_88,piVar31[2],piVar31[3]);
        }
        else {
          iStack_80 = piVar31[4];
          uStack_88 = *(undefined8 *)(piVar31 + 2);
        }
        puStack_64 = (undefined8 *)((int)(undefined8 *)uStack_94 + uStack_94._4_4_ * 0x10);
        puStack_58 = &uStack_94;
        puStack_5c = &uStack_88;
        ppuStack_60 = &puStack_64;
        iStack_7c = iVar8;
        if (uStack_94._4_4_ == iStack_8c) {
          unnamed_function_2530(&ppuStack_60);
          puVar17 = puStack_64;
        }
        else {
          *(int *)(puStack_64 + 1) = iStack_80;
          *puStack_64 = uStack_88;
          uStack_88 = 0;
          iStack_80 = 0;
          *(int *)((int)puStack_64 + 0xc) = iVar8;
          puVar17 = puStack_64 + 2;
        }
        uStack_94 = CONCAT44((int)puVar17 - (int)(undefined8 *)uStack_94 >> 4,
                             (undefined8 *)uStack_94);
        if (iStack_80 < 0) {
          unnamed_function_14769((undefined4)uStack_88);
        }
      }
      piVar31 = (int *)*piVar31;
    } while (piVar31 != (int *)0x0);
    puVar17 = (undefined8 *)uStack_94;
    if (uStack_94._4_4_ != 0) {
      iVar10 = clz(uStack_94._4_4_);
      unnamed_function_7152
                ((undefined8 *)uStack_94,(undefined8 *)uStack_94 + uStack_94._4_4_ * 2,
                 iVar10 << 1 ^ 0x3e,1);
      iVar10 = uStack_94._4_4_;
      puVar17 = (undefined8 *)uStack_94;
    }
  }
  iVar8 = (int)(ulonglong *)uStack_28;
  puVar20 = (undefined8 *)((int)(ulonglong *)uStack_28 + uStack_28._4_4_ * 0x10);
  if (0 < iVar10) {
    if ((int)(uStack_20 - uStack_28._4_4_) < iVar10) {
      uVar14 = uStack_28._4_4_ + iVar10;
      if (0xfffffff < uVar14) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar11 = 0;
      uVar29 = uStack_20 << 1;
      if (uStack_20 << 1 <= uVar14) {
        uVar29 = uVar14;
      }
      uVar14 = 0xfffffff;
      if (uStack_20 < 0x7ffffff) {
        uVar14 = uVar29;
      }
      if (uVar14 != 0) {
        if (0xfffffff < uVar14) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iVar11 = export::_Znwm(uVar14 << 4);
      }
      iVar11 = iVar11 - iVar8;
      iVar8 = 0;
      do {
        puVar22 = (undefined8 *)((int)puVar20 + iVar8 + iVar11);
        puVar23 = (undefined8 *)(iVar8 + (int)puVar17);
        if (*(char *)((int)puVar23 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar22,*(undefined4 *)puVar23,*(undefined4 *)((int)puVar23 + 4));
        }
        else {
          *(undefined4 *)(puVar22 + 1) = *(undefined4 *)(puVar23 + 1);
          *puVar22 = *puVar23;
        }
        *(undefined4 *)((int)puVar22 + 0xc) = *(undefined4 *)((int)puVar23 + 0xc);
        iVar8 = iVar8 + 0x10;
      } while (iVar10 << 4 != iVar8);
      iVar8 = (int)(ulonglong *)uStack_28;
      iVar16 = ((int)(ulonglong *)uStack_28 + uStack_28._4_4_ * 0x10) - (int)puVar20;
      if (iVar16 != 0) {
        memory_copy(0,0,iVar16,puVar20,(int)puVar20 + iVar10 * 0x10 + iVar11);
      }
      iVar11 = (int)puVar20 + (uStack_28._4_4_ - (iVar16 >> 4)) * -0x10 + iVar11;
      if ((int)puVar20 - (int)(ulonglong *)uStack_28 != 0) {
        memory_copy(0,0,(int)puVar20 - (int)(ulonglong *)uStack_28,(ulonglong *)uStack_28,iVar11);
      }
      uStack_28 = CONCAT44(uStack_28._4_4_ + iVar10,iVar11);
      uStack_20 = uVar14;
      if (iVar8 != 0) {
        unnamed_function_14769(iVar8);
      }
    }
    else {
      iVar16 = uStack_28._4_4_ * 0x10;
      pauVar21 = (undefined1 (*) [16])((int)(ulonglong *)uStack_28 + iVar16);
      iVar11 = (int)pauVar21 - (int)puVar20;
      if (iVar11 >> 4 < iVar10) {
        iVar34 = (int)(ulonglong *)uStack_28;
        pauVar5 = pauVar21;
        if (puVar17 + iVar10 * 2 != (undefined8 *)((int)puVar17 + iVar11)) {
          iVar33 = -(int)(ulonglong *)uStack_28;
          iVar32 = (int)puVar17 + ((int)(ulonglong *)uStack_28 - (int)puVar20);
          do {
            puVar22 = (undefined8 *)(iVar34 + iVar16);
            puVar23 = (undefined8 *)(iVar16 + iVar32);
            if (*(char *)((int)puVar23 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puVar22,*(undefined4 *)puVar23,*(undefined4 *)((int)puVar23 + 4));
            }
            else {
              *(undefined4 *)(puVar22 + 1) = *(undefined4 *)(puVar23 + 1);
              *puVar22 = *puVar23;
            }
            *(undefined4 *)((int)puVar22 + 0xc) = *(undefined4 *)((int)puVar23 + 0xc);
            iVar33 = iVar33 + -0x10;
            iVar34 = iVar34 + 0x10;
            iVar32 = iVar32 + 0x10;
          } while ((undefined8 *)(iVar32 + iVar16) != puVar17 + iVar10 * 2);
          iVar34 = (int)(ulonglong *)uStack_28;
          pauVar5 = (undefined1 (*) [16])(iVar16 - iVar33);
        }
        iVar33 = (int)pauVar5 - iVar34 >> 4;
        uStack_28 = CONCAT44(iVar33,(ulonglong *)uStack_28);
        if (0 < iVar11 >> 4) {
          puVar22 = (undefined8 *)(((int)pauVar5 - iVar34) + iVar34);
          if ((int)puVar20 + (int)pauVar5 + (-(int)(puVar20 + iVar10 * 2) - iVar8) < iVar16) {
            pauVar12 = pauVar5 + -iVar10;
            puVar23 = puVar22;
            pauVar6 = pauVar5;
            do {
              *(undefined4 *)(puVar23 + 1) = *(undefined4 *)(*pauVar12 + 8);
              *puVar23 = *(undefined8 *)*pauVar12;
              *(undefined8 *)*pauVar12 = 0;
              *(undefined4 *)(*pauVar12 + 8) = 0;
              *(undefined4 *)((int)puVar23 + 0xc) = *(undefined4 *)(*pauVar12 + 0xc);
              pauVar6 = pauVar6 + 1;
              puVar23 = puVar23 + 2;
              pauVar12 = pauVar12 + 1;
            } while (pauVar12 < pauVar21);
            iVar33 = (int)pauVar6 - (int)(ulonglong *)uStack_28 >> 4;
          }
          uStack_28 = CONCAT44(iVar33,(ulonglong *)uStack_28);
          if (puVar22 != puVar20 + iVar10 * 2) {
            iVar8 = 0;
            iVar10 = iVar10 * -0x10;
            do {
              puVar22 = (undefined8 *)(pauVar5[-1] + iVar8);
              if ((char)pauVar5[-1][iVar8 + 0xb] < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar22);
                *(undefined4 *)(pauVar5[-1] + iVar8 + 8) = 0;
                *puVar22 = 0;
              }
              *(undefined4 *)(pauVar5[-1] + iVar8 + 8) = *(undefined4 *)(pauVar5[-1] + iVar10 + 8);
              *puVar22 = *(undefined8 *)(pauVar5[-1] + iVar10);
              pauVar5[-1][iVar10 + 0xb] = 0;
              pauVar5[-1][iVar10] = 0;
              *(undefined4 *)(pauVar5[-1] + iVar8 + 0xc) =
                   *(undefined4 *)(pauVar5[-1] + iVar10 + 0xc);
              iVar8 = iVar8 + -0x10;
              puVar22 = (undefined8 *)(pauVar5[-1] + iVar10);
              iVar10 = iVar10 + -0x10;
            } while (puVar22 != puVar20);
          }
          iVar10 = 0;
          do {
            piVar31 = (int *)(iVar10 + (int)puVar17);
            puVar22 = (undefined8 *)(iVar10 + (int)puVar20);
            if (puVar20 != puVar17) {
              iVar8 = (int)*(char *)((int)piVar31 + 0xb);
              if (*(char *)((int)puVar22 + 0xb) < '\0') {
                piVar35 = (int *)*piVar31;
                if (-1 < iVar8) {
                  piVar35 = piVar31;
                }
                iVar16 = piVar31[1];
                if (-1 < iVar8) {
                  iVar16 = iVar8;
                }
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (puVar22,piVar35,iVar16);
              }
              else if (iVar8 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (puVar22,*piVar31,piVar31[1]);
              }
              else {
                *(int *)(puVar22 + 1) = piVar31[2];
                *puVar22 = *(undefined8 *)piVar31;
              }
            }
            *(int *)((int)puVar22 + 0xc) = piVar31[3];
            iVar10 = iVar10 + 0x10;
          } while (iVar11 != iVar10);
        }
      }
      else {
        iVar8 = (int)puVar20 + (iVar10 * 0x10 - (int)(ulonglong *)uStack_28);
        pauVar5 = pauVar21;
        pauVar6 = pauVar21;
        pauVar12 = pauVar21;
        if ((int)puVar20 + ((iVar16 - iVar8) - (int)(ulonglong *)uStack_28) < iVar16) {
          do {
            pauVar5 = pauVar12 + -iVar10;
            *pauVar12 = *pauVar5;
            *(undefined4 *)(*pauVar5 + 8) = 0;
            *(undefined8 *)*pauVar5 = 0;
            pauVar12 = pauVar12 + 1;
            pauVar5 = pauVar6 + 1;
            pauVar6 = pauVar6 + 1;
          } while (pauVar12 + -iVar10 < pauVar21);
        }
        uStack_28 = CONCAT44((int)pauVar5 - (int)(ulonglong *)uStack_28 >> 4,(ulonglong *)uStack_28)
        ;
        if (iVar16 != iVar8) {
          puVar22 = (undefined8 *)((int)(ulonglong *)uStack_28 + iVar16 + -0x10);
          do {
            if (*(char *)((int)puVar22 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)puVar22);
              *(undefined4 *)(puVar22 + 1) = 0;
              *puVar22 = 0;
            }
            puVar23 = puVar22 + iVar10 * -2;
            *(undefined4 *)(puVar22 + 1) = *(undefined4 *)(puVar23 + 1);
            *puVar22 = *puVar23;
            *(undefined1 *)((int)puVar23 + 0xb) = 0;
            *(undefined1 *)puVar23 = 0;
            *(undefined4 *)((int)puVar22 + 0xc) = *(undefined4 *)((int)puVar23 + 0xc);
            puVar22 = puVar22 + -2;
          } while (puVar22 + iVar10 * -2 + 2 != puVar20);
        }
        iVar8 = 0;
        do {
          piVar31 = (int *)(iVar8 + (int)puVar17);
          puVar22 = (undefined8 *)(iVar8 + (int)puVar20);
          if (puVar20 != puVar17) {
            iVar11 = (int)*(char *)((int)piVar31 + 0xb);
            if (*(char *)((int)puVar22 + 0xb) < '\0') {
              piVar35 = (int *)*piVar31;
              if (-1 < iVar11) {
                piVar35 = piVar31;
              }
              iVar16 = piVar31[1];
              if (-1 < iVar11) {
                iVar16 = iVar11;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (puVar22,piVar35,iVar16);
            }
            else if (iVar11 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (puVar22,*piVar31,piVar31[1]);
            }
            else {
              *(int *)(puVar22 + 1) = piVar31[2];
              *puVar22 = *(undefined8 *)piVar31;
            }
          }
          *(int *)((int)puVar22 + 0xc) = piVar31[3];
          iVar8 = iVar8 + 0x10;
        } while (iVar10 * 0x10 != iVar8);
      }
    }
  }
  iVar10 = (int)(undefined8 *)uStack_94;
  if ((undefined8 *)uStack_94 != (undefined8 *)0x0) {
    iVar8 = (int)(undefined8 *)uStack_94;
    if (uStack_94._4_4_ != 0) {
      iVar8 = uStack_94._4_4_ << 4;
      do {
        iVar11 = iVar8 + iVar10;
        if (*(char *)(iVar11 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar11 + -0x10));
        }
        iVar8 = iVar8 + -0x10;
      } while (iVar8 != 0);
      iVar8 = (int)(undefined8 *)uStack_94;
    }
    uStack_94 = CONCAT44(iVar10 - iVar8 >> 4,(undefined8 *)uStack_94);
    unnamed_function_14769(iVar8);
  }
  piVar31 = (int *)iStack_70;
  while (piVar31 != (int *)0x0) {
    iVar10 = *piVar31;
    if (*(char *)((int)piVar31 + 0x13) < '\0') {
      unnamed_function_14769(piVar31[2]);
    }
    unnamed_function_14769(piVar31);
    piVar31 = (int *)iVar10;
  }
  uVar19 = auStack_78._0_4_;
  auVar3._12_4_ = 0;
  auVar3._0_12_ = stack0xffffff8c;
  _auStack_78 = auVar3 << 0x20;
  if (uVar19 != 0) {
    unnamed_function_14769(uVar19);
  }
  _auStack_40 = ZEXT816(0);
  uStack_30 = 0x3f800000;
  if (uStack_28._4_4_ != 0) {
    puVar24 = (ulonglong *)uStack_28 + uStack_28._4_4_ * 2;
    puVar9 = (ulonglong *)uStack_28;
    do {
      uVar19 = *(undefined4 *)((int)puVar9 + 0xc);
      if (*(char *)((int)puVar9 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_18,(int)*puVar9,*(undefined4 *)((int)puVar9 + 4));
      }
      else {
        uStack_10 = *(byte **)(puVar9 + 1);
        uStack_18 = *puVar9;
      }
      iVar8 = (int)uStack_10._3_1_;
      iVar10 = uStack_18._4_4_;
      if (-1 < iVar8) {
        iVar10 = iVar8;
      }
      if (iVar10 != 0) {
        pbVar26 = (byte *)uStack_18;
        if (-1 < iVar8) {
          pbVar26 = (byte *)&uStack_18;
        }
        do {
          bVar1 = *pbVar26;
          bVar30 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            bVar30 = bVar1;
          }
          *pbVar26 = bVar30;
          pbVar26 = pbVar26 + 1;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      puStack_8 = &uStack_18;
      puStack_4 = (undefined4 *)auStack_40;
      unnamed_function_3686(&uStack_4c,&puStack_4,puStack_8,&puStack_8);
      *(undefined4 *)((int)(undefined4 *)uStack_4c + 0x14) = uVar19;
      if ((int)uStack_10 < 0) {
        unnamed_function_14769((byte *)uStack_18);
      }
      puVar9 = puVar9 + 2;
    } while (puVar9 != puVar24);
  }
  iVar10 = 0;
  do {
    uVar19 = *(undefined4 *)(iVar10 + 0x1c1540);
    uVar14 = unnamed_function_14745(uVar19);
    if (0x7fffffee < uVar14) {
code_r0x8075ed89:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar14 < 0xb) {
      uStack_44 = (byte *)CONCAT13((char)uVar14,(undefined3)uStack_44);
      puVar17 = &uStack_4c;
    }
    else {
      puVar17 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
      uStack_44 = _type_ram_80000008.type_0.param_types + (uVar14 & 0x7ffffff0) + 1;
      uStack_4c = CONCAT44(uVar14,puVar17);
    }
    if (uVar14 != 0) {
      memory_copy(0,0,uVar14,uVar19,puVar17);
    }
    *(undefined1 *)(uVar14 + (int)puVar17) = 0;
    pbVar26 = uStack_44;
    if ((int)uStack_44 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_18,(undefined4 *)uStack_4c,uStack_4c._4_4_);
    }
    else {
      uStack_10 = uStack_44;
      uStack_18 = uStack_4c;
    }
    iVar11 = (int)uStack_10._3_1_;
    iVar8 = uStack_18._4_4_;
    if (-1 < iVar11) {
      iVar8 = iVar11;
    }
    if (iVar8 != 0) {
      pbVar25 = (byte *)uStack_18;
      if (-1 < iVar11) {
        pbVar25 = (byte *)&uStack_18;
      }
      do {
        bVar1 = *pbVar25;
        bVar30 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          bVar30 = bVar1;
        }
        *pbVar25 = bVar30;
        pbVar25 = pbVar25 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    iVar8 = unnamed_function_169(auStack_40,&uStack_18);
    if ((int)uStack_10 < 0) {
      unnamed_function_14769((byte *)uStack_18);
    }
    if ((int)pbVar26 < 0) {
      unnamed_function_14769((undefined4 *)uStack_4c);
    }
    if ((iVar8 != 0) && (puVar13 = *(undefined4 **)(iVar8 + 0x14), puVar13 != (undefined4 *)0x0))
    goto code_r0x8075ee7e;
    iVar10 = iVar10 + 4;
  } while (iVar10 != 0x18);
  puVar13 = (undefined4 *)0x0;
  uStack_44 = (byte *)0x0;
  uStack_4c = 0;
  if (uStack_28._4_4_ == 0) {
code_r0x8075ed98:
    puVar7 = (undefined4 *)uStack_4c;
joined_r0x8075ed9f:
    if (puVar7 == (undefined4 *)0x0) goto code_r0x8075ee7e;
  }
  else {
    puVar24 = (ulonglong *)uStack_28 + uStack_28._4_4_ * 2;
    puVar9 = (ulonglong *)uStack_28;
    do {
      if (*(char *)((int)puVar9 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_18,(int)*puVar9,*(undefined4 *)((int)puVar9 + 4));
      }
      else {
        uStack_10 = *(byte **)(puVar9 + 1);
        uStack_18 = *puVar9;
      }
      bVar2 = false;
      uVar14 = (uint)uStack_10._3_1_;
      uVar29 = uStack_18._4_4_;
      if (-1 < (int)uVar14) {
        uVar29 = uVar14;
      }
      pbVar26 = (byte *)uStack_18;
      if (uVar29 != 0) {
        if (-1 < (int)uVar14) {
          pbVar26 = (byte *)&uStack_18;
        }
        do {
          bVar1 = *pbVar26;
          bVar30 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            bVar30 = bVar1;
          }
          *pbVar26 = bVar30;
          pbVar26 = pbVar26 + 1;
          uVar29 = uVar29 - 1;
        } while (uVar29 != 0);
        uVar14 = (uint)uStack_10 >> 0x18;
        pbVar26 = (byte *)uStack_18;
      }
      uVar29 = uStack_18._4_4_;
      pbVar25 = pbVar26;
      if (-1 < (char)uVar14) {
        uVar29 = uVar14;
        pbVar25 = (byte *)&uStack_18;
      }
      pbVar27 = pbVar25 + uVar29;
      uVar28 = uVar29;
      pbVar18 = pbVar25;
      if (3 < (int)uVar29) {
        while (pbVar18 = (byte *)unnamed_function_14742(pbVar18,0x68,uVar28 - 3),
              pbVar18 != (byte *)0x0) {
          if (*(int *)pbVar18 == 0x64616568) {
            if ((pbVar18 != pbVar27) && ((int)pbVar18 - (int)pbVar25 != -1)) {
              bVar2 = true;
              goto code_r0x8075ecdf;
            }
            break;
          }
          pbVar18 = pbVar18 + 1;
          uVar28 = (int)pbVar27 - (int)pbVar18;
          if ((int)uVar28 < 4) break;
        }
        pbVar18 = pbVar25;
        if (uVar29 != 4) {
          do {
            pbVar18 = (byte *)unnamed_function_14742(pbVar18,0x73,uVar29 - 4);
            if (pbVar18 == (byte *)0x0) break;
            if (*(int *)pbVar18 == 0x6c756b73 && pbVar18[4] == 0x6c) {
              bVar2 = pbVar18 != pbVar27;
              pbVar27 = pbVar18;
              break;
            }
            pbVar18 = pbVar18 + 1;
            uVar29 = (int)pbVar27 - (int)pbVar18;
          } while (4 < (int)uVar29);
        }
      }
      bVar2 = (bool)(bVar2 & (int)pbVar27 - (int)pbVar25 != -1);
code_r0x8075ecdf:
      if ((char)uVar14 < '\0') {
        unnamed_function_14769(pbVar26);
      }
      if ((bVar2) && (iVar10 = unnamed_function_7210(puVar9), iVar10 == 0)) {
        puStack_4 = (undefined4 *)((int)(undefined4 *)uStack_4c + (int)uStack_4c._4_4_ * 4);
        uStack_10 = (byte *)&uStack_4c;
        uStack_18 = CONCAT44((undefined4 *)((int)puVar9 + 0xc),&puStack_4);
        if (uStack_4c._4_4_ == uStack_44) {
          unnamed_function_350(&uStack_18);
          puVar7 = puStack_4;
        }
        else {
          *puStack_4 = *(undefined4 *)((int)puVar9 + 0xc);
          puVar7 = puStack_4 + 1;
        }
        uStack_4c = CONCAT44((int)puVar7 - (int)(undefined4 *)uStack_4c >> 2,(undefined4 *)uStack_4c
                            );
      }
      puVar9 = puVar9 + 2;
    } while (puVar24 != puVar9);
    if (uStack_4c._4_4_ == (undefined1 *)0x0) goto code_r0x8075ed98;
    puVar7 = (undefined4 *)uStack_4c;
    if ((param2 != 0) && (uStack_4c._4_4_ != (undefined1 *)0x1)) {
      iVar10 = (int)uStack_4c._4_4_ << 2;
      puVar17 = (undefined8 *)0x0;
      do {
        puVar36 = (undefined4 *)*puVar7;
        puStack_8 = (undefined8 *)0x0;
        iStack_c = 0x1c1680;
        uStack_10 = (byte *)0x2150;
        uStack_18 = CONCAT44(&puStack_8,&puStack_4);
        puStack_4 = puVar36;
        unnamed_function_6816(param2,&uStack_18);
        if (*(uint *)(iStack_c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))((byte *)uStack_18);
        }
        puVar20 = puStack_8;
        if ((int)puStack_8 <= (int)puVar17) {
          puVar36 = puVar13;
          puVar20 = puVar17;
        }
        puVar17 = puVar20;
        puVar13 = puVar36;
        puVar7 = puVar7 + 1;
        iVar10 = iVar10 + -4;
      } while (iVar10 != 0);
      puVar7 = (undefined4 *)uStack_4c;
      if (puVar13 == (undefined4 *)0x0) goto code_r0x8075ee63;
      goto joined_r0x8075ed9f;
    }
code_r0x8075ee63:
    puVar13 = (undefined4 *)*puVar7;
  }
  uStack_4c = uStack_4c & 0xffffffff;
  unnamed_function_14769(puVar7);
code_r0x8075ee7e:
  piVar31 = (int *)(int)uStack_38;
  while (piVar31 != (int *)0x0) {
    iVar10 = *piVar31;
    if (*(char *)((int)piVar31 + 0x13) < '\0') {
      unnamed_function_14769(piVar31[2]);
    }
    unnamed_function_14769(piVar31);
    piVar31 = (int *)iVar10;
  }
  uVar19 = auStack_40._0_4_;
  auVar4._12_4_ = 0;
  auVar4._0_12_ = stack0xffffffc4;
  _auStack_40 = auVar4 << 0x20;
  if (uVar19 != 0) {
    unnamed_function_14769(uVar19);
  }
  iVar10 = (int)(ulonglong *)uStack_28;
  if ((ulonglong *)uStack_28 != (ulonglong *)0x0) {
    iVar8 = (int)(ulonglong *)uStack_28;
    if (uStack_28._4_4_ != 0) {
      iVar8 = uStack_28._4_4_ << 4;
      do {
        iVar11 = iVar10 + iVar8;
        if (*(char *)(iVar11 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar11 + -0x10));
        }
        iVar8 = iVar8 + -0x10;
      } while (iVar8 != 0);
      iVar8 = (int)(ulonglong *)uStack_28;
    }
    uStack_28 = CONCAT44(iVar10 - iVar8 >> 4,(ulonglong *)uStack_28);
    unnamed_function_14769(iVar8);
  }
  return puVar13;
}



/* F7210   WASM index 7210  Address 0x8075ef4d */

uint unnamed_function_7210(undefined8 *param1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte bVar13;
  uint uVar14;
  int param1_00;
  byte *pbVar15;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar12 = 0;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    uStack_8 = *(uint *)(param1 + 1);
    uStack_10 = *param1;
  }
  uVar14 = (uint)uStack_8._3_1_;
  uVar7 = uStack_10._4_4_;
  if (-1 < (int)uVar14) {
    uVar7 = uVar14;
  }
  pbVar6 = (byte *)uStack_10;
  if (uVar7 != 0) {
    if (-1 < (int)uVar14) {
      pbVar6 = (byte *)&uStack_10;
    }
    do {
      bVar1 = *pbVar6;
      bVar13 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        bVar13 = bVar1;
      }
      *pbVar6 = bVar13;
      pbVar6 = pbVar6 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    uVar14 = uStack_8 >> 0x18;
    pbVar6 = (byte *)uStack_10;
  }
  uVar7 = uStack_10._4_4_;
  pbVar8 = pbVar6;
  if (-1 < (char)uVar14) {
    uVar7 = uVar14;
    pbVar8 = (byte *)&uStack_10;
  }
  do {
    param1_00 = *(int *)(iVar12 + 0x1c1558);
    uVar5 = unnamed_function_14745(param1_00);
    uVar11 = uVar5;
    if (uVar7 <= uVar5) {
      uVar11 = uVar7;
    }
    pbVar9 = pbVar8 + uVar11;
    pbVar3 = pbVar9;
    if (((uVar5 != 0) && ((int)uVar5 <= (int)uVar11)) && (uVar10 = uVar5 - 1, uVar10 != uVar11)) {
      pbVar4 = pbVar9;
      do {
        while (pbVar15 = pbVar4 + -1, *(byte *)(param1_00 + uVar10) == *pbVar15) {
          if (uVar10 == 0) {
code_r0x8075f0de:
            pbVar3 = pbVar4 + -uVar5;
            goto code_r0x8075f0f5;
          }
          iVar2 = 0;
          while (pbVar4[iVar2 + -2] == *(byte *)(iVar2 + param1_00 + uVar5 + -2)) {
            iVar2 = iVar2 + -1;
            if (1 - uVar5 == iVar2) goto code_r0x8075f0de;
          }
          pbVar4 = pbVar15;
          if (pbVar15 == pbVar8 + uVar10) goto code_r0x8075f0f5;
        }
        pbVar4 = pbVar15;
      } while (pbVar15 != pbVar8 + uVar10);
    }
code_r0x8075f0f5:
    uVar11 = (uint)((uVar5 == 0 || pbVar3 != pbVar9) && pbVar3 == pbVar8);
    if ((uVar11 != 0) || (iVar12 = iVar12 + 4, iVar12 == 0x18)) {
      if ((char)uVar14 < '\0') {
        unnamed_function_14769(pbVar6);
      }
      return uVar11;
    }
  } while( true );
}



/* F7211   WASM index 7211  Address 0x8075f136 */

undefined4 unnamed_function_7211(int param1,int param2,int *param3)

{
  undefined1 auVar1 [16];
  undefined4 param1_00;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iStack_2c;
  int **ppiStack_28;
  int *piStack_24;
  int *piStack_20;
  int iStack_1c;
  undefined1 auStack_18 [8];
  int iStack_10;
  undefined4 uStack_8;
  int *piStack_4;
  
  param3[1] = 0;
  _auStack_18 = ZEXT816(0);
  uStack_8 = 0x3f800000;
  if (param1 != 0) {
    iStack_1c = 0x1c1690;
    piStack_20 = (int *)0x2151;
    ppiStack_28 = (int **)auStack_18;
    piStack_24 = param3;
    unnamed_function_6816(param1,&ppiStack_28);
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(ppiStack_28);
    }
    uVar2 = 1;
    if (param3[1] != 0) goto code_r0x8075f28c;
  }
  uVar2 = 0;
  if (param2 != 0) {
    uVar2 = 1;
    if (*(int *)(param2 + 0x34) != 0) {
      iVar5 = *(int *)(param2 + 0x34) << 3;
      piVar4 = *(int **)(param2 + 0x30);
      do {
        if ((*piVar4 != 0) && (iVar3 = unnamed_function_7210(*piVar4 + 0x14), iVar3 == 0)) {
          iStack_2c = *piVar4;
          piStack_4 = (int *)(*param3 + param3[1] * 4);
          piStack_24 = &iStack_2c;
          ppiStack_28 = &piStack_4;
          piStack_20 = param3;
          if (param3[1] == param3[2]) {
            unnamed_function_350(&ppiStack_28);
            piVar6 = piStack_4;
          }
          else {
            *piStack_4 = iStack_2c;
            piVar6 = piStack_4 + 1;
          }
          param3[1] = (int)piVar6 - *param3 >> 2;
        }
        piVar4 = piVar4 + 2;
        iVar5 = iVar5 + -8;
      } while (iVar5 != 0);
    }
  }
code_r0x8075f28c:
  piVar4 = (int *)iStack_10;
  while (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    unnamed_function_14769(piVar4);
    piVar4 = (int *)iVar5;
  }
  param1_00 = auStack_18._0_4_;
  auVar1._12_4_ = 0;
  auVar1._0_12_ = stack0xffffffec;
  _auStack_18 = auVar1 << 0x20;
  if ((int *)param1_00 != (int *)0x0) {
    unnamed_function_14769(param1_00);
  }
  return uVar2;
}



/* F7212   WASM index 7212  Address 0x8075f2d1 */

void unnamed_function_7212(undefined4 *param1,int param2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  if (((*(char *)(param2 + 0x10) == '\x04') && (iVar1 = *(int *)(param2 + 0x3a4), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0x1c4) != 0)) {
    iVar2 = *(int *)(iVar1 + 0x1c4) << 3;
    piVar3 = *(int **)(iVar1 + 0x1c0);
    do {
      iStack_18 = *piVar3;
      if (iStack_18 != 0) {
        piStack_14 = (int *)*param1;
        unnamed_function_776(&ppiStack_10,&piStack_14,&iStack_18,&iStack_18);
        if ((char)piStack_c == '\x01') {
          piVar4 = (int *)param1[1];
          iStack_18 = *piVar3;
          piStack_14 = (int *)(*piVar4 + piVar4[1] * 4);
          ppiStack_10 = &piStack_14;
          piStack_c = &iStack_18;
          piStack_8 = piVar4;
          if (piVar4[1] == piVar4[2]) {
            unnamed_function_350(&ppiStack_10);
          }
          else {
            *piStack_14 = iStack_18;
            piStack_14 = piStack_14 + 1;
          }
          piVar4[1] = (int)piStack_14 - *piVar4 >> 2;
        }
      }
      piVar3 = piVar3 + 2;
      iVar2 = iVar2 + -8;
    } while (iVar2 != 0);
  }
  return;
}



/* F7213   WASM index 7213  Address 0x8075f3e6 */

void unnamed_function_7213(undefined4 *param1,int param2)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  int *piVar4;
  uint param2_00;
  undefined1 (*pauVar5) [16];
  int iVar6;
  uint uVar7;
  double dStack_58;
  undefined1 auStack_50 [16];
  undefined1 (**ppauStack_40) [16];
  undefined1 (*pauStack_3c) [16];
  int *piStack_38;
  undefined4 uStack_34;
  double dStack_30;
  undefined1 (**ppauStack_28) [16];
  undefined1 (*pauStack_24) [16];
  undefined1 uStack_20;
  undefined2 uStack_1f;
  char cStack_1d;
  undefined4 uStack_1c;
  double dStack_18;
  int iStack_c;
  int *piStack_8;
  undefined1 (*pauStack_4) [16];
  
  bVar1 = false;
  if (((byte)(*(char *)(param2 + 0x10) - 3U) < 3) && (*(int *)(param2 + 0x380) != 0)) {
    uStack_20 = 0;
    ppauStack_28 = (undefined1 (**) [16])0x69736f70;
    pauStack_24 = (undefined1 (*) [16])0x6e6f6974;
    cStack_1d = '\b';
    unnamed_function_6757(&iStack_c,*(int *)(param2 + 0x380),&ppauStack_28);
    if (cStack_1d < '\0') {
      unnamed_function_14769(ppauStack_28);
    }
    if (iStack_c != 0) {
      unnamed_function_6803(param2,1,0);
      if (*(char *)(param2 + 0x10) == '\x04') {
        bVar1 = *(int *)(param2 + 0x3a4) != 0;
      }
      param2_00 = 0;
      while( true ) {
        uVar7 = *(byte *)(iStack_c + 0x10) - 1 & 0xff;
        if (uVar7 < 4) {
          uVar7 = (uint)*(byte *)(uVar7 + 0x1c16c0);
        }
        else {
          uVar7 = 2;
        }
        if ((*(uint *)(iStack_c + 8) >> (uVar7 & 0x1f)) / *(uint *)(iStack_c + 0x14) <= param2_00)
        break;
        dVar2 = unnamed_function_6749(iStack_c,param2_00,0);
        dVar3 = unnamed_function_6749(iStack_c,param2_00,1);
        dStack_18 = unnamed_function_6749(iStack_c,param2_00,2);
        uStack_20 = SUB81(dVar3,0);
        uStack_1f = (undefined2)((ulonglong)dVar3 >> 8);
        cStack_1d = (char)((ulonglong)dVar3 >> 0x18);
        uStack_1c = (undefined4)((ulonglong)dVar3 >> 0x20);
        ppauStack_28 = SUB84(dVar2,0);
        pauStack_24 = (undefined1 (*) [16])((ulonglong)dVar2 >> 0x20);
        if (bVar1) {
          auStack_50._8_8_ = dStack_18;
          auStack_50._0_8_ = dVar3;
          dStack_58 = dVar2;
          unnamed_function_6824(&ppauStack_40,param2,param2_00,&dStack_58);
          dStack_18 = dStack_30;
          ppauStack_28 = ppauStack_40;
          pauStack_24 = pauStack_3c;
          uStack_20 = SUB41(piStack_38,0);
          uStack_1f = (undefined2)((uint)piStack_38 >> 8);
          cStack_1d = (char)((uint)piStack_38 >> 0x18);
          uStack_1c = uStack_34;
        }
        piVar4 = (int *)param1[1];
        pauStack_3c = (undefined1 (*) [16])unnamed_function_644(&ppauStack_28,param2 + 0x118);
        pauStack_4 = (undefined1 (*) [16])(*piVar4 + piVar4[1] * 0x18);
        ppauStack_40 = &pauStack_4;
        piStack_38 = piVar4;
        if (piVar4[1] == piVar4[2]) {
          unnamed_function_631(&ppauStack_40);
          pauVar5 = pauStack_4;
        }
        else {
          *(undefined8 *)pauStack_4[1] = *(undefined8 *)pauStack_3c[1];
          *pauStack_4 = *pauStack_3c;
          pauVar5 = (undefined1 (*) [16])(pauStack_4[1] + 8);
        }
        piVar4[1] = ((int)pauVar5 - *piVar4) / 0x18;
        param2_00 = *(int *)*param1 + param2_00;
      }
    }
    if ((piStack_8 != (int *)0x0) && (iVar6 = piStack_8[1], piStack_8[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
      iVar6 = piStack_8[2];
      if ((iVar6 == 0) || (piStack_8[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(piStack_8);
      }
    }
  }
  return;
}



/* F7214   WASM index 7214  Address 0x8075f63c */

void unnamed_function_7214(int param1,int *param2,double param3,int param4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  double *pdVar5;
  double *pdVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  iVar7 = 0;
  dVar8 = *(double *)(*(int *)(param1 + 0x48) + 0x518);
  unnamed_function_7251(param1);
  if ((param2[1] != 0) && (dVar3 = unnamed_function_14712(0.39269908169872414), 0 < param4)) {
    dVar9 = dVar8 * 1.5;
    if (dVar8 == 0.0) {
      dVar9 = 0.07500000000000001;
    }
    if (dVar9 <= param3) {
      dVar9 = param3;
    }
    do {
      iVar4 = *(int *)(param1 + 0x48);
      dVar8 = 0.0;
      dVar1 = 0.0;
      dVar2 = 0.0;
      if (*(int *)(param1 + 0x40) != 0) {
        unnamed_function_6813(&dStack_18,*(int *)(param1 + 0x40));
        dVar8 = dStack_8;
        dVar1 = dStack_10;
        dVar2 = dStack_18;
      }
      if (param2[1] == 0) {
        dVar15 = INFINITY;
      }
      else {
        dVar8 = *(double *)(iVar4 + 0x40) - dVar8;
        dVar2 = *(double *)(iVar4 + 0x30) - dVar2;
        dVar1 = *(double *)(iVar4 + 0x38) - dVar1;
        dVar14 = dVar8 * dVar8 + dVar2 * dVar2 + dVar1 * dVar1;
        dVar10 = 1.0 / SQRT(dVar14);
        if (dVar14 == 0.0) {
          dVar10 = 1.0;
        }
        pdVar5 = (double *)*param2;
        pdVar6 = pdVar5 + param2[1] * 3;
        iVar4 = *(int *)(param1 + 0x48);
        dVar14 = INFINITY;
        do {
          dVar11 = pdVar5[2] - *(double *)(iVar4 + 0x40);
          dVar15 = *pdVar5 - *(double *)(iVar4 + 0x30);
          dVar16 = pdVar5[1] - *(double *)(iVar4 + 0x38);
          dVar12 = dVar11 * dVar11 + dVar15 * dVar15 + dVar16 * dVar16;
          dVar13 = SQRT(dVar12);
          dVar11 = dVar11 * dVar10 * -dVar8 + dVar15 * dVar10 * -dVar2 + dVar10 * -dVar1 * dVar16;
          if (dVar11 <= 0.0) {
            dVar15 = dVar13;
            if (dVar14 <= dVar13) {
              dVar15 = dVar14;
            }
            if (dVar9 < dVar13) {
              dVar15 = dVar14;
            }
          }
          else {
            if (dVar9 < dVar13) {
              dVar12 = dVar12 - dVar11 * dVar11;
              if (dVar12 <= 0.0) {
                dVar12 = 0.0;
              }
              dVar15 = dVar14;
              if (dVar3 * dVar11 * 1.2 < SQRT(dVar12)) goto code_r0x8075f86e;
            }
            dVar15 = dVar13;
            if (dVar14 <= dVar13) {
              dVar15 = dVar14;
            }
          }
code_r0x8075f86e:
          pdVar5 = pdVar5 + 3;
          dVar14 = dVar15;
        } while (pdVar5 != pdVar6);
      }
      if (dVar9 <= dVar15) {
        return;
      }
      *(double *)(param1 + 0x18) = dVar9 * 0.2 + (dVar9 - dVar15) + *(double *)(param1 + 0x18);
      unnamed_function_7251(param1);
      iVar7 = iVar7 + 1;
    } while (iVar7 != param4);
  }
  return;
}



/* F7215   WASM index 7215  Address 0x8075f8b9 */

void unnamed_function_7215(undefined4 *param1,int param2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  byte bVar14;
  int *piVar15;
  int *piVar16;
  int iStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  puVar6 = (undefined4 *)*param1;
  if (*(char *)(param2 + 0x10) == '\t') {
    iStack_18 = param2;
    if ((*(char *)*puVar6 == '\0') && (param2 != *(int *)puVar6[1])) {
      if (*(char *)(param2 + 0x1f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(param2 + 0x14),*(undefined4 *)(param2 + 0x18));
      }
      else {
        uStack_8 = (int *)*(uint *)(param2 + 0x1c);
        uStack_10 = *(undefined8 *)(param2 + 0x14);
      }
      uVar11 = (uint)uStack_8._3_1_;
      uVar12 = uStack_10._4_4_;
      if (-1 < (int)uVar11) {
        uVar12 = uVar11;
      }
      pbVar7 = (byte *)uStack_10;
      if (uVar12 != 0) {
        if (-1 < (int)uVar11) {
          pbVar7 = (byte *)&uStack_10;
        }
        do {
          bVar1 = *pbVar7;
          bVar14 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            bVar14 = bVar1;
          }
          *pbVar7 = bVar14;
          pbVar7 = pbVar7 + 1;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
        uVar11 = (uint)uStack_8 >> 0x18;
        pbVar7 = (byte *)uStack_10;
      }
      uVar12 = uStack_10._4_4_;
      pbVar2 = pbVar7;
      if (-1 < (char)uVar11) {
        uVar12 = uVar11;
        pbVar2 = (byte *)&uStack_10;
      }
      pbVar8 = pbVar2 + uVar12;
      pbVar5 = pbVar2;
      while (((pbVar3 = pbVar8, 7 < (int)uVar12 &&
              (pbVar5 = (byte *)unnamed_function_14742(pbVar5,0x70,uVar12 - 7),
              pbVar5 != (byte *)0x0)) &&
             (pbVar3 = pbVar5, *(longlong *)pbVar5 != 0x6c696174796e6f70))) {
        pbVar5 = pbVar5 + 1;
        uVar12 = (int)pbVar8 - (int)pbVar5;
      }
      if ((char)uVar11 < '\0') {
        unnamed_function_14769(pbVar7);
      }
      if ((pbVar3 != pbVar8) && ((int)pbVar3 - (int)pbVar2 != -1)) {
        return;
      }
    }
    piVar15 = (int *)puVar6[2];
    piStack_14 = (int *)(*piVar15 + piVar15[1] * 4);
    uStack_10 = CONCAT44(&iStack_18,&piStack_14);
    uStack_8 = piVar15;
    if (piVar15[2] == piVar15[1]) {
      unnamed_function_350(&uStack_10);
      piVar16 = piStack_14;
    }
    else {
      *piStack_14 = param2;
      piVar16 = piStack_14 + 1;
    }
    piVar15[1] = (int)piVar16 - *piVar15 >> 2;
    iVar9 = *(int *)(iStack_18 + 0x28);
    if (iVar9 != 0) {
      puVar10 = *(undefined4 **)(iStack_18 + 0x24);
      uVar11 = iVar9 * 8 - 8;
      uVar12 = (uVar11 >> 3) + 1 & 3;
      puVar4 = puVar10;
      if (uVar12 != 0) {
        iVar13 = uVar12 << 3;
        do {
          (**(code **)((ulonglong)*(uint *)(puVar6[3] + 8) * 4))(puVar6[3],*puVar4);
          puVar4 = puVar4 + 2;
          iVar13 = iVar13 + -8;
        } while (iVar13 != 0);
      }
      if (0x17 < uVar11) {
        do {
          (**(code **)((ulonglong)*(uint *)(puVar6[3] + 8) * 4))(puVar6[3],*puVar4);
          (**(code **)((ulonglong)*(uint *)(puVar6[3] + 8) * 4))(puVar6[3],puVar4[2]);
          (**(code **)((ulonglong)*(uint *)(puVar6[3] + 8) * 4))(puVar6[3],puVar4[4]);
          (**(code **)((ulonglong)*(uint *)(puVar6[3] + 8) * 4))(puVar6[3],puVar4[6]);
          puVar4 = puVar4 + 8;
        } while (puVar4 != puVar10 + iVar9 * 2);
      }
    }
  }
  return;
}



/* F7216   WASM index 7216  Address 0x8075fb89 */

void unnamed_function_7216(undefined1 (*param1) [16],undefined1 (*param2) [16],undefined4 param3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 *apuStack_14 [2];
  undefined4 uStack_c;
  int iStack_8;
  undefined1 (*pauStack_4) [16];
  
  *param1 = ZEXT816(0);
  *(undefined4 *)param1[1] = 0x3f800000;
  uStack_18 = 0;
  uStack_20 = 0;
  uStack_24 = CONCAT31(uStack_24._1_3_,(undefined1)param3);
  if (param2 != (undefined1 (*) [16])0x0) {
    iStack_8 = 0x1c16b0;
    uStack_c = 0x2152;
    pauStack_4 = param2;
    apuStack_14[0] = (undefined4 *)export::_Znwm(0x10);
    apuStack_14[0][3] = apuStack_14;
    apuStack_14[0][2] = &uStack_20;
    apuStack_14[0][1] = &pauStack_4;
    *apuStack_14[0] = &uStack_24;
    unnamed_function_7215(apuStack_14,param2);
    if (*(uint *)(iStack_8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_8 + 4) * 4))(apuStack_14[0]);
    }
    puVar1 = (undefined4 *)uStack_20;
    if (uStack_20._4_4_ != 0) {
      iVar2 = uStack_20._4_4_ << 2;
      do {
        uStack_24 = *puVar1;
        puVar1 = puVar1 + 1;
        pauStack_4 = param1;
        unnamed_function_776(apuStack_14,&pauStack_4,&uStack_24,&uStack_24);
        iVar2 = iVar2 + -4;
      } while (iVar2 != 0);
      puVar1 = (undefined4 *)uStack_20;
    }
    if (puVar1 != (undefined4 *)0x0) {
      uStack_20 = uStack_20 & 0xffffffff;
      unnamed_function_14769(puVar1);
    }
  }
  return;
}



/* F7217   WASM index 7217  Address 0x8075fcbd */

undefined4 unnamed_function_7217(int param1,int param2,undefined4 param3)

{
  int iVar1;
  int *param1_00;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int aiStack_14 [2];
  int iStack_c;
  
  uVar2 = 0;
  if ((param1 != 0) && (param2 != 0)) {
    unnamed_function_7216(aiStack_14,param2,0);
    iVar3 = unnamed_function_7218(param1,param2,aiStack_14,param3);
    iVar1 = aiStack_14[0];
    param1_00 = (int *)iStack_c;
    while (param1_00 != (int *)0x0) {
      iVar4 = *param1_00;
      aiStack_14[0] = iVar1;
      unnamed_function_14769(param1_00);
      iVar1 = aiStack_14[0];
      param1_00 = (int *)iVar4;
    }
    aiStack_14[0] = 0;
    if (iVar1 != 0) {
      unnamed_function_14769(iVar1);
    }
    uVar2 = 1;
    if (iVar3 == 0) {
      unnamed_function_7216(aiStack_14,param2,1);
      uVar2 = unnamed_function_7218(param1,param2,aiStack_14,param3);
      iVar1 = aiStack_14[0];
      while (iStack_c != 0) {
        iVar3 = *(int *)iStack_c;
        aiStack_14[0] = iVar1;
        unnamed_function_14769(iStack_c);
        iVar1 = aiStack_14[0];
        iStack_c = iVar3;
      }
      aiStack_14[0] = 0;
      if (iVar1 != 0) {
        unnamed_function_14769(iVar1);
      }
    }
  }
  return uVar2;
}



/* F7218   WASM index 7218  Address 0x8075fd8e */

uint unnamed_function_7218
               (undefined4 param1,undefined4 param2,undefined4 param3,undefined1 (*param4) [16])

{
  bool bVar1;
  undefined4 uVar2;
  double *pdVar3;
  double *pdVar4;
  bool bVar5;
  undefined4 uVar6;
  double *pdVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  double dVar11;
  undefined1 (*pauVar12) [16];
  uint uVar13;
  double *pdVar14;
  int iVar15;
  uint uVar16;
  double dVar17;
  double dVar18;
  double **ppdStack_60;
  undefined1 (*pauStack_5c) [16];
  undefined8 *puStack_58;
  undefined4 uStack_54;
  double dStack_50;
  double dStack_48;
  undefined8 uStack_40;
  uint uStack_38;
  undefined8 uStack_34;
  uint uStack_2c;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  double dStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  double *pdStack_4;
  
  uVar10 = 0;
  uStack_8 = 0;
  uStack_10 = 0;
  uStack_20._0_4_ = 0x2153;
  uStack_20._4_4_ = 0x1c1570;
  auStack_28._4_4_ = &uStack_10;
  auStack_28._0_4_ = param3;
  unnamed_function_6816(param1,auStack_28);
  if (*(uint *)(uStack_20._4_4_ + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(uStack_20._4_4_ + 4) * 4))(auStack_28._0_4_);
  }
  if (7 < uStack_10._4_4_) {
    unnamed_function_6813(auStack_28,param2);
    uStack_2c = 0;
    uStack_34 = 0;
    uVar10 = uStack_10._4_4_;
    if (uStack_10._4_4_ != 0) {
      if (0xaaaaaaa < uStack_10._4_4_) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar2 = (int)uStack_10;
      iVar8 = uStack_10._4_4_ * 0x18;
      uVar6 = export::_Znwm(iVar8);
      uStack_2c = uVar10;
      if (iVar8 != 0) {
        memory_copy(0,0,iVar8,uVar2,uVar6);
      }
      uStack_34 = CONCAT44(uVar10,uVar6);
    }
    bVar1 = true;
    do {
      bVar5 = bVar1;
      uVar10 = uStack_34._4_4_;
      if (uStack_34._4_4_ == 0) {
        pdVar7 = (double *)0x0;
        uVar16 = 0;
        iVar8 = 0;
      }
      else {
        if (0x1fffffff < uStack_34._4_4_) goto code_r0x80760564;
        pdVar7 = (double *)export::_Znwm(uStack_34._4_4_ << 3);
        *pdVar7 = SQRT((((double *)uStack_34)[2] - dStack_18) *
                       (((double *)uStack_34)[2] - dStack_18) +
                       (*(double *)uStack_34 - (double)auStack_28) *
                       (*(double *)uStack_34 - (double)auStack_28) +
                       (((double *)uStack_34)[1] - uStack_20) *
                       (((double *)uStack_34)[1] - uStack_20));
        uVar16 = 1;
        uVar13 = 8;
        if (uVar10 != 1) {
          pdVar3 = (double *)uStack_34 + 3;
          pdVar14 = (double *)uStack_34 + uVar10 * 3;
          uVar9 = 2;
          pdVar4 = pdVar7;
          do {
            dVar11 = SQRT((pdVar3[2] - dStack_18) * (pdVar3[2] - dStack_18) +
                          (*pdVar3 - (double)auStack_28) * (*pdVar3 - (double)auStack_28) +
                          (pdVar3[1] - uStack_20) * (pdVar3[1] - uStack_20));
            if (uVar16 == uVar10) {
              uVar10 = 0x1fffffff;
              if (uVar16 < 0xfffffff) {
                uVar10 = uVar9;
              }
              if (uVar10 == 0) {
                pdVar7 = (double *)0x0;
              }
              else {
                if (0x1fffffff < uVar10) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                pdVar7 = (double *)export::_Znwm(uVar10 << 3);
              }
              *(double *)((int)pdVar7 + uVar13) = dVar11;
              if (uVar13 != 0) {
                memory_copy(0,0,uVar13,pdVar4,pdVar7);
              }
              if (pdVar4 != (double *)0x0) {
                unnamed_function_14769(pdVar4);
              }
            }
            else {
              *(double *)(uVar13 + (int)pdVar4) = dVar11;
              pdVar7 = pdVar4;
            }
            uVar9 = uVar9 + 2;
            uVar16 = uVar16 + 1;
            uVar13 = uVar13 + 8;
            pdVar3 = pdVar3 + 3;
            pdVar4 = pdVar7;
          } while (pdVar3 != pdVar14);
          uVar16 = uVar13 >> 3;
        }
        iVar8 = export::_Znwm(uVar13);
        if (uVar13 != 0) {
          memory_copy(0,0,uVar13,pdVar7,iVar8);
        }
      }
      export::_ZNSt3__26__sortIRNS_6__lessIddEEPdEEvT0_S5_T_(iVar8,iVar8 + uVar16 * 8,&ppdStack_60);
      uVar10 = uVar16 - 1;
      if ((uint)(int)FLOOR((double)uVar16 * 0.85) <= uVar16 - 1) {
        uVar10 = (int)FLOOR((double)uVar16 * 0.85);
      }
      dVar11 = *(double *)(iVar8 + uVar10 * 8);
      unnamed_function_14769(iVar8);
      if (dVar11 <= 0.0) {
        uVar10 = 0;
        if (pdVar7 != (double *)0x0) {
          unnamed_function_14769(pdVar7);
          uVar10 = 0;
        }
        goto code_r0x80760569;
      }
      uStack_38 = 0;
      uStack_40 = 0;
      if (uStack_34._4_4_ == 0) {
        if (pdVar7 != (double *)0x0) {
code_r0x8076031f:
          unnamed_function_14769(pdVar7);
        }
        break;
      }
      uVar16 = 0;
      iVar15 = 0;
      uVar13 = 0;
      iVar8 = 0;
      pdVar4 = pdVar7;
      uVar10 = uStack_34._4_4_;
      do {
        if (*pdVar4 <= dVar11) {
          pauVar12 = (undefined1 (*) [16])(iVar8 + uVar13 * 0x18);
          dStack_48 = (double)CONCAT44(dStack_48._4_4_,pauVar12);
          pauStack_5c = (undefined1 (*) [16])(iVar15 + (int)(double *)uStack_34);
          puStack_58 = &uStack_40;
          ppdStack_60 = (double **)&dStack_48;
          if (uVar13 == uStack_38) {
            unnamed_function_631(&ppdStack_60);
            pdVar3 = dStack_48._0_4_;
          }
          else {
            *(double *)pauVar12[1] = *(double *)pauStack_5c[1];
            *pauVar12 = *pauStack_5c;
            pdVar3 = (double *)(pauVar12[1] + 8);
          }
          uVar13 = ((int)pdVar3 - (int)(double *)uStack_40) / 0x18;
          uStack_40 = CONCAT44(uVar13,(double *)uStack_40);
          iVar8 = (int)(double *)uStack_40;
          uVar10 = uStack_34._4_4_;
        }
        iVar15 = iVar15 + 0x18;
        pdVar4 = pdVar4 + 1;
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar10);
      if (uVar13 < 8) {
        if (iVar8 != 0) {
          uStack_40 = uStack_40 & 0xffffffff;
          unnamed_function_14769(iVar8);
        }
        goto code_r0x8076031f;
      }
      unnamed_function_641(&uStack_34,iVar8,iVar8 + uVar13 * 0x18,uVar13);
      dStack_18 = 0.0;
      if (uStack_34._4_4_ == 0) {
        dVar11 = 0.0;
        dVar17 = 0.0;
      }
      else {
        uVar10 = uStack_34._4_4_ * 0x18 - 0x18;
        if ((uVar10 / 0x18 & 1) == 0) {
          dVar17 = *(double *)uStack_34 + 0.0;
          dVar11 = ((double *)uStack_34)[1] + 0.0;
          dStack_18 = ((double *)uStack_34)[2] + 0.0;
          pdVar4 = (double *)uStack_34 + 3;
        }
        else {
          dVar11 = 0.0;
          dVar17 = 0.0;
          pdVar4 = (double *)uStack_34;
        }
        if (0x17 < uVar10) {
          do {
            dVar17 = pdVar4[3] + *pdVar4 + dVar17;
            dVar11 = pdVar4[4] + pdVar4[1] + dVar11;
            dStack_18 = pdVar4[5] + pdVar4[2] + dStack_18;
            pdVar4 = pdVar4 + 6;
          } while (pdVar4 != (double *)uStack_34 + uStack_34._4_4_ * 3);
        }
      }
      dVar18 = 1.0 / (double)uStack_34._4_4_;
      dStack_18 = dVar18 * dStack_18;
      uStack_20 = dVar18 * dVar11;
      auStack_28 = (undefined1  [8])(dVar18 * dVar17);
      iVar8 = (int)(double *)uStack_40;
      if ((double *)uStack_40 != (double *)0x0) {
        uStack_40 = uStack_40 & 0xffffffff;
        unnamed_function_14769(iVar8);
      }
      unnamed_function_14769(pdVar7);
      bVar1 = false;
    } while (bVar5);
    uVar10 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    if (uStack_34._4_4_ == 0) {
      uVar16 = 0;
      iVar8 = 0;
    }
    else {
      pdVar3 = (double *)uStack_34 + uStack_34._4_4_ * 3;
      uVar16 = 0;
      pdVar7 = (double *)uStack_34;
      pdVar4 = (double *)0x0;
      do {
        dStack_48 = SQRT((pdVar7[2] - dStack_18) * (pdVar7[2] - dStack_18) +
                         (*pdVar7 - (double)auStack_28) * (*pdVar7 - (double)auStack_28) +
                         (pdVar7[1] - uStack_20) * (pdVar7[1] - uStack_20));
        pdStack_4 = pdVar4 + uVar16;
        puStack_58 = &uStack_40;
        pauStack_5c = (undefined1 (*) [16])&dStack_48;
        ppdStack_60 = &pdStack_4;
        if (uVar16 == uStack_38) {
          unnamed_function_566(&ppdStack_60);
          pdVar14 = pdStack_4;
        }
        else {
          *pdStack_4 = dStack_48;
          pdVar14 = pdStack_4 + 1;
        }
        pdVar4 = (double *)uStack_40;
        iVar15 = (int)pdVar14 - (int)(double *)uStack_40;
        uVar16 = iVar15 >> 3;
        uStack_40 = CONCAT44(uVar16,(double *)uStack_40);
        pdVar7 = pdVar7 + 3;
      } while (pdVar3 != pdVar7);
      if ((double *)uStack_40 == pdVar14) {
        iVar8 = 0;
        uVar16 = 0;
      }
      else {
        if (0x1fffffff < uVar16) {
code_r0x80760564:
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar8 = export::_Znwm(iVar15);
        if (iVar15 != 0) {
          memory_copy(0,0,iVar15,pdVar4,iVar8);
        }
      }
    }
    export::_ZNSt3__26__sortIRNS_6__lessIddEEPdEEvT0_S5_T_(iVar8,iVar8 + uVar16 * 8,&ppdStack_60);
    uVar13 = uVar16 - 1;
    if ((uint)(int)FLOOR((double)uVar16 * 0.85) <= uVar16 - 1) {
      uVar13 = (int)FLOOR((double)uVar16 * 0.85);
    }
    dVar11 = *(double *)(iVar8 + uVar13 * 8);
    unnamed_function_14769(iVar8);
    if (0.0 < dVar11) {
      unnamed_function_6813(&ppdStack_60,param2);
      dVar11 = dVar11 + dVar11;
      dVar17 = (double)auStack_28 - (double)CONCAT44(pauStack_5c,ppdStack_60);
      dVar18 = uStack_20 - (double)CONCAT44(uStack_54,puStack_58);
      bVar1 = SQRT((dStack_18 - dStack_50) * (dStack_18 - dStack_50) +
                   dVar17 * dVar17 + dVar18 * dVar18) <= dVar11;
      if (bVar1) {
        *(double *)param4[1] = dStack_18;
        *param4 = _auStack_28;
        *(double *)(param4[1] + 8) = dVar11;
        unnamed_function_641
                  (param4 + 2,(double *)uStack_34,(int)(double *)uStack_34 + uStack_34._4_4_ * 0x18,
                   uStack_34._4_4_);
        *(uint *)(param4[2] + 0xc) = uStack_10._4_4_;
        *(uint *)param4[3] = uStack_34._4_4_;
      }
      uVar10 = (uint)bVar1;
    }
    iVar8 = (int)(double *)uStack_40;
    if ((double *)uStack_40 != (double *)0x0) {
      uStack_40 = uStack_40 & 0xffffffff;
      unnamed_function_14769(iVar8);
    }
code_r0x80760569:
    iVar8 = (int)(double *)uStack_34;
    if ((double *)uStack_34 != (double *)0x0) {
      uStack_34 = uStack_34 & 0xffffffff;
      unnamed_function_14769(iVar8);
    }
  }
  iVar8 = (int)uStack_10;
  if ((int)uStack_10 != 0) {
    uStack_10 = uStack_10 & 0xffffffff;
    unnamed_function_14769(iVar8);
  }
  return uVar10;
}



/* F7219   WASM index 7219  Address 0x807605af */

void unnamed_function_7219(int *param1,int param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 (*pauVar3) [16];
  uint uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  undefined1 (*pauVar10) [16];
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined1 (**ppauVar15) [16];
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  double dStack_70;
  double dStack_68;
  double dStack_60;
  undefined1 (**ppauStack_58) [16];
  undefined1 (*pauStack_54) [16];
  int *piStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  double dStack_30;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  int *piStack_1c;
  undefined1 (*pauStack_18) [16];
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  undefined1 (*pauStack_4) [16];
  
  pauVar3 = (undefined1 (*) [16])0x0;
  iVar17 = 0;
  iVar16 = 0;
  if (((*(char *)(param2 + 0x10) == '\x04') && (iVar9 = *(int *)(param2 + 0x3a4), iVar9 != 0)) &&
     (*(int *)(param2 + 0x380) != 0)) {
    iStack_8 = 0;
    uStack_10 = 0;
    pauVar10 = *(undefined1 (**) [16])(iVar9 + 0x1c4);
    if (pauVar10 != (undefined1 (*) [16])0x0) {
      do {
        piVar11 = (int *)*param1;
        uVar12 = piVar11[1];
        if ((uVar12 != 0) && (piVar11[3] != 0)) {
          iVar14 = *(int *)(*(int *)(iVar9 + 0x1c0) + (int)pauVar3 * 8);
          auStack_40._0_4_ = iVar14;
          uVar4 = export::_ZNSt3__213__hash_memoryEPKvm(auStack_40,4);
          uVar19 = uVar4 & uVar12 - 1;
          uVar18 = popcnt(uVar12);
          if ((uVar18 >= 2) && (uVar19 = uVar4, uVar12 <= uVar4)) {
            uVar19 = uVar4 % uVar12;
          }
          piVar11 = *(int **)(*piVar11 + uVar19 * 4);
          if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
            do {
              uVar13 = piVar11[1];
              if (uVar13 == uVar4) {
                if (piVar11[2] == iVar14) {
                  ppauStack_58 = (undefined1 (**) [16])(iVar17 + iVar16 * 4);
                  uStack_38._0_4_ = &uStack_10;
                  auStack_40._4_4_ = &pauStack_18;
                  auStack_40._0_4_ = &ppauStack_58;
                  pauStack_18 = pauVar3;
                  if (iStack_8 == iVar16) {
                    unnamed_function_350(auStack_40);
                    ppauVar15 = ppauStack_58;
                  }
                  else {
                    *ppauStack_58 = pauVar3;
                    ppauVar15 = ppauStack_58 + 1;
                  }
                  iVar16 = (int)ppauVar15 - (int)(int *)uStack_10 >> 2;
                  uStack_10 = CONCAT44(iVar16,(int *)uStack_10);
                  pauVar10 = *(undefined1 (**) [16])(iVar9 + 0x1c4);
                  iVar17 = (int)(int *)uStack_10;
                  break;
                }
              }
              else {
                if (uVar18 < 2) {
                  uVar13 = uVar13 & uVar12 - 1;
                }
                else if (uVar12 <= uVar13) {
                  uVar13 = uVar13 % uVar12;
                }
                if (uVar13 != uVar19) break;
              }
              piVar11 = (int *)*piVar11;
            } while (piVar11 != (int *)0x0);
          }
        }
        auVar1 = _auStack_40;
        pauVar3 = (undefined1 (*) [16])(*pauVar3 + 1);
      } while (pauVar3 < pauVar10);
      if (iVar16 != 0) {
        uStack_38._0_1_ = 0;
        auStack_40 = (undefined1  [8])0x6e6f697469736f70;
        auVar2 = _auStack_40;
        uStack_38._4_4_ = auVar1._12_4_;
        _auStack_40 = auVar2._0_11_;
        uStack_38._3_1_ = 8;
        unnamed_function_6757(&pauStack_18,*(undefined4 *)(param2 + 0x380),auStack_40);
        if (uStack_38._3_1_ < '\0') {
          unnamed_function_14769(auStack_40._0_4_);
        }
        auVar1 = _auStack_40;
        uStack_38._3_1_ = 9;
        _auStack_40 = auVar1._0_9_;
        uStack_38._1_1_ = 0;
        uStack_38._0_1_ = uRam0012f54f;
        auStack_40 = (undefined1  [8])uRam0012f547;
        unnamed_function_6757(&iStack_20,*(undefined4 *)(param2 + 0x380),auStack_40);
        if (uStack_38._3_1_ < '\0') {
          unnamed_function_14769(auStack_40._0_4_);
        }
        uStack_38._2_2_ = 0xa00;
        uStack_38._0_2_ = uRam00132d29;
        auStack_40 = (undefined1  [8])uRam00132d21;
        unnamed_function_6757(&iStack_28,*(undefined4 *)(param2 + 0x380),auStack_40);
        if (uStack_38._3_1_ < '\0') {
          unnamed_function_14769(auStack_40._0_4_);
        }
        if (((pauStack_18 != (undefined1 (*) [16])0x0) && (iStack_20 != 0)) && (iStack_28 != 0)) {
          unnamed_function_6803(param2,1,0);
          uVar12 = 0;
          while( true ) {
            uVar19 = (byte)pauStack_18[1][0] - 1 & 0xff;
            if (uVar19 < 4) {
              uVar19 = (uint)*(byte *)(uVar19 + 0x1c16c0);
            }
            else {
              uVar19 = 2;
            }
            if ((*(uint *)(*pauStack_18 + 8) >> (uVar19 & 0x1f)) / *(uint *)(pauStack_18[1] + 4) <=
                uVar12) break;
            dVar5 = unnamed_function_6749(iStack_28,uVar12,0);
            dVar6 = unnamed_function_6749(iStack_20,uVar12,0);
            if (uStack_10._4_4_ != 0) {
              iVar17 = uStack_10._4_4_ << 2;
              piVar11 = (int *)uStack_10;
              do {
                if ((double)*piVar11 == dVar6) {
                  dVar6 = dVar5 + 0.0;
                  dVar5 = 0.0;
                  goto code_r0x8076095b;
                }
                piVar11 = piVar11 + 1;
                iVar17 = iVar17 + -4;
              } while (iVar17 != 0);
            }
            dVar6 = 0.0;
            if (dVar5 <= 0.0) {
              dVar5 = 0.0;
            }
code_r0x8076095b:
            dVar7 = unnamed_function_6749(iStack_28,uVar12,1);
            dVar8 = unnamed_function_6749(iStack_20,uVar12,1);
            if (uStack_10._4_4_ != 0) {
              iVar17 = uStack_10._4_4_ << 2;
              piVar11 = (int *)uStack_10;
              do {
                if (dVar8 == (double)*piVar11) {
                  dVar6 = dVar6 + dVar7;
                  dVar7 = dVar5;
                  goto code_r0x807609ca;
                }
                piVar11 = piVar11 + 1;
                iVar17 = iVar17 + -4;
              } while (iVar17 != 0);
            }
            if (dVar7 <= dVar5) {
              dVar7 = dVar5;
            }
code_r0x807609ca:
            dVar5 = unnamed_function_6749(iStack_28,uVar12,2);
            dVar8 = unnamed_function_6749(iStack_20,uVar12,2);
            if (uStack_10._4_4_ != 0) {
              iVar17 = uStack_10._4_4_ << 2;
              piVar11 = (int *)uStack_10;
              do {
                if (dVar8 == (double)*piVar11) {
                  dVar6 = dVar6 + dVar5;
                  dVar5 = dVar7;
                  goto code_r0x80760a37;
                }
                piVar11 = piVar11 + 1;
                iVar17 = iVar17 + -4;
              } while (iVar17 != 0);
            }
            if (dVar5 <= dVar7) {
              dVar5 = dVar7;
            }
code_r0x80760a37:
            dVar7 = unnamed_function_6749(iStack_28,uVar12,3);
            dVar8 = unnamed_function_6749(iStack_20,uVar12,3);
            if (uStack_10._4_4_ != 0) {
              iVar17 = uStack_10._4_4_ << 2;
              piVar11 = (int *)uStack_10;
              do {
                if (dVar8 == (double)*piVar11) {
                  dVar6 = dVar6 + dVar7;
                  dVar7 = dVar5;
                  goto code_r0x80760aa4;
                }
                piVar11 = piVar11 + 1;
                iVar17 = iVar17 + -4;
              } while (iVar17 != 0);
            }
            if (dVar7 <= dVar5) {
              dVar7 = dVar5;
            }
code_r0x80760aa4:
            if (0.5 < dVar6 || dVar7 < dVar6) {
              dVar5 = unnamed_function_6749(pauStack_18,uVar12,0);
              dVar6 = unnamed_function_6749(pauStack_18,uVar12,1);
              dStack_60 = unnamed_function_6749(pauStack_18,uVar12,2);
              uStack_38 = dVar6;
              auStack_40 = (undefined1  [8])dVar5;
              dStack_70 = dVar5;
              dStack_68 = dVar6;
              dStack_30 = dStack_60;
              unnamed_function_6824(&ppauStack_58,param2,uVar12,&dStack_70);
              dStack_30 = (double)uStack_48;
              auStack_40._4_4_ = pauStack_54;
              auStack_40._0_4_ = ppauStack_58;
              uStack_38._0_4_ = piStack_50;
              uStack_38._4_4_ = uStack_4c;
              piVar11 = (int *)param1[1];
              pauStack_54 = (undefined1 (*) [16])unnamed_function_644(auStack_40,param2 + 0x118);
              pauStack_4 = (undefined1 (*) [16])(*piVar11 + piVar11[1] * 0x18);
              ppauStack_58 = &pauStack_4;
              piStack_50 = piVar11;
              if (piVar11[1] == piVar11[2]) {
                unnamed_function_631(&ppauStack_58);
                pauVar3 = pauStack_4;
              }
              else {
                *(undefined8 *)pauStack_4[1] = *(undefined8 *)pauStack_54[1];
                *pauStack_4 = *pauStack_54;
                pauVar3 = (undefined1 (*) [16])(pauStack_4[1] + 8);
              }
              piVar11[1] = ((int)pauVar3 - *piVar11) / 0x18;
            }
            uVar12 = uVar12 + 1;
          }
        }
        if ((piStack_24 != (int *)0x0) &&
           (iVar17 = piStack_24[1], piStack_24[1] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar17 = piStack_24[2];
          if ((iVar17 == 0) || (piStack_24[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
          }
        }
        if ((piStack_1c != (int *)0x0) &&
           (iVar17 = piStack_1c[1], piStack_1c[1] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar17 = piStack_1c[2];
          if ((iVar17 == 0) || (piStack_1c[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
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
        iVar17 = (int)(int *)uStack_10;
      }
      if (iVar17 != 0) {
        uStack_10 = uStack_10 & 0xffffffff;
        unnamed_function_14769(iVar17);
      }
    }
  }
  return;
}



/* F7220   WASM index 7220  Address 0x80760cf5 */

double unnamed_function_7220(int *param1,double *param2,double *param3,double param4)

{
  double *pdVar1;
  int param1_00;
  double dVar2;
  uint uVar3;
  double *pdVar4;
  double *pdVar5;
  double dVar6;
  double *pdVar7;
  int param1_01;
  uint uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dStack_28;
  double *pdStack_20;
  uint uStack_1c;
  uint uStack_18;
  double *pdStack_14;
  double **ppdStack_10;
  double *pdStack_c;
  double **ppdStack_8;
  
  uVar8 = 0;
  uVar3 = param1[1];
  if (uVar3 == 0) {
    dVar6 = 0.0;
  }
  else {
    uStack_1c = 0;
    dVar2 = unnamed_function_14712(0.39269908169872414);
    if (0x1fffffff < uVar3) {
code_r0x80760f06:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    pdStack_20 = (double *)export::_Znwm(uVar3 << 3);
    pdVar4 = (double *)*param1;
    pdVar5 = pdVar4 + uVar3 * 3;
    uStack_18 = uVar3;
    do {
      dVar6 = pdVar4[2] - param2[2];
      dVar9 = *pdVar4 - *param2;
      dVar11 = pdVar4[1] - param2[1];
      dVar10 = dVar6 * param3[2] + dVar9 * *param3 + dVar11 * param3[1];
      dStack_28 = (dVar6 * dVar6 + dVar9 * dVar9 + dVar11 * dVar11) - dVar10 * dVar10;
      if (dStack_28 <= 0.0) {
        dStack_28 = 0.0;
      }
      dStack_28 = SQRT(dStack_28);
      pdStack_14 = pdStack_20 + uVar8;
      ppdStack_8 = &pdStack_20;
      pdStack_c = &dStack_28;
      ppdStack_10 = &pdStack_14;
      if (uStack_18 == uVar8) {
        unnamed_function_566(&ppdStack_10);
        pdVar7 = pdStack_14;
      }
      else {
        *pdStack_14 = dStack_28;
        pdVar7 = pdStack_14 + 1;
      }
      pdVar1 = pdStack_20;
      param1_01 = (int)pdVar7 - (int)pdStack_20;
      uVar8 = param1_01 >> 3;
      pdVar4 = pdVar4 + 3;
      uStack_1c = uVar8;
    } while (pdVar4 != pdVar5);
    if (pdStack_20 == pdVar7) {
      param1_00 = 0;
    }
    else {
      if (0x1fffffff < uVar8) goto code_r0x80760f06;
      param1_00 = export::_Znwm(param1_01);
      if (param1_01 != 0) {
        memory_copy(0,0,param1_01,pdVar1,param1_00);
      }
    }
    export::_ZNSt3__26__sortIRNS_6__lessIddEEPdEEvT0_S5_T_
              (param1_00,param1_00 + param1_01,&ppdStack_10);
    uVar3 = uVar8 - 1;
    if ((uint)(int)FLOOR((double)uVar8 * 0.85) <= uVar8 - 1) {
      uVar3 = (int)FLOOR((double)uVar8 * 0.85);
    }
    dVar6 = *(double *)(param1_00 + uVar3 * 8);
    unnamed_function_14769(param1_00);
    if (pdStack_20 != (double *)0x0) {
      uStack_1c = 0;
      unnamed_function_14769(pdStack_20);
    }
    if (param4 <= 0.05) {
      param4 = 0.05;
    }
    dVar6 = dVar6 / (dVar2 * param4);
  }
  return dVar6;
}



/* F7221   WASM index 7221  Address 0x80760f0d */

void unnamed_function_7221(int param1,int param2,double param3,double *param4)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  double dVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  undefined1 (**ppauStack_28) [16];
  undefined1 (*pauStack_24) [16];
  int *piStack_20;
  int iStack_1c;
  int iStack_10;
  uint uStack_c;
  uint uStack_8;
  undefined1 (*pauStack_4) [16];
  
  iVar6 = 0;
  uVar5 = 0;
  if (*(char *)(param1 + 0x24) == '\0') {
    uStack_8 = 0;
    iStack_10 = 0;
    uStack_c = 0;
    pauStack_4 = (undefined1 (*) [16])0x3;
    iStack_1c = 0x1c16a0;
    piStack_20 = (int *)0x2154;
    pauStack_24 = (undefined1 (*) [16])&iStack_10;
    ppauStack_28 = &pauStack_4;
    unnamed_function_6816(*(undefined4 *)(param1 + 0x10),&ppauStack_28);
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(ppauStack_28);
    }
    if (*(int *)(param1 + 0x28) != 0) {
      *(undefined4 *)(param1 + 0x2c) = 0;
      unnamed_function_14769(*(int *)(param1 + 0x28));
    }
    *(int *)(param1 + 0x28) = iStack_10;
    *(ulonglong *)(param1 + 0x2c) = CONCAT44(uStack_8,uStack_c);
    *(undefined1 *)(param1 + 0x24) = 1;
  }
  if ((param4 != (double *)0x0) && (*(int *)(param1 + 0x2c) != 0)) {
    uStack_8 = 0;
    iStack_10 = 0;
    uStack_c = 0;
    iVar1 = *(int *)(param1 + 0x2c) * 0x18;
    pauVar2 = *(undefined1 (**) [16])(param1 + 0x28);
    do {
      dVar3 = *(double *)pauVar2[1] - param4[2];
      dVar7 = *(double *)*pauVar2 - *param4;
      dVar8 = *(double *)((int)*pauVar2 + 8) - param4[1];
      if (SQRT(dVar3 * dVar3 + dVar7 * dVar7 + dVar8 * dVar8) <= param3) {
        pauStack_4 = (undefined1 (*) [16])(iVar6 + uVar5 * 0x18);
        piStack_20 = &iStack_10;
        ppauStack_28 = &pauStack_4;
        pauStack_24 = pauVar2;
        if (uVar5 == uStack_8) {
          unnamed_function_631(&ppauStack_28);
          pauVar4 = pauStack_4;
        }
        else {
          *(undefined8 *)pauStack_4[1] = *(undefined8 *)pauVar2[1];
          *pauStack_4 = *pauVar2;
          pauVar4 = (undefined1 (*) [16])(pauStack_4[1] + 8);
        }
        uVar5 = ((int)pauVar4 - iStack_10) / 0x18;
        iVar6 = iStack_10;
        uStack_c = uVar5;
      }
      pauVar2 = (undefined1 (*) [16])((int)pauVar2[1] + 8);
      iVar1 = iVar1 + -0x18;
    } while (iVar1 != 0);
    if (8 < uVar5) {
      unnamed_function_7250(&ppauStack_28,param2);
      dVar3 = unnamed_function_7220(&iStack_10,param4,&ppauStack_28,0.4);
      if (*(double *)(param2 + 0x18) < dVar3) {
        *(double *)(param2 + 0x18) = dVar3;
      }
    }
    if (iStack_10 != 0) {
      uStack_c = 0;
      unnamed_function_14769(iStack_10);
    }
  }
  unnamed_function_7214(param2,param1 + 0x28,param3 * 0.12,6);
  dVar3 = *(double *)(param2 + 0x18) * 4.0;
  if (dVar3 <= 100.0) {
    dVar3 = 100.0;
  }
  iVar6 = *(int *)(param2 + 0x48);
  if (dVar3 != *(double *)(iVar6 + 0x520)) {
    *(double *)(iVar6 + 0x520) = dVar3;
    unnamed_function_6917(iVar6);
  }
  return;
}



/* F7222   WASM index 7222  Address 0x80761173 */

void unnamed_function_7222(int param1,int param2)

{
  undefined1 auVar1 [16];
  double dVar2;
  undefined4 *puVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined4 in_register_20000004;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar13;
  int *piVar14;
  int param1_00;
  int *piVar15;
  undefined4 uVar16;
  double dVar17;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar10 = unnamed_function_7253(*(undefined4 *)(param1 + 4));
  if ((iVar10 != 0) && (*(int *)(param1 + 0x10) != 0)) {
    *(undefined1 *)(param1 + 0x50) = 0;
    unnamed_function_6811(*(int *)(param1 + 0x10),1);
    *(undefined8 *)(iVar10 + 0x38) = 0;
    *(undefined1 (*) [16])(iVar10 + 0x28) = ZEXT816(0);
    iVar11 = unnamed_function_7209(*(undefined4 *)(param2 + 8),*(undefined4 *)(param1 + 0x10));
    uStack_8 = 0;
    uStack_10 = 0;
    iVar12 = unnamed_function_7211
                       (*(undefined4 *)(param1 + 0x10),*(undefined4 *)(param2 + 8),&uStack_10);
    dStack_20 = -INFINITY;
    dStack_18 = -INFINITY;
    dStack_30 = INFINITY;
    dStack_28 = -INFINITY;
    dStack_40 = INFINITY;
    dStack_38 = INFINITY;
    if ((iVar12 == 0) || (uStack_10._4_4_ == 0)) {
      unnamed_function_7223(&dStack_40,*(undefined4 *)(param1 + 0x10));
      dVar5 = dStack_30;
      dVar8 = dStack_28;
      dVar4 = dStack_40;
      dVar7 = dStack_38;
      dVar17 = dStack_20;
      dVar6 = dStack_18;
    }
    else {
      iVar12 = uStack_10._4_4_ << 2;
      dVar8 = -INFINITY;
      dVar4 = INFINITY;
      dVar7 = INFINITY;
      dVar5 = INFINITY;
      dVar17 = -INFINITY;
      dVar6 = -INFINITY;
      puVar3 = (undefined4 *)uStack_10;
      do {
        unnamed_function_6813(auStack_78,*puVar3);
        dVar2 = (double)auStack_68._0_8_;
        if ((double)auStack_68._0_8_ <= dVar6) {
          dVar2 = dVar6;
        }
        dVar6 = dVar2;
        dVar2 = (double)auStack_78._8_8_;
        if ((double)auStack_78._8_8_ <= dVar17) {
          dVar2 = dVar17;
        }
        dVar17 = dVar2;
        dVar2 = (double)auStack_78._0_8_;
        if ((double)auStack_78._0_8_ <= dVar8) {
          dVar2 = dVar8;
        }
        dVar8 = dVar2;
        dVar2 = (double)auStack_68._0_8_;
        if (dVar5 <= (double)auStack_68._0_8_) {
          dVar2 = dVar5;
        }
        dVar5 = dVar2;
        dVar2 = (double)auStack_78._8_8_;
        if (dVar7 <= (double)auStack_78._8_8_) {
          dVar2 = dVar7;
        }
        dVar7 = dVar2;
        dVar2 = (double)auStack_78._0_8_;
        if (dVar4 <= (double)auStack_78._0_8_) {
          dVar2 = dVar4;
        }
        dVar4 = dVar2;
        puVar3 = puVar3 + 1;
        iVar12 = iVar12 + -4;
      } while (iVar12 != 0);
    }
    dStack_18 = dVar6;
    dStack_20 = dVar17;
    dStack_38 = dVar7;
    dStack_40 = dVar4;
    dStack_28 = dVar8;
    dStack_30 = dVar5;
    dVar8 = 0.0;
    dVar5 = 1.42;
    if ((dStack_28 < dStack_40) || (dStack_20 < dStack_38)) {
      dVar7 = 1.42;
      dVar4 = 1.42;
      dVar17 = 0.0;
    }
    else {
      dVar7 = 1.42;
      dVar4 = 1.42;
      if (dStack_30 <= dStack_18) {
        dVar5 = dStack_18 - dStack_30;
        dVar4 = dStack_20 - dStack_38;
        dVar7 = dStack_28 - dStack_40;
        dVar8 = (dStack_18 + dStack_30) * 0.5;
        dVar17 = (dStack_28 + dStack_40) * 0.5;
      }
      else {
        dVar17 = 0.0;
      }
    }
    uStack_48 = 0;
    auStack_58 = ZEXT816(0);
    auStack_68 = ZEXT816(0);
    auStack_78 = ZEXT816(0);
    iVar12 = unnamed_function_7217(*(undefined4 *)(param1 + 0x10),iVar11,auStack_78);
    if (iVar12 == 0) {
      *(undefined8 *)(iVar10 + 0x20) = 0;
      piVar14 = (int *)(param1 + 0x18);
      if (*(int *)(param1 + 0x18) == 0) {
        unnamed_function_599(&uStack_90);
        piVar15 = *(int **)(param1 + 0x1c);
        *(ulonglong *)(param1 + 0x18) = CONCAT44(piStack_8c,uStack_90);
        uStack_90 = 0;
        piStack_8c = (int *)0x0;
        if ((piVar15 != (int *)0x0) && (iVar12 = piVar15[1], piVar15[1] = iVar12 + -1, iVar12 == 0))
        {
          uVar9 = CONCAT44(in_register_20000004,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar9);
          in_register_20000004 = (undefined4)((ulonglong)uVar9 >> 0x20);
          iVar12 = piVar15[2];
          if ((iVar12 == 0) || (piVar15[2] = iVar12 + -1, iVar12 == 0)) {
            uVar9 = CONCAT44(in_register_20000004,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar9);
            in_register_20000004 = (undefined4)((ulonglong)uVar9 >> 0x20);
          }
        }
        piVar15 = piStack_8c;
        if ((piStack_8c != (int *)0x0) &&
           (iVar12 = piStack_8c[1], piStack_8c[1] = iVar12 + -1, iVar12 == 0)) {
          uVar9 = CONCAT44(in_register_20000004,piStack_8c);
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar9);
          in_register_20000004 = (undefined4)((ulonglong)uVar9 >> 0x20);
          iVar12 = piVar15[2];
          if ((iVar12 == 0) || (piVar15[2] = iVar12 + -1, iVar12 == 0)) {
            uVar9 = CONCAT44(in_register_20000004,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar9);
            in_register_20000004 = (undefined4)((ulonglong)uVar9 >> 0x20);
          }
        }
        uVar16 = unnamed_function_2327(piVar14);
        *(undefined4 *)(param1 + 0x20) = uVar16;
      }
      iVar12 = *piVar14;
      param1_00 = *(int *)(iVar12 + 0x20);
      if (iVar11 == 0) {
        if (*(int *)(param1 + 8) != param1_00) {
          unnamed_function_6805(*(int *)(param1 + 8),piVar14);
          iVar12 = *piVar14;
        }
        *(double *)(iVar12 + 0x40) = dVar8;
        *(double *)(iVar12 + 0x30) = dVar17;
        *(double *)(iVar12 + 0x38) = dStack_20 + dVar4 * -0.12;
        unnamed_function_6811(iVar12,1);
        uVar16 = *(undefined4 *)(param1 + 0x18);
        iVar11 = *(int *)(param1 + 0x1c);
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        *(undefined4 *)(iVar10 + 0x40) = uVar16;
        piVar14 = *(int **)(iVar10 + 0x44);
        *(int *)(iVar10 + 0x44) = iVar11;
        if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))
                    (CONCAT44(in_register_20000004,piVar14));
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        dVar8 = 0.2;
        if (0.2 <= dVar5 * 0.6) {
          dVar8 = dVar5 * 0.6;
        }
        dVar5 = dVar7 * 0.6;
        if (dVar7 * 0.6 <= dVar4) {
          dVar5 = dVar4;
        }
        if (dVar8 <= dVar5) {
          dVar8 = dVar5;
        }
        *(double *)(iVar10 + 0x18) = (dVar8 / 1.42) * 0.5;
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                  (param1 + 0x34,0x13884d);
        *(double *)(param1 + 0x40) = dVar8 * 0.15;
        unnamed_function_7221(param1,iVar10,dVar8 * 0.15,0);
      }
      else {
        if (param1_00 != 0) {
          unnamed_function_6806(param1_00,iVar12);
        }
        if (*(int *)(iVar11 + 8) == 0) {
code_r0x80761b2f:
          unnamed_function_546();
          do {
            halt_trap();
          } while( true );
        }
        uVar16 = *(undefined4 *)(iVar11 + 4);
        piVar14 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar11 + 8));
        if (piVar14 == (int *)0x0) goto code_r0x80761b2f;
        piVar14[1] = piVar14[1] + 1;
        *(undefined4 *)(iVar10 + 0x40) = uVar16;
        piVar15 = *(int **)(iVar10 + 0x44);
        *(int **)(iVar10 + 0x44) = piVar14;
        if ((piVar15 != (int *)0x0) && (iVar12 = piVar15[1], piVar15[1] = iVar12 + -1, iVar12 == 0))
        {
          uVar9 = CONCAT44(in_register_20000004,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar9);
          in_register_20000004 = (undefined4)((ulonglong)uVar9 >> 0x20);
          iVar12 = piVar15[2];
          if ((iVar12 == 0) || (piVar15[2] = iVar12 + -1, iVar12 == 0)) {
            uVar9 = CONCAT44(in_register_20000004,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar9);
            in_register_20000004 = (undefined4)((ulonglong)uVar9 >> 0x20);
          }
        }
        iVar12 = piVar14[1];
        piVar14[1] = iVar12 + -1;
        if (iVar12 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))
                    (CONCAT44(in_register_20000004,piVar14));
          iVar12 = piVar14[2];
          if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        dVar4 = dVar4 * 0.3;
        if (dVar4 <= 0.05) {
          dVar4 = 0.05;
        }
        dVar5 = 0.02;
        if (0.02 <= dVar4) {
          dVar5 = dVar4;
        }
        dVar8 = unnamed_function_14712(0.39269908169872414);
        *(double *)(iVar10 + 0x18) = ((dVar5 * 0.5) / dVar8) / 0.4;
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                  (param1 + 0x34,0x143145);
        *(double *)(param1 + 0x40) = dVar4;
        unnamed_function_6813(&uStack_90,iVar11);
        unnamed_function_7221(param1,iVar10,dVar4,&uStack_90);
      }
    }
    else {
      if (*(int *)(param1 + 0x18) == 0) {
        unnamed_function_599(&uStack_90);
        piVar14 = *(int **)(param1 + 0x1c);
        *(ulonglong *)(param1 + 0x18) = CONCAT44(piStack_8c,uStack_90);
        uStack_90 = 0;
        piStack_8c = (int *)0x0;
        if ((piVar14 != (int *)0x0) && (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0))
        {
          uVar9 = CONCAT44(in_register_20000004,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar9);
          in_register_20000004 = (undefined4)((ulonglong)uVar9 >> 0x20);
          iVar12 = piVar14[2];
          if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
            uVar9 = CONCAT44(in_register_20000004,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar9);
            in_register_20000004 = (undefined4)((ulonglong)uVar9 >> 0x20);
          }
        }
        piVar14 = piStack_8c;
        if ((piStack_8c != (int *)0x0) &&
           (iVar12 = piStack_8c[1], piStack_8c[1] = iVar12 + -1, iVar12 == 0)) {
          uVar9 = CONCAT44(in_register_20000004,piStack_8c);
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar9);
          in_register_20000004 = (undefined4)((ulonglong)uVar9 >> 0x20);
          iVar12 = piVar14[2];
          if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
            uVar9 = CONCAT44(in_register_20000004,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar9);
            in_register_20000004 = (undefined4)((ulonglong)uVar9 >> 0x20);
          }
        }
        uVar16 = unnamed_function_2327(param1 + 0x18);
        *(undefined4 *)(param1 + 0x20) = uVar16;
      }
      unnamed_function_6805(iVar11,param1 + 0x18);
      unnamed_function_6815(&uStack_90,iVar11,auStack_78);
      iVar11 = *(int *)(param1 + 0x18);
      *(undefined8 *)(iVar11 + 0x40) = uStack_80;
      auVar1._4_4_ = piStack_8c;
      auVar1._0_4_ = uStack_90;
      auVar1._8_8_ = uStack_88;
      *(undefined1 (*) [16])(iVar11 + 0x30) = auVar1;
      unnamed_function_6811(*(undefined4 *)(param1 + 0x18),1);
      uVar16 = *(undefined4 *)(param1 + 0x18);
      iVar11 = *(int *)(param1 + 0x1c);
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      *(undefined4 *)(iVar10 + 0x40) = uVar16;
      piVar14 = *(int **)(iVar10 + 0x44);
      *(int *)(iVar10 + 0x44) = iVar11;
      if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))
                  (CONCAT44(in_register_20000004,piVar14));
        iVar11 = piVar14[2];
        if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      *(undefined8 *)(iVar10 + 0x20) = 0;
      unnamed_function_7250(&uStack_90,iVar10);
      dVar8 = unnamed_function_7220(auStack_58,auStack_78,&uStack_90,0.4);
      if (dVar8 <= 0.0) {
        dVar8 = 0.02;
        if (0.02 <= (double)auStack_68._8_8_) {
          dVar8 = (double)auStack_68._8_8_;
        }
        dVar17 = unnamed_function_14712(0.39269908169872414);
        dVar8 = ((dVar8 * 0.5) / dVar17) / 0.4;
      }
      *(double *)(iVar10 + 0x18) = dVar8;
      if (*(char *)(param1 + 0x3f) < '\0') {
        *(undefined4 *)(param1 + 0x38) = 8;
        puVar13 = *(undefined8 **)(param1 + 0x34);
      }
      else {
        *(undefined1 *)(param1 + 0x3f) = 8;
        puVar13 = (undefined8 *)(param1 + 0x34);
      }
      *(undefined1 *)(puVar13 + 1) = 0;
      *puVar13 = 0x646572757361656d;
      *(undefined1 *)(param1 + 0x50) = 1;
      *(undefined8 *)(param1 + 0x40) = auStack_68._8_8_;
      if (dVar4 <= dVar7) {
        dVar4 = dVar7;
      }
      if (dVar5 <= dVar4) {
        dVar5 = dVar4;
      }
      if (dVar5 == 0.0) {
        dVar5 = 1.0;
      }
      *(double *)(param1 + 0x48) = (double)auStack_68._8_8_ / dVar5;
      unnamed_function_7221(param1,iVar10,(double)auStack_68._8_8_,0);
    }
    if (auStack_58._0_4_ != 0) {
      auStack_58._4_4_ = 0;
      unnamed_function_14769(auStack_58._0_4_);
    }
    iVar10 = (int)(undefined4 *)uStack_10;
    if ((undefined4 *)uStack_10 != (undefined4 *)0x0) {
      uStack_10 = uStack_10 & 0xffffffff;
      unnamed_function_14769(iVar10);
    }
  }
  return;
}



/* F7223   WASM index 7223  Address 0x80761b36 */

void unnamed_function_7223(undefined1 (*param1) [16],int param2)

{
  int iVar1;
  uint uVar2;
  undefined1 (*pauVar3) [16];
  double dVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_30 [16];
  double dStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  double dStack_8;
  
  unnamed_function_6803(param2,0,0);
  if (((byte)(*(char *)(param2 + 0x10) - 3U) < 6) && (iVar1 = *(int *)(param2 + 0x380), iVar1 != 0))
  {
    if (*(char *)(param2 + 0x10) == '\x04') {
      if (*(char *)(param2 + 0x4b1) == '\0') {
        unnamed_function_6826(param2);
      }
      pauVar3 = (undefined1 (*) [16])(param2 + 0x4b8);
    }
    else {
      if (*(char *)(iVar1 + 0x38) == '\0') {
        unnamed_function_6760(iVar1);
        iVar1 = *(int *)(param2 + 0x380);
      }
      pauVar3 = (undefined1 (*) [16])(iVar1 + 0x40);
    }
    uStack_10 = SUB168(pauVar3[2],0);
    dStack_8 = SUB168(pauVar3[2],8);
    dStack_20 = SUB168(pauVar3[1],0);
    uStack_18 = SUB168(pauVar3[1],8);
    auStack_30 = *pauVar3;
    unnamed_function_4151(auStack_30,param2 + 0x118);
    auVar5 = f64x2_pmin(auStack_30,*param1);
    *param1 = auVar5;
    auVar5._8_8_ = uStack_10;
    auVar5._0_8_ = uStack_18;
    auVar5 = f64x2_pmax(auVar5,*(undefined1 (*) [16])(param1[1] + 8));
    *(undefined1 (*) [16])(param1[1] + 8) = auVar5;
    dVar4 = dStack_20;
    if (*(double *)param1[1] <= dStack_20) {
      dVar4 = *(double *)param1[1];
    }
    *(double *)param1[1] = dVar4;
    dVar4 = dStack_8;
    if (dStack_8 <= *(double *)(param1[2] + 8)) {
      dVar4 = *(double *)(param1[2] + 8);
    }
    *(double *)(param1[2] + 8) = dVar4;
  }
  if (*(int *)(param2 + 0x28) != 0) {
    iVar1 = 0;
    uVar2 = 0;
    do {
      unnamed_function_7223(param1,*(undefined4 *)(*(int *)(param2 + 0x24) + iVar1));
      iVar1 = iVar1 + 8;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param2 + 0x28));
  }
  return;
}



/* F7224   WASM index 7224  Address 0x80761c76 */

void unnamed_function_7224(int param1)

{
  int param2;
  
  param2 = *(int *)(param1 + 0x18);
  if ((param2 != 0) && (*(int *)(param2 + 0x20) != 0)) {
    unnamed_function_6806(*(int *)(param2 + 0x20),param2);
  }
  *(undefined4 *)(param1 + 0x2c) = 0;
  *(undefined1 *)(param1 + 0x24) = 0;
  return;
}



/* F7225_s3d_portrait_create   WASM index 7225  Address 0x80761ca8 */

void unnamed_function_7225(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  int param1_00;
  uint uVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  uint auStack_30 [8];
  uint *puStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar2 = (uint *)export::_Znwm(0x58);
  *(undefined1 (*) [16])(puVar2 + 0x12) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 0xe) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 10) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 6) = ZEXT816(0);
  uVar1 = uRam001de094;
  *puVar2 = uRam001de094;
  uRam001de094 = uRam001de094 + 1;
  auStack_30[5] = 0x147bf8;
  auStack_30[6] = 2;
  uStack_38 = 0x200147bf8;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_38);
  uVar5 = (uint)(longlong)*(double *)(pcVar3 + 8);
  if (1 < (byte)(*pcVar3 - 1U)) {
    uVar5 = 0;
  }
  puVar2[1] = uVar5;
  auStack_30[4] = 5;
  auStack_30[3] = 0x143448;
  uStack_40 = 0x500143448;
  uVar4 = unnamed_function_7014(param3,&uStack_40);
  unnamed_function_7146(&iStack_c,uVar4);
  *(ulonglong *)(puVar2 + 2) = CONCAT44(uStack_8,iStack_c);
  auStack_30[2] = 6;
  auStack_30[1] = 0x137fe3;
  uStack_48 = 0x600137fe3;
  uVar4 = unnamed_function_7014(param3,&uStack_48);
  unnamed_function_7146(&iStack_c,uVar4);
  *(ulonglong *)(puVar2 + 4) = CONCAT44(uStack_8,iStack_c);
  auStack_30[0] = uVar1;
  if (cRam001e50f4 == '\0') {
    auRam001e50e0 = ZEXT816(0);
    uRam001e50f0 = 0x3f800000;
    unnamed_function_14685(0x2155);
    cRam001e50f4 = '\x01';
  }
  puStack_10 = auStack_30;
  uStack_4 = 0x1e50e0;
  unnamed_function_3462(&iStack_c,&uStack_4,puStack_10,&puStack_10);
  param1_00 = *(int *)(iStack_c + 0xc);
  *(uint **)(iStack_c + 0xc) = puVar2;
  if (param1_00 != 0) {
    uVar4 = unnamed_function_7227(param1_00);
    unnamed_function_14769(uVar4);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)auStack_30[0];
  return;
}



/* F7226   WASM index 7226  Address 0x80761ebd */

void unnamed_function_7226(undefined4 param1)

{
  int *param1_00;
  undefined4 param1_01;
  int param1_02;
  int iVar1;
  
  param1_00 = (int *)iRam001e50e8;
  iVar1 = iRam001e50e0;
  while (param1_00 != (int *)0x0) {
    param1_02 = param1_00[3];
    iRam001e50e0 = iVar1;
    param1_00[3] = 0;
    iVar1 = *param1_00;
    if (param1_02 != 0) {
      param1_01 = unnamed_function_7227(param1_02);
      unnamed_function_14769(param1_01);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar1 = iRam001e50e0;
  }
  iRam001e50e0 = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  return;
}



/* F7227   WASM index 7227  Address 0x80761f23 */

int unnamed_function_7227(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0x3f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x34));
  }
  if (*(int *)(param1 + 0x28) != 0) {
    *(undefined4 *)(param1 + 0x2c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x28));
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
  return param1;
}



/* F7228_s3d_portrait_dispose   WASM index 7228  Address 0x8076205f */

void unnamed_function_7228(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  int *piVar2;
  int *param3_00;
  char *pcVar3;
  undefined4 param1_00;
  int *piVar4;
  int iVar5;
  int param2_00;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int aiStack_c [2];
  char cStack_4;
  
  piVar2 = (int *)0x0;
  if (cRam001e50f4 == '\0') {
    _uRam001e50e0 = ZEXT816(0);
    uRam001e50f0 = 0x3f800000;
    unnamed_function_14685(0x2155);
    cRam001e50f4 = '\x01';
  }
  uStack_14 = 0x146670;
  uStack_10 = 2;
  uStack_20 = 0x200146670;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_20);
  param3_00 = piVar2;
  if ((uRam001e50e0._4_4_ != 0) && (iRam001e50ec != 0)) {
    uVar6 = (uint)(longlong)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar6 = 0;
    }
    uVar7 = uVar6 & uRam001e50e0._4_4_ - 1;
    uVar9 = popcnt(uRam001e50e0._4_4_);
    if ((1 < uVar9) && (uVar7 = uVar6, uRam001e50e0._4_4_ <= uVar6)) {
      uVar7 = uVar6 % uRam001e50e0._4_4_;
    }
    piVar4 = *(int **)((int)uRam001e50e0 + uVar7 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar8 = piVar4[1];
        if (uVar6 == uVar8) {
          param3_00 = piVar4;
          if (piVar4[2] == uVar6) break;
        }
        else {
          if (uVar9 < 2) {
            uVar8 = uVar8 & uRam001e50e0._4_4_ - 1;
          }
          else if (uRam001e50e0._4_4_ <= uVar8) {
            uVar8 = uVar8 % uRam001e50e0._4_4_;
          }
          param3_00 = piVar2;
          if (uVar8 != uVar7) break;
        }
        piVar4 = (int *)*piVar4;
        param3_00 = piVar2;
      } while (piVar4 != (int *)0x0);
    }
  }
  if (cRam001e50f4 == '\0') {
    _uRam001e50e0 = ZEXT816(0);
    uRam001e50f0 = 0x3f800000;
    unnamed_function_14685(0x2155);
    cRam001e50f4 = '\x01';
  }
  if (param3_00 == (int *)0x0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    iVar5 = param3_00[3];
    param2_00 = *(int *)(iVar5 + 0x18);
    iVar1 = iVar5;
    if ((param2_00 != 0) && (*(int *)(param2_00 + 0x20) != 0)) {
      unnamed_function_6806(*(int *)(param2_00 + 0x20),param2_00);
      iVar1 = param3_00[3];
    }
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    *(undefined1 *)(iVar5 + 0x24) = 0;
    if (*(int *)(iVar1 + 0x20) != 0) {
      unnamed_function_2329(*(int *)(iVar1 + 0x20));
    }
    if (cRam001e50f4 == '\0') {
      _uRam001e50e0 = ZEXT816(0);
      uRam001e50f0 = 0x3f800000;
      unnamed_function_14685(0x2155);
      cRam001e50f4 = '\x01';
    }
    unnamed_function_170(aiStack_c,0x1e50e0,param3_00);
    iVar1 = aiStack_c[0];
    aiStack_c[0] = 0;
    if (iVar1 != 0) {
      if (cStack_4 == '\x01') {
        iVar5 = *(int *)(iVar1 + 0xc);
        *(undefined4 *)(iVar1 + 0xc) = 0;
        if (iVar5 != 0) {
          param1_00 = unnamed_function_7227(iVar5);
          unnamed_function_14769(param1_00);
        }
      }
      unnamed_function_14769(iVar1);
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7229_s3d_portrait_frame   WASM index 7229  Address 0x80762341 */

void unnamed_function_7229(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int param1_00;
  int param1_01;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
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
  undefined8 uStack_50;
  int iStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  int *piStack_30;
  undefined4 *puStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = unnamed_function_7230(param3);
  if (param1_00 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    param1_01 = unnamed_function_7253(*(undefined4 *)(param1_00 + 4));
    if (param1_01 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      uStack_4 = 3;
      uStack_8 = 0x13b7d1;
      uStack_b8 = 0x30013b7d1;
      uVar2 = unnamed_function_7014(param3,&uStack_b8);
      unnamed_function_7258(param1_01,uVar2);
      uStack_c = 5;
      uStack_10 = 0x13c1a9;
      uStack_c0 = 0x50013c1a9;
      uVar2 = unnamed_function_7014(param3,&uStack_c0);
      unnamed_function_7149(&uStack_40,uVar2);
      unnamed_function_7222(param1_00,&uStack_40);
      if ((piStack_30 != (int *)0x0) &&
         (iVar3 = piStack_30[1], piStack_30[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_30 + 8) * 4))(piStack_30);
        iVar3 = piStack_30[2];
        if ((iVar3 == 0) || (piStack_30[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_30 + 0x10) * 4))(piStack_30);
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
      unnamed_function_7231(param1,param1_01);
      uStack_14 = 4;
      uStack_18 = 0x13d444;
      if (*(char *)(param1_00 + 0x3f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,*(undefined4 *)(param1_00 + 0x34),*(undefined4 *)(param1_00 + 0x38));
      }
      else {
        iStack_48 = *(undefined4 *)(param1_00 + 0x3c);
        uStack_50 = *(undefined8 *)(param1_00 + 0x34);
      }
      uStack_38 = 0;
      uStack_40 = CONCAT31(uStack_40._1_3_,3);
      puStack_2c = (undefined4 *)export::_Znwm(0x18);
      *puStack_2c = 0x174328;
      *(undefined8 *)(puStack_2c + 1) = 0;
      puStack_2c[5] = iStack_48;
      *(undefined8 *)(puStack_2c + 3) = uStack_50;
      auStack_d8 = ZEXT816(0);
      piStack_30 = puStack_2c + 3;
      uStack_50 = 0;
      iStack_48 = 0;
      auStack_f0._4_4_ = piStack_3c;
      auStack_f0._0_4_ = uStack_40;
      auStack_f0._8_8_ = uStack_38;
      uStack_c8 = CONCAT44(uStack_14,uStack_18);
      uStack_e0 = CONCAT44(puStack_2c,piStack_30);
      auStack_28 = auStack_d8;
      unnamed_function_7016(param1,&uStack_c8,auStack_f0);
      if (iStack_48 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
      uStack_80 = 2;
      uStack_54 = 4;
      uStack_58 = 0x147772;
      uStack_70 = 0;
      auStack_68 = ZEXT816(0);
      uStack_118 = *(undefined8 *)(param1_00 + 0x40);
      auStack_108 = ZEXT816(0);
      uStack_110 = 0;
      uStack_120 = CONCAT71(uStack_7f,2);
      uStack_f8 = 0x400147772;
      uStack_78 = uStack_118;
      unnamed_function_7016(param1,&uStack_f8,&uStack_120);
      if (*(char *)(param1_00 + 0x50) == '\x01') {
        uStack_b0 = 2;
        uStack_84 = 5;
        uStack_88 = 0x142be9;
        uStack_a0 = 0;
        auStack_98 = ZEXT816(0);
        uStack_148 = *(undefined8 *)(param1_00 + 0x48);
        auStack_138 = ZEXT816(0);
        uStack_140 = 0;
        uStack_150 = CONCAT71(uStack_af,2);
        uStack_128 = 0x500142be9;
        uStack_a8 = uStack_148;
        unnamed_function_7016(param1,&uStack_128,&uStack_150);
      }
    }
  }
  return;
}



/* F7230   WASM index 7230  Address 0x80762761 */

int unnamed_function_7230(undefined4 param1)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)0x0;
  if (cRam001e50f4 == '\0') {
    _uRam001e50e0 = ZEXT816(0);
    uRam001e50f0 = 0x3f800000;
    unnamed_function_14685(0x2155);
    cRam001e50f4 = '\x01';
  }
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_10 = 0x200146670;
  pcVar3 = (char *)unnamed_function_7014(param1,&uStack_10);
  piVar2 = piVar1;
  if ((uRam001e50e0._4_4_ != 0) && (iRam001e50ec != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar4 = 0;
    }
    uVar7 = uVar4 & uRam001e50e0._4_4_ - 1;
    uVar9 = popcnt(uRam001e50e0._4_4_);
    if ((1 < uVar9) && (uVar7 = uVar4, uRam001e50e0._4_4_ <= uVar4)) {
      uVar7 = uVar4 % uRam001e50e0._4_4_;
    }
    piVar5 = *(int **)((int)uRam001e50e0 + uVar7 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar8 = piVar5[1];
        if (uVar4 == uVar8) {
          piVar2 = piVar5;
          if (piVar5[2] == uVar4) break;
        }
        else {
          if (uVar9 < 2) {
            uVar8 = uVar8 & uRam001e50e0._4_4_ - 1;
          }
          else if (uRam001e50e0._4_4_ <= uVar8) {
            uVar8 = uVar8 % uRam001e50e0._4_4_;
          }
          piVar2 = piVar1;
          if (uVar8 != uVar7) break;
        }
        piVar5 = (int *)*piVar5;
        piVar2 = piVar1;
      } while (piVar5 != (int *)0x0);
    }
  }
  iVar6 = 0;
  if (cRam001e50f4 == '\0') {
    _uRam001e50e0 = ZEXT816(0);
    uRam001e50f0 = 0x3f800000;
    unnamed_function_14685(0x2155);
    cRam001e50f4 = '\x01';
  }
  if (piVar2 != (int *)0x0) {
    iVar6 = piVar2[3];
  }
  return iVar6;
}



/* F7231   WASM index 7231  Address 0x80762918 */

void unnamed_function_7231(undefined1 *param1,int param2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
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
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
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
  uVar3 = 2;
  uStack_30 = 2;
  uStack_4 = 8;
  uStack_8 = 0x145724;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_118 = *(undefined8 *)(param2 + 0x18);
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_120 = CONCAT71(uStack_2f,2);
  uStack_f8 = 0x800145724;
  uStack_28 = uStack_118;
  unnamed_function_7016(param1,&uStack_f8,&uStack_120);
  auStack_48 = ZEXT816(0);
  uStack_60 = 2;
  uStack_34 = 6;
  uStack_38 = 0x132d10;
  uStack_50 = 0;
  uStack_148 = *(undefined8 *)(param2 + 0x20);
  uStack_130 = 0;
  uStack_140 = 0;
  uStack_138 = 0;
  uStack_150 = CONCAT71(uStack_5f,2);
  uStack_128 = 0x600132d10;
  uStack_58 = uStack_148;
  unnamed_function_7016(param1,&uStack_128,&uStack_150);
  uStack_64 = 3;
  uStack_68 = 0x13ab8f;
  unnamed_function_7143(&uStack_90,param2 + 0x28);
  uStack_158 = CONCAT44(uStack_64,uStack_68);
  uStack_180 = uStack_90;
  auStack_178 = auStack_88;
  auStack_168 = auStack_78;
  unnamed_function_7016(param1,&uStack_158,&uStack_180);
  uStack_94 = 6;
  uStack_98 = 0x133629;
  if (*(int *)(param2 + 0x40) == 0) {
    uStack_bf = 0;
    dStack_b8 = 0.0;
    uVar3 = 0;
  }
  else {
    uVar2 = unnamed_function_2324(param2 + 0x40);
    dStack_b8 = (double)uVar2;
  }
  uStack_a0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_188 = CONCAT44(uStack_94,uStack_98);
  auStack_1a8._8_8_ = 0;
  auStack_1a8._0_8_ = dStack_b8;
  auStack_198 = ZEXT816(0);
  uStack_1b0 = CONCAT71(uStack_bf,uVar3);
  uStack_c0 = uVar3;
  unnamed_function_7016(param1,&uStack_188,&uStack_1b0);
  uStack_c4 = 3;
  uStack_c8 = 0x1381bf;
  uStack_f0 = 2;
  auStack_d8 = ZEXT816(0);
  uStack_e0 = 0;
  uStack_1d8 = *(undefined8 *)(*(int *)(param2 + 0x48) + 0x520);
  uStack_1b8 = 0x3001381bf;
  uStack_1e0 = CONCAT71(uStack_ef,2);
  uStack_1d0 = 0;
  uStack_1c8 = 0;
  uStack_1c0 = 0;
  uStack_e8 = uStack_1d8;
  unnamed_function_7016(param1,&uStack_1b8,&uStack_1e0);
  return;
}



/* F7232_s3d_portrait_clear   WASM index 7232  Address 0x80762c9e */

void unnamed_function_7232(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  int param2_00;
  uint uVar2;
  
  iVar1 = unnamed_function_7230(param3);
  if (iVar1 != 0) {
    param2_00 = *(int *)(iVar1 + 0x18);
    if ((param2_00 != 0) && (*(int *)(param2_00 + 0x20) != 0)) {
      unnamed_function_6806(*(int *)(param2_00 + 0x20),param2_00);
    }
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(undefined1 *)(iVar1 + 0x24) = 0;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar2 = 0x3ff00000;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar2 << 0x20;
  return;
}



/* F7233_s3d_portrait_frameFor   WASM index 7233  Address 0x80762d1a */

void unnamed_function_7233(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  double dVar1;
  undefined4 param2_00;
  undefined4 *puVar2;
  double dVar3;
  undefined8 uStack_130;
  double dStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  double dStack_30;
  double dStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  uStack_8 = 0x140d53;
  uStack_a0 = 0x400140d53;
  param2_00 = unnamed_function_7014(param3,&uStack_a0);
  uStack_58 = 0;
  auStack_68 = ZEXT816(0);
  unnamed_function_7145(&uStack_38,param2_00,auStack_68);
  dVar1 = dStack_28;
  dVar3 = (double)CONCAT71(uStack_37,uStack_38);
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  uStack_c = 8;
  uStack_10 = 0x145724;
  uStack_38 = 2;
  dStack_28 = 0.0;
  auStack_20 = ZEXT816(0);
  uStack_c0 = 0;
  auStack_b8 = ZEXT816(0);
  uStack_a8 = 0x800145724;
  uStack_d0 = CONCAT71(uStack_37,2);
  dStack_128 = 0.2;
  if (0.2 <= dVar1 * 0.6) {
    dStack_128 = dVar1 * 0.6;
  }
  dVar3 = dVar3 * 0.6;
  if (dVar3 <= dStack_30) {
    dVar3 = dStack_30;
  }
  if (dStack_128 <= dVar3) {
    dStack_128 = dVar3;
  }
  dStack_c8 = (dStack_128 / 1.42) * 0.5;
  dStack_30 = dStack_c8;
  unnamed_function_7016(param1,&uStack_a8,&uStack_d0);
  uStack_3c = 6;
  uStack_40 = 0x132d10;
  auStack_68[0] = 2;
  dStack_f8 = (dStack_128 / 1.42) * 0.2;
  auStack_68._8_8_ = dStack_f8;
  uStack_58 = 0;
  auStack_50 = ZEXT816(0);
  uStack_f0 = 0;
  auStack_e8 = ZEXT816(0);
  uStack_d8 = 0x600132d10;
  uStack_100 = auStack_68._0_8_;
  unnamed_function_7016(param1,&uStack_d8,&uStack_100);
  uStack_6c = 3;
  uStack_70 = 0x140ba7;
  uStack_98 = 2;
  uStack_88 = 0;
  auStack_80 = ZEXT816(0);
  uStack_120 = 0;
  auStack_118 = ZEXT816(0);
  uStack_108 = 0x300140ba7;
  uStack_130 = CONCAT71(uStack_97,2);
  dStack_90 = dStack_128;
  unnamed_function_7016(param1,&uStack_108,&uStack_130);
  return;
}



/* F7234_s3d_portrait_distanceForHead   WASM index 7234  Address 0x80763026 */

void unnamed_function_7234(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double dVar4;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  uStack_8 = 0x140d53;
  uStack_10 = 0x400140d53;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar2 = 0x47ae147b;
  uVar3 = 0x3f947ae1;
  dVar4 = *(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    dVar4 = 0.0;
  }
  if (0.02 <= dVar4) {
    uVar2 = SUB84(dVar4,0);
    uVar3 = (undefined4)((ulonglong)dVar4 >> 0x20);
  }
  dVar4 = unnamed_function_14712(0.39269908169872414);
  *(double *)(param1 + 8) = (((double)CONCAT44(uVar3,uVar2) * 0.5) / dVar4) / 0.4;
  return;
}



/* F7235_s3d_portrait_countDriven   WASM index 7235  Address 0x807630e2 */

void unnamed_function_7235(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  double dVar2;
  int iVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  uStack_24 = 4;
  uStack_28 = 0x1314a4;
  uStack_40 = 0x4001314a4;
  uVar1 = unnamed_function_7014(param3,&uStack_40);
  unnamed_function_7146(&iStack_20,uVar1);
  uStack_34 = 4;
  uStack_38 = 0x14314e;
  uStack_48 = 0x40014314e;
  uVar1 = unnamed_function_7014(param3,&uStack_48);
  unnamed_function_7146(&uStack_30,uVar1);
  if (iStack_20 == 0) {
    dVar2 = 0.0;
  }
  else {
    uStack_4 = uStack_30;
    iStack_8 = 0;
    iStack_c = 0x1c1680;
    uStack_10 = 0x2150;
    piStack_14 = &iStack_8;
    puStack_18 = &uStack_4;
    unnamed_function_6816(iStack_20,&puStack_18);
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
    }
    dVar2 = (double)iStack_8;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar2;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((piStack_2c != (int *)0x0) && (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar3 = piStack_2c[2];
    if ((iVar3 == 0) || (piStack_2c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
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
  return;
}



/* F7236_s3d_portrait_pickHeadBone   WASM index 7236  Address 0x807632a2 */

void unnamed_function_7236(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  int *piStack_10;
  undefined4 uStack_c;
  int *piStack_4;
  
  uStack_18 = 3;
  uStack_1c = 0x13fec4;
  uStack_40 = 0x30013fec4;
  uVar2 = unnamed_function_7014(param3,&uStack_40);
  unnamed_function_7149(auStack_14,uVar2);
  uStack_28 = 4;
  uStack_2c = 0x1314a4;
  uStack_48 = 0x4001314a4;
  uVar2 = unnamed_function_7014(param3,&uStack_48);
  unnamed_function_7146(&uStack_24,uVar2);
  iVar3 = unnamed_function_7209(uStack_c,uStack_24);
  if (iVar3 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_34 = *(undefined4 *)(iVar3 + 4);
    if ((*(int *)(iVar3 + 8) == 0) ||
       (piStack_30 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar3 + 8)),
       piStack_30 == (int *)0x0)) {
      unnamed_function_546();
      do {
        halt_trap();
      } while( true );
    }
    uVar4 = unnamed_function_2324(&uStack_34);
    piVar1 = piStack_30;
    *(undefined8 *)param1[1] = 0;
    (*param1)[0] = 2;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(double *)(*param1 + 8) = (double)uVar4;
    if ((piStack_30 != (int *)0x0) &&
       (iVar3 = piStack_30[1], piStack_30[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_30 + 8) * 4))(piStack_30);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  if ((piStack_20 != (int *)0x0) && (iVar3 = piStack_20[1], piStack_20[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
    iVar3 = piStack_20[2];
    if ((iVar3 == 0) || (piStack_20[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(piStack_20);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_10 != (int *)0x0) && (iVar3 = piStack_10[1], piStack_10[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
    iVar3 = piStack_10[2];
    if ((iVar3 == 0) || (piStack_10[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x10) * 4))(piStack_10);
    }
  }
  return;
}



/* F7237_s3d_portrait_skinnedBones   WASM index 7237  Address 0x80763514 */

void unnamed_function_7237(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulonglong uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  int *piStack_10;
  undefined4 uStack_c;
  int *piStack_4;
  
  uStack_18 = 3;
  uStack_1c = 0x13fec4;
  uStack_40 = 0x30013fec4;
  uVar1 = unnamed_function_7014(param3,&uStack_40);
  unnamed_function_7149(auStack_14,uVar1);
  uStack_28 = 4;
  uStack_2c = 0x1314a4;
  uStack_48 = 0x4001314a4;
  uVar1 = unnamed_function_7014(param3,&uStack_48);
  unnamed_function_7146(&uStack_24,uVar1);
  uStack_30 = 0;
  uStack_38 = 0;
  iVar2 = unnamed_function_7211(uStack_24,uStack_c,&uStack_38);
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    unnamed_function_7238(param1,&uStack_38);
  }
  iVar2 = (int)uStack_38;
  if ((int)uStack_38 != 0) {
    uStack_38 = uStack_38 & 0xffffffff;
    unnamed_function_14769(iVar2);
  }
  if ((piStack_20 != (int *)0x0) && (iVar2 = piStack_20[1], piStack_20[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
    iVar2 = piStack_20[2];
    if ((iVar2 == 0) || (piStack_20[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(piStack_20);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_10 != (int *)0x0) && (iVar2 = piStack_10[1], piStack_10[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
    iVar2 = piStack_10[2];
    if ((iVar2 == 0) || (piStack_10[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x10) * 4))(piStack_10);
    }
  }
  return;
}



/* F7238   WASM index 7238  Address 0x80763709 */

void unnamed_function_7238(undefined1 *param1,int *param2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar2;
  *(undefined4 **)(param1 + 0x18) = puVar2 + 3;
  if (param2[1] != 0) {
    iVar4 = param2[1] << 2;
    piVar5 = (int *)*param2;
    do {
      uStack_30 = *(undefined4 *)(*piVar5 + 4);
      iVar6 = *(int *)(*piVar5 + 8);
      if ((iVar6 == 0) ||
         (piStack_2c = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar6),
         piStack_2c == (int *)0x0)) {
        unnamed_function_546();
        do {
          halt_trap();
        } while( true );
      }
      uVar3 = unnamed_function_2324(&uStack_30);
      uStack_18 = 0;
      uStack_10 = 0;
      uStack_8 = 0;
      uStack_28 = 2;
      dStack_20 = (double)uVar3;
      auStack_48 = ZEXT816(0);
      uStack_38 = 0;
      auStack_58._1_7_ = uStack_27;
      auStack_58[0] = 2;
      auStack_58._8_8_ = dStack_20;
      unnamed_function_7013(param1,auStack_58);
      piVar1 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar5 = piVar5 + 1;
      iVar4 = iVar4 + -4;
    } while (iVar4 != 0);
  }
  return;
}



/* F7239_s3d_portrait_sampleSurface   WASM index 7239  Address 0x807638b5 */

void unnamed_function_7239(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ulonglong uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_18;
  int *piStack_14;
  ulonglong *puStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int iStack_4;
  
  uStack_20 = 4;
  uStack_24 = 0x1314a4;
  uStack_40 = 0x4001314a4;
  param2_00 = unnamed_function_7014(param3,&uStack_40);
  unnamed_function_7146(&iStack_1c,param2_00);
  if (iStack_1c == 0) {
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *param1 = 4;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined4 **)(param1 + 0x1c) = puVar2;
    *(undefined4 **)(param1 + 0x18) = puVar2 + 3;
  }
  else {
    uStack_34 = 4;
    uStack_38 = 0x138cce;
    uStack_48 = 0x400138cce;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_48);
    uStack_28 = 0;
    uStack_30 = 0;
    iVar3 = 1;
    if (1 < (int)(longlong)*(double *)(pcVar1 + 8)) {
      iVar3 = (int)(longlong)*(double *)(pcVar1 + 8);
    }
    iStack_4 = 1;
    if ((byte)(*pcVar1 - 1U) < 2) {
      iStack_4 = iVar3;
    }
    iStack_8 = 0x1c16a0;
    uStack_c = 0x2154;
    puStack_10 = &uStack_30;
    piStack_14 = &iStack_4;
    unnamed_function_6816(iStack_1c,&piStack_14);
    if (*(uint *)(iStack_8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_8 + 4) * 4))(piStack_14);
    }
    unnamed_function_7240(param1,&uStack_30);
    iVar3 = (int)uStack_30;
    if ((int)uStack_30 != 0) {
      uStack_30 = uStack_30 & 0xffffffff;
      unnamed_function_14769(iVar3);
    }
  }
  if ((piStack_18 != (int *)0x0) && (iVar3 = piStack_18[1], piStack_18[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar3 = piStack_18[2];
    if ((iVar3 == 0) || (piStack_18[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
    }
  }
  return;
}



/* F7240   WASM index 7240  Address 0x80763aa1 */

void unnamed_function_7240(undefined1 *param1,int *param2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  if (param2[1] != 0) {
    puVar2 = (undefined8 *)*param2;
    puVar3 = puVar2 + param2[1] * 3;
    uStack_18 = 0;
    uStack_28 = 2;
    auStack_10 = ZEXT816(0);
    do {
      uStack_98 = *puVar2;
      uStack_a0 = CONCAT71(uStack_27,uStack_28);
      uStack_90 = uStack_18;
      auStack_88 = auStack_10;
      uStack_20 = uStack_98;
      unnamed_function_7013(param1,&uStack_a0);
      uStack_40 = 0;
      uStack_38 = 0;
      uStack_30 = 0;
      uStack_50 = 2;
      uStack_48 = puVar2[1];
      auStack_b8 = ZEXT816(0);
      uStack_a8 = 0;
      auStack_c8._1_7_ = uStack_4f;
      auStack_c8[0] = 2;
      auStack_c8._8_8_ = uStack_48;
      unnamed_function_7013(param1,auStack_c8);
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_78 = 2;
      uStack_70 = puVar2[2];
      auStack_e0 = ZEXT816(0);
      uStack_d0 = 0;
      auStack_f0._1_7_ = uStack_77;
      auStack_f0[0] = 2;
      auStack_f0._8_8_ = uStack_70;
      unnamed_function_7013(param1,auStack_f0);
      puVar2 = puVar2 + 3;
    } while (puVar2 != puVar3);
  }
  return;
}



/* F7241_s3d_portrait_nearestDistance   WASM index 7241  Address 0x80763c97 */

void unnamed_function_7241(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  double dVar1;
  double *pdVar2;
  undefined4 uVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  undefined1 uVar7;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  double *pdStack_c;
  int iStack_8;
  
  uStack_10 = 3;
  uStack_14 = 0x1341e6;
  uStack_58 = 0x3001341e6;
  uVar3 = unnamed_function_7014(param3,&uStack_58);
  unnamed_function_7242(&pdStack_c,uVar3);
  uStack_34 = 2;
  uStack_38 = 0x133de7;
  uStack_60 = 0x200133de7;
  uVar3 = unnamed_function_7014(param3,&uStack_60);
  uStack_40 = 0;
  auStack_50 = ZEXT816(0);
  unnamed_function_7145(&dStack_30,uVar3,auStack_50);
  if (iStack_8 == 0) {
    dVar5 = INFINITY;
  }
  else {
    uVar4 = iStack_8 * 0x18 - 0x18;
    if ((uVar4 / 0x18 & 1) == 0) {
      dVar5 = SQRT((pdStack_c[2] - dStack_20) * (pdStack_c[2] - dStack_20) +
                   (*pdStack_c - dStack_30) * (*pdStack_c - dStack_30) +
                   (pdStack_c[1] - dStack_28) * (pdStack_c[1] - dStack_28));
      if (INFINITY <= dVar5) {
        dVar5 = INFINITY;
      }
      pdVar2 = pdStack_c + 3;
    }
    else {
      dVar5 = INFINITY;
      pdVar2 = pdStack_c;
    }
    if (0x17 < uVar4) {
      do {
        dVar6 = SQRT((pdVar2[5] - dStack_20) * (pdVar2[5] - dStack_20) +
                     (pdVar2[3] - dStack_30) * (pdVar2[3] - dStack_30) +
                     (pdVar2[4] - dStack_28) * (pdVar2[4] - dStack_28));
        dVar1 = SQRT((pdVar2[2] - dStack_20) * (pdVar2[2] - dStack_20) +
                     (*pdVar2 - dStack_30) * (*pdVar2 - dStack_30) +
                     (pdVar2[1] - dStack_28) * (pdVar2[1] - dStack_28));
        if (dVar5 <= dVar1) {
          dVar1 = dVar5;
        }
        dVar5 = dVar6;
        if (dVar1 <= dVar6) {
          dVar5 = dVar1;
        }
        pdVar2 = pdVar2 + 6;
      } while (pdVar2 != pdStack_c + iStack_8 * 3);
    }
  }
  if ((ulonglong)((longlong)dVar5 << 1) < 0xffe0000000000000) {
    *(undefined8 *)param1[1] = 0;
    *(double *)(*param1 + 8) = dVar5;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    uVar7 = 2;
  }
  else {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    uVar7 = 0;
  }
  (*param1)[0] = uVar7;
  if (pdStack_c != (double *)0x0) {
    iStack_8 = 0;
    unnamed_function_14769(pdStack_c);
  }
  return;
}



/* F7242   WASM index 7242  Address 0x80763f05 */

void unnamed_function_7242(int *param1,undefined4 param2)

{
  char cVar1;
  char cVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 (*pauVar10) [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  undefined8 *puStack_c;
  int *piStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  uVar4 = unnamed_function_7011(param2);
  uVar7 = uVar4 / 3;
  if (2 < uVar4) {
    if (0x20000000 < uVar4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = export::_Znwm(uVar7 * 0x18);
    param1[2] = uVar7;
    *param1 = iVar5;
    iVar5 = 2;
    do {
      pcVar6 = (char *)unnamed_function_7012(param2,iVar5 + -2);
      cVar1 = *pcVar6;
      uVar8 = *(undefined8 *)(pcVar6 + 8);
      pcVar6 = (char *)unnamed_function_7012(param2,iVar5 + -1);
      uVar9 = *(undefined8 *)(pcVar6 + 8);
      cVar2 = *pcVar6;
      pcVar6 = (char *)unnamed_function_7012(param2,iVar5);
      uStack_30 = uVar8;
      if (1 < (byte)(cVar1 - 1U)) {
        uStack_30 = 0;
      }
      uStack_28 = uVar9;
      if (1 < (byte)(cVar2 - 1U)) {
        uStack_28 = 0;
      }
      uStack_20 = *(undefined8 *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        uStack_20 = 0;
      }
      pauStack_14 = (undefined1 (*) [16])(*param1 + param1[1] * 0x18);
      ppauStack_10 = &pauStack_14;
      puStack_c = &uStack_30;
      piStack_8 = param1;
      if (param1[1] == param1[2]) {
        unnamed_function_631(&ppauStack_10);
        pauVar10 = pauStack_14;
      }
      else {
        *(undefined8 *)pauStack_14[1] = uStack_20;
        auVar3._8_8_ = uStack_28;
        auVar3._0_8_ = uStack_30;
        *pauStack_14 = auVar3;
        pauVar10 = (undefined1 (*) [16])(pauStack_14[1] + 8);
      }
      param1[1] = ((int)pauVar10 - *param1) / 0x18;
      iVar5 = iVar5 + 3;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  return;
}



/* F7243_s3d_portrait_nearestInView   WASM index 7243  Address 0x80764090 */

void unnamed_function_7243(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  double *pdVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined4 uVar7;
  char *pcVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 uVar15;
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
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  double *pdStack_c;
  int iStack_8;
  
  uStack_10 = 3;
  uStack_14 = 0x1341e6;
  uStack_b0 = 0x3001341e6;
  uVar7 = unnamed_function_7014(param3,&uStack_b0);
  unnamed_function_7242(&pdStack_c,uVar7);
  uStack_38 = 0x133de7;
  uStack_34 = 2;
  uStack_b8 = 0x200133de7;
  uVar7 = unnamed_function_7014(param3,&uStack_b8);
  uStack_40 = 0;
  auStack_50 = ZEXT816(0);
  unnamed_function_7145(&dStack_30,uVar7,auStack_50);
  uStack_6c = 7;
  uStack_70 = 0x145c99;
  uStack_c0 = 0x700145c99;
  uVar7 = unnamed_function_7014(param3,&uStack_c0);
  uStack_78 = 0;
  auStack_88 = ZEXT816(0);
  unnamed_function_7145(&dStack_68,uVar7,auStack_88);
  uStack_8c = 7;
  uStack_90 = 0x140509;
  uStack_c8 = 0x700140509;
  pcVar8 = (char *)unnamed_function_7014(param3,&uStack_c8);
  uStack_94 = 6;
  uStack_98 = 0x147026;
  dVar9 = *(double *)(pcVar8 + 8);
  cVar1 = *pcVar8;
  uStack_d0 = 0x600147026;
  pcVar8 = (char *)unnamed_function_7014(param3,&uStack_d0);
  uStack_9c = 6;
  uStack_a0 = 0x13a2f5;
  dVar10 = *(double *)(pcVar8 + 8);
  cVar2 = *pcVar8;
  uStack_d8 = 0x60013a2f5;
  dVar6 = 1.2;
  pcVar8 = (char *)unnamed_function_7014(param3,&uStack_d8);
  if (*pcVar8 == '\x02') {
    uStack_a4 = 6;
    uStack_a8 = 0x13a2f5;
    uStack_e0 = 0x60013a2f5;
    pcVar8 = (char *)unnamed_function_7014(param3,&uStack_e0);
    dVar6 = *(double *)(pcVar8 + 8);
    if (1 < (byte)(*pcVar8 - 1U)) {
      dVar6 = 0.0;
    }
  }
  if (iStack_8 == 0) {
    dVar4 = INFINITY;
  }
  else {
    if (1 < (byte)(cVar1 - 1U)) {
      dVar9 = 0.0;
    }
    if (1 < (byte)(cVar2 - 1U)) {
      dVar10 = 0.0;
    }
    pdVar3 = pdStack_c;
    dVar5 = INFINITY;
    do {
      dVar11 = pdVar3[2] - dStack_20;
      dVar14 = *pdVar3 - dStack_30;
      dVar4 = pdVar3[1] - dStack_28;
      dVar12 = dVar11 * dVar11 + dVar14 * dVar14 + dVar4 * dVar4;
      dVar13 = SQRT(dVar12);
      dVar14 = dVar11 * dStack_58 + dVar14 * dStack_68 + dStack_60 * dVar4;
      if (dVar14 <= 0.0) {
        dVar4 = dVar13;
        if (dVar5 <= dVar13) {
          dVar4 = dVar5;
        }
        if (dVar10 < dVar13) {
          dVar4 = dVar5;
        }
      }
      else {
        if (dVar10 < dVar13) {
          dVar12 = dVar12 - dVar14 * dVar14;
          if (dVar12 <= 0.0) {
            dVar12 = 0.0;
          }
          dVar4 = dVar5;
          if (dVar6 * dVar9 * dVar14 < SQRT(dVar12)) goto code_r0x807643b6;
        }
        dVar4 = dVar13;
        if (dVar5 <= dVar13) {
          dVar4 = dVar5;
        }
      }
code_r0x807643b6:
      pdVar3 = pdVar3 + 3;
      dVar5 = dVar4;
    } while (pdVar3 != pdStack_c + iStack_8 * 3);
  }
  if ((ulonglong)((longlong)dVar4 << 1) < 0xffe0000000000000) {
    *(undefined8 *)param1[1] = 0;
    *(double *)(*param1 + 8) = dVar4;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    uVar15 = 2;
  }
  else {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    uVar15 = 0;
  }
  (*param1)[0] = uVar15;
  if (pdStack_c != (double *)0x0) {
    iStack_8 = 0;
    unnamed_function_14769(pdStack_c);
  }
  return;
}



/* F7244_s3d_portrait_clearCamera   WASM index 7244  Address 0x80764466 */

void unnamed_function_7244(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int param1_00;
  char *pcVar2;
  double param3_00;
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
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int aiStack_24 [3];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x13b7d1;
  uStack_50 = 0x30013b7d1;
  uVar1 = unnamed_function_7014(param3,&uStack_50);
  uStack_c = 2;
  uStack_10 = 0x146670;
  uStack_58 = 0x200146670;
  uVar1 = unnamed_function_7014(uVar1,&uStack_58);
  param1_00 = unnamed_function_7255(uVar1);
  if (param1_00 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_14 = 3;
    uStack_18 = 0x13b7d1;
    uStack_60 = 0x30013b7d1;
    uVar1 = unnamed_function_7014(param3,&uStack_60);
    unnamed_function_7258(param1_00,uVar1);
    uStack_28 = 3;
    uStack_2c = 0x1341e6;
    uStack_68 = 0x3001341e6;
    uVar1 = unnamed_function_7014(param3,&uStack_68);
    unnamed_function_7242(aiStack_24,uVar1);
    uStack_30 = 9;
    uStack_34 = 0x1457de;
    uStack_70 = 0x9001457de;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_70);
    uStack_38 = 8;
    uStack_3c = 0x134b35;
    param3_00 = *(double *)(pcVar2 + 8);
    uStack_78 = 0x800134b35;
    if (1 < (byte)(*pcVar2 - 1U)) {
      param3_00 = 0.0;
    }
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_78);
    if (*pcVar2 == '\x02') {
      uStack_40 = 8;
      uStack_44 = 0x134b35;
      uStack_80 = 0x800134b35;
      pcVar2 = (char *)unnamed_function_7014(param3,&uStack_80);
      uVar1 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
      if (1 < (byte)(*pcVar2 - 1U)) {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 6;
    }
    unnamed_function_7214(param1_00,aiStack_24,param3_00,uVar1);
    if (aiStack_24[0] != 0) {
      aiStack_24[1] = 0;
      unnamed_function_14769(aiStack_24[0]);
    }
    unnamed_function_7231(param1,param1_00);
  }
  return;
}



/* F7245_s3d_portrait_headFamily   WASM index 7245  Address 0x8076464f */

void unnamed_function_7245(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  ulonglong uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_1c;
  undefined4 *apuStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 uStack_5;
  int iStack_4;
  
  uStack_24 = 4;
  uStack_28 = 0x14314e;
  uStack_48 = 0x40014314e;
  uVar1 = unnamed_function_7014(param3,&uStack_48);
  unnamed_function_7146(&iStack_20,uVar1);
  uStack_38 = 4;
  uStack_3c = 0x138d14;
  uStack_50 = 0x400138d14;
  uVar1 = unnamed_function_7014(param3,&uStack_50);
  uVar1 = unnamed_function_7010(uVar1);
  uStack_2c = 0;
  uStack_34 = 0;
  iStack_4 = iStack_20;
  uStack_5 = (undefined1)uVar1;
  if (iStack_20 != 0) {
    iStack_c = 0x1c16b0;
    uStack_10 = 0x2152;
    apuStack_18[0] = (undefined4 *)export::_Znwm(0x10);
    apuStack_18[0][3] = apuStack_18;
    apuStack_18[0][2] = &uStack_34;
    apuStack_18[0][1] = &iStack_4;
    *apuStack_18[0] = &uStack_5;
    unnamed_function_7215(apuStack_18,iStack_20);
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(apuStack_18[0]);
    }
  }
  unnamed_function_7238(param1,&uStack_34);
  iVar2 = (int)uStack_34;
  if ((int)uStack_34 != 0) {
    uStack_34 = uStack_34 & 0xffffffff;
    unnamed_function_14769(iVar2);
  }
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar2 = piStack_1c[2];
    if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  return;
}



/* F7246_s3d_portrait_measureHead   WASM index 7246  Address 0x807647ca */

void unnamed_function_7246(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uStack_258;
  double dStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined8 uStack_228;
  double dStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  int iStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_c = 4;
  uStack_10 = 0x1314a4;
  uStack_158 = 0x4001314a4;
  uVar1 = unnamed_function_7014(param3,&uStack_158);
  unnamed_function_7146(&uStack_8,uVar1);
  uStack_1c = 4;
  uStack_20 = 0x14314e;
  uStack_160 = 0x40014314e;
  uVar1 = unnamed_function_7014(param3,&uStack_160);
  unnamed_function_7146(&uStack_18,uVar1);
  uStack_5c = 4;
  uStack_60 = 0x12ebad;
  iStack_28 = 0;
  auStack_38 = ZEXT816(0);
  auStack_48 = ZEXT816(0);
  auStack_58 = ZEXT816(0);
  uStack_168 = 0x40012ebad;
  uVar1 = unnamed_function_7014(param3,&uStack_168);
  uStack_b0 = 0;
  auStack_c0 = ZEXT816(0);
  unnamed_function_7145(&uStack_90,uVar1,auStack_c0);
  iVar2 = unnamed_function_7217(uStack_8,uStack_18,auStack_58);
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x174360;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar3;
    *(undefined4 **)param1[2] = puVar3 + 3;
    uStack_64 = 6;
    uStack_68 = 0x1429cf;
    unnamed_function_7143(&uStack_90,auStack_58);
    uStack_170 = CONCAT44(uStack_64,uStack_68);
    uStack_198 = uStack_90;
    auStack_190 = auStack_88;
    auStack_180 = auStack_78;
    unnamed_function_7016(param1,&uStack_170,&uStack_198);
    uStack_94 = 4;
    uStack_98 = 0x140d53;
    auStack_c0[0] = 2;
    uStack_b0 = 0;
    auStack_a8 = ZEXT816(0);
    uStack_1b8 = 0;
    auStack_1b0 = ZEXT816(0);
    auStack_c0._8_8_ = auStack_48._8_8_;
    uStack_1c0 = auStack_48._8_8_;
    uStack_1a0 = 0x400140d53;
    uStack_1c8 = auStack_c0._0_8_;
    unnamed_function_7016(param1,&uStack_1a0,&uStack_1c8);
    uStack_c4 = 6;
    uStack_c8 = 0x134334;
    unnamed_function_7240(&uStack_f0,auStack_38);
    uStack_1d0 = CONCAT44(uStack_c4,uStack_c8);
    uStack_1f8 = uStack_f0;
    auStack_1f0 = auStack_e8;
    auStack_1e0 = auStack_d8;
    unnamed_function_7016(param1,&uStack_1d0,&uStack_1f8);
    uStack_f4 = 5;
    uStack_f8 = 0x13188f;
    uStack_120 = 2;
    uStack_110 = 0;
    auStack_108 = ZEXT816(0);
    uStack_218 = 0;
    auStack_210 = ZEXT816(0);
    dStack_220 = (double)(int)auStack_38._12_4_;
    uStack_200 = 0x50013188f;
    uStack_228 = CONCAT71(uStack_11f,2);
    dStack_118 = dStack_220;
    unnamed_function_7016(param1,&uStack_200,&uStack_228);
    uStack_124 = 4;
    uStack_128 = 0x131437;
    uStack_150 = 2;
    uStack_140 = 0;
    auStack_138 = ZEXT816(0);
    uStack_248 = 0;
    auStack_240 = ZEXT816(0);
    dStack_250 = (double)iStack_28;
    uStack_230 = 0x400131437;
    uStack_258 = CONCAT71(uStack_14f,2);
    dStack_148 = dStack_250;
    unnamed_function_7016(param1,&uStack_230,&uStack_258);
  }
  if (auStack_38._0_4_ != 0) {
    auStack_38._4_4_ = 0;
    unnamed_function_14769(auStack_38._0_4_);
  }
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piStack_14[2];
    if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F7247_s3d_portrait_distanceForSpread   WASM index 7247  Address 0x80764d22 */

void unnamed_function_7247(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  char *pcVar2;
  double dVar3;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [24];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [28];
  undefined4 uStack_14;
  undefined4 uStack_10;
  int aiStack_c [3];
  
  uStack_10 = 3;
  uStack_14 = 0x1341e6;
  uStack_98 = 0x3001341e6;
  uVar1 = unnamed_function_7014(param3,&uStack_98);
  unnamed_function_7242(aiStack_c,uVar1);
  uStack_34 = 6;
  uStack_38 = 0x1429cf;
  uStack_a0 = 0x6001429cf;
  uVar1 = unnamed_function_7014(param3,&uStack_a0);
  uStack_40 = 0;
  auStack_50 = ZEXT816(0);
  unnamed_function_7145(auStack_30,uVar1,auStack_50);
  uStack_6c = 3;
  uStack_70 = 0x1376f7;
  uStack_a8 = 0x3001376f7;
  uVar1 = unnamed_function_7014(param3,&uStack_a8);
  uStack_78 = 0;
  auStack_88 = ZEXT816(0);
  unnamed_function_7145(auStack_68,uVar1,auStack_88);
  uStack_8c = 4;
  uStack_90 = 0x13ba9a;
  uStack_b0 = 0x40013ba9a;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_b0);
  dVar3 = *(double *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    dVar3 = 0.0;
  }
  dVar3 = unnamed_function_7220(aiStack_c,auStack_30,auStack_68,dVar3);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar3;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if (aiStack_c[0] != 0) {
    aiStack_c[1] = 0;
    unnamed_function_14769(aiStack_c[0]);
  }
  return;
}



/* F7248_s3d_nanowheel_paint   WASM index 7248  Address 0x80764eb7 */

void unnamed_function_7248(undefined1 *param1,undefined4 param2)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int param1_00;
  int *piVar7;
  int iVar8;
  int param1_01;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  double param2_00;
  double dVar12;
  undefined1 (*pauVar13) [16];
  double dVar14;
  int iVar15;
  uint uVar16;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [16];
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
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
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 uStack_190;
  undefined7 uStack_18f;
  double dStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 uStack_160;
  undefined7 uStack_15f;
  double dStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 uStack_130;
  undefined7 uStack_12f;
  double dStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined8 uStack_88;
  int *piStack_80;
  int *piStack_7c;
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
  undefined8 uStack_30;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  int *piStack_c;
  undefined8 *puStack_8;
  
  dVar14 = 0.0;
  uStack_18 = 5;
  uStack_1c = 0x143448;
  uStack_1a0 = 0x500143448;
  uVar3 = unnamed_function_7014(param2,&uStack_1a0);
  iVar4 = unnamed_function_7147(uVar3);
  if (iVar4 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_20 = 4;
    uStack_24 = 0x13bb28;
    uStack_1a8 = 0x40013bb28;
    pcVar5 = (char *)unnamed_function_7014(param2,&uStack_1a8);
    param2_00 = *(double *)(pcVar5 + 8);
    cVar1 = *pcVar5;
    unnamed_function_6811(iVar4,1);
    if (1 < (byte)(cVar1 - 1U)) {
      param2_00 = 0.0;
    }
    iVar6 = unnamed_function_1985(param2_00 * 3.0,param2_00);
    uStack_34 = 5;
    uStack_38 = 0x1341f6;
    dVar12 = *(double *)(iVar6 + 0x70);
    iStack_28 = 0;
    uStack_30 = 0;
    uStack_1b0 = 0x5001341f6;
    pcVar5 = (char *)unnamed_function_7014(param2,&uStack_1b0);
    piVar7 = (int *)0x1c0b78;
    if (*pcVar5 == '\x04') {
      piVar7 = *(int **)(pcVar5 + 0x18);
    }
    if (piVar7[1] != 0) {
      iVar8 = piVar7[1] * 0x28;
      param1_01 = *piVar7;
      do {
        uStack_3c = 3;
        uStack_40 = 0x13b7d1;
        uStack_1b8 = 0x30013b7d1;
        uVar3 = unnamed_function_7014(param1_01,&uStack_1b8);
        uStack_44 = 2;
        uStack_48 = 0x146670;
        uStack_1c0 = 0x200146670;
        uVar3 = unnamed_function_7014(uVar3,&uStack_1c0);
        param1_00 = unnamed_function_7255(uVar3);
        if (param1_00 != 0) {
          uStack_4c = 3;
          uStack_50 = 0x13b7d1;
          uStack_1c8 = 0x30013b7d1;
          uVar3 = unnamed_function_7014(param1_01,&uStack_1c8);
          unnamed_function_7258(param1_00,uVar3);
          uStack_54 = 1;
          uStack_58 = 0x13d233;
          uStack_90 = 0;
          iStack_a0 = 0;
          iStack_9c = 0;
          iStack_98 = SUB164(ZEXT816(0x100000001),0);
          iStack_94 = SUB164(ZEXT816(0x100000001),4);
          uStack_1d0 = 0x10013d233;
          pcVar5 = (char *)unnamed_function_7014(param1_01,&uStack_1d0);
          uStack_5c = 1;
          uStack_60 = 0x130162;
          uStack_1d8 = 0x100130162;
          iStack_a0 = (int)(longlong)*(double *)(pcVar5 + 8);
          if (1 < (byte)(*pcVar5 - 1U)) {
            iStack_a0 = 0;
          }
          pcVar5 = (char *)unnamed_function_7014(param1_01,&uStack_1d8);
          uStack_64 = 1;
          uStack_68 = 0x13daef;
          uStack_1e0 = 0x10013daef;
          iVar15 = 1;
          if (1 < (int)FLOOR(*(double *)(pcVar5 + 8) + 0.5)) {
            iVar15 = (int)FLOOR(*(double *)(pcVar5 + 8) + 0.5);
          }
          iStack_98 = 1;
          if ((byte)(*pcVar5 - 1U) < 2) {
            iStack_98 = iVar15;
          }
          pcVar5 = (char *)unnamed_function_7014(param1_01,&uStack_1e0);
          uStack_6c = 6;
          uStack_70 = 0x136216;
          uStack_1e8 = 0x600136216;
          iStack_9c = (int)(param2_00 * (double)iStack_a0);
          iVar15 = 1;
          if (1 < (int)FLOOR(*(double *)(pcVar5 + 8) + 0.5)) {
            iVar15 = (int)FLOOR(*(double *)(pcVar5 + 8) + 0.5);
          }
          iStack_94 = 1;
          if ((byte)(*pcVar5 - 1U) < 2) {
            iStack_94 = iVar15;
          }
          pcVar5 = (char *)unnamed_function_7014(param1_01,&uStack_1e8);
          uStack_90 = (undefined4)(longlong)*(double *)(pcVar5 + 8);
          if (1 < (byte)(*pcVar5 - 1U)) {
            uStack_90 = 0;
          }
          unnamed_function_7252(param1_00,(double)iStack_98,(double)iStack_94);
          unnamed_function_7251(param1_00);
          unnamed_function_6886(iVar6,iStack_9c,0,iStack_98,iStack_94);
          unnamed_function_6888(iVar6,iStack_9c,0,iStack_98,iStack_94);
          unnamed_function_6891(iVar6,1,1);
          unnamed_function_6893(iVar6,iVar4,*(undefined4 *)(param1_00 + 0x48));
          pauStack_14 = (undefined1 (*) [16])((int)uStack_30 + uStack_30._4_4_ * 0x14);
          puStack_8 = &uStack_30;
          piStack_c = &iStack_a0;
          ppauStack_10 = &pauStack_14;
          if (uStack_30._4_4_ == iStack_28) {
            unnamed_function_1143(&ppauStack_10);
            pauVar13 = pauStack_14;
          }
          else {
            *(undefined4 *)pauStack_14[1] = uStack_90;
            auVar2._4_4_ = iStack_9c;
            auVar2._0_4_ = iStack_a0;
            auVar2._8_4_ = iStack_98;
            auVar2._12_4_ = iStack_94;
            *pauStack_14 = auVar2;
            pauVar13 = (undefined1 (*) [16])(pauStack_14[1] + 4);
          }
          uStack_30 = CONCAT44(((int)pauVar13 - (int)uStack_30) / 0x14,(int)uStack_30);
        }
        param1_01 = param1_01 + 0x28;
        iVar8 = iVar8 + -0x28;
      } while (iVar8 != 0);
    }
    iVar4 = (int)uStack_30;
    if (uStack_30._4_4_ != 0) {
      iVar4 = uStack_30._4_4_ * 0x14;
      dVar14 = (double)iRam001e1e30;
      puVar9 = (uint *)((int)uStack_30 + 0x10);
      do {
        uVar10 = puVar9[-2];
        uVar11 = puVar9[-1];
        uStack_88 = 0;
        iStack_98 = 0;
        iStack_94 = 0;
        uStack_90 = 0;
        piStack_8c = (int *)0x0;
        iStack_a0 = CONCAT31(iStack_a0._1_3_,5);
        piStack_7c = (int *)export::_Znwm(0x18);
        piStack_7c[5] = 0;
        *piStack_7c = 0x174360;
        *(undefined1 (*) [16])(piStack_7c + 1) = ZEXT816(0);
        uStack_c0 = 0;
        auStack_200 = ZEXT816(0);
        uStack_d0 = 2;
        uStack_a4 = 6;
        uStack_a8 = 0x136216;
        dStack_c8 = (double)*puVar9;
        piStack_80 = piStack_7c + 3;
        uStack_218 = CONCAT71(uStack_cf,2);
        uStack_1f0 = 0x600136216;
        auStack_210._8_8_ = 0;
        auStack_210._0_8_ = dStack_c8;
        auStack_b8 = auStack_200;
        unnamed_function_7016(&iStack_a0,&uStack_1f0,&uStack_218);
        uStack_f0 = 0;
        auStack_230 = ZEXT816(0);
        uStack_d4 = 2;
        uStack_d8 = 0x12f082;
        uStack_100 = 2;
        dStack_f8 = (double)(int)FLOOR(dVar12 * (double)(int)puVar9[-3]);
        uStack_220 = 0x20012f082;
        uStack_248 = CONCAT71(uStack_ff,2);
        auStack_240._8_8_ = 0;
        auStack_240._0_8_ = dStack_f8;
        auStack_e8 = auStack_230;
        unnamed_function_7016(&iStack_a0,&uStack_220,&uStack_248);
        uStack_120 = 0;
        auStack_260 = ZEXT816(0);
        uStack_130 = 2;
        uVar16 = 1;
        if (1 < (int)FLOOR(dVar12 * (double)(int)uVar11)) {
          uVar16 = (int)FLOOR(dVar12 * (double)(int)uVar11);
        }
        dStack_128 = (double)(int)((int)FLOOR(dVar12 * dVar14) - uVar16);
        uStack_104 = 2;
        uStack_108 = 0x12e5b3;
        uStack_278 = CONCAT71(uStack_12f,2);
        auStack_270._8_8_ = 0;
        auStack_270._0_8_ = dStack_128;
        uStack_250 = 0x20012e5b3;
        auStack_118 = auStack_260;
        unnamed_function_7016(&iStack_a0,&uStack_250,&uStack_278);
        uStack_150 = 0;
        auStack_290 = ZEXT816(0);
        uStack_160 = 2;
        uVar11 = 1;
        if (1 < (int)FLOOR(dVar12 * (double)(int)uVar10)) {
          uVar11 = (int)FLOOR(dVar12 * (double)(int)uVar10);
        }
        dStack_158 = (double)uVar11;
        uStack_134 = 2;
        uStack_138 = 0x12f873;
        uStack_2a8 = CONCAT71(uStack_15f,2);
        auStack_2a0._8_8_ = 0;
        auStack_2a0._0_8_ = dStack_158;
        uStack_280 = 0x20012f873;
        auStack_148 = auStack_290;
        unnamed_function_7016(&iStack_a0,&uStack_280,&uStack_2a8);
        uStack_180 = 0;
        auStack_2c0 = ZEXT816(0);
        uStack_190 = 2;
        dStack_188 = (double)uVar16;
        uStack_164 = 2;
        uStack_168 = 0x13d766;
        uStack_2d8 = CONCAT71(uStack_18f,2);
        auStack_2d0._8_8_ = 0;
        auStack_2d0._0_8_ = dStack_188;
        uStack_2b0 = 0x20013d766;
        auStack_178 = auStack_2c0;
        unnamed_function_7016(&iStack_a0,&uStack_2b0,&uStack_2d8);
        uStack_194 = 7;
        uStack_198 = 0x1328f0;
        uStack_2e0 = 0x7001328f0;
        unnamed_function_6993(&uStack_2e0,&iStack_a0);
        piVar7 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar6 = piStack_7c[1], piStack_7c[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
          iVar6 = piVar7[2];
          if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = uStack_88._4_4_;
        if ((uStack_88._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
          iVar6 = piVar7[2];
          if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = piStack_8c;
        if ((piStack_8c != (int *)0x0) &&
           (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
          iVar6 = piVar7[2];
          if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        puVar9 = puVar9 + 5;
        iVar4 = iVar4 + -0x14;
      } while (iVar4 != 0);
      dVar14 = (double)uStack_30._4_4_;
      iVar4 = (int)uStack_30;
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(double *)(param1 + 8) = dVar14;
    *param1 = 2;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    if (iVar4 != 0) {
      uStack_30 = uStack_30 & 0xffffffff;
      unnamed_function_14769(iVar4);
    }
  }
  return;
}



/* F7249   WASM index 7249  Address 0x8076588d */

undefined1 (*) [16]
unnamed_function_7249
          (undefined1 (*param1) [16],undefined1 (*param2) [16],double param3,double param4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  int iVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  auVar5 = *param2;
  uVar4 = *(undefined8 *)param2[1];
  *(double *)param1[2] = param4;
  *(double *)(param1[1] + 8) = param3;
  *(undefined1 (*) [16])(param1[2] + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1[3] + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1[4] + 8) = ZEXT816(0);
  *(undefined8 *)param1[1] = uVar4;
  *param1 = auVar5;
  piVar1 = (int *)export::_Znwm(0x590);
  piVar1[5] = 0;
  piVar1[6] = 0;
  *piVar1 = 0x177b60;
  piVar1[1] = 0;
  piVar1[2] = 0;
  piVar1[4] = 0x197fec;
  iRam001e4880 = iRam001e4880 + 1;
  piVar1[7] = iRam001e4880;
  memory_fill(0,0x4c,0,piVar1 + 9);
  *(undefined1 (*) [16])(piVar1 + 0x24) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar5._8_8_ = 0x3ff0000000000000;
  auVar5._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar1 + 0x20) = auVar5;
  auVar7._8_8_ = 0x3ff0000000000000;
  auVar7._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar1 + 0x1c) = auVar7;
  piVar1[0x28] = 0;
  piVar1[0x29] = 0;
  memory_copy(0,0,0x80,0x1c17c0,piVar1 + 0x2a);
  memory_copy(0,0,0x80,0x1c17c0,piVar1 + 0x4a);
  piVar1[0x6a] = 0x101;
  memory_fill(0,0x50,0,piVar1 + 0x6c);
  piVar1[0x84] = 1;
  piVar1[0x82] = 0;
  piVar1[0x83] = 0;
  piVar1[0x80] = 0x1000001;
  *(undefined1 (*) [16])(piVar1 + 0x85) = ZEXT816(0);
  piVar1[0x89] = 0x3f800000;
  *(undefined1 (*) [16])(piVar1 + 0x8a) = ZEXT816(0);
  piVar1[0x8e] = 0x3f800000;
  *(undefined1 (*) [16])(piVar1 + 0x8f) = ZEXT816(0);
  piVar1[0x9b] = 0x1743cc;
  piVar1[0x9a] = 0x173;
  piVar1[0x97] = 0x1743cc;
  piVar1[0x96] = 0x173;
  piVar1[0x93] = 0x3f800000;
  memory_copy(0,0,0x80,0x1c17c0,piVar1 + 0x9c);
  memory_copy(0,0,0x48,0x1c1778,piVar1 + 0xbc);
  piVar1[0xd3] = 0;
  *(undefined1 (*) [16])(piVar1 + 0xce) = ZEXT816(0);
  *(undefined1 *)(piVar1 + 0xd2) = 0;
  piVar1[0xd6] = 0;
  piVar1[0xd7] = 0;
  piVar1[0xd4] = 0;
  piVar1[0xd5] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar1 + 0xd8) = ZEXT816(0);
  piVar1[0xe3] = 0x1743cc;
  piVar1[0xe2] = 0x174;
  piVar1[0xde] = 0;
  piVar1[0xdf] = 0;
  piVar1[0xdc] = 0;
  piVar1[0xdd] = 0x3ff00000;
  memory_copy(0,0,0x80,0x1c17c0,piVar1 + 0xe4);
  memory_copy(0,0,0x80,0x1c17c0,piVar1 + 0x104);
  memory_copy(0,0,0x80,0x1c17c0,piVar1 + 0x124);
  *(undefined1 (*) [16])(piVar1 + 0x152) = ZEXT816(0x4041800000000000);
  auVar8._8_8_ = 0x4024000000000000;
  auVar8._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar1 + 0x14e) = auVar8;
  auVar9._8_8_ = 0x4059000000000000;
  auVar9._0_8_ = 0x3fa999999999999a;
  *(undefined1 (*) [16])(piVar1 + 0x14a) = auVar9;
  auVar10._8_8_ = 0x3ff0000000000000;
  auVar10._0_8_ = 0x4046800000000000;
  *(undefined1 (*) [16])(piVar1 + 0x146) = auVar10;
  *(undefined1 *)(piVar1 + 0x156) = 0;
  piVar1[4] = 0x177b7c;
  *(undefined1 *)(piVar1 + 0x144) = 0;
  *(undefined1 (*) [16])(piVar1 + 0x158) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x15c) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x160) = ZEXT816(0);
  *(undefined1 *)(piVar1 + 8) = 10;
  piVar3 = piVar1 + 4;
  unnamed_function_6917(piVar3);
  piVar2 = (int *)piVar1[6];
  if (piVar2 == (int *)0x0) {
    piVar1[5] = (int)piVar3;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
  }
  else {
    if (piVar2[1] != -1) goto code_r0x80765d2f;
    piVar1[5] = (int)piVar3;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar6 = piVar1[1];
  piVar1[1] = iVar6 + -1;
  if (iVar6 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
code_r0x80765d2f:
  *(int **)(param1[4] + 8) = piVar3;
  piVar3 = *(int **)(param1[4] + 0xc);
  *(int **)(param1[4] + 0xc) = piVar1;
  if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return param1;
}



/* F7250   WASM index 7250  Address 0x80765d98 */

void unnamed_function_7250(double *param1,double *param2)

{
  double dVar1;
  double dVar2;
  double param1_00;
  double param1_01;
  
  dVar2 = param2[1];
  param1_00 = (*param2 * 3.141592653589793) / 180.0;
  dVar1 = unnamed_function_14698(param1_00);
  param1_01 = (dVar2 * 3.141592653589793) / 180.0;
  dVar2 = unnamed_function_14698(param1_01);
  param1[2] = dVar1 * dVar2;
  dVar2 = unnamed_function_14710(param1_00);
  param1[1] = -dVar2;
  dVar2 = unnamed_function_14710(param1_01);
  *param1 = dVar2 * -dVar1;
  return;
}



/* F7251   WASM index 7251  Address 0x80765dff */

void unnamed_function_7251(double *param1)

{
  double dVar1;
  int param1_00;
  double dVar2;
  double dVar3;
  double dVar4;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  if (*(int *)(param1 + 8) != 0) {
    unnamed_function_6813(&dStack_18,*(int *)(param1 + 8));
    dVar2 = param1[3];
    dVar3 = (*param1 * 3.141592653589793) / 180.0;
    dVar1 = unnamed_function_14710(dVar3);
    dStack_10 = param1[6] + dStack_10;
    param1_00 = *(int *)(param1 + 9);
    *(double *)(param1_00 + 0x38) = dStack_10 - dVar1 * dVar2;
    dVar4 = param1[1];
    dVar1 = unnamed_function_14698(dVar3);
    dVar4 = (dVar4 * 3.141592653589793) / 180.0;
    dVar3 = unnamed_function_14698(dVar4);
    dStack_8 = param1[7] + dStack_8;
    *(double *)(param1_00 + 0x40) = dVar2 * dVar1 * dVar3 + dStack_8;
    dVar3 = unnamed_function_14710(dVar4);
    dStack_18 = param1[5] + dStack_18;
    *(double *)(param1_00 + 0x30) = dStack_18 - dVar2 * dVar3 * dVar1;
    unnamed_function_6802(param1_00,&dStack_18);
    *(double *)(*(int *)(param1 + 9) + 0x38) = param1[4] + *(double *)(*(int *)(param1 + 9) + 0x38);
  }
  return;
}



/* F7252   WASM index 7252  Address 0x80765f05 */

void unnamed_function_7252(int param1,double param2,double param3)

{
  double dVar1;
  int param1_00;
  
  dVar1 = param2 / param3;
  if (param3 <= 0.0) {
    dVar1 = 1.0;
  }
  param1_00 = *(int *)(param1 + 0x48);
  if (dVar1 != *(double *)(param1_00 + 0x510)) {
    *(double *)(param1_00 + 0x510) = dVar1;
    unnamed_function_6917(param1_00);
  }
  return;
}



/* F7253   WASM index 7253  Address 0x80765f42 */

undefined4 unnamed_function_7253(uint param1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (cRam001e510c == '\0') {
    _uRam001e50f8 = ZEXT816(0);
    uRam001e5108 = 0x3f800000;
    unnamed_function_14685(0x2169);
    cRam001e510c = '\x01';
  }
  if ((uRam001e50f8._4_4_ != 0) && (iRam001e5104 != 0)) {
    uVar2 = uRam001e50f8._4_4_ - 1 & param1;
    uVar4 = popcnt(uRam001e50f8._4_4_);
    if ((1 < uVar4) && (uVar2 = param1, uRam001e50f8._4_4_ <= param1)) {
      uVar2 = param1 % uRam001e50f8._4_4_;
    }
    piVar1 = *(int **)((int)uRam001e50f8 + uVar2 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      do {
        uVar3 = piVar1[1];
        if (param1 == uVar3) {
          if (piVar1[2] == param1) {
            return piVar1[3];
          }
        }
        else {
          if (uVar4 < 2) {
            uVar3 = uVar3 & uRam001e50f8._4_4_ - 1;
          }
          else if (uRam001e50f8._4_4_ <= uVar3) {
            uVar3 = uVar3 % uRam001e50f8._4_4_;
          }
          if (uVar3 != uVar2) {
            return 0;
          }
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  return 0;
}



/* F7254   WASM index 7254  Address 0x80766059 */

void unnamed_function_7254(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int param1_01;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e5100;
  iVar3 = iRam001e50f8;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    param1_01 = param1_00[3];
    iRam001e50f8 = iVar3;
    param1_00[3] = 0;
    if (param1_01 != 0) {
      piVar2 = *(int **)(param1_01 + 0x4c);
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = *(int **)(param1_01 + 0x44);
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      unnamed_function_14769(param1_01);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e50f8;
  }
  iRam001e50f8 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F7255   WASM index 7255  Address 0x80766165 */

undefined4 unnamed_function_7255(char *param1)

{
  undefined4 uVar1;
  
  uVar1 = (undefined4)(longlong)*(double *)(param1 + 8);
  if (1 < (byte)(*param1 - 1U)) {
    uVar1 = 0;
  }
  uVar1 = unnamed_function_7253(uVar1);
  return uVar1;
}



/* F7256   WASM index 7256  Address 0x80766186 */

int unnamed_function_7256(undefined4 param1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  double param3;
  double param4;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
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
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int aiStack_10 [4];
  
  uVar9 = 0;
  uVar5 = 0;
  uVar12 = 0;
  uVar10 = 0;
  uVar13 = 0;
  uStack_34 = 6;
  uStack_38 = 0x144489;
  uStack_50 = 0x600144489;
  pcVar3 = (char *)unnamed_function_7014(param1,&uStack_50);
  if (*pcVar3 == '\x05') {
    aiStack_10[3] = 1;
    aiStack_10[2] = 0x12f853;
    uStack_58 = 0x10012f853;
    pcVar4 = (char *)unnamed_function_7014(pcVar3,&uStack_58);
    aiStack_10[1] = 1;
    aiStack_10[0] = 0x12f06b;
    uVar9 = *(undefined8 *)(pcVar4 + 8);
    cVar1 = *pcVar4;
    uStack_60 = 0x10012f06b;
    pcVar4 = (char *)unnamed_function_7014(pcVar3,&uStack_60);
    uStack_14 = 1;
    uStack_18 = 0x12e198;
    uVar5 = (undefined4)*(undefined8 *)(pcVar4 + 8);
    uVar12 = (undefined4)((ulonglong)*(undefined8 *)(pcVar4 + 8) >> 0x20);
    uStack_68 = 0x10012e198;
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar5 = 0;
      uVar12 = 0;
    }
    pcVar3 = (char *)unnamed_function_7014(pcVar3,&uStack_68);
    uVar10 = (undefined4)*(undefined8 *)(pcVar3 + 8);
    uVar13 = (undefined4)((ulonglong)*(undefined8 *)(pcVar3 + 8) >> 0x20);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar10 = 0;
      uVar13 = 0;
    }
    if (1 < (byte)(cVar1 - 1U)) {
      uVar9 = 0;
    }
  }
  uStack_3c = 8;
  uStack_40 = 0x145724;
  uStack_20 = CONCAT44(uVar13,uVar10);
  uStack_28 = CONCAT44(uVar12,uVar5);
  uStack_70 = 0x800145724;
  uStack_30 = uVar9;
  pcVar3 = (char *)unnamed_function_7014(param1,&uStack_70);
  uStack_44 = 6;
  uStack_48 = 0x132d10;
  param3 = *(double *)(pcVar3 + 8);
  cVar1 = *pcVar3;
  uStack_78 = 0x600132d10;
  pcVar3 = (char *)unnamed_function_7014(param1,&uStack_78);
  cVar2 = *pcVar3;
  param4 = *(double *)(pcVar3 + 8);
  uVar5 = export::_Znwm(0x58);
  if (1 < (byte)(cVar1 - 1U)) {
    param3 = 0.0;
  }
  if (1 < (byte)(cVar2 - 1U)) {
    param4 = 0.0;
  }
  iVar6 = unnamed_function_7249(uVar5,&uStack_30,param3,param4);
  *(int *)(iVar6 + 0x50) = iRam001de098;
  iRam001de098 = iRam001de098 + 1;
  uStack_30._0_4_ = *(int *)(iVar6 + 0x48);
  uStack_30._4_4_ = *(int **)(iVar6 + 0x4c);
  if (uStack_30._4_4_ != (int *)0x0) {
    uStack_30._4_4_[1] = uStack_30._4_4_[1] + 1;
  }
  uVar5 = unnamed_function_2327(&uStack_30);
  piVar8 = uStack_30._4_4_;
  *(undefined4 *)(iVar6 + 0x54) = uVar5;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar7 = piVar8[2];
    if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if (cRam001e510c == '\0') {
    auRam001e50f8 = ZEXT816(0);
    uRam001e5108 = 0x3f800000;
    unnamed_function_14685(0x2169);
    cRam001e510c = '\x01';
  }
  aiStack_10[0] = iVar6 + 0x50;
  aiStack_10[2] = 0x1e50f8;
  unnamed_function_3462(&uStack_30,aiStack_10 + 2,aiStack_10[0],aiStack_10);
  iVar7 = *(int *)((int)uStack_30 + 0xc);
  *(int *)((int)uStack_30 + 0xc) = iVar6;
  if (iVar7 != 0) {
    piVar8 = *(int **)(iVar7 + 0x4c);
    if ((piVar8 != (int *)0x0) && (iVar11 = piVar8[1], piVar8[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar11 = piVar8[2];
      if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = *(int **)(iVar7 + 0x44);
    if ((piVar8 != (int *)0x0) && (iVar11 = piVar8[1], piVar8[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar11 = piVar8[2];
      if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    unnamed_function_14769(iVar7);
  }
  return iVar6;
}



/* F7257   WASM index 7257  Address 0x8076654b */

void unnamed_function_7257(uint param1)

{
  int param1_00;
  int *piVar1;
  int param1_01;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int aiStack_c [2];
  char cStack_4;
  
  if (cRam001e510c == '\0') {
    _uRam001e50f8 = ZEXT816(0);
    uRam001e5108 = 0x3f800000;
    unnamed_function_14685(0x2169);
    cRam001e510c = '\x01';
  }
  if ((uRam001e50f8._4_4_ != 0) && (iRam001e5104 != 0)) {
    uVar2 = uRam001e50f8._4_4_ - 1 & param1;
    uVar5 = popcnt(uRam001e50f8._4_4_);
    if ((1 < uVar5) && (uVar2 = param1, uRam001e50f8._4_4_ <= param1)) {
      uVar2 = param1 % uRam001e50f8._4_4_;
    }
    piVar1 = *(int **)((int)uRam001e50f8 + uVar2 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      do {
        uVar3 = piVar1[1];
        if (param1 == uVar3) {
          if (piVar1[2] == param1) {
            unnamed_function_2329(*(undefined4 *)(piVar1[3] + 0x54));
            if (cRam001e510c == '\0') {
              _uRam001e50f8 = ZEXT816(0);
              uRam001e5108 = 0x3f800000;
              unnamed_function_14685(0x2169);
              cRam001e510c = '\x01';
            }
            unnamed_function_170(aiStack_c,0x1e50f8,piVar1);
            param1_00 = aiStack_c[0];
            aiStack_c[0] = 0;
            if (param1_00 == 0) {
              return;
            }
            if (cStack_4 == '\x01') {
              param1_01 = *(int *)(param1_00 + 0xc);
              *(undefined4 *)(param1_00 + 0xc) = 0;
              if (param1_01 != 0) {
                piVar1 = *(int **)(param1_01 + 0x4c);
                if ((piVar1 != (int *)0x0) &&
                   (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
                  iVar4 = piVar1[2];
                  if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
                  }
                }
                piVar1 = *(int **)(param1_01 + 0x44);
                if ((piVar1 != (int *)0x0) &&
                   (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
                  iVar4 = piVar1[2];
                  if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
                  }
                }
                unnamed_function_14769(param1_01);
              }
            }
            unnamed_function_14769(param1_00);
            return;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar3 = uVar3 & uRam001e50f8._4_4_ - 1;
          }
          else if (uRam001e50f8._4_4_ <= uVar3) {
            uVar3 = uVar3 % uRam001e50f8._4_4_;
          }
          if (uVar3 != uVar2) {
            return;
          }
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  return;
}



/* F7258   WASM index 7258  Address 0x807667b4 */

void unnamed_function_7258(undefined1 (*param1) [16],undefined4 param2)

{
  char cVar1;
  undefined1 auVar2 [16];
  char *pcVar3;
  char *pcVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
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
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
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
  undefined1 auStack_20 [8];
  ulonglong uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 6;
  uStack_8 = 0x144489;
  uStack_a8 = 0x600144489;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_a8);
  if (*pcVar3 == '\x05') {
    uStack_24 = 6;
    uStack_28 = 0x144489;
    uStack_b0 = 0x600144489;
    pcVar3 = (char *)unnamed_function_7014(param2,&uStack_b0);
    if (*pcVar3 == '\x05') {
      uStack_114 = 1;
      uStack_118 = 0x12f853;
      uStack_130 = 0x10012f853;
      pcVar4 = (char *)unnamed_function_7014(pcVar3,&uStack_130);
      pauVar5 = (undefined1 (*) [16])(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        pauVar5 = param1;
      }
      auStack_20 = (undefined1  [8])*(undefined8 *)*pauVar5;
      uStack_11c = 1;
      uStack_120 = 0x12f06b;
      uStack_138 = 0x10012f06b;
      pauVar5 = (undefined1 (*) [16])unnamed_function_7014(pcVar3,&uStack_138);
      if (1 < (byte)((*pauVar5)[0] - 1)) {
        pauVar5 = param1;
      }
      uStack_18 = *(undefined8 *)(*pauVar5 + 8);
      uStack_124 = 1;
      uStack_128 = 0x12e198;
      uStack_140 = 0x10012e198;
      pcVar3 = (char *)unnamed_function_7014(pcVar3,&uStack_140);
      pauVar5 = (undefined1 (*) [16])(pcVar3 + 8);
      if (1 < (byte)(*pcVar3 - 1U)) {
        pauVar5 = param1 + 1;
      }
      uStack_10 = *(undefined8 *)*pauVar5;
    }
    else {
      uStack_10 = *(undefined8 *)param1[1];
      _auStack_20 = *param1;
    }
    *(undefined8 *)param1[1] = uStack_10;
    *param1 = _auStack_20;
  }
  uStack_2c = 8;
  uStack_30 = 0x145724;
  uStack_b8 = 0x800145724;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_b8);
  if (*pcVar3 == '\x02') {
    uStack_34 = 8;
    uStack_38 = 0x145724;
    uStack_c0 = 0x800145724;
    pcVar3 = (char *)unnamed_function_7014(param2,&uStack_c0);
    uVar9 = *(undefined8 *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar9 = 0;
    }
    *(undefined8 *)(param1[1] + 8) = uVar9;
  }
  uStack_3c = 6;
  uStack_40 = 0x132d10;
  uStack_c8 = 0x600132d10;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_c8);
  if (*pcVar3 == '\x02') {
    uStack_44 = 6;
    uStack_48 = 0x132d10;
    uStack_d0 = 0x600132d10;
    pcVar3 = (char *)unnamed_function_7014(param2,&uStack_d0);
    uVar9 = *(undefined8 *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar9 = 0;
    }
    *(undefined8 *)param1[2] = uVar9;
  }
  uStack_4c = 3;
  uStack_50 = 0x13ab8f;
  uStack_d8 = 0x30013ab8f;
  iVar6 = unnamed_function_7015(param2,&uStack_d8);
  if (iVar6 != 0) {
    uStack_54 = 3;
    uStack_58 = 0x13ab8f;
    uStack_e0 = 0x30013ab8f;
    uVar7 = unnamed_function_7014(param2,&uStack_e0);
    uStack_60 = 0;
    auStack_70 = ZEXT816(0);
    unnamed_function_7145(auStack_20,uVar7,auStack_70);
    *(undefined8 *)(param1[3] + 8) = uStack_10;
    *(undefined1 (*) [16])(param1[2] + 8) = _auStack_20;
  }
  uStack_74 = 6;
  uStack_78 = 0x133629;
  uStack_e8 = 0x600133629;
  iVar6 = unnamed_function_7015(param2,&uStack_e8);
  if (iVar6 != 0) {
    uStack_7c = 6;
    uStack_80 = 0x133629;
    uStack_f0 = 0x600133629;
    uVar7 = unnamed_function_7014(param2,&uStack_f0);
    unnamed_function_7146(auStack_20,uVar7);
    piVar8 = *(int **)(param1[4] + 4);
    *(undefined1 (*) [8])param1[4] = auStack_20;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uStack_18;
    _auStack_20 = auVar2 << 0x40;
    if ((piVar8 != (int *)0x0) && (iVar6 = piVar8[1], piVar8[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar6 = piVar8[2];
      if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar7 = auStack_20._4_4_;
    if (((int *)auStack_20._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
      iVar6 = *(int *)(uVar7 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
  }
  uStack_84 = 4;
  uStack_88 = 0x1381ef;
  uStack_f8 = 0x4001381ef;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_f8);
  cVar1 = *pcVar3;
  if (cVar1 == '\x02') {
    uStack_8c = 4;
    uStack_90 = 0x1381ef;
    uStack_100 = 0x4001381ef;
    pcVar3 = (char *)unnamed_function_7014(param2,&uStack_100);
    uVar9 = *(undefined8 *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar9 = 0;
    }
    *(undefined8 *)(*(int *)(param1[4] + 8) + 0x518) = uVar9;
  }
  uStack_94 = 3;
  uStack_98 = 0x1381bf;
  uStack_108 = 0x3001381bf;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_108);
  if (*pcVar3 == '\x02') {
    uStack_9c = 3;
    uStack_a0 = 0x1381bf;
    uStack_110 = 0x3001381bf;
    pcVar3 = (char *)unnamed_function_7014(param2,&uStack_110);
    iVar6 = *(int *)(param1[4] + 8);
    uVar9 = *(undefined8 *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar9 = 0;
    }
    *(undefined8 *)(iVar6 + 0x520) = uVar9;
  }
  else {
    if (cVar1 != '\x02') {
      return;
    }
    iVar6 = *(int *)(param1[4] + 8);
  }
  unnamed_function_6917(iVar6);
  return;
}



/* F7259_s3d_rcam_create   WASM index 7259  Address 0x80766d18 */

void unnamed_function_7259(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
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
  
  iVar1 = unnamed_function_7256(param3);
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  uStack_30 = 2;
  uStack_4 = 2;
  uStack_8 = 0x146670;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_80 = 0;
  dStack_88 = (double)*(uint *)(iVar1 + 0x50);
  auStack_78 = ZEXT816(0);
  uStack_90 = CONCAT71(uStack_2f,2);
  uStack_68 = 0x200146670;
  dStack_28 = dStack_88;
  unnamed_function_7016(param1,&uStack_68,&uStack_90);
  auStack_48 = ZEXT816(0);
  uStack_60 = 2;
  uStack_34 = 6;
  uStack_38 = 0x1482fc;
  uStack_50 = 0;
  uStack_a0 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  dStack_b8 = (double)*(uint *)(iVar1 + 0x54);
  uStack_c0 = CONCAT71(uStack_5f,2);
  uStack_98 = 0x6001482fc;
  dStack_58 = dStack_b8;
  unnamed_function_7016(param1,&uStack_98,&uStack_c0);
  return;
}



/* F7260_s3d_rcam_dispose   WASM index 7260  Address 0x80766ec4 */

void unnamed_function_7260(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_10 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  param1_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param1_00 = 0;
  }
  unnamed_function_7257(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7261_s3d_rcam_set   WASM index 7261  Address 0x80766f4c */

void unnamed_function_7261(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int param1_00;
  undefined4 param1_01;
  undefined8 uVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_10 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  param1_01 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param1_01 = 0;
  }
  param1_00 = unnamed_function_7253(param1_01);
  if (param1_00 == 0) {
    uVar2 = 0;
  }
  else {
    unnamed_function_7258(param1_00,param3);
    uVar2 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = uVar2;
  *param1 = 1;
  return;
}



/* F7262_s3d_rcam_get   WASM index 7262  Address 0x80766ff1 */

void unnamed_function_7262(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined4 param1_00;
  int iVar7;
  undefined8 uStack_518;
  undefined1 auStack_510 [16];
  undefined1 auStack_500 [16];
  undefined8 uStack_4f0;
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
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined1 auStack_450 [16];
  undefined1 auStack_440 [16];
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
  undefined1 auStack_360 [16];
  undefined1 auStack_350 [16];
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
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined1 uStack_298;
  undefined7 uStack_297;
  double dStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined1 uStack_268;
  undefined7 uStack_267;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined1 uStack_238;
  undefined7 uStack_237;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined1 uStack_208;
  undefined7 uStack_207;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  undefined7 uStack_117;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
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
  
  uStack_2a0 = 0x146670;
  uStack_29c = 2;
  uStack_2a8 = 0x200146670;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_2a8);
  param1_00 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    param1_00 = 0;
  }
  puVar3 = (undefined8 *)unnamed_function_7253(param1_00);
  if (puVar3 == (undefined8 *)0x0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x174360;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar4;
    *(undefined4 **)param1[2] = puVar4 + 3;
    uStack_10 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 1;
    uStack_30 = 0x12f853;
    uStack_58 = 2;
    uStack_48 = 0;
    auStack_2c0 = ZEXT816(0);
    uStack_2d0 = *puVar3;
    piStack_8 = piStack_4 + 3;
    uStack_2b0 = 0x10012f853;
    uStack_2d8 = CONCAT71(uStack_57,2);
    uStack_2c8 = 0;
    uStack_50 = uStack_2d0;
    auStack_40 = auStack_2c0;
    unnamed_function_7016(&uStack_28,&uStack_2b0,&uStack_2d8);
    auStack_70 = ZEXT816(0);
    uStack_88 = 2;
    uStack_5c = 1;
    uStack_60 = 0x12f06b;
    uStack_78 = 0;
    uStack_300 = puVar3[1];
    uStack_2e8 = 0;
    uStack_2f8 = 0;
    uStack_2f0 = 0;
    uStack_308 = CONCAT71(uStack_87,2);
    uStack_2e0 = 0x10012f06b;
    uStack_80 = uStack_300;
    unnamed_function_7016(&uStack_28,&uStack_2e0,&uStack_308);
    auStack_a0 = ZEXT816(0);
    uStack_b8 = 2;
    uStack_8c = 1;
    uStack_90 = 0x12e198;
    uStack_a8 = 0;
    uStack_330 = puVar3[2];
    uStack_318 = 0;
    uStack_328 = 0;
    uStack_320 = 0;
    uStack_338 = CONCAT71(uStack_b7,2);
    uStack_310 = 0x10012e198;
    uStack_b0 = uStack_330;
    unnamed_function_7016(&uStack_28,&uStack_310,&uStack_338);
    uStack_bc = 6;
    uStack_c0 = 0x144489;
    uStack_368 = CONCAT71(uStack_27,uStack_28);
    uStack_e0 = uStack_20;
    uStack_d8 = uStack_18;
    piStack_d4 = piStack_14;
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
    uStack_340 = 0x600144489;
    auStack_360._8_4_ = uStack_18;
    auStack_360._0_8_ = uStack_20;
    auStack_360._12_4_ = piStack_14;
    auStack_350._8_4_ = piStack_8;
    auStack_350._0_8_ = uStack_10;
    auStack_350._12_4_ = piStack_4;
    uStack_e8 = uStack_368;
    unnamed_function_7016(param1,&uStack_340,&uStack_368);
    auStack_100 = ZEXT816(0);
    uVar6 = 2;
    uStack_118 = 2;
    uStack_ec = 8;
    uStack_f0 = 0x145724;
    uStack_108 = 0;
    uStack_390 = puVar3[3];
    uStack_378 = 0;
    uStack_388 = 0;
    uStack_380 = 0;
    uStack_398 = CONCAT71(uStack_117,2);
    uStack_370 = 0x800145724;
    uStack_110 = uStack_390;
    unnamed_function_7016(param1,&uStack_370,&uStack_398);
    auStack_130 = ZEXT816(0);
    uStack_148 = 2;
    uStack_11c = 6;
    uStack_120 = 0x132d10;
    uStack_138 = 0;
    uStack_3c0 = puVar3[4];
    uStack_3a8 = 0;
    uStack_3b8 = 0;
    uStack_3b0 = 0;
    uStack_3c8 = CONCAT71(uStack_147,2);
    uStack_3a0 = 0x600132d10;
    uStack_140 = uStack_3c0;
    unnamed_function_7016(param1,&uStack_3a0,&uStack_3c8);
    uStack_14c = 3;
    uStack_150 = 0x13ab8f;
    unnamed_function_7143(&uStack_178,puVar3 + 5);
    uStack_3d0 = CONCAT44(uStack_14c,uStack_150);
    uStack_3f8 = uStack_178;
    auStack_3f0 = auStack_170;
    auStack_3e0 = auStack_160;
    unnamed_function_7016(param1,&uStack_3d0,&uStack_3f8);
    uStack_17c = 8;
    uStack_180 = 0x139b95;
    unnamed_function_7143(&uStack_1a8,*(int *)(puVar3 + 9) + 0x30);
    uStack_400 = CONCAT44(uStack_17c,uStack_180);
    uStack_428 = uStack_1a8;
    auStack_420 = auStack_1a0;
    auStack_410 = auStack_190;
    unnamed_function_7016(param1,&uStack_400,&uStack_428);
    uStack_1ac = 10;
    uStack_1b0 = 0x13a017;
    unnamed_function_7144(&uStack_1d8,*(int *)(puVar3 + 9) + 0x48);
    uStack_430 = CONCAT44(uStack_1ac,uStack_1b0);
    uStack_458 = uStack_1d8;
    auStack_450 = auStack_1d0;
    auStack_440 = auStack_1c0;
    unnamed_function_7016(param1,&uStack_430,&uStack_458);
    uStack_1dc = 4;
    uStack_1e0 = 0x1381ef;
    uStack_208 = 2;
    auStack_1f0 = ZEXT816(0);
    uStack_1f8 = 0;
    uStack_480 = *(undefined8 *)(*(int *)(puVar3 + 9) + 0x518);
    uStack_460 = 0x4001381ef;
    uStack_488 = CONCAT71(uStack_207,2);
    uStack_478 = 0;
    uStack_470 = 0;
    uStack_468 = 0;
    uStack_200 = uStack_480;
    unnamed_function_7016(param1,&uStack_460,&uStack_488);
    uStack_20c = 3;
    uStack_210 = 0x1381bf;
    uStack_238 = 2;
    auStack_220 = ZEXT816(0);
    uStack_228 = 0;
    uStack_4b0 = *(undefined8 *)(*(int *)(puVar3 + 9) + 0x520);
    uStack_490 = 0x3001381bf;
    uStack_4b8 = CONCAT71(uStack_237,2);
    uStack_4a8 = 0;
    uStack_4a0 = 0;
    uStack_498 = 0;
    uStack_230 = uStack_4b0;
    unnamed_function_7016(param1,&uStack_490,&uStack_4b8);
    uStack_23c = 6;
    uStack_240 = 0x1339b3;
    uStack_268 = 2;
    auStack_250 = ZEXT816(0);
    uStack_258 = 0;
    uStack_4e0 = *(undefined8 *)(*(int *)(puVar3 + 9) + 0x510);
    uStack_4c0 = 0x6001339b3;
    uStack_4e8 = CONCAT71(uStack_267,2);
    uStack_4d8 = 0;
    uStack_4d0 = 0;
    uStack_4c8 = 0;
    uStack_260 = uStack_4e0;
    unnamed_function_7016(param1,&uStack_4c0,&uStack_4e8);
    uStack_26c = 6;
    uStack_270 = 0x133629;
    if (*(int *)(puVar3 + 8) == 0) {
      uStack_297 = 0;
      dStack_290 = 0.0;
      uVar6 = 0;
    }
    else {
      uVar5 = unnamed_function_2324(puVar3 + 8);
      dStack_290 = (double)uVar5;
    }
    uStack_278 = 0;
    uStack_280 = 0;
    uStack_288 = 0;
    uStack_4f0 = CONCAT44(uStack_26c,uStack_270);
    auStack_510._8_8_ = 0;
    auStack_510._0_8_ = dStack_290;
    auStack_500 = ZEXT816(0);
    uStack_518 = CONCAT71(uStack_297,uVar6);
    uStack_298 = uVar6;
    unnamed_function_7016(param1,&uStack_4f0,&uStack_518);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F7263_s3d_rcam_setAspect   WASM index 7263  Address 0x80767a2a */

void unnamed_function_7263(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  double dVar3;
  undefined4 uVar4;
  int param1_00;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_20 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
  uVar4 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar4 = 0;
  }
  iVar2 = unnamed_function_7253(uVar4);
  if (iVar2 != 0) {
    uStack_c = 1;
    uStack_10 = 0x130162;
    uStack_28 = 0x100130162;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
    uStack_14 = 1;
    uStack_18 = 0x13daef;
    dVar3 = *(double *)(pcVar1 + 8);
    uStack_30 = 0x10013daef;
    if (1 < (byte)(*pcVar1 - 1U)) {
      dVar3 = 0.0;
    }
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
    uVar4 = (undefined4)*(undefined8 *)(pcVar1 + 8);
    uVar5 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar4 = 0;
      uVar5 = 0;
    }
    dVar3 = dVar3 / (double)CONCAT44(uVar5,uVar4);
    if ((double)CONCAT44(uVar5,uVar4) <= 0.0) {
      dVar3 = 1.0;
    }
    param1_00 = *(int *)(iVar2 + 0x48);
    if (dVar3 != *(double *)(param1_00 + 0x510)) {
      *(double *)(param1_00 + 0x510) = dVar3;
      unnamed_function_6917(param1_00);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar6 = 0x3ff00000;
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar6 << 0x20;
  return;
}



/* F7264_s3d_rcam_direction   WASM index 7264  Address 0x80767b8b */

void unnamed_function_7264(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  double param1_00;
  char *pcVar1;
  double *pdVar2;
  double dVar3;
  undefined4 param1_01;
  double dVar4;
  undefined8 uStack_28;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_28 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
  param1_01 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param1_01 = 0;
  }
  pdVar2 = (double *)unnamed_function_7253(param1_01);
  if (pdVar2 == (double *)0x0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    dVar4 = pdVar2[1];
    param1_00 = (*pdVar2 * 3.141592653589793) / 180.0;
    dVar3 = unnamed_function_14698(param1_00);
    dVar4 = (dVar4 * 3.141592653589793) / 180.0;
    dStack_10 = unnamed_function_14698(dVar4);
    dStack_10 = dVar3 * dStack_10;
    dStack_18 = unnamed_function_14710(param1_00);
    dStack_18 = -dStack_18;
    dStack_20 = unnamed_function_14710(dVar4);
    dStack_20 = dStack_20 * -dVar3;
    unnamed_function_7143(param1,&dStack_20);
  }
  return;
}



/* F7265_s3d_rcam_update   WASM index 7265  Address 0x80767c8f */

void unnamed_function_7265(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int param1_00;
  undefined4 param1_01;
  undefined8 uVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_10 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  param1_01 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param1_01 = 0;
  }
  param1_00 = unnamed_function_7253(param1_01);
  if (param1_00 == 0) {
    uVar2 = 0;
  }
  else {
    unnamed_function_7258(param1_00,param3);
    unnamed_function_7251(param1_00);
    uVar2 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = uVar2;
  *param1 = 1;
  return;
}



/* F7266_s3d_rcam_paint   WASM index 7266  Address 0x80767d39 */

void unnamed_function_7266(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char *pcVar2;
  int param1_00;
  undefined4 uVar3;
  int param1_01;
  int iVar4;
  double dVar5;
  double param4;
  undefined4 param3_00;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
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
  
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_38 = 0x200146670;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_38);
  uVar3 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uVar3 = 0;
  }
  param1_00 = unnamed_function_7253(uVar3);
  uStack_c = 5;
  uStack_10 = 0x143448;
  uStack_40 = 0x500143448;
  uVar3 = unnamed_function_7014(param3,&uStack_40);
  param1_01 = unnamed_function_7147(uVar3);
  iVar4 = param1_00;
  if (param1_01 == 0) {
    iVar4 = 0;
  }
  if (iVar4 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    unnamed_function_7258(param1_00,param3);
    uStack_14 = 0xb;
    uStack_18 = 0x141eb9;
    uStack_48 = 0xb00141eb9;
    uVar3 = unnamed_function_7014(param3,&uStack_48);
    iVar4 = unnamed_function_7010(uVar3);
    if (iVar4 != 0) {
      unnamed_function_6811(param1_01,1);
    }
    unnamed_function_7251(param1_00);
    uStack_1c = 6;
    uStack_20 = 0x136216;
    uVar3 = *(undefined4 *)(param1_00 + 0x48);
    uStack_50 = 0x600136216;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_50);
    uStack_24 = 1;
    uStack_28 = 0x130162;
    dVar5 = *(double *)(pcVar2 + 8);
    cVar1 = *pcVar2;
    uStack_58 = 0x100130162;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_58);
    uStack_2c = 1;
    uStack_30 = 0x13daef;
    param4 = *(double *)(pcVar2 + 8);
    uStack_60 = 0x10013daef;
    param3_00 = (undefined4)(longlong)dVar5;
    if (1 < (byte)(cVar1 - 1U)) {
      param3_00 = 0;
    }
    if (1 < (byte)(*pcVar2 - 1U)) {
      param4 = 0.0;
    }
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_60);
    dVar5 = *(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      dVar5 = 0.0;
    }
    unnamed_function_1990(param1_01,uVar3,param3_00,param4,dVar5);
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7267_s3d_rcam_paintUi   WASM index 7267  Address 0x80767f45 */

void unnamed_function_7267(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int param1_00;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  double dVar8;
  double dVar9;
  int param3_00;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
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
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_60 = 0x200146670;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_60);
  uVar4 = (undefined4)(longlong)*(double *)(pcVar3 + 8);
  if (1 < (byte)(*pcVar3 - 1U)) {
    uVar4 = 0;
  }
  param1_00 = unnamed_function_7253(uVar4);
  uStack_c = 5;
  uStack_10 = 0x143448;
  uStack_68 = 0x500143448;
  uVar4 = unnamed_function_7014(param3,&uStack_68);
  uVar5 = unnamed_function_7147(uVar4);
  uStack_24 = 4;
  uStack_28 = 0x139126;
  uStack_70 = 0x400139126;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_70);
  uStack_50 = uStack_50 & 0xffffff;
  uStack_58 = uStack_58 & 0xffffff00;
  puVar7 = *(uint **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar7 = &uStack_58;
  }
  if (*(char *)((int)puVar7 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*puVar7,puVar7[1]);
  }
  else {
    uStack_18 = puVar7[2];
    uStack_20 = *(undefined8 *)puVar7;
  }
  if ((param1_00 != 0) && (uVar5 != 0)) {
    iVar6 = uStack_20._4_4_;
    if (-1 < uStack_18._3_1_) {
      iVar6 = (int)uStack_18._3_1_;
    }
    if (iVar6 != 0) {
      unnamed_function_7258(param1_00,param3);
      uStack_2c = 0xb;
      uStack_30 = 0x141eb9;
      uStack_78 = 0xb00141eb9;
      uVar4 = unnamed_function_7014(param3,&uStack_78);
      iVar6 = unnamed_function_7010(uVar4);
      if (iVar6 != 0) {
        unnamed_function_6811(uVar5,1);
      }
      unnamed_function_7251(param1_00);
      uStack_34 = 3;
      uStack_38 = 0x137081;
      uStack_80 = 0x300137081;
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_80);
      uStack_3c = 1;
      uStack_40 = 0x130162;
      dVar8 = *(double *)(pcVar3 + 8);
      cVar1 = *pcVar3;
      uStack_88 = 0x100130162;
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_88);
      uStack_44 = 1;
      uStack_48 = 0x13daef;
      dVar9 = *(double *)(pcVar3 + 8);
      cVar2 = *pcVar3;
      uStack_90 = 0x10013daef;
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_90);
      iStack_4c = 0x1c1744;
      uStack_50 = 0x216a;
      if (1 < (byte)(cVar1 - 1U)) {
        dVar8 = 1.0;
      }
      dVar9 = FLOOR(dVar9 + 0.5);
      if (1 < (byte)(cVar2 - 1U)) {
        dVar9 = 1.0;
      }
      if (dVar9 <= 1.0) {
        dVar9 = 1.0;
      }
      iVar6 = 1;
      if (1 < (int)FLOOR(dVar8 * dVar9)) {
        iVar6 = (int)FLOOR(dVar8 * dVar9);
      }
      dVar9 = FLOOR(*(double *)(pcVar3 + 8) + 0.5);
      if (1 < (byte)(*pcVar3 - 1U)) {
        dVar9 = 1.0;
      }
      if (dVar9 <= 1.0) {
        dVar9 = 1.0;
      }
      param3_00 = 1;
      if (1 < (int)FLOOR(dVar8 * dVar9)) {
        param3_00 = (int)FLOOR(dVar8 * dVar9);
      }
      uStack_58 = uVar5;
      iStack_54 = param1_00;
      uVar5 = unnamed_function_11202(&uStack_20,iVar6,param3_00,&uStack_58);
      *(undefined8 *)(param1 + 0x10) = 0;
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
      *(double *)(param1 + 8) = (double)uVar5;
      if (*(uint *)(iStack_4c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(uStack_58);
      }
      goto code_r0x807682a3;
    }
  }
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
code_r0x807682a3:
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F7268_s3d_rcam_dropUi   WASM index 7268  Address 0x807682c7 */

void unnamed_function_7268(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x139126;
  uStack_30 = 0x400139126;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar2 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar2 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar2 + 1);
    uStack_10 = *puVar2;
  }
  unnamed_function_11208(&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7269   WASM index 7269  Address 0x807683ab */

void unnamed_function_7269(undefined4 param1,undefined1 (*param2) [16])

{
  int iVar1;
  
  if ((iRam001f541c != 0) && (iVar1 = *(int *)(iRam001f541c + 0xf8), iVar1 != 0)) {
    *(undefined1 (*) [16])(iVar1 + 0x58) = param2[1];
    *(undefined1 (*) [16])(iVar1 + 0x48) = *param2;
  }
  return;
}



/* F7270   WASM index 7270  Address 0x807683e1 */

void unnamed_function_7270(undefined4 param1,undefined1 (*param2) [16])

{
  int iVar1;
  
  if ((iRam001f541c != 0) && (iVar1 = *(int *)(iRam001f541c + 0xf8), iVar1 != 0)) {
    *(undefined8 *)(iVar1 + 0x40) = *(undefined8 *)param2[1];
    *(undefined1 (*) [16])(iVar1 + 0x30) = *param2;
  }
  return;
}



/* F7271   WASM index 7271  Address 0x80768416 */

void unnamed_function_7271(undefined4 *param1,undefined4 param2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param1 = 0;
  param1[2] = 0xffffffff;
  *(undefined2 *)(param1 + 1) = 0x100;
  puVar1 = puRam001f541c;
  if (puRam001f541c != (undefined1 *)0x0) {
    *(undefined1 *)((int)param1 + 1) = puRam001f541c[1];
    *(undefined1 *)((int)param1 + 2) = *puVar1;
    *(undefined1 *)((int)param1 + 3) = puVar1[2];
    iVar2 = *(int *)(puVar1 + 0x218);
    *(bool *)param1 = iVar2 != 0;
    if (iVar2 != 0) {
      *(undefined1 *)(param1 + 1) = *(undefined1 *)(iVar2 + 0xf1);
      *(undefined1 *)((int)param1 + 5) = *(undefined1 *)(iVar2 + 0xf0);
      iVar2 = unnamed_function_13353(iVar2 + 0xcc);
      if (iVar2 == 0) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = *(undefined4 *)(iVar2 + 4);
      }
      param1[2] = uVar3;
    }
  }
  return;
}



/* F7272   WASM index 7272  Address 0x807684a3 */

undefined4
unnamed_function_7272
          (undefined4 param1,undefined4 param2,double param3,undefined4 param4,double param5)

{
  undefined4 uVar1;
  
  if (iRam001f541c != 0) {
    uVar1 = unnamed_function_13626(iRam001f541c,param2,param3,param4,param5);
    return uVar1;
  }
  return 0;
}



/* F7273   WASM index 7273  Address 0x807684c5 */

void unnamed_function_7273(undefined4 param1,int *param2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  if (((iRam001f541c != 0) && (iVar1 = *(int *)(iRam001f541c + 0x188), iVar1 != 0)) &&
     (*(int *)(iVar1 + 8) != 0)) {
    iVar2 = *(int *)(iVar1 + 8) << 3;
    puVar3 = *(undefined4 **)(iVar1 + 4);
    iVar1 = param2[1];
    iVar4 = *param2;
    do {
      puStack_14 = (undefined4 *)(iVar4 + iVar1 * 4);
      ppuStack_10 = &puStack_14;
      if (iVar1 == param2[2]) {
        puStack_c = puVar3;
        piStack_8 = param2;
        unnamed_function_350(&ppuStack_10);
      }
      else {
        *puStack_14 = *puVar3;
        puStack_14 = puStack_14 + 1;
      }
      iVar4 = *param2;
      iVar1 = (int)puStack_14 - iVar4 >> 2;
      param2[1] = iVar1;
      puVar3 = puVar3 + 2;
      iVar2 = iVar2 + -8;
    } while (iVar2 != 0);
  }
  return;
}



/* F7274   WASM index 7274  Address 0x80768597 */

undefined4 unnamed_function_7274(undefined4 param1,int param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  longlong param2_00;
  
  iVar1 = iRam001f541c;
  uVar2 = 0;
  if ((iRam001f541c != 0) && (iVar3 = *(int *)(iRam001f541c + 0x184), iVar3 != 0)) {
    if (*(int *)(iRam001f541c + 0x264) == 0) {
      param2_00 = (longlong)param2;
    }
    else {
      iVar3 = unnamed_function_5280(*(double *)(*(int *)(iRam001f541c + 0x264) + 0x28));
      param2_00 = -0x10000000000;
      if (iVar3 != param2) {
        param2_00 = (longlong)param2;
      }
      iVar3 = *(int *)(iVar1 + 0x184);
    }
    uVar2 = unnamed_function_13803(iVar3,param2_00,param3);
  }
  return uVar2;
}



/* F7275   WASM index 7275  Address 0x807685fd */

undefined4 unnamed_function_7275(undefined4 param1,double param2,undefined1 (*param3) [16])

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar1 = iRam001f541c;
  if (iRam001f541c == 0) {
    return 0;
  }
  if (*(int *)(iRam001f541c + 0x138) == 0) {
    return 0;
  }
  *(undefined8 *)param3[1] = *(undefined8 *)(iRam001f541c + 0x2d0);
  *param3 = *(undefined1 (*) [16])(iVar1 + 0x2c0);
  iVar4 = *(int *)(iVar1 + 0x138);
  *(undefined1 (*) [16])(param3[1] + 8) = *(undefined1 (*) [16])(iVar4 + 0x48);
  *(undefined1 (*) [16])(param3[2] + 8) = *(undefined1 (*) [16])(iVar4 + 0x58);
  *(undefined8 *)(param3[3] + 8) = *(undefined8 *)(iVar1 + 0xa0);
  if (*(int **)(iVar1 + 0x148) == (int *)0x0) {
    param3[4][0xe] = 0;
  }
  else {
    iVar4 = **(int **)(iVar1 + 0x148);
    param3[4][0xe] = iVar4 != 0;
    if (iVar4 != 0) {
      uVar5 = *(undefined8 *)(iVar4 + 0x38);
      goto code_r0x8076869f;
    }
  }
  uVar5 = 0;
code_r0x8076869f:
  *(undefined8 *)param3[5] = uVar5;
  uVar2 = unnamed_function_13746(iVar1 + 0x148);
  param3[5][8] = (char)uVar2;
  dVar3 = unnamed_function_13747(iVar1 + 0x148,param2);
  *(double *)param3[6] = dVar3;
  return 1;
}



/* F7276   WASM index 7276  Address 0x807686c2 */

undefined4
unnamed_function_7276(undefined4 param1,uint param2,double param3,undefined1 (*param4) [16])

{
  undefined4 uVar1;
  double dVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uVar10;
  
  if ((((iRam001f541c != 0) && (iVar3 = *(int *)(iRam001f541c + 0x180), iVar3 != 0)) &&
      (uVar4 = *(uint *)(iVar3 + 0x14), uVar4 != 0)) && (*(int *)(iVar3 + 0x1c) != 0)) {
    uVar7 = uVar4 - 1 & param2;
    uVar10 = popcnt(uVar4);
    if ((1 < uVar10) && (uVar7 = param2, uVar4 <= param2)) {
      uVar7 = param2 % uVar4;
    }
    piVar5 = *(int **)(*(int *)(iVar3 + 0x10) + uVar7 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar8 = piVar5[1];
        if (param2 == uVar8) {
          if (piVar5[2] == param2) {
            iVar3 = *(int *)(*(int *)(iVar3 + 4) + piVar5[3] * 8 + 4);
            if (iVar3 == 0) {
              return 0;
            }
            iVar6 = *(int *)(iVar3 + 0x40);
            if (iVar6 == 0) {
              return 0;
            }
            *(undefined8 *)param4[1] = *(undefined8 *)(iVar6 + 0x40);
            *param4 = *(undefined1 (*) [16])(iVar6 + 0x30);
            iVar6 = *(int *)(iVar3 + 0x40);
            *(undefined1 (*) [16])(param4[2] + 8) = *(undefined1 (*) [16])(iVar6 + 0x58);
            *(undefined1 (*) [16])(param4[1] + 8) = *(undefined1 (*) [16])(iVar6 + 0x48);
            if (*(int **)(iVar3 + 0x7c) == (int *)0x0) {
              param4[4][0xe] = 0;
            }
            else {
              iVar6 = **(int **)(iVar3 + 0x7c);
              param4[4][0xe] = iVar6 != 0;
              if (iVar6 != 0) {
                uVar9 = *(undefined8 *)(iVar6 + 0x38);
                goto code_r0x8076882d;
              }
            }
            uVar9 = 0;
code_r0x8076882d:
            *(undefined8 *)param4[5] = uVar9;
            uVar1 = unnamed_function_13746(iVar3 + 0x7c);
            param4[5][8] = (char)uVar1;
            dVar2 = unnamed_function_13747(iVar3 + 0x7c,param3);
            *(double *)param4[6] = dVar2;
            return 1;
          }
        }
        else {
          if (uVar10 < 2) {
            uVar8 = uVar8 & uVar4 - 1;
          }
          else if (uVar4 <= uVar8) {
            uVar8 = uVar8 % uVar4;
          }
          if (uVar8 != uVar7) {
            return 0;
          }
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  return 0;
}



/* F7277   WASM index 7277  Address 0x80768850 */

undefined4
unnamed_function_7277(undefined4 param1,uint param2,double param3,undefined1 (*param4) [16])

{
  undefined4 uVar1;
  double dVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  uint uVar11;
  
  if ((((iRam001f541c != 0) && (iVar3 = *(int *)(iRam001f541c + 0x188), iVar3 != 0)) &&
      (uVar4 = *(uint *)(iVar3 + 0x14), uVar4 != 0)) && (*(int *)(iVar3 + 0x1c) != 0)) {
    uVar8 = uVar4 - 1 & param2;
    uVar11 = popcnt(uVar4);
    if ((1 < uVar11) && (uVar8 = param2, uVar4 <= param2)) {
      uVar8 = param2 % uVar4;
    }
    piVar5 = *(int **)(*(int *)(iVar3 + 0x10) + uVar8 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar9 = piVar5[1];
        if (param2 == uVar9) {
          if (piVar5[2] == param2) {
            iVar3 = *(int *)(*(int *)(iVar3 + 4) + piVar5[3] * 8 + 4);
            if (iVar3 == 0) {
              return 0;
            }
            iVar6 = *(int *)(iVar3 + 0x4c);
            if (iVar6 == 0) {
              return 0;
            }
            *(undefined8 *)param4[1] = *(undefined8 *)(iVar6 + 0x40);
            *param4 = *(undefined1 (*) [16])(iVar6 + 0x30);
            iVar6 = *(int *)(iVar3 + 0x4c);
            *(undefined1 (*) [16])(param4[1] + 8) = *(undefined1 (*) [16])(iVar6 + 0x48);
            *(undefined1 (*) [16])(param4[2] + 8) = *(undefined1 (*) [16])(iVar6 + 0x58);
            *(undefined8 *)param4[4] = *(undefined8 *)(iVar3 + 0xe0);
            *(undefined4 *)(param4[4] + 8) = *(undefined4 *)(iVar3 + 0xf4);
            param4[4][0xc] = *(undefined1 *)(iVar3 + 0x2aa);
            *(undefined8 *)(param4[3] + 8) = *(undefined8 *)(iVar3 + 0x60);
            param4[4][0xd] = *(undefined1 *)(iVar3 + 0x2ec);
            if (*(int **)(iVar3 + 0x2d8) == (int *)0x0) {
              param4[4][0xe] = 0;
            }
            else {
              iVar6 = **(int **)(iVar3 + 0x2d8);
              param4[4][0xe] = iVar6 != 0;
              if (iVar6 != 0) {
                uVar10 = *(undefined8 *)(iVar6 + 0x38);
                goto code_r0x807689f2;
              }
            }
            uVar10 = 0;
code_r0x807689f2:
            *(undefined8 *)param4[5] = uVar10;
            uVar1 = unnamed_function_13746(iVar3 + 0x2d8);
            param4[5][8] = (char)uVar1;
            dVar2 = unnamed_function_13747(iVar3 + 0x2d8,param3);
            *(double *)param4[6] = dVar2;
            if (*(int *)(iVar3 + 0x2cc) == 0) {
              uVar7 = 0;
            }
            else {
              uVar1 = unnamed_function_13850(*(int *)(iVar3 + 0x2cc),param4 + 7);
              uVar7 = (undefined1)uVar1;
            }
            param4[6][8] = uVar7;
            return 1;
          }
        }
        else {
          if (uVar11 < 2) {
            uVar9 = uVar9 & uVar4 - 1;
          }
          else if (uVar4 <= uVar9) {
            uVar9 = uVar9 % uVar4;
          }
          if (uVar9 != uVar8) {
            return 0;
          }
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  return 0;
}



/* F7278   WASM index 7278  Address 0x80768a32 */

undefined4 unnamed_function_7278(undefined4 param1)

{
  if (iRam001f541c != 0) {
    return *(undefined4 *)(iRam001f541c + 0xf8);
  }
  return 0;
}



/* F7279   WASM index 7279  Address 0x80768a4d */

undefined4 unnamed_function_7279(void)

{
  if (cRam001e51b0 == '\0') {
    uRam001e51ac = 0x1c18f0;
    uRam001e51a8 = 0x2175;
    uRam001e519c = 0x1c18e0;
    uRam001e5198 = 0x2176;
    uRam001e518c = 0x1c18d0;
    uRam001e5188 = 0x2177;
    uRam001e517c = 0x1c18c0;
    uRam001e5178 = 0x2178;
    uRam001e516c = 0x1c18b0;
    uRam001e5168 = 0x2179;
    uRam001e515c = 0x1c18a0;
    uRam001e5158 = 0x217a;
    uRam001e514c = 0x1c1890;
    uRam001e5148 = 0x217b;
    uRam001e513c = 0x1c1880;
    uRam001e5138 = 0x217c;
    uRam001e512c = 0x1c1870;
    uRam001e5128 = 0x217d;
    uRam001e511c = 0x1c1860;
    uRam001e5118 = 0x217e;
    unnamed_function_14685(0x217f);
    cRam001e51b0 = '\x01';
  }
  return 0x1e5110;
}



/* F7280   WASM index 7280  Address 0x80768b6d */

void unnamed_function_7280(undefined4 param1)

{
  if (*(uint *)(iRam001e51ac + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e51ac + 4) * 4))(uRam001e51a0);
  }
  if (*(uint *)(iRam001e519c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e519c + 4) * 4))(uRam001e5190);
  }
  if (*(uint *)(iRam001e518c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e518c + 4) * 4))(uRam001e5180);
  }
  if (*(uint *)(iRam001e517c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e517c + 4) * 4))(uRam001e5170);
  }
  if (*(uint *)(iRam001e516c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e516c + 4) * 4))(uRam001e5160);
  }
  if (*(uint *)(iRam001e515c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e515c + 4) * 4))(uRam001e5150);
  }
  if (*(uint *)(iRam001e514c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e514c + 4) * 4))(uRam001e5140);
  }
  if (*(uint *)(iRam001e513c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e513c + 4) * 4))(uRam001e5130);
  }
  if (*(uint *)(iRam001e512c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e512c + 4) * 4))(uRam001e5120);
  }
  if (*(uint *)(iRam001e511c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e511c + 4) * 4))(uRam001e5110);
  }
  return;
}



/* F7281   WASM index 7281  Address 0x80768c92 */

uint unnamed_function_7281(int param1,undefined1 (*param2) [16])

{
  int iVar1;
  double dVar2;
  undefined1 auStack_18 [16];
  double dStack_8;
  
  dVar2 = 0.0;
  dStack_8 = *(double *)param2[1];
  auStack_18 = *param2;
  unnamed_function_644(auStack_18,param1 + 0x380);
  iVar1 = 0x518;
  if (*(char *)(param1 + 0x10) != '\n') {
    if (*(char *)(param1 + 0x10) != '\v') goto code_r0x80768cf4;
    iVar1 = 0x528;
  }
  dVar2 = *(double *)(param1 + iVar1);
code_r0x80768cf4:
  return (uint)(dStack_8 <= -dVar2);
}



/* F7282   WASM index 7282  Address 0x80768d02 */

void unnamed_function_7282
               (undefined4 param1,undefined8 *param2,double param3,double param4,double *param5,
               double *param6)

{
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  double dStack_18;
  double dStack_10;
  
  uStack_30 = *param2;
  auStack_28 = *(undefined1 (*) [16])(param2 + 1);
  unnamed_function_7153(&dStack_18,&uStack_30,param1);
  *param5 = param3 * (dStack_18 * 0.5 + 0.5);
  *param6 = param4 * (0.5 - dStack_10 * 0.5);
  return;
}



/* F7283   WASM index 7283  Address 0x80768d7c */

int * unnamed_function_7283(uint param1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  piVar3 = (int *)0x0;
  if (cRam001e51c8 == '\0') {
    _uRam001e51b4 = ZEXT816(0);
    uRam001e51c4 = 0x3f800000;
    unnamed_function_14685(0x2180);
    cRam001e51c8 = '\x01';
  }
  piVar1 = piVar3;
  if ((uRam001e51b4._4_4_ != 0) && (iRam001e51c0 != 0)) {
    uVar4 = uRam001e51b4._4_4_ - 1 & param1;
    uVar6 = popcnt(uRam001e51b4._4_4_);
    if ((1 < uVar6) && (uVar4 = param1, uRam001e51b4._4_4_ <= param1)) {
      uVar4 = param1 % uRam001e51b4._4_4_;
    }
    piVar2 = *(int **)((int)uRam001e51b4 + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar5 = piVar2[1];
        if (param1 == uVar5) {
          piVar1 = piVar2;
          if (piVar2[2] == param1) break;
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uRam001e51b4._4_4_ - 1;
          }
          else if (uRam001e51b4._4_4_ <= uVar5) {
            uVar5 = uVar5 % uRam001e51b4._4_4_;
          }
          piVar1 = piVar3;
          if (uVar5 != uVar4) break;
        }
        piVar2 = (int *)*piVar2;
        piVar1 = piVar3;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar3 = piVar1 + 4;
  if (piVar1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  return piVar3;
}



/* F7284   WASM index 7284  Address 0x80768e94 */

void unnamed_function_7284(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e51bc;
  param1_01 = iRam001e51b4;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e51b4 = param1_01;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e51b4;
  }
  iRam001e51b4 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F7285_s3d_occl_make   WASM index 7285  Address 0x80768edf */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void unnamed_function_7285(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint auStack_18 [2];
  uint *puStack_10;
  undefined8 *puStack_4;
  
  uVar8 = 0;
  iVar4 = uRam001de09c + 1;
  auStack_18[0] = uRam001de09c;
  uRam001de09c = iVar4;
  if (cRam001e51c8 == '\0') {
    _uRam001e51b4 = ZEXT816(0);
    fRam001e51c4 = 1.0;
    unnamed_function_14685(0x2180);
    cRam001e51c8 = '\x01';
  }
  uVar1 = auStack_18[0];
  puStack_10 = auStack_18;
  puStack_4 = &uRam001e51b4;
  uVar2 = uRam001e51b4._4_4_;
  if (uRam001e51b4._4_4_ != 0) {
    uVar8 = uRam001e51b4._4_4_ - 1 & auStack_18[0];
    uVar5 = popcnt(uRam001e51b4._4_4_);
    if ((1 < uVar5) && (uVar8 = auStack_18[0], uRam001e51b4._4_4_ <= auStack_18[0])) {
      uVar8 = auStack_18[0] % uRam001e51b4._4_4_;
    }
    puVar6 = *(undefined4 **)((int)uRam001e51b4 + uVar8 * 4);
    if ((puVar6 != (undefined4 *)0x0) && (piVar3 = (int *)*puVar6, piVar3 != (int *)0x0)) {
      do {
        uVar9 = piVar3[1];
        if (auStack_18[0] == uVar9) {
          if (piVar3[2] == auStack_18[0]) goto code_r0x80769221;
        }
        else {
          if (uVar5 < 2) {
            uVar9 = uVar9 & uRam001e51b4._4_4_ - 1;
          }
          else if (uRam001e51b4._4_4_ <= uVar9) {
            uVar9 = uVar9 % uRam001e51b4._4_4_;
          }
          if (uVar9 != uVar8) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  piVar3 = (int *)export::_Znwm(0x20);
  uVar5 = *puStack_10;
  *(undefined1 (*) [16])(piVar3 + 4) = ZEXT816(0);
  piVar3[1] = uVar1;
  *piVar3 = 0;
  piVar3[2] = uVar5;
  if ((float)(uRam001e51c0 + 1) <= fRam001e51c4 * (float)uVar2) goto code_r0x80769184;
  uVar8 = 2;
  uVar5 = (uint)((uVar2 & uVar2 - 1) != 0 || uVar2 < 3) | uVar2 << 1;
  uVar9 = (uint)CEIL((float)(uRam001e51c0 + 1) / fRam001e51c4);
  if (uVar5 <= uVar9) {
    uVar5 = uVar9;
  }
  if ((uVar5 != 1) && (uVar8 = uVar5, (uVar5 & uVar5 - 1) != 0)) {
    uVar8 = export::_ZNSt3__212__next_primeEm(uVar5);
    uVar2 = uRam001e51b4._4_4_;
  }
  if (uVar2 < uVar8) {
code_r0x80769148:
    unnamed_function_207(&uRam001e51b4,uVar8);
  }
  else if (uVar8 < uVar2) {
    uVar5 = (uint)CEIL((float)uRam001e51c0 / fRam001e51c4);
    if ((uVar2 < 3) || (uVar9 = popcnt(uVar2), 1 < uVar9)) {
      uVar5 = export::_ZNSt3__212__next_primeEm(uVar5);
    }
    else {
      iVar4 = clz(uVar5 - 1);
      if (1 < uVar5) {
        uVar5 = 1 << (0x20U - iVar4 & 0x1f);
      }
    }
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    if (uVar8 < uVar2) goto code_r0x80769148;
  }
  uVar2 = uRam001e51b4._4_4_;
  if ((uRam001e51b4._4_4_ & uRam001e51b4._4_4_ - 1) == 0) {
    uVar8 = uRam001e51b4._4_4_ - 1 & uVar1;
  }
  else {
    uVar8 = uVar1;
    if (uRam001e51b4._4_4_ <= uVar1) {
      uVar8 = uVar1 % uRam001e51b4._4_4_;
    }
  }
code_r0x80769184:
  iVar4 = (int)uRam001e51b4;
  puVar6 = (undefined4 *)((int)uRam001e51b4 + uVar8 * 4);
  piVar7 = (int *)*puVar6;
  if (piVar7 == (int *)0x0) {
    *piVar3 = (int)piRam001e51bc;
                    /* WARNING: Ignoring partial resolution of indirect */
    piRam001e51bc = piVar3;
    *puVar6 = &piRam001e51bc;
    if (*piVar3 != 0) {
      uVar8 = *(uint *)(*piVar3 + 4);
      if ((uVar2 & uVar2 - 1) == 0) {
        uVar8 = uVar8 & uVar2 - 1;
      }
      else if (uVar2 <= uVar8) {
        uVar8 = uVar8 % uVar2;
      }
      *(int **)(iVar4 + uVar8 * 4) = piVar3;
    }
  }
  else {
    *piVar3 = *piVar7;
    *piVar7 = (int)piVar3;
  }
                    /* WARNING: Ignoring partial resolution of indirect */
  uRam001e51c0 = uRam001e51c0 + 1;
code_r0x80769221:
  *(undefined1 *)(piVar3 + 6) = 0;
  piVar3[4] = 0;
  piVar3[5] = 0;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = (double)auStack_18[0];
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7286_s3d_occl_drop   WASM index 7286  Address 0x80769279 */

void unnamed_function_7286(undefined1 *param1,undefined4 param2,char *param3)

{
  int param1_00;
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int aiStack_2c [5];
  undefined8 uStack_18;
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  if (cRam001e51c8 == '\0') {
    _uRam001e51b4 = ZEXT816(0);
    uRam001e51c4 = 0x3f800000;
    unnamed_function_14685(0x2180);
    cRam001e51c8 = '\x01';
  }
  if (*param3 == '\x02') {
    uStack_4 = (uint)(longlong)*(double *)(param3 + 8);
  }
  else {
    uStack_c = 0x146670;
    uStack_8 = 2;
    uStack_18 = 0x200146670;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
    uStack_4 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uStack_4 = 0;
    }
  }
  if ((uRam001e51b4._4_4_ != 0) && (iRam001e51c0 != 0)) {
    uVar3 = uStack_4 & uRam001e51b4._4_4_ - 1;
    uVar5 = popcnt(uRam001e51b4._4_4_);
    if ((1 < uVar5) && (uVar3 = uStack_4, uRam001e51b4._4_4_ <= uStack_4)) {
      uVar3 = uStack_4 % uRam001e51b4._4_4_;
    }
    piVar2 = *(int **)((int)uRam001e51b4 + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar4 = piVar2[1];
        if (uStack_4 == uVar4) {
          if (piVar2[2] == uStack_4) {
            unnamed_function_170(aiStack_2c,0x1e51b4,piVar2);
            param1_00 = aiStack_2c[0];
            aiStack_2c[0] = 0;
            if (param1_00 != 0) {
              unnamed_function_14769(param1_00);
            }
            break;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar4 = uVar4 & uRam001e51b4._4_4_ - 1;
          }
          else if (uRam001e51b4._4_4_ <= uVar4) {
            uVar4 = uVar4 % uRam001e51b4._4_4_;
          }
          if (uVar4 != uVar3) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7287_s3d_bubbles_has   WASM index 7287  Address 0x8076946b */

void unnamed_function_7287(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  uint uVar1;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined1 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  auStack_68 = ZEXT216(0);
  auStack_78 = ZEXT216(0);
  auStack_88 = ZEXT216(0);
  uStack_58 = 0x3ff0000000000000;
  auStack_50 = ZEXT216(0);
  uStack_40 = 0;
  uStack_18 = 0;
  uStack_20 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_38 = 0;
  uStack_3a = 0;
  uStack_3c = 1;
  auStack_10 = ZEXT216(0);
  param1_00 = unnamed_function_7279();
  uVar1 = unnamed_function_7288(param1_00,param3,0.0,auStack_88,auStack_90);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F7288   WASM index 7288  Address 0x80769589 */

undefined4
unnamed_function_7288(int param1,undefined4 param2,double param3,int param4,double *param5)

{
  bool bVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 in_register_20000014;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  short *psVar10;
  int iVar11;
  double dVar12;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x1460d2;
  uStack_38 = 0x4001460d2;
  dVar2 = param3;
  pcVar4 = (char *)unnamed_function_7014(param2,&uStack_38);
  uVar3 = (undefined4)((ulonglong)dVar2 >> 0x20);
  uStack_19 = 2;
  uStack_24 = 0x6370;
  puVar7 = *(undefined8 **)(pcVar4 + 0x10);
  if (*pcVar4 != '\x03') {
    puVar7 = (undefined8 *)&uStack_24;
  }
  uStack_22 = 0;
  if (*(char *)((int)puVar7 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
  }
  else {
    uStack_8 = *(int *)(puVar7 + 1);
    uStack_10 = *puVar7;
  }
  uStack_2c = 0x146670;
  uStack_28 = 2;
  uStack_40 = 0x200146670;
  pcVar4 = (char *)unnamed_function_7014(param2,&uStack_40);
  uVar8 = (undefined4)(longlong)*(double *)(pcVar4 + 8);
  if (1 < (byte)(*pcVar4 - 1U)) {
    uVar8 = 0;
  }
  iVar11 = (int)uStack_8._3_1_;
  bVar1 = -1 < iVar11;
  iVar6 = uStack_10._4_4_;
  if (bVar1) {
    iVar6 = iVar11;
  }
  uVar5 = 0;
  if (iVar6 == 3) {
    piVar9 = (int *)uStack_10;
    if (bVar1) {
      piVar9 = (int *)&uStack_10;
    }
    if ((short)*piVar9 != 0x706e || *(char *)((int)piVar9 + 2) != 'c') {
      piVar9 = (int *)uStack_10;
      if (-1 < iVar11) {
        piVar9 = (int *)&uStack_10;
      }
      if ((short)*piVar9 != 0x776f || *(char *)((int)piVar9 + 2) != 'n') goto code_r0x80769757;
      iVar6 = (**(code **)((ulonglong)*(uint *)(param1 + 0x38) * 4))
                        (param1 + 0x30,param3,CONCAT44(uVar3,param4));
      *param5 = 1.6;
      goto joined_r0x80769779;
    }
    iVar6 = (**(code **)((ulonglong)*(uint *)(param1 + 0x18) * 4))
                      (param1 + 0x10,CONCAT44(in_register_20000014,uVar8),param3,param4);
    dVar2 = *(double *)(param4 + 0x40);
    if (dVar2 <= 0.2) {
      dVar2 = 1.6;
    }
    *param5 = dVar2;
    if (iVar6 == 0) goto code_r0x80769837;
  }
  else {
    if (iVar6 == 4) {
      piVar9 = (int *)uStack_10;
      if (bVar1) {
        piVar9 = (int *)&uStack_10;
      }
      if (*piVar9 == 0x6f6e616e) {
        if (*(char *)(*(int *)(param1 + 0x4c) + 8) == '\0') {
          uVar5 = (**(code **)((ulonglong)*(uint *)(param1 + 0x48) * 4))
                            (param1 + 0x40,CONCAT44(in_register_20000014,uVar8),
                             CONCAT44(uVar3,param4));
        }
        goto code_r0x80769837;
      }
    }
code_r0x80769757:
    iVar6 = (**(code **)((ulonglong)*(uint *)(param1 + 0x28) * 4))
                      (param1 + 0x20,CONCAT44(in_register_20000014,uVar8),param3,param4);
    *param5 = 1.6;
joined_r0x80769779:
    uVar5 = 0;
    if (iVar6 == 0) goto code_r0x80769837;
    dVar2 = 1.6;
  }
  uVar5 = 1;
  uVar3 = 1;
  if (*(char *)(param4 + 0x4e) == '\x01') {
    dVar2 = *(double *)(param4 + 0x50);
    *param5 = dVar2;
  }
  iVar11 = (int)uStack_8._3_1_;
  iVar6 = uStack_10._4_4_;
  if (-1 < iVar11) {
    iVar6 = iVar11;
  }
  if (iVar6 == 3) {
    psVar10 = (short *)(int *)uStack_10;
    if (-1 < iVar11) {
      psVar10 = (short *)&uStack_10;
    }
    uVar5 = uVar3;
    if ((*psVar10 == 0x706e && (char)psVar10[1] == 'c') && (*(char *)(param4 + 0x58) == '\0')) {
      dVar12 = dVar2 + -0.3;
      if (dVar2 + -0.3 <= dVar2 * 0.6) {
        dVar12 = dVar2 * 0.6;
      }
      *param5 = dVar12;
    }
  }
code_r0x80769837:
  if (uStack_8 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
  return uVar5;
}



/* F7289_s3d_bubbles_place   WASM index 7289  Address 0x8076985c */

/* WARNING: Removing unreachable block (ram,0x80769c66) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff38 : 0x80769c46 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_7289(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  bool bVar2;
  undefined8 in_i3q;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int param1_00;
  char *pcVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 param1_01;
  uint *puVar9;
  double param3_00;
  double param3_01;
  undefined8 uVar10;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  double dStack_290;
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 uStack_1b0;
  undefined7 uStack_1af;
  undefined8 uStack_1a8;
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
  uint uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined1 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  double dStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined8 uStack_48;
  byte bStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar3 = (undefined4)((ulonglong)in_i3q >> 0x20);
  param1_00 = 0;
  bVar2 = false;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT216(0);
  *param1 = 5;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x174360;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT216(0);
  *(undefined4 **)(param1 + 0x24) = puVar4;
  *(undefined4 **)(param1 + 0x20) = puVar4 + 3;
  iVar5 = unnamed_function_7279();
  if (*(char *)(*(int *)(iVar5 + 0xc) + 8) == '\0') {
    param1_00 = (**(code **)((ulonglong)*(uint *)(iVar5 + 8) * 4))(iVar5);
  }
  uStack_4 = 2;
  uStack_8 = 0x12f86f;
  uStack_1b8 = 0x20012f86f;
  pcVar6 = (char *)unnamed_function_7014(param3,&uStack_1b8);
  uStack_c = 2;
  uStack_10 = 0x13d235;
  param3_00 = *(double *)(pcVar6 + 8);
  cVar1 = *pcVar6;
  uStack_1c0 = 0x20013d235;
  pcVar6 = (char *)unnamed_function_7014(param3,&uStack_1c0);
  param3_01 = *(double *)(pcVar6 + 8);
  auStack_78 = ZEXT216(0);
  auStack_88 = ZEXT216(0);
  auStack_98 = ZEXT216(0);
  uStack_68 = 0x3ff0000000000000;
  auStack_60 = ZEXT216(0);
  uStack_50 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_38 = 0;
  bStack_40 = 0;
  uStack_48 = 0;
  uStack_4a = 0;
  uStack_4c = 1;
  auStack_20 = ZEXT216(0);
  dStack_a0 = 0.0;
  if (param1_00 != 0) {
    if (1 < (byte)(*pcVar6 - 1U)) {
      param3_01 = 0.0;
    }
    iVar7 = unnamed_function_7288(iVar5,param3,param3_01,auStack_98,&dStack_a0);
    if (iVar7 != 0) {
      uStack_e4 = 4;
      uStack_e8 = 0x13c3b3;
      uStack_d0 = auStack_88._0_8_;
      uStack_e0 = auStack_98._0_8_;
      dStack_d8 = (double)auStack_98._8_8_ + dStack_a0;
      uStack_1c8 = 0x40013c3b3;
      pcVar6 = (char *)unnamed_function_7014(param3,&uStack_1c8);
      param1_01 = (undefined4)(longlong)*(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        param1_01 = 0;
      }
      puVar8 = (undefined8 *)unnamed_function_7283(param1_01);
      uStack_fc = 4;
      uStack_100 = 0x1460d2;
      uStack_f0 = 0;
      uStack_f8 = 0;
      uStack_1d0 = 0x4001460d2;
      pcVar6 = (char *)unnamed_function_7014(param3,&uStack_1d0);
      uStack_148._0_4_ = (uint)(uint3)uStack_148;
      uStack_150 = uStack_150 & 0xffffff00;
      puVar9 = *(uint **)(pcVar6 + 0x10);
      if (*pcVar6 != '\x03') {
        puVar9 = &uStack_150;
      }
      if (*(char *)((int)puVar9 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_c8,*puVar9,puVar9[1]);
      }
      else {
        uStack_c0 = CONCAT44(uStack_c0._4_4_,puVar9[2]);
        uStack_c8 = *(undefined8 *)puVar9;
      }
      if (CONCAT22(uStack_c0._3_1_ >> 7,(short)uStack_c0._3_1_) == 3) {
        bVar2 = (short)uStack_c8 == 0x776f && uStack_c8._2_1_ == 'n';
      }
      iVar7 = unnamed_function_7281(param1_00,&uStack_e0);
      if (iVar7 == 0) {
code_r0x80769cfe:
        uStack_14c = 4;
        uStack_150 = 0x145459;
        uStack_c8 = CONCAT71(uStack_c8._1_7_,1);
        uStack_b8 = 0;
        uStack_c0 = 0x3ff0000000000000;
        auStack_b0 = ZEXT216(0);
        uStack_200 = 0x3ff0000000000000;
        uStack_1f8 = 0;
        auStack_1f0 = ZEXT216(0);
        uStack_1e0 = 0x400145459;
        uStack_208 = uStack_c8;
        unnamed_function_7016(param1,&uStack_1e0,&uStack_208);
        return;
      }
      if (!bVar2) {
        uStack_108 = 0x1338f5;
        uStack_104 = 2;
        uStack_1d8 = 0x2001338f5;
        if (puVar8 == (undefined8 *)0x0) {
          puVar8 = &uStack_f8;
        }
        pcVar6 = (char *)unnamed_function_7014(param3,&uStack_1d8);
        uVar10 = *(undefined8 *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          uVar10 = 0;
        }
        iVar5 = (**(code **)((ulonglong)*(uint *)(iVar5 + 0x68) * 4))
                          (iVar5 + 0x60,auStack_98,0x3ff999999999999a,CONCAT44(uVar3,puVar8),uVar10)
        ;
        if (iVar5 != 0) goto code_r0x80769cfe;
      }
      uStack_110 = 0;
      uStack_118 = 0;
      if (1 < (byte)(cVar1 - 1U)) {
        param3_00 = 0.0;
      }
      unnamed_function_7282(param1_00,&uStack_e0,param3_00,param3_01,&uStack_110,&uStack_118);
      uStack_11c = 1;
      uStack_120 = 0x12f853;
      uStack_c8 = CONCAT71(uStack_c8._1_7_,2);
      uStack_b8 = 0;
      auStack_b0 = ZEXT216(0);
      uStack_228 = 0;
      auStack_220 = ZEXT216(0);
      uStack_c0 = uStack_110;
      uStack_230 = uStack_110;
      uStack_210 = 0x10012f853;
      uStack_238 = uStack_c8;
      unnamed_function_7016(param1,&uStack_210,&uStack_238);
      uStack_124 = 1;
      uStack_128 = 0x12f06b;
      uStack_150 = CONCAT31(uStack_150._1_3_,2);
      uStack_140 = 0;
      auStack_138 = ZEXT216(0);
      uStack_258 = 0;
      auStack_250 = ZEXT216(0);
      uStack_148 = uStack_118;
      uStack_260 = uStack_118;
      uStack_240 = 0x10012f06b;
      uStack_268 = CONCAT44(uStack_14c,uStack_150);
      unnamed_function_7016(param1,&uStack_240,&uStack_268);
      uStack_154 = 8;
      uStack_158 = 0x1395bf;
      uStack_180 = 1;
      uStack_170 = 0;
      auStack_168 = ZEXT216(0);
      uStack_288 = 0;
      auStack_280 = ZEXT216(0);
      dStack_290 = (double)bStack_40;
      uStack_270 = 0x8001395bf;
      uStack_298 = CONCAT71(uStack_17f,1);
      dStack_178 = dStack_290;
      unnamed_function_7016(param1,&uStack_270,&uStack_298);
      uStack_184 = 7;
      uStack_188 = 0x12f790;
      uStack_1b0 = 2;
      uStack_1a0 = 0;
      auStack_198 = ZEXT216(0);
      uStack_2b8 = 0;
      auStack_2b0 = ZEXT216(0);
      uStack_1a8 = uStack_38;
      uStack_2c0 = uStack_38;
      uStack_2a0 = 0x70012f790;
      uStack_2c8 = CONCAT71(uStack_1af,2);
      unnamed_function_7016(param1,&uStack_2a0,&uStack_2c8);
      return;
    }
  }
  uStack_14c = 4;
  uStack_150 = 0x1430ef;
  uStack_c8 = CONCAT71(uStack_c8._1_7_,1);
  uStack_b8 = 0;
  uStack_c0 = 0x3ff0000000000000;
  auStack_b0 = ZEXT216(0);
  uStack_2f0 = 0x3ff0000000000000;
  uStack_2e8 = 0;
  auStack_2e0 = ZEXT216(0);
  uStack_2d0 = 0x4001430ef;
  uStack_2f8 = uStack_c8;
  unnamed_function_7016(param1,&uStack_2d0,&uStack_2f8);
  return;
}



/* F7290_s3d_nanofree_create   WASM index 7290  Address 0x8076a061 */

void unnamed_function_7290(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  int iVar4;
  undefined1 auVar5 [16];
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  
  uVar2 = uRam001de0a0;
  uVar15 = 0;
  uRam001de0a0 = uRam001de0a0 + 1;
  if (cRam001e51e0 == '\0') {
    auRam001e51cc = ZEXT816(0);
    fRam001e51dc = 1.0;
    unnamed_function_14685(0x2185);
    cRam001e51e0 = '\x01';
  }
  uVar10 = auRam001e51cc._4_4_;
  if (auRam001e51cc._4_4_ != 0) {
    uVar9 = popcnt(auRam001e51cc._4_4_);
    if (uVar9 < 2) {
      uVar15 = auRam001e51cc._4_4_ - 1 & uVar2;
    }
    else {
      uVar15 = uVar2;
      if (auRam001e51cc._4_4_ <= uVar2) {
        uVar15 = uVar2 % auRam001e51cc._4_4_;
      }
    }
    piVar7 = *(int **)(auRam001e51cc._0_4_ + uVar15 * 4);
    if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
      do {
        uVar16 = piVar7[1];
        if (uVar2 == uVar16) {
          if (piVar7[2] == uVar2) goto code_r0x8076a511;
        }
        else {
          if (uVar9 < 2) {
            uVar16 = uVar16 & auRam001e51cc._4_4_ - 1;
          }
          else if (auRam001e51cc._4_4_ <= uVar16) {
            uVar16 = uVar16 % auRam001e51cc._4_4_;
          }
          if (uVar16 != uVar15) break;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
  }
  piVar7 = (int *)export::_Znwm(0x48);
  piVar7[4] = 0;
  piVar7[5] = 0;
  piVar7[2] = uVar2;
  piVar7[1] = uVar2;
  *piVar7 = 0;
  *(undefined1 (*) [16])(piVar7 + 6) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar7 + 10) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar7 + 0xe) = ZEXT816(0);
  if ((float)(auRam001e51cc._12_4_ + 1) <= fRam001e51dc * (float)uVar10) goto code_r0x8076a46a;
  uVar15 = 2;
  uVar9 = (uint)((uVar10 & uVar10 - 1) != 0 || uVar10 < 3) | uVar10 << 1;
  uVar16 = (uint)CEIL((float)(auRam001e51cc._12_4_ + 1) / fRam001e51dc);
  if (uVar9 <= uVar16) {
    uVar9 = uVar16;
  }
  if ((uVar9 != 1) && (uVar15 = uVar9, (uVar9 & uVar9 - 1) != 0)) {
    uVar15 = export::_ZNSt3__212__next_primeEm(uVar9);
    uVar10 = auRam001e51cc._4_4_;
  }
  if (uVar10 < uVar15) {
code_r0x8076a2df:
    if (0x3fffffff < uVar15) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    uVar8 = export::_Znwm(uVar15 << 2);
    bVar1 = false;
code_r0x8076a2f7:
    iVar17 = auRam001e51cc._0_4_;
    auRam001e51cc._0_4_ = uVar8;
    if (iVar17 != 0) {
      unnamed_function_14769(iVar17);
    }
    auVar3 = auRam001e51cc;
    iVar17 = auRam001e51cc._0_4_;
    auRam001e51cc._4_4_ = uVar15;
    auVar5 = auRam001e51cc;
    if (!bVar1) {
      if (uVar15 << 2 != 0) {
        memory_fill(0,uVar15 << 2,0,auRam001e51cc._0_4_);
      }
      auRam001e51cc._8_4_ = auVar3._8_4_;
      piVar14 = auRam001e51cc._8_4_;
      if (auRam001e51cc._8_4_ != (int *)0x0) {
        uVar10 = auRam001e51cc._8_4_[1];
        uVar9 = popcnt(uVar15);
        if (uVar9 < 2) {
          uVar10 = uVar10 & uVar15 - 1;
        }
        else if (uVar15 <= uVar10) {
          uVar10 = uVar10 % uVar15;
        }
        auRam001e51cc = auVar5;
        *(undefined4 *)(auRam001e51cc._0_4_ + uVar10 * 4) = 0x1e51d4;
        piVar11 = (int *)*piVar14;
        auVar5 = auRam001e51cc;
        if (piVar11 != (int *)0x0) {
          do {
            uVar16 = piVar11[1];
            if (uVar9 < 2) {
              uVar16 = uVar16 & uVar15 - 1;
            }
            else if (uVar15 <= uVar16) {
              uVar16 = uVar16 % uVar15;
            }
            piVar6 = piVar11;
            if (uVar16 != uVar10) {
              piVar12 = (int *)(iVar17 + uVar16 * 4);
              if (*piVar12 == 0) {
                *piVar12 = (int)piVar14;
                uVar10 = uVar16;
              }
              else {
                *piVar14 = *piVar11;
                *piVar11 = *(int *)*piVar12;
                *(int **)*piVar12 = piVar11;
                piVar6 = piVar14;
              }
            }
            piVar11 = (int *)*piVar6;
            piVar14 = piVar6;
            auVar5 = auRam001e51cc;
          } while (piVar11 != (int *)0x0);
        }
      }
    }
  }
  else {
    auVar5 = auRam001e51cc;
    if (uVar15 < uVar10) {
      uVar9 = (uint)CEIL((float)auRam001e51cc._12_4_ / fRam001e51dc);
      if ((uVar10 < 3) || (uVar16 = popcnt(uVar10), 1 < uVar16)) {
        uVar9 = export::_ZNSt3__212__next_primeEm(uVar9);
      }
      else {
        iVar17 = clz(uVar9 - 1);
        if (1 < uVar9) {
          uVar9 = 1 << (0x20U - iVar17 & 0x1f);
        }
      }
      if (uVar15 <= uVar9) {
        uVar15 = uVar9;
      }
      auVar5 = auRam001e51cc;
      if (uVar15 < uVar10) {
        if (uVar15 != 0) goto code_r0x8076a2df;
        uVar15 = 0;
        uVar8 = 0;
        bVar1 = true;
        goto code_r0x8076a2f7;
      }
    }
  }
  auRam001e51cc = auVar5;
  uVar10 = auRam001e51cc._4_4_;
  if ((auRam001e51cc._4_4_ & auRam001e51cc._4_4_ - 1) == 0) {
    uVar15 = auRam001e51cc._4_4_ - 1 & uVar2;
  }
  else {
    uVar15 = uVar2;
    if (auRam001e51cc._4_4_ <= uVar2) {
      uVar15 = uVar2 % auRam001e51cc._4_4_;
    }
  }
code_r0x8076a46a:
  iVar17 = auRam001e51cc._0_4_;
  puVar13 = (undefined4 *)(auRam001e51cc._0_4_ + uVar15 * 4);
  piVar14 = (int *)*puVar13;
  if (piVar14 == (int *)0x0) {
    iVar4 = (int)auRam001e51cc._8_4_;
    *piVar7 = (int)auRam001e51cc._8_4_;
    auRam001e51cc._8_4_ = piVar7;
    *puVar13 = 0x1e51d4;
    if (iVar4 != 0) {
      uVar15 = *(uint *)(iVar4 + 4);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar15 = uVar15 & uVar10 - 1;
      }
      else if (uVar10 <= uVar15) {
        uVar15 = uVar15 % uVar10;
      }
      *(int **)(iVar17 + uVar15 * 4) = piVar7;
    }
  }
  else {
    *piVar7 = *piVar14;
    *piVar14 = (int)piVar7;
  }
  auRam001e51cc._12_4_ = auRam001e51cc._12_4_ + 1;
code_r0x8076a511:
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  return;
}



/* F7291   WASM index 7291  Address 0x8076a547 */

void unnamed_function_7291(undefined4 param1)

{
  int *param1_00;
  undefined4 param1_01;
  int param1_02;
  int iVar1;
  
  param1_00 = (int *)iRam001e51d4;
  iVar1 = iRam001e51cc;
  while (param1_00 != (int *)0x0) {
    param1_02 = param1_00[0x11];
    iRam001e51cc = iVar1;
    param1_00[0x11] = 0;
    iVar1 = *param1_00;
    if (param1_02 != 0) {
      param1_01 = unnamed_function_13572(param1_02);
      unnamed_function_14769(param1_01);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar1 = iRam001e51cc;
  }
  iRam001e51cc = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  return;
}



/* F7292_s3d_nanofree_dispose   WASM index 7292  Address 0x8076a5ad */

void unnamed_function_7292(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 param1_00;
  undefined4 *puVar6;
  int *param1_01;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001e51e0 == '\0') {
    _uRam001e51cc = ZEXT816(0);
    uRam001e51dc = 0x3f800000;
    unnamed_function_14685(0x2185);
    cRam001e51e0 = '\x01';
  }
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_10 = 0x200146670;
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_10);
  uVar2 = uRam001e51cc._4_4_;
  if ((uRam001e51cc._4_4_ != 0) && (iVar9 = iRam001e51d8, iRam001e51d8 != 0)) {
    iVar1 = (int)uRam001e51cc;
    uVar10 = (uint)(longlong)*(double *)(pcVar5 + 8);
    if (1 < (byte)(*pcVar5 - 1U)) {
      uVar10 = 0;
    }
    uVar11 = uVar10 & uRam001e51cc._4_4_ - 1;
    uVar13 = popcnt(uRam001e51cc._4_4_);
    if ((1 < uVar13) && (uVar11 = uVar10, uRam001e51cc._4_4_ <= uVar10)) {
      uVar11 = uVar10 % uRam001e51cc._4_4_;
    }
    puVar6 = *(undefined4 **)((int)uRam001e51cc + uVar11 * 4);
    if ((puVar6 != (undefined4 *)0x0) && (param1_01 = (int *)*puVar6, param1_01 != (int *)0x0)) {
      uVar7 = uRam001e51cc._4_4_ - 1;
      do {
        uVar12 = param1_01[1];
        if (uVar10 == uVar12) {
          if (param1_01[2] == uVar10) {
            iVar8 = *param1_01;
            if (uVar13 < 2) {
              uVar10 = uVar10 & uVar7;
            }
            else if (uRam001e51cc._4_4_ <= uVar10) {
              uVar10 = uVar10 % uRam001e51cc._4_4_;
            }
            puVar6 = (undefined4 *)((int)uRam001e51cc + uVar10 * 4);
            piVar3 = (int *)*puVar6;
            do {
              piVar4 = piVar3;
              piVar3 = (int *)*piVar4;
            } while ((int *)*piVar4 != param1_01);
            if (piVar4 == (int *)0x1e51d4) {
code_r0x8076a78c:
              if (iVar8 == 0) {
code_r0x8076a7ba:
                *puVar6 = 0;
                iVar8 = *param1_01;
                goto code_r0x8076a7c9;
              }
              uVar12 = *(uint *)(iVar8 + 4);
              uVar11 = uVar7 & uVar12;
              if ((1 < uVar13) && (uVar11 = uVar12, uRam001e51cc._4_4_ <= uVar12)) {
                uVar11 = uVar12 % uRam001e51cc._4_4_;
              }
              if (uVar11 != uVar10) goto code_r0x8076a7ba;
code_r0x8076a7df:
              if (uVar13 < 2) {
                uVar12 = uVar12 & uVar7;
              }
              else if (uVar2 <= uVar12) {
                uVar12 = uVar12 % uVar2;
              }
              if (uVar12 != uVar10) {
                *(int **)(iVar1 + uVar12 * 4) = piVar4;
                iVar8 = *param1_01;
              }
            }
            else {
              uVar11 = piVar4[1];
              if (uVar13 < 2) {
                uVar11 = uVar11 & uVar7;
              }
              else if (uRam001e51cc._4_4_ <= uVar11) {
                uVar11 = uVar11 % uRam001e51cc._4_4_;
              }
              if (uVar11 != uVar10) goto code_r0x8076a78c;
code_r0x8076a7c9:
              if (iVar8 != 0) {
                uVar12 = *(uint *)(iVar8 + 4);
                goto code_r0x8076a7df;
              }
              iVar8 = 0;
            }
            *piVar4 = iVar8;
            iRam001e51d8 = iVar9 + -1;
            *param1_01 = 0;
            iVar9 = param1_01[0x11];
            param1_01[0x11] = 0;
            if (iVar9 != 0) {
              param1_00 = unnamed_function_13572(iVar9);
              unnamed_function_14769(param1_00);
            }
            unnamed_function_14769(param1_01);
            break;
          }
        }
        else {
          if (uVar13 < 2) {
            uVar12 = uVar12 & uVar7;
          }
          else if (uRam001e51cc._4_4_ <= uVar12) {
            uVar12 = uVar12 % uRam001e51cc._4_4_;
          }
          if (uVar12 != uVar11) break;
        }
        param1_01 = (int *)*param1_01;
      } while (param1_01 != (int *)0x0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7293_s3d_nanofree_find   WASM index 7293  Address 0x8076a896 */

void unnamed_function_7293(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  char *param2_00;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  
  param2_00 = (char *)unnamed_function_7294(param3);
  iVar1 = iRam001f541c;
  if (((param2_00 == (char *)0x0) || (iRam001f541c == 0)) ||
     (iVar2 = *(int *)(iRam001f541c + 0x138), iVar2 == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  *param2_00 = '\0';
  iVar3 = *(int *)(iVar1 + 0x188);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 8) != 0)) {
    iVar4 = *(int *)(iVar3 + 8) << 3;
    piVar5 = (int *)(*(int *)(iVar3 + 4) + 4);
    do {
      iVar3 = *piVar5;
      if (((iVar3 != 0) && (*(int *)(iVar3 + 0xf4) < 1)) &&
         (iVar6 = *(int *)(iVar3 + 0x4c), iVar6 != 0)) {
        *param2_00 = '\x01';
        dVar7 = *(double *)(iVar6 + 0x30);
        *(double *)(param2_00 + 8) = dVar7;
        *(undefined8 *)(param2_00 + 0x10) = *(undefined8 *)(iVar6 + 0x38);
        dVar8 = *(double *)(iVar6 + 0x40);
        *(double *)(param2_00 + 0x18) = dVar8;
        *(undefined8 *)(param2_00 + 0x20) = *(undefined8 *)(iVar3 + 0x60);
        iVar2 = *(int *)(iVar1 + 0x138);
        dVar8 = dVar8 - *(double *)(iVar2 + 0x40);
        dVar7 = dVar7 - *(double *)(iVar2 + 0x30);
        if (dVar7 == 0.0 && dVar8 == 0.0) goto code_r0x8076aa31;
        dVar8 = unnamed_function_14693(dVar7,dVar8);
        *(double *)(iVar1 + 0xa0) = dVar8;
        unnamed_function_4133(iVar2 + 0x48,0.0,dVar8,0.0,0);
        if (*param2_00 != '\0') goto code_r0x8076aa31;
        iVar2 = *(int *)(iVar1 + 0x138);
        break;
      }
      piVar5 = piVar5 + 2;
      iVar4 = iVar4 + -8;
    } while (iVar4 != 0);
  }
  *(undefined8 *)(param2_00 + 0x18) = *(undefined8 *)(iVar2 + 0x40);
  *(undefined1 (*) [16])(param2_00 + 8) = *(undefined1 (*) [16])(iVar2 + 0x30);
  *(undefined8 *)(param2_00 + 0x20) = *(undefined8 *)(iVar1 + 0xa0);
code_r0x8076aa31:
  unnamed_function_7295(param1,param2_00);
  return;
}



/* F7294   WASM index 7294  Address 0x8076aa3b */

int * unnamed_function_7294(undefined4 param1)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)0x0;
  if (cRam001e51e0 == '\0') {
    _uRam001e51cc = ZEXT816(0);
    uRam001e51dc = 0x3f800000;
    unnamed_function_14685(0x2185);
    cRam001e51e0 = '\x01';
  }
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_10 = 0x200146670;
  pcVar3 = (char *)unnamed_function_7014(param1,&uStack_10);
  piVar2 = piVar1;
  if ((uRam001e51cc._4_4_ != 0) && (iRam001e51d8 != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar4 = 0;
    }
    uVar6 = uVar4 & uRam001e51cc._4_4_ - 1;
    uVar8 = popcnt(uRam001e51cc._4_4_);
    if ((1 < uVar8) && (uVar6 = uVar4, uRam001e51cc._4_4_ <= uVar4)) {
      uVar6 = uVar4 % uRam001e51cc._4_4_;
    }
    piVar5 = *(int **)((int)uRam001e51cc + uVar6 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar7 = piVar5[1];
        if (uVar4 == uVar7) {
          piVar2 = piVar5;
          if (piVar5[2] == uVar4) break;
        }
        else {
          if (uVar8 < 2) {
            uVar7 = uVar7 & uRam001e51cc._4_4_ - 1;
          }
          else if (uRam001e51cc._4_4_ <= uVar7) {
            uVar7 = uVar7 % uRam001e51cc._4_4_;
          }
          piVar2 = piVar1;
          if (uVar7 != uVar6) break;
        }
        piVar5 = (int *)*piVar5;
        piVar2 = piVar1;
      } while (piVar5 != (int *)0x0);
    }
  }
  if (cRam001e51e0 == '\0') {
    _uRam001e51cc = ZEXT816(0);
    uRam001e51dc = 0x3f800000;
    unnamed_function_14685(0x2185);
    cRam001e51e0 = '\x01';
  }
  piVar1 = piVar2 + 4;
  if (piVar2 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* F7295   WASM index 7295  Address 0x8076abea */

void unnamed_function_7295(undefined1 *param1,byte *param2)

{
  undefined4 *puVar1;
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
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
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
  uStack_30 = 1;
  uStack_4 = 6;
  uStack_8 = 0x146045;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_e0 = 0;
  dStack_e8 = (double)*param2;
  auStack_d8 = ZEXT816(0);
  uStack_f0 = CONCAT71(uStack_2f,1);
  uStack_c8 = 0x600146045;
  dStack_28 = dStack_e8;
  unnamed_function_7016(param1,&uStack_c8,&uStack_f0);
  uStack_34 = 6;
  uStack_38 = 0x14603e;
  unnamed_function_7143(&uStack_60,param2 + 8);
  uStack_f8 = CONCAT44(uStack_34,uStack_38);
  uStack_120 = uStack_60;
  auStack_118 = auStack_58;
  auStack_108 = auStack_48;
  unnamed_function_7016(param1,&uStack_f8,&uStack_120);
  auStack_78 = ZEXT816(0);
  uStack_90 = 2;
  uStack_64 = 4;
  uStack_68 = 0x14fe6d;
  uStack_80 = 0;
  uStack_148 = *(undefined8 *)(param2 + 0x20);
  uStack_130 = 0;
  uStack_140 = 0;
  uStack_138 = 0;
  uStack_150 = CONCAT71(uStack_8f,2);
  uStack_128 = 0x40014fe6d;
  uStack_88 = uStack_148;
  unnamed_function_7016(param1,&uStack_128,&uStack_150);
  auStack_a8 = ZEXT816(0);
  uStack_c0 = 2;
  uStack_94 = 6;
  uStack_98 = 0x13012f;
  uStack_b0 = 0;
  uStack_178 = *(undefined8 *)(param2 + 0x28);
  uStack_160 = 0;
  uStack_170 = 0;
  uStack_168 = 0;
  uStack_180 = CONCAT71(uStack_bf,2);
  uStack_158 = 0x60013012f;
  uStack_b8 = uStack_178;
  unnamed_function_7016(param1,&uStack_158,&uStack_180);
  return;
}



/* F7296_s3d_nanofree_spawnFx   WASM index 7296  Address 0x8076ae8a */

void unnamed_function_7296(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  undefined4 in_register_20000004;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  double param6;
  double param5;
  double param4;
  undefined8 uVar8;
  double dVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined2 uVar12;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  int iStack_64;
  undefined2 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  pcVar2 = (char *)unnamed_function_7294(param3);
  iVar7 = iRam001f541c;
  pcVar3 = pcVar2;
  if (iRam001f541c == 0) {
    pcVar3 = (char *)0x0;
  }
  if (pcVar3 == (char *)0x0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT216(0);
    goto code_r0x8076b19a;
  }
  uStack_4 = 6;
  uStack_8 = 0x1333e2;
  uStack_98 = 0x6001333e2;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_98);
  param6 = *(double *)(pcVar2 + 0x18);
  param5 = *(double *)(pcVar2 + 0x10);
  param4 = *(double *)(pcVar2 + 8);
  if (*pcVar2 == '\0') {
    cVar1 = *pcVar3;
    uVar8 = *(undefined8 *)(pcVar3 + 8);
    dVar9 = *(double *)(pcVar2 + 0x20);
    dVar5 = unnamed_function_14698(dVar9);
    uVar10 = (undefined1)uVar8;
    uVar11 = (undefined1)((ulonglong)uVar8 >> 8);
    uVar12 = (undefined2)((ulonglong)uVar8 >> 0x10);
    uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if (1 < (byte)(cVar1 - 1U)) {
      uVar10 = 0;
      uVar11 = 0;
      uVar12 = 0;
      uVar4 = 0x40000000;
    }
    param6 = dVar5 * (double)CONCAT44(uVar4,CONCAT22(uVar12,CONCAT11(uVar11,uVar10))) + param6;
    dVar5 = unnamed_function_14710(dVar9);
    in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
    param4 = dVar5 * (double)CONCAT44(uVar4,CONCAT22(uVar12,CONCAT11(uVar11,uVar10))) + param4;
  }
  if (iVar7 != *(int *)(pcVar2 + 0x30)) {
    iVar6 = *(int *)(pcVar2 + 0x34);
    pcVar2[0x34] = '\0';
    pcVar2[0x35] = '\0';
    pcVar2[0x36] = '\0';
    pcVar2[0x37] = '\0';
    if (iVar6 != 0) {
      uVar4 = unnamed_function_13572(iVar6);
      unnamed_function_14769(uVar4);
    }
    *(int *)(pcVar2 + 0x30) = iVar7;
  }
  iVar6 = *(int *)(pcVar2 + 0x34);
  if (iVar6 == 0) {
    uVar4 = export::_Znwm(0x24);
    iVar6 = unnamed_function_13570(uVar4,iVar7);
    iVar7 = *(int *)(pcVar2 + 0x34);
    *(int *)(pcVar2 + 0x34) = iVar6;
    if (iVar7 == 0) goto code_r0x8076afcd;
    uVar4 = unnamed_function_13572(iVar7);
    unnamed_function_14769(uVar4);
    iVar6 = *(int *)(pcVar2 + 0x34);
    if (iVar6 != 0) goto code_r0x8076afcd;
  }
  else {
code_r0x8076afcd:
    uStack_18 = 0x12f25e;
    uStack_14 = 2;
    uStack_a0 = 0x20012f25e;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_a0);
    dVar9 = *(double *)(pcVar3 + 8);
    uStack_60 = 0;
    iStack_64 = 0x1743cc;
    uStack_68 = 0x5a6;
    iStack_74 = 0x1743cc;
    uStack_78 = 0x2186;
    iStack_84 = 0x1743cc;
    uStack_88 = 0x2186;
    auStack_58 = ZEXT216(0);
    auStack_48 = ZEXT216(0);
    iStack_1c = 0x1743cc;
    uStack_20 = 0x2187;
    uStack_30 = 0;
    uStack_38 = 0x3ff0000000000000;
    if (1 < (byte)(*pcVar3 - 1U)) {
      dVar9 = NAN;
    }
    unnamed_function_13576(auStack_10,iVar6,dVar9,param4,param5,param6,auStack_90);
    if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0))
    {
      uVar8 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar7 = piStack_c[2];
      if ((iVar7 == 0) || (piStack_c[2] = iVar7 + -1, iVar7 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    if (*(uint *)(iStack_1c + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,uStack_28);
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (*(uint *)(iStack_64 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,uStack_70);
      (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (*(uint *)(iStack_74 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,uStack_80);
      (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (*(uint *)(iStack_84 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))
                (CONCAT44(in_register_20000004,auStack_90[0]));
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
code_r0x8076b19a:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
  return;
}



/* F7297_s3d_nanofree_throwCam   WASM index 7297  Address 0x8076b1bc */

void unnamed_function_7297(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = iRam001f541c;
  if (iRam001f541c == 0) {
    uVar2 = 0;
  }
  else {
    *(undefined8 *)(iRam001f541c + 0x58) = 0;
    *(undefined8 *)(iVar1 + 0x60) = 0x4014000000000000;
    *(double *)(iVar1 + 0x50) = *(double *)(iVar1 + 0xa0) + 3.141592653589793;
    uVar2 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = uVar2;
  *param1 = 1;
  return;
}



/* F7298_s3d_nanofree_diveCam   WASM index 7298  Address 0x8076b23d */

void unnamed_function_7298(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
  double dVar3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = iRam001f541c;
  if (iRam001f541c == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    *(double *)(iRam001f541c + 0x58) = *(double *)(iRam001f541c + 0x58) + -0.012217304763960306;
    if (0.5 < *(double *)(iVar1 + 0x60)) {
      uStack_4 = 1;
      uStack_8 = 0x133f4f;
      uStack_10 = 0x100133f4f;
      pcVar2 = (char *)unnamed_function_7014(param3,&uStack_10);
      dVar3 = *(double *)(pcVar2 + 8) * 0.5;
      if (1 < (byte)(*pcVar2 - 1U)) {
        dVar3 = 0.0;
      }
      *(double *)(iVar1 + 0x60) = *(double *)(iVar1 + 0x60) - dVar3;
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7299_s3d_nanofree_fire   WASM index 7299  Address 0x8076b337 */

void unnamed_function_7299(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  char *pcVar2;
  int *piVar3;
  double *pdVar4;
  double dVar5;
  int iVar6;
  int *piVar7;
  undefined4 param1_00;
  double dVar8;
  double dVar9;
  double dVar10;
  double param1_01;
  int iVar11;
  undefined8 uStack_18;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  pcVar2 = (char *)unnamed_function_7294(param3);
  iVar11 = iRam001f541c;
  if ((((pcVar2 == (char *)0x0) || (iRam001f541c == 0)) ||
      (iVar6 = *(int *)(iRam001f541c + 0x1c0), iVar6 == 0)) || (*(int *)(iRam001f541c + 0x138) == 0)
     ) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    dVar8 = *(double *)(pcVar2 + 0x18);
    dVar9 = *(double *)(pcVar2 + 0x10);
    dVar10 = *(double *)(pcVar2 + 8);
    if (*pcVar2 == '\0') {
      param1_01 = *(double *)(pcVar2 + 0x20);
      dVar5 = unnamed_function_14698(param1_01);
      dVar8 = dVar5 * 3.0 + dVar8;
      dVar5 = unnamed_function_14710(param1_01);
      in_register_20000004 = (undefined4)((ulonglong)param1_01 >> 0x20);
      dVar10 = dVar5 * 3.0 + dVar10;
    }
    piVar3 = (int *)export::_Znwm(0x120);
    *piVar3 = 0x1c1988;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar7 = piVar3 + 4;
    memory_fill(0,0x110,0,piVar7);
    piVar3[0x40] = 0x1743cc;
    piVar3[0x3f] = 0x8a4;
    piVar3[0x3c] = 0x1743cc;
    piVar3[0x3b] = 0x1983;
    piVar3[0x37] = 1;
    piVar3[0x36] = 0x1743cc;
    piVar3[0x35] = 0x2188;
    piVar3[0x2d] = 0x1743cc;
    piVar3[0x2c] = 0x1d4;
    piVar3[0x29] = 0x1743cc;
    piVar3[0x28] = 0x8a4;
    piVar3[0x25] = 0x1743cc;
    piVar3[0x24] = 0x8a4;
    piVar3[0x21] = 0x1743cc;
    piVar3[0x20] = 0x8a4;
    piVar3[0x1d] = 0x1743cc;
    piVar3[0x1c] = 0x2189;
    *(undefined1 (*) [16])(piVar3 + 0x41) = ZEXT816(0);
    *(undefined8 *)((int)piVar3 + 0x111) = 0;
    piVar3[7] = 0x1c199c;
    piVar3[6] = 0x218a;
    piVar3[4] = iVar11;
    pdVar4 = (double *)export::_Znwm(0x18);
    pdVar4[2] = dVar8;
    pdVar4[1] = dVar9 + 3.0;
    *pdVar4 = dVar10;
    piVar3[0xb] = 0x1c19ac;
    piVar3[10] = 0x218b;
    piVar3[0xf] = 0x1c19bc;
    piVar3[0xe] = 0x218c;
    piVar3[8] = (int)pdVar4;
    piVar3[0x30] = 0;
    piVar3[0x31] = -0x40100000;
    piVar3[0x2e] = 0;
    piVar3[0x2f] = -0x40100000;
    piVar3[0xc] = iVar11;
    piVar3[1] = piVar3[1] + 1;
    uStack_10 = CONCAT44(piVar3,piVar7);
    piStack_8 = piVar7;
    piStack_4 = piVar3;
    unnamed_function_13075(iVar6,76.0,&uStack_10);
    iVar6 = piVar3[1];
    piVar3[1] = iVar6 + -1;
    if (iVar6 == 0) {
      uVar1 = CONCAT44(in_register_20000004,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar3);
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar3 = (int *)export::_Znwm(0x120);
    *piVar3 = 0x1c1988;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar7 = piVar3 + 4;
    memory_fill(0,0x110,0,piVar7);
    piVar3[0x40] = 0x1743cc;
    piVar3[0x3f] = 0x8a4;
    piVar3[0x3c] = 0x1743cc;
    piVar3[0x3b] = 0x1983;
    piVar3[0x37] = 1;
    piVar3[0x36] = 0x1743cc;
    piVar3[0x35] = 0x2188;
    piVar3[0x2d] = 0x1743cc;
    piVar3[0x2c] = 0x1d4;
    piVar3[0x29] = 0x1743cc;
    piVar3[0x28] = 0x8a4;
    piVar3[0x25] = 0x1743cc;
    piVar3[0x24] = 0x8a4;
    piVar3[0x21] = 0x1743cc;
    piVar3[0x20] = 0x8a4;
    piVar3[0x1d] = 0x1743cc;
    piVar3[0x1c] = 0x2189;
    *(undefined1 (*) [16])(piVar3 + 0x41) = ZEXT816(0);
    *(undefined8 *)((int)piVar3 + 0x111) = 0;
    piVar3[7] = 0x1c199c;
    piVar3[6] = 0x218a;
    piVar3[4] = iVar11;
    pdVar4 = (double *)export::_Znwm(0x18);
    pdVar4[2] = dVar8;
    pdVar4[1] = dVar9 + 3.0;
    *pdVar4 = dVar10;
    piVar3[10] = 0x218b;
    piVar3[0xe] = 0x218c;
    piVar3[8] = (int)pdVar4;
    piVar3[0xc] = iVar11;
    piVar3[0x30] = 0;
    piVar3[0x31] = -0x40100000;
    piVar3[0x2e] = 0;
    piVar3[0x2f] = -0x40100000;
    piVar3[0xb] = 0x1c19ac;
    piVar3[0xf] = 0x1c19bc;
    param1_00 = *(undefined4 *)(iVar11 + 0x1c0);
    piVar3[1] = piVar3[1] + 1;
    uStack_18 = CONCAT44(piVar3,piVar7);
    piStack_8 = piVar7;
    piStack_4 = piVar3;
    unnamed_function_13075(param1_00,77.0,&uStack_18);
    iVar11 = piVar3[1];
    piVar3[1] = iVar11 + -1;
    if (iVar11 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(CONCAT44(in_register_20000004,piVar3));
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}


