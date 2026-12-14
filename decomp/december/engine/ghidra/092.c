
/* F9200   WASM index 9200  Address 0x808edb2d */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_9200(int *param1,int param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  int *piVar3;
  int ******ppppppiVar4;
  undefined4 in_register_20000004;
  undefined8 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  int ******ppppppiVar12;
  undefined4 *puVar13;
  int *****pppppiVar14;
  double dVar15;
  longlong lVar16;
  byte bVar17;
  int iVar18;
  int ******ppppppiVar19;
  int ******ppppppiVar20;
  int ******ppppppiVar21;
  int iVar22;
  int *******param1_00;
  int ******ppppppiVar23;
  uint uVar24;
  int ******ppppppiVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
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
  int *piStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  char *pcStack_130;
  int *piStack_12c;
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
  int *******pppppppiStack_f8;
  undefined8 *puStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [12];
  int *piStack_d4;
  undefined1 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined1 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [12];
  int *piStack_84;
  int *******pppppppiStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  int ******ppppppiStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [12];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar18 = ((int *)*param1)[2];
  if (iVar18 == 0) {
    return;
  }
  if (*(int *)(iVar18 + 4) == -1) {
    return;
  }
  iVar18 = *(int *)*param1;
  if (param2 == 1) {
    iVar6 = unnamed_function_7010(param3);
    if (iVar6 != 0) {
      uStack_13c = 3;
      piStack_140 = (int *)0x137a4b;
      uStack_1d0 = 0x300137a4b;
      uVar7 = unnamed_function_7014(param3,&uStack_1d0);
      iVar6 = unnamed_function_7010(uVar7);
      if (iVar6 != 0) {
        uStack_2c = 3;
        uStack_30 = 0x137a4b;
        uStack_1d8 = 0x300137a4b;
        uVar7 = unnamed_function_7014(param3,&uStack_1d8);
        unnamed_function_5761(&pppppppiStack_f8,uVar7);
        puVar26 = (undefined8 *)(int)uStack_f0._3_1_;
        puVar11 = puStack_f4;
        if (-1 < (int)puVar26) {
          puVar11 = puVar26;
        }
        puVar28 = (undefined8 *)(int)*(char *)(iVar18 + 0xdb);
        puVar27 = *(undefined8 **)(iVar18 + 0xd4);
        if (-1 < (int)puVar28) {
          puVar27 = puVar28;
        }
        if (puVar11 == puVar27) {
          param1_00 = pppppppiStack_f8;
          if (-1 < (int)puVar26) {
            param1_00 = (int *******)&pppppppiStack_f8;
          }
          iVar6 = *(int *)(iVar18 + 0xd0);
          if (-1 < (int)puVar28) {
            iVar6 = iVar18 + 0xd0;
          }
          iVar6 = unnamed_function_14743(param1_00,iVar6,puVar11);
          if (iVar6 == 0) {
            bVar17 = *(byte *)(iVar18 + 0xdd);
          }
          else {
            bVar17 = 0;
          }
        }
        else {
          bVar17 = 0;
        }
        if ((int)puVar26 < 0) {
          unnamed_function_14769(pppppppiStack_f8);
        }
        if ((bVar17 & 1) != 0) goto code_r0x808eedf9;
      }
      unnamed_function_241(iVar18 + 0x80,param3);
      uStack_34 = 3;
      uStack_38 = 0x137a4b;
      uStack_1e0 = 0x300137a4b;
      uVar7 = unnamed_function_7014(param3,&uStack_1e0);
      iVar6 = unnamed_function_7010(uVar7);
      if (iVar6 == 0) {
        pppppppiStack_f8 = (int *******)((uint)pppppppiStack_f8 & 0xffffff00);
        uStack_f0._0_4_ = (uint)(uint3)uStack_f0;
      }
      else {
        uStack_3c = 3;
        uStack_40 = 0x137a4b;
        uStack_1e8 = 0x300137a4b;
        uVar7 = unnamed_function_7014(param3,&uStack_1e8);
        unnamed_function_5761(&pppppppiStack_f8,uVar7);
      }
      if (*(char *)(iVar18 + 0xdb) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar18 + 0xd0));
      }
      *(uint *)(iVar18 + 0xd8) = (uint)uStack_f0;
      *(ulonglong *)(iVar18 + 0xd0) = CONCAT44(puStack_f4,pppppppiStack_f8);
      ppppppiVar23 = (int ******)(*(int *)(iVar18 + 0xe0) + 1);
      *(int *******)(iVar18 + 0xe0) = ppppppiVar23;
      uStack_44 = 7;
      uStack_48 = 0x147622;
      iStack_70 = 0;
      iStack_78 = 0;
      iStack_74 = 0;
      uStack_1f0 = 0x700147622;
      uVar7 = unnamed_function_7014(param3,&uStack_1f0);
      iVar6 = unnamed_function_7011(uVar7);
      if (iVar6 != 0) {
        uVar24 = 0;
        do {
          uVar8 = unnamed_function_7012(uVar7,uVar24);
          unnamed_function_5761(&uStack_28,uVar8);
          ppppppiStack_50 = (int ******)(iStack_78 + iStack_74 * 0xc);
          uStack_f0 = (double)CONCAT44(uStack_f0._4_4_,&iStack_78);
          pppppppiStack_f8 = &ppppppiStack_50;
          puStack_f4 = &uStack_28;
          if (iStack_74 == iStack_70) {
            unnamed_function_378(&pppppppiStack_f8);
            ppppppiVar25 = ppppppiStack_50;
          }
          else {
            ppppppiStack_50[2] = (int *****)auStack_20;
            *(undefined8 *)ppppppiStack_50 = uStack_28;
            uStack_28 = 0;
            auVar1._12_4_ = 0;
            auVar1._0_12_ = auStack_1c;
            _auStack_20 = auVar1 << 0x20;
            ppppppiVar25 = ppppppiStack_50 + 3;
          }
          iStack_74 = ((int)ppppppiVar25 - iStack_78) / 0xc;
          if (auStack_20[3] < '\0') {
            unnamed_function_14769((undefined4)uStack_28);
          }
          uVar9 = unnamed_function_7011(uVar7);
          uVar24 = uVar24 + 1;
        } while (uVar24 < uVar9);
      }
      ppppppiVar12 = (int ******)export::_Znwm(0x10);
      ppppppiVar12[3] = (int *****)0x2;
      *ppppppiVar12 = (int *****)0x179c70;
      ppppppiVar12[1] = (int *****)0x0;
      ppppppiVar12[2] = (int *****)0x0;
      ppppppiVar19 = *(int *******)(iVar18 + 0xe8);
      ppppppiVar20 = ppppppiVar12 + 1;
      ppppppiVar21 = *(int *******)(iVar18 + 0xec);
      ppppppiVar25 = ppppppiVar20;
      if (ppppppiVar21 != (int ******)0x0) {
        ppppppiVar21[2] = (int *****)((int)ppppppiVar21[2] + 2);
        *ppppppiVar20 = (int *****)((int)*ppppppiVar20 + 1);
        ppppppiVar25 = ppppppiVar21 + 2;
      }
      *ppppppiVar25 = (int *****)((int)*ppppppiVar25 + 1);
      ppppppiVar12[1] = (int *****)((int)ppppppiVar12[1] + 1);
      uStack_f0 = 3.9722148490119055e-308;
      pppppppiStack_f8 = (int *******)export::_Znwm(0x18);
      pppppppiStack_f8[5] = ppppppiVar12;
      pppppppiStack_f8[4] = ppppppiVar12 + 3;
      pppppppiStack_f8[3] = ppppppiVar23;
      pppppppiStack_f8[2] = ppppppiVar21;
      pppppppiStack_f8[1] = ppppppiVar19;
      ppppppiVar25 = (int ******)(iVar18 + 0x78);
      *pppppppiStack_f8 = ppppppiVar25;
      unnamed_function_11902(&iStack_78,&pppppppiStack_f8,*ppppppiVar25);
      if (*(uint *)(uStack_f0._4_4_ + 4) != 0) {
        uVar5 = CONCAT44(in_register_20000004,pppppppiStack_f8);
        (**(code **)((ulonglong)*(uint *)(uStack_f0._4_4_ + 4) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      unnamed_function_4627(&ppppppiStack_50);
      if (ppppppiVar21 != (int ******)0x0) {
        ppppppiVar21[2] = (int *****)((int)ppppppiVar21[2] + 1);
      }
      ppppppiVar12[1] = (int *****)((int)ppppppiVar12[1] + 1);
      _auStack_20 = 0x1c904400000000;
      auStack_20 = (undefined1  [4])0x27c4;
      puVar13 = (undefined4 *)export::_Znwm(0x18);
      ppppppiVar4 = ppppppiStack_50;
      puVar13[5] = ppppppiVar12;
      puVar13[4] = ppppppiVar12 + 3;
      puVar13[3] = ppppppiVar23;
      puVar13[2] = ppppppiVar21;
      puVar13[1] = ppppppiVar19;
      *puVar13 = ppppppiVar25;
      uStack_28 = CONCAT44(uStack_28._4_4_,puVar13);
      if (*(char *)ppppppiStack_50 == '\x01') {
        if (*(char *)((int)ppppppiStack_50 + 1) == '\0') {
          unnamed_function_9240(puVar13);
        }
      }
      else {
        if (ppppppiStack_50[0x10] == ppppppiStack_50[0x11]) {
          pppppiVar14 = (int *****)unnamed_function_180(ppppppiStack_50 + 0xf,&uStack_28);
        }
        else {
          pppppiVar14 = ppppppiStack_50[0xf] + (int)ppppppiStack_50[0x10] * 4;
          *(undefined8 *)pppppiVar14 = uStack_28;
          pppppiVar14[2] = (int ****)auStack_20;
          pppppiVar14[3] = (int ****)auStack_1c._0_4_;
          if (*(int ****)(auStack_1c._0_4_ + 4) != (int ***)0x0) {
            _auStack_20 = 0x1743cc00000000;
          }
          pppppiVar14 = pppppiVar14 + 4;
        }
        ppppppiVar4[0x10] = (int *****)((int)pppppiVar14 - (int)ppppppiVar4[0xf] >> 4);
      }
      if (*(uint *)(auStack_1c._0_4_ + 4) != 0) {
        uVar5 = CONCAT44(in_register_20000004,(undefined4)uStack_28);
        (**(code **)((ulonglong)*(uint *)(auStack_1c._0_4_ + 4) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      piVar3 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar18 = piStack_4c[1], piStack_4c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_4c);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar18 = piVar3[2];
        if ((iVar18 == 0) || (piVar3[2] = iVar18 + -1, iVar18 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      pppppiVar14 = *ppppppiVar20;
      *ppppppiVar20 = (int *****)((int)pppppiVar14 + -1);
      if (pppppiVar14 == (int *****)0x0) {
        uVar5 = CONCAT44(in_register_20000004,ppppppiVar12);
        (**(code **)(ZEXT48((*ppppppiVar12)[2]) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        pppppiVar14 = ppppppiVar12[2];
        if ((pppppiVar14 == (int *****)0x0) ||
           (ppppppiVar12[2] = (int *****)((int)pppppiVar14 + -1), pppppiVar14 == (int *****)0x0)) {
          uVar5 = CONCAT44(in_register_20000004,ppppppiVar12);
          (**(code **)(ZEXT48((*ppppppiVar12)[4]) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if (ppppppiVar21 != (int ******)0x0) {
        pppppiVar14 = ppppppiVar21[2];
        if ((pppppiVar14 == (int *****)0x0) ||
           (ppppppiVar21[2] = (int *****)((int)pppppiVar14 + -1), pppppiVar14 == (int *****)0x0)) {
          uVar5 = CONCAT44(in_register_20000004,ppppppiVar21);
          (**(code **)(ZEXT48((*ppppppiVar21)[4]) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
        pppppiVar14 = ppppppiVar21[2];
        if ((pppppiVar14 == (int *****)0x0) ||
           (ppppppiVar21[2] = (int *****)((int)pppppiVar14 + -1), pppppiVar14 == (int *****)0x0)) {
          uVar5 = CONCAT44(in_register_20000004,ppppppiVar21);
          (**(code **)(ZEXT48((*ppppppiVar21)[4]) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      pppppiVar14 = *ppppppiVar20;
      *ppppppiVar20 = (int *****)((int)pppppiVar14 + -1);
      if (pppppiVar14 == (int *****)0x0) {
        (**(code **)(ZEXT48((*ppppppiVar12)[2]) * 4))(CONCAT44(in_register_20000004,ppppppiVar12));
        pppppiVar14 = ppppppiVar12[2];
        if ((pppppiVar14 == (int *****)0x0) ||
           (ppppppiVar12[2] = (int *****)((int)pppppiVar14 + -1), pppppiVar14 == (int *****)0x0)) {
          (**(code **)(ZEXT48((*ppppppiVar12)[4]) * 4))(ppppppiVar12);
        }
      }
      iVar18 = iStack_78;
      if (iStack_78 != 0) {
        if (iStack_74 != 0) {
          iVar6 = iStack_74 * 0xc;
          do {
            iVar22 = iVar6 + iVar18;
            if (*(char *)(iVar22 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar22 + -0xc));
            }
            iVar6 = iVar6 + -0xc;
          } while (iVar6 != 0);
        }
        iStack_74 = (iVar18 - iStack_78) / 0xc;
        unnamed_function_14769(iStack_78);
      }
    }
    goto code_r0x808eedf9;
  }
  if (param2 != 2) {
    if (param2 == 3) {
      unnamed_function_9237(iVar18 + 0x78,0,1);
    }
    goto code_r0x808eedf9;
  }
  iVar6 = iVar18 + 0xa8;
  unnamed_function_241(iVar6,param3);
  ppppppiVar23 = (int ******)(*(int *)(iVar18 + 0xe4) + 1);
  *(int *******)(iVar18 + 0xe4) = ppppppiVar23;
  if (*(char *)(iVar18 + 0xdd) != '\x01') goto code_r0x808eedf9;
  _auStack_10 = ZEXT816(0);
  _auStack_20 = ZEXT816(0);
  uStack_28 = CONCAT71(uStack_28._1_7_,4);
  uVar24 = 0;
  puVar13 = (undefined4 *)export::_Znwm(0x18);
  puVar13[5] = 0;
  *puVar13 = 0x1743b8;
  *(undefined1 (*) [16])(puVar13 + 1) = ZEXT816(0);
  uStack_2c = 4;
  uStack_30 = 0x130b5e;
  auStack_c._0_4_ = puVar13;
  auStack_10 = (undefined1  [4])(puVar13 + 3);
  uStack_148 = 0x400130b5e;
  uVar7 = unnamed_function_7014(param3,&uStack_148);
  uStack_34 = 5;
  uStack_38 = 0x1350f9;
  uStack_150 = 0x5001350f9;
  uVar7 = unnamed_function_7014(uVar7,&uStack_150);
  iVar22 = unnamed_function_7011(uVar7);
  if (iVar22 != 0) {
    do {
      uVar8 = unnamed_function_7012(uVar7,uVar24);
      iVar22 = unnamed_function_7010(uVar8);
      if (iVar22 != 0) {
        uStack_3c = 4;
        uStack_40 = 0x13b45a;
        uStack_158 = 0x40013b45a;
        uVar10 = unnamed_function_7014(uVar8,&uStack_158);
        iVar22 = unnamed_function_7010(uVar10);
        if (iVar22 != 0) {
          uStack_44 = 4;
          uStack_48 = 0x13b45a;
          uStack_160 = 0x40013b45a;
          uVar10 = unnamed_function_7014(uVar8,&uStack_160);
          piStack_4c = (int *)0x2;
          ppppppiStack_50 = (int ******)0x146670;
          uStack_168 = 0x200146670;
          uVar10 = unnamed_function_7014(uVar10,&uStack_168);
          iVar22 = unnamed_function_5749(uVar10);
          if (iVar22 == 0) {
            dVar15 = unnamed_function_5753(uVar10);
          }
          else {
            lVar16 = unnamed_function_5751(uVar10);
            dVar15 = (double)lVar16;
          }
          iVar22 = unnamed_function_5280(dVar15);
          in_register_20000004 = (undefined4)((ulonglong)dVar15 >> 0x20);
          if (0 < iVar22) {
            uStack_fc = 4;
            uStack_100 = 0x13b45a;
            uStack_170 = 0x40013b45a;
            uVar10 = unnamed_function_7014(uVar8,&uStack_170);
            uStack_104 = 4;
            uStack_108 = 0x142bfb;
            uStack_178 = 0x400142bfb;
            uVar10 = unnamed_function_7014(uVar10,&uStack_178);
            iVar22 = unnamed_function_5749(uVar10);
            if (iVar22 == 0) {
              dVar15 = unnamed_function_5753(uVar10);
            }
            else {
              lVar16 = unnamed_function_5751(uVar10);
              dVar15 = (double)lVar16;
            }
            iVar22 = unnamed_function_5280(dVar15);
            _auStack_e0 = ZEXT816(0);
            uStack_e8 = 0;
            uStack_10c = 4;
            uStack_110 = 0x13b45a;
            pppppppiStack_f8 = (int *******)CONCAT31(pppppppiStack_f8._1_3_,2);
            uStack_f0 = (double)iVar22;
            uStack_180 = 0x40013b45a;
            uVar10 = unnamed_function_7014(uVar8,&uStack_180);
            uStack_114 = 2;
            uStack_118 = 0x146670;
            uStack_188 = 0x200146670;
            uVar10 = unnamed_function_7014(uVar10,&uStack_188);
            iVar22 = unnamed_function_5749(uVar10);
            if (iVar22 == 0) {
              dVar15 = unnamed_function_5753(uVar10);
            }
            else {
              lVar16 = unnamed_function_5751(uVar10);
              dVar15 = (double)lVar16;
            }
            iVar22 = unnamed_function_5280(dVar15);
            _auStack_b8 = ZEXT816(0);
            uStack_c0 = 0;
            uStack_11c = 4;
            uStack_120 = 0x13b45a;
            uStack_d0 = 2;
            dStack_c8 = (double)iVar22;
            uStack_190 = 0x40013b45a;
            uVar8 = unnamed_function_7014(uVar8,&uStack_190);
            uStack_124 = 3;
            uStack_128 = 0x1313df;
            uStack_198 = 0x3001313df;
            uVar8 = unnamed_function_7014(uVar8,&uStack_198);
            iVar22 = unnamed_function_5749(uVar8);
            if (iVar22 == 0) {
              dVar15 = unnamed_function_5753(uVar8);
            }
            else {
              lVar16 = unnamed_function_5751(uVar8);
              dVar15 = (double)lVar16;
            }
            iVar22 = unnamed_function_5280(dVar15);
            _auStack_90 = ZEXT816(0);
            uStack_98 = 0;
            uStack_7c = 3;
            uStack_a8 = 2;
            dStack_a0 = (double)iVar22;
            pppppppiStack_80 = (int *******)&pppppppiStack_f8;
            uStack_1a0 = CONCAT44(3,pppppppiStack_80);
            in_register_20000004 = (undefined4)((ulonglong)dVar15 >> 0x20);
            unnamed_function_5755(&iStack_78,&uStack_1a0);
            uStack_1a8 = uStack_58;
            auStack_1b8 = auStack_68;
            unnamed_function_7013(&uStack_28,auStack_1c8);
            piVar3 = piStack_84;
            if ((piStack_84 != (int *)0x0) &&
               (iVar22 = piStack_84[1], piStack_84[1] = iVar22 + -1, iVar22 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,piStack_84);
              (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              iVar22 = piVar3[2];
              if ((iVar22 == 0) || (piVar3[2] = iVar22 + -1, iVar22 == 0)) {
                uVar5 = CONCAT44(in_register_20000004,piVar3);
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
                in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              }
            }
            uVar8 = auStack_90._4_4_;
            if (((int *)auStack_90._4_4_ != (int *)0x0) &&
               (iVar22 = *(int *)(auStack_90._4_4_ + 4),
               *(int *)(auStack_90._4_4_ + 4) = iVar22 + -1, iVar22 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,auStack_90._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              iVar22 = *(int *)(uVar8 + 8);
              if ((iVar22 == 0) || (*(int *)(uVar8 + 8) = iVar22 + -1, iVar22 == 0)) {
                uVar5 = CONCAT44(in_register_20000004,uVar8);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar5);
                in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              }
            }
            piVar3 = uStack_98._4_4_;
            if ((uStack_98._4_4_ != (int *)0x0) &&
               (iVar22 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,uStack_98._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              iVar22 = piVar3[2];
              if ((iVar22 == 0) || (piVar3[2] = iVar22 + -1, iVar22 == 0)) {
                uVar5 = CONCAT44(in_register_20000004,piVar3);
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
                in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              }
            }
            piVar3 = piStack_ac;
            if ((piStack_ac != (int *)0x0) &&
               (iVar22 = piStack_ac[1], piStack_ac[1] = iVar22 + -1, iVar22 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,piStack_ac);
              (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              iVar22 = piVar3[2];
              if ((iVar22 == 0) || (piVar3[2] = iVar22 + -1, iVar22 == 0)) {
                uVar5 = CONCAT44(in_register_20000004,piVar3);
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
                in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              }
            }
            uVar8 = auStack_b8._4_4_;
            if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
               (iVar22 = *(int *)(auStack_b8._4_4_ + 4),
               *(int *)(auStack_b8._4_4_ + 4) = iVar22 + -1, iVar22 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,auStack_b8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              iVar22 = *(int *)(uVar8 + 8);
              if ((iVar22 == 0) || (*(int *)(uVar8 + 8) = iVar22 + -1, iVar22 == 0)) {
                uVar5 = CONCAT44(in_register_20000004,uVar8);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar5);
                in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              }
            }
            piVar3 = uStack_c0._4_4_;
            if ((uStack_c0._4_4_ != (int *)0x0) &&
               (iVar22 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,uStack_c0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              iVar22 = piVar3[2];
              if ((iVar22 == 0) || (piVar3[2] = iVar22 + -1, iVar22 == 0)) {
                uVar5 = CONCAT44(in_register_20000004,piVar3);
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
                in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              }
            }
            piVar3 = piStack_d4;
            if ((piStack_d4 != (int *)0x0) &&
               (iVar22 = piStack_d4[1], piStack_d4[1] = iVar22 + -1, iVar22 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,piStack_d4);
              (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              iVar22 = piVar3[2];
              if ((iVar22 == 0) || (piVar3[2] = iVar22 + -1, iVar22 == 0)) {
                uVar5 = CONCAT44(in_register_20000004,piVar3);
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
                in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              }
            }
            uVar8 = auStack_e0._4_4_;
            if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
               (iVar22 = *(int *)(auStack_e0._4_4_ + 4),
               *(int *)(auStack_e0._4_4_ + 4) = iVar22 + -1, iVar22 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,auStack_e0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              iVar22 = *(int *)(uVar8 + 8);
              if ((iVar22 == 0) || (*(int *)(uVar8 + 8) = iVar22 + -1, iVar22 == 0)) {
                uVar5 = CONCAT44(in_register_20000004,uVar8);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar5);
                in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              }
            }
            piVar3 = uStack_e8._4_4_;
            if ((uStack_e8._4_4_ != (int *)0x0) &&
               (iVar22 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,uStack_e8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              iVar22 = piVar3[2];
              if ((iVar22 == 0) || (piVar3[2] = iVar22 + -1, iVar22 == 0)) {
                uVar5 = CONCAT44(in_register_20000004,piVar3);
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
                in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              }
            }
          }
        }
      }
      uVar9 = unnamed_function_7011(uVar7);
      uVar24 = uVar24 + 1;
    } while (uVar24 < uVar9);
  }
  ppppppiVar25 = (int ******)(iVar18 + 0x78);
  iVar22 = unnamed_function_7011(&uStack_28);
  if (iVar22 == 0) {
    unnamed_function_9234(ppppppiVar25,param3);
    unnamed_function_9235(ppppppiVar25);
  }
  else {
    ppppppiVar12 = *(int *******)(iVar18 + 0xe8);
    ppppppiVar19 = *(int *******)(iVar18 + 0xec);
    if (ppppppiVar19 == (int ******)0x0) {
      unnamed_function_4640(&pcStack_130,&uStack_28,2000.0);
    }
    else {
      ppppppiVar19[2] = (int *****)((int)ppppppiVar19[2] + 2);
      unnamed_function_4640(&pcStack_130,&uStack_28,2000.0);
      ppppppiVar19[2] = (int *****)((int)ppppppiVar19[2] + 1);
    }
    uStack_f0 = 3.9722827528772154e-308;
    pppppppiStack_f8 = (int *******)export::_Znwm(0x10);
    pcVar2 = pcStack_130;
    pppppppiStack_f8[3] = ppppppiVar23;
    pppppppiStack_f8[2] = ppppppiVar19;
    pppppppiStack_f8[1] = ppppppiVar12;
    *pppppppiStack_f8 = ppppppiVar25;
    if (*pcStack_130 == '\x01') {
      if (pcStack_130[1] != '\0') goto code_r0x808ee703;
      if (ppppppiVar19 != (int ******)0x0) {
        if (((ppppppiVar19[1] != (int *****)0xffffffff) &&
            (ppppppiVar23 == *(int *******)(iVar18 + 0xe4))) && (*(char *)(iVar18 + 0xdd) == '\x01')
           ) {
          unnamed_function_9234(ppppppiVar25,iVar6);
          unnamed_function_9235(ppppppiVar25);
        }
        goto code_r0x808ee709;
      }
    }
    else {
      if (*(int *)(pcStack_130 + 0x40) == *(int *)(pcStack_130 + 0x44)) {
        puVar11 = (undefined8 *)unnamed_function_180(pcStack_130 + 0x3c,&pppppppiStack_f8);
      }
      else {
        puVar11 = (undefined8 *)(*(int *)(pcStack_130 + 0x3c) + *(int *)(pcStack_130 + 0x40) * 0x10)
        ;
        *puVar11 = CONCAT44(puStack_f4,pppppppiStack_f8);
        *(uint *)(puVar11 + 1) = (uint)uStack_f0;
        *(int *)((int)puVar11 + 0xc) = uStack_f0._4_4_;
        if (*(int *)(uStack_f0._4_4_ + 4) != 0) {
          uStack_f0 = 3.2353730305520953e-308;
        }
        puVar11 = puVar11 + 2;
      }
      *(int *)(pcVar2 + 0x40) = (int)puVar11 - *(int *)(pcVar2 + 0x3c) >> 4;
code_r0x808ee703:
      if (ppppppiVar19 != (int ******)0x0) {
code_r0x808ee709:
        ppppppiVar19[2] = (int *****)((int)ppppppiVar19[2] + 1);
      }
    }
    iVar22 = 0x1c9064;
    iStack_134 = 0x1c9064;
    uStack_138 = 0x27c2;
    piStack_140 = (int *)export::_Znwm(0x10);
    piStack_140[3] = (int)ppppppiVar23;
    piStack_140[2] = (int)ppppppiVar19;
    piStack_140[1] = (int)ppppppiVar12;
    *piStack_140 = (int)ppppppiVar25;
    if (*pcStack_130 == '\x01') {
      if (((ppppppiVar19 != (int ******)0x0) && ((pcStack_130[1] & 1U) != 0)) &&
         ((ppppppiVar19[1] != (int *****)0xffffffff &&
          ((ppppppiVar23 == *(int *******)(iVar18 + 0xe4) && (*(char *)(iVar18 + 0xdd) == '\x01'))))
         )) {
        unnamed_function_9234(ppppppiVar25,iVar6);
        unnamed_function_9235(ppppppiVar25);
      }
    }
    else {
      if (*(int *)(pcStack_130 + 0x4c) == *(int *)(pcStack_130 + 0x50)) {
        puVar11 = (undefined8 *)unnamed_function_180(pcStack_130 + 0x48,&piStack_140);
      }
      else {
        puVar11 = (undefined8 *)(*(int *)(pcStack_130 + 0x48) + *(int *)(pcStack_130 + 0x4c) * 0x10)
        ;
        *(undefined4 *)((int)puVar11 + 0xc) = 0x1c9064;
        *puVar11 = CONCAT44(uStack_13c,piStack_140);
        *(undefined4 *)(puVar11 + 1) = 0x27c2;
        iStack_134 = 0x1743cc;
        uStack_138 = 0;
        puVar11 = puVar11 + 2;
      }
      *(int *)(pcStack_130 + 0x4c) = (int)puVar11 - *(int *)(pcStack_130 + 0x48) >> 4;
      iVar22 = iStack_134;
    }
    if (*(uint *)(iVar22 + 4) != 0) {
      uVar5 = CONCAT44(in_register_20000004,piStack_140);
      (**(code **)((ulonglong)*(uint *)(iVar22 + 4) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if (*(uint *)(uStack_f0._4_4_ + 4) != 0) {
      uVar5 = CONCAT44(in_register_20000004,pppppppiStack_f8);
      (**(code **)((ulonglong)*(uint *)(uStack_f0._4_4_ + 4) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if ((piStack_12c != (int *)0x0) &&
       (iVar18 = piStack_12c[1], piStack_12c[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_12c);
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar18 = piStack_12c[2];
      if ((iVar18 == 0) || (piStack_12c[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_12c);
        (**(code **)((ulonglong)*(uint *)(*piStack_12c + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    if (ppppppiVar19 != (int ******)0x0) {
      pppppiVar14 = ppppppiVar19[2];
      if ((pppppiVar14 == (int *****)0x0) ||
         (ppppppiVar19[2] = (int *****)((int)pppppiVar14 + -1), pppppiVar14 == (int *****)0x0)) {
        uVar5 = CONCAT44(in_register_20000004,ppppppiVar19);
        (**(code **)(ZEXT48((*ppppppiVar19)[4]) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      pppppiVar14 = ppppppiVar19[2];
      if ((pppppiVar14 == (int *****)0x0) ||
         (ppppppiVar19[2] = (int *****)((int)pppppiVar14 + -1), pppppiVar14 == (int *****)0x0)) {
        uVar5 = CONCAT44(in_register_20000004,ppppppiVar19);
        (**(code **)(ZEXT48((*ppppppiVar19)[4]) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
  }
  uVar7 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar18 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar18 + -1,
     iVar18 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,auStack_c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar18 = *(int *)(uVar7 + 8);
    if ((iVar18 == 0) || (*(int *)(uVar7 + 8) = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar7 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar18 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar18 + -1,
     iVar18 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,auStack_c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar18 = *(int *)(uVar7 + 8);
    if ((iVar18 == 0) || (*(int *)(uVar7 + 8) = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar7 = auStack_1c._8_4_;
  if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
     (iVar18 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar18 + -1,
     iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_1c._8_4_));
    iVar18 = *(int *)(uVar7 + 8);
    if ((iVar18 == 0) || (*(int *)(uVar7 + 8) = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
code_r0x808eedf9:
  unnamed_function_10568();
  return;
}



/* F9201   WASM index 9201  Address 0x808eee08 */

void unnamed_function_9201(int *param1,int param2,double *param3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  double dVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  bool bVar13;
  char *pcVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 uStack_d8;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 uStack_88;
  undefined7 uStack_87;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 uStack_60;
  undefined7 uStack_5f;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [12];
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  if (param2 == 0) {
    iVar10 = *param1;
    _auStack_20 = ZEXT816(0);
    auStack_30 = ZEXT816(0);
    auStack_38[0] = 4;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    puVar7[5] = 0;
    *puVar7 = 0x1743b8;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    uStack_60 = 2;
    auStack_1c._0_4_ = puVar7;
    uStack_50 = 0;
    auStack_48 = ZEXT816(0);
    dStack_a8 = *param3;
    uStack_a0 = 0;
    auStack_98 = ZEXT816(0);
    auStack_20 = (undefined1  [4])(puVar7 + 3);
    uStack_b0 = CONCAT71(uStack_5f,2);
    dStack_58 = dStack_a8;
    unnamed_function_7013(auStack_38,&uStack_b0);
    uStack_88 = 2;
    uStack_78 = 0;
    auStack_70 = ZEXT816(0);
    dStack_d0 = param3[1];
    uStack_c8 = 0;
    auStack_c0 = ZEXT816(0);
    uStack_d8 = CONCAT71(uStack_87,2);
    dStack_80 = dStack_d0;
    unnamed_function_7013(auStack_38,&uStack_d8);
    unnamed_function_241(iVar10 + 0x1b8,auStack_38);
    dVar11 = param3[1];
    dVar12 = *param3;
    cStack_5 = '\t';
    uStack_10 = uRam0012e60d;
    uStack_8 = uRam0012e615;
    uStack_7 = 0;
    iVar8 = unnamed_function_8936(&uStack_10);
    if ((iVar8 == 0) || (cRam001de1a4 != '\0')) {
      if (cStack_5 < '\0') {
        unnamed_function_14769((undefined4)uStack_10);
      }
      bVar13 = false;
    }
    else {
      pcVar14 = (char *)(iVar10 + 400);
      cVar1 = *pcVar14;
      if (cStack_5 < '\0') {
        unnamed_function_14769((undefined4)uStack_10);
      }
      if (cVar1 == '\x04') {
        pcVar9 = (char *)unnamed_function_7012(pcVar14,3);
        cVar1 = *(char *)(iVar10 + 0x1e2);
        cVar2 = *pcVar9;
        dVar5 = *(double *)(pcVar9 + 8);
        pcVar9 = (char *)unnamed_function_7012(pcVar14,1);
        cVar3 = *pcVar9;
        dVar15 = *(double *)(pcVar9 + 8);
        cVar4 = *(char *)(iVar10 + 0x1e2);
        pcVar9 = (char *)unnamed_function_7012(pcVar14,0);
        dVar16 = *(double *)(pcVar9 + 8);
        if (1 < (byte)(*pcVar9 - 1U)) {
          dVar16 = 0.0;
        }
        dVar17 = 28.0;
        if (cVar1 == '\0') {
          dVar17 = 6.0;
        }
        if (dVar16 - dVar17 <= dVar12) {
          pcVar9 = (char *)unnamed_function_7012(pcVar14,0);
          dVar16 = *(double *)(pcVar9 + 8);
          if (1 < (byte)(*pcVar9 - 1U)) {
            dVar16 = 0.0;
          }
          pcVar14 = (char *)unnamed_function_7012(pcVar14,2);
          dVar18 = *(double *)(pcVar14 + 8);
          if (1 < (byte)(*pcVar14 - 1U)) {
            dVar18 = 0.0;
          }
          if (dVar12 <= dVar17 + dVar16 + dVar18) {
            if (1 < (byte)(cVar3 - 1U)) {
              dVar15 = 0.0;
            }
            dVar12 = (dVar5 / 44.0) * 18.0;
            if (1 < (byte)(cVar2 - 1U)) {
              dVar12 = 0.0;
            }
            if (cVar4 == '\0') {
              dVar12 = 0.0;
            }
            bVar13 = (dVar15 - dVar17) - dVar12 <= dVar11;
          }
          else {
            bVar13 = false;
          }
        }
        else {
          bVar13 = false;
        }
      }
      else {
        bVar13 = false;
      }
    }
    *(bool *)(iVar10 + 0x1e2) = bVar13;
    uVar6 = auStack_1c._8_4_;
    if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(auStack_1c._8_4_);
      iVar8 = *(int *)(uVar6 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar6 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    uVar6 = auStack_1c._0_4_;
    if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(auStack_1c._0_4_);
      iVar8 = *(int *)(uVar6 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar6 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    uVar6 = auStack_30._12_4_;
    if (((int *)auStack_30._12_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
      iVar8 = *(int *)(uVar6 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar6 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
  }
  return;
}



/* F9202   WASM index 9202  Address 0x808ef277 */

void unnamed_function_9202(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  undefined8 *puStack_20;
  longlong lStack_1c;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  piVar6 = (int *)0x0;
  iVar16 = 0;
  iVar10 = 0;
  iVar9 = 0;
  iVar5 = *param2;
  bVar1 = true;
  if (iRam001f541c != 0) {
    iVar16 = *(int *)(iRam001f541c + 0x264);
    piVar6 = *(int **)(iRam001f541c + 0x268);
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6[1] = piVar6[1] + 2;
      bVar1 = false;
    }
  }
  *(int *)(iVar5 + 0x100) = iVar16;
  piVar7 = *(int **)(iVar5 + 0x104);
  *(int **)(iVar5 + 0x104) = piVar6;
  if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar2 = piVar7[2];
    if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if (iVar16 != 0) {
    puStack_20 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_20 + 0xb) = 0;
    *puStack_20 = CONCAT17((undefined1)uRam0012e61e,uRam0012e617);
    *(undefined4 *)((int)puStack_20 + 7) = uRam0012e61e;
    lStack_1c = -0x7fffffeffffffff5;
    iVar2 = unnamed_function_169(iVar16 + 0x11c,&puStack_20);
    if (lStack_1c < 0) {
      unnamed_function_14769(puStack_20);
    }
    if (iVar2 == 0) {
      puVar11 = (uint *)0x1743cc;
      iVar8 = 0x1971;
    }
    else {
      iVar8 = *(int *)(iVar2 + 0x1c);
      iVar9 = *(int *)(iVar2 + 0x18);
      iVar10 = *(int *)(iVar2 + 0x14);
      puVar11 = *(uint **)(iVar2 + 0x20);
      if (*puVar11 != 0) {
        iVar10 = (**(code **)((ulonglong)*puVar11 * 4))(iVar10);
      }
    }
    iVar2 = *(int *)(iVar5 + 0x200);
    piVar7 = *(int **)(iVar5 + 0x204);
    if (piVar7 != (int *)0x0) {
      piVar7[2] = piVar7[2] + 2;
    }
    iVar3 = iVar10;
    if (*puVar11 != 0) {
      iVar3 = (**(code **)((ulonglong)*puVar11 * 4))(iVar10);
    }
    puStack_20 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_20 + 0xb) = 0;
    *puStack_20 = CONCAT17((undefined1)uRam0012e61e,uRam0012e617);
    *(undefined4 *)((int)puStack_20 + 7) = uRam0012e61e;
    lStack_1c = -0x7fffffeffffffff5;
    ppuStack_10 = &puStack_20;
    iStack_4 = iVar16 + 0x11c;
    unnamed_function_6992(aiStack_c,&iStack_4,&puStack_20,&ppuStack_10);
    uVar12 = puVar11[1];
    piVar4 = (int *)export::_Znwm(0x1c);
    piVar4[6] = (int)puVar11;
    piVar4[5] = iVar8;
    piVar4[4] = iVar9;
    piVar4[3] = iVar3;
    piVar4[2] = (int)piVar7;
    piVar4[1] = iVar2;
    *piVar4 = iVar5;
    *(undefined4 *)(aiStack_c[0] + 0x1c) = 0x27c5;
    uVar13 = *(undefined4 *)(aiStack_c[0] + 0x14);
    *(int **)(aiStack_c[0] + 0x14) = piVar4;
    iVar16 = *(int *)(aiStack_c[0] + 0x20);
    *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1c9094;
    uVar14 = *(uint *)(iVar16 + 4);
    if (uVar14 != 0) {
      (**(code **)((ulonglong)uVar14 * 4))(uVar13);
    }
    puVar15 = (uint *)0x1743cc;
    if (uVar12 == 0) {
      puVar15 = puVar11;
    }
    if (puVar15[1] != 0) {
      (**(code **)((ulonglong)puVar15[1] * 4))(iVar3);
    }
    if (lStack_1c < 0) {
      unnamed_function_14769(puStack_20);
    }
    if (puVar15[1] != 0) {
      (**(code **)((ulonglong)puVar15[1] * 4))(iVar3);
    }
    unnamed_function_9237(iVar5 + 0x78,1,0);
    if ((piVar7 != (int *)0x0) &&
       ((iVar16 = piVar7[2], iVar16 == 0 || (piVar7[2] = iVar16 + -1, iVar16 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
    if (puVar11[1] != 0) {
      (**(code **)((ulonglong)puVar11[1] * 4))(iVar10);
    }
  }
  if ((!bVar1) && (iVar16 = piVar6[1], piVar6[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar16 = piVar6[2];
    if ((iVar16 == 0) || (piVar6[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9203   WASM index 9203  Address 0x808ef611 */

void unnamed_function_9203(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_1;
  
  if (*(char *)(*param2 + 0xdc) == '\x01') {
    uStack_8 = 0;
    uStack_c = 0x636e7973;
    uStack_1 = 4;
    uStack_18 = 0;
    auStack_28 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
    unnamed_function_9214(&uStack_c,auStack_38);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9204   WASM index 9204  Address 0x808ef6c7 */

void unnamed_function_9204(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined4 param1_01;
  
  param1_01 = *param2;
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
  unnamed_function_9231(param1_01,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9205   WASM index 9205  Address 0x808ef72c */

void unnamed_function_9205(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  longlong lVar5;
  undefined4 param1_00;
  
  param1_00 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  uVar1 = unnamed_function_5280(dVar4);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    dVar4 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar4);
  unnamed_function_9230(param1_00,uVar1,uVar3);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9206   WASM index 9206  Address 0x808ef7b2 */

void unnamed_function_9206(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 param1_00;
  uint param2_00;
  
  param1_00 = *param2;
  uVar1 = unnamed_function_7011(param3);
  uVar2 = unnamed_function_7012(param3,0);
  uVar3 = unnamed_function_7010(uVar2);
  param2_00 = uVar1 < 2 & uVar3;
  if ((uVar1 < 2 == 0) && (uVar3 != 0)) {
    uVar2 = unnamed_function_7012(param3,1);
    param2_00 = unnamed_function_7010(uVar2);
  }
  unnamed_function_9218(param1_00,param2_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9207   WASM index 9207  Address 0x808ef82a */

void unnamed_function_9207(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  int param2_00;
  undefined8 *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_5c [11];
  undefined1 uStack_51;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined1 auStack_44 [11];
  undefined1 uStack_39;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined1 uStack_24;
  char cStack_1d;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  param2_00 = *param2;
  pcVar1 = (char *)unnamed_function_7012(param3,0);
  uStack_39 = 0;
  auStack_44[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_44;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    uStack_30 = *(int *)(puVar3 + 1);
    uStack_38 = *puVar3;
  }
  pcVar1 = (char *)unnamed_function_7012(param3,1);
  uStack_51 = 0;
  auStack_5c[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_5c;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    uStack_48 = *(int *)(puVar3 + 1);
    uStack_50 = *puVar3;
  }
  uStack_24 = 0;
  uStack_28 = 0x74616863;
  cStack_1d = '\x04';
  iVar2 = unnamed_function_8936(&uStack_28);
  if (cStack_1d < '\0') {
    unnamed_function_14769(uStack_28);
  }
  if ((iVar2 != 0) ||
     (((cRam001f10e1 == '\x01' && (*(char *)(param2_00 + 0x1e4) != '\x01')) ||
      (cRam001f10e1 != '\0')))) goto code_r0x808efbfb;
  iVar5 = (int)uStack_48._3_1_;
  iVar2 = uStack_50._4_4_;
  if (-1 < iVar5) {
    iVar2 = iVar5;
  }
  if (iVar2 == 1) {
    pcVar1 = (char *)uStack_50;
    if (-1 < iVar5) {
      pcVar1 = (char *)&uStack_50;
    }
    if (*pcVar1 != '-') goto code_r0x808ef99e;
    iVar2 = 6;
  }
  else {
code_r0x808ef99e:
    iVar5 = (int)uStack_30._3_1_;
    iVar2 = uStack_38._4_4_;
    if (-1 < iVar5) {
      iVar2 = iVar5;
    }
    if (iVar2 == 6) {
      iVar2 = 0;
      puVar4 = (uint *)uStack_38;
      if (-1 < iVar5) {
        puVar4 = (uint *)&uStack_38;
      }
      if (*puVar4 != 0x69676944 || (short)puVar4[1] != 0x3574) {
        if (*puVar4 == 0x69676944 && (short)puVar4[1] == 0x3674) {
          iVar2 = 1;
        }
        else if (*puVar4 == 0x69676944 && (short)puVar4[1] == 0x3774) {
          iVar2 = 2;
        }
        else if (*puVar4 == 0x69676944 && (short)puVar4[1] == 0x3874) {
          iVar2 = 3;
        }
        else {
          iVar2 = 4;
          if ((*puVar4 ^ 0x69676944) != 0 || (short)puVar4[1] != 0x3974) {
            if ((short)puVar4[1] != 0x3074 || (*puVar4 ^ 0x69676944) != 0) goto code_r0x808efa89;
            iVar2 = 5;
          }
        }
      }
    }
    else {
code_r0x808efa89:
      if (((-1 < iVar5) || (uStack_38._4_4_ != 0xe)) ||
         (iVar2 = 6,
         *(longlong *)(uint *)uStack_38 != 0x75536461706d754e ||
         *(longlong *)((int)(uint *)uStack_38 + 6) != 0x7463617274627553)) goto code_r0x808efbfb;
    }
  }
  unnamed_function_9215(&uStack_28,param2_00,iVar2);
  iVar5 = unnamed_function_7010(&uStack_28);
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar6 = piStack_4[2];
    if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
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
  if (iVar5 != 0) {
    *(undefined8 *)(param2_00 + iVar2 * 8 + 0x118) = *(undefined8 *)(param2_00 + 0x108);
    unnamed_function_9231(param2_00,iVar2);
  }
code_r0x808efbfb:
  if (uStack_48 < 0) {
    unnamed_function_14769((char *)uStack_50);
  }
  if (uStack_30 < 0) {
    unnamed_function_14769((uint *)uStack_38);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9208   WASM index 9208  Address 0x808efc6e */

void unnamed_function_9208(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(int *)(*param2 + 0x1e8);
  return;
}



/* F9209   WASM index 9209  Address 0x808efca6 */

void unnamed_function_9209(int *param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  double param1_00;
  int iVar4;
  
  iVar4 = *param1;
  iVar1 = unnamed_function_5749(param2);
  if (iVar1 == 0) {
    param1_00 = unnamed_function_5753(param2);
  }
  else {
    lVar3 = unnamed_function_5751(param2);
    param1_00 = (double)lVar3;
  }
  uVar2 = unnamed_function_5280(param1_00);
  *(undefined4 *)(iVar4 + 0x1e8) = uVar2;
  return;
}



/* F9210   WASM index 9210  Address 0x808efcce */

void unnamed_function_9210(undefined1 (*param1) [16],int *param2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param2;
  *param1 = *(undefined1 (*) [16])(iVar1 + 0x28);
  *(undefined4 *)param1[1] = *(undefined4 *)(iVar1 + 0x38);
  iVar2 = *(int *)(iVar1 + 0x3c);
  *(int *)(param1[1] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(iVar1 + 0x40);
  iVar2 = *(int *)(iVar1 + 0x44);
  *(int *)(param1[1] + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)(iVar1 + 0x48);
  iVar1 = *(int *)(iVar1 + 0x4c);
  *(int *)(param1[2] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* F9211   WASM index 9211  Address 0x808efd5d */

undefined4 * unnamed_function_9211(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c8fb4;
  piVar1 = (int *)param1[0x81];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  puStack_c = param1 + 0x7d;
  unnamed_function_525(&puStack_c,param1[0x7e]);
  piVar1 = (int *)param1[0x77];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x75];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x73];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x6d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x6b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x69];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[99];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x61];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x5f];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x167) < '\0') {
    unnamed_function_14769(param1[0x57]);
  }
  if (*(char *)((int)param1 + 0x15b) < '\0') {
    unnamed_function_14769(param1[0x54]);
  }
  piVar1 = (int *)param1[0x41];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(uint *)(param1[0x3f] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x3f] + 4) * 4))(param1[0x3c]);
  }
  piVar1 = (int *)param1[0x3b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0xdb) < '\0') {
    unnamed_function_14769(param1[0x34]);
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
  unnamed_function_12899(param1 + 0x14);
  piVar1 = (int *)param1[0x13];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x11];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xf];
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



/* F9212   WASM index 9212  Address 0x808f0576 */

void unnamed_function_9212(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_9211(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F9213   WASM index 9213  Address 0x808f0583 */

void unnamed_function_9213(int param1,double param2)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [4];
  undefined8 uVar9;
  byte bVar10;
  undefined1 auVar11 [16];
  undefined4 in_register_20000004;
  undefined8 in_i2q;
  undefined8 in_i3q;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 param4;
  undefined4 uVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  char *pcVar20;
  char *pcVar21;
  longlong lVar22;
  undefined1 uVar23;
  int *piVar24;
  double *pdVar25;
  int iVar26;
  int *piVar27;
  double dVar28;
  double dVar29;
  byte bVar30;
  byte bVar31;
  uint *puVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  undefined8 uVar36;
  int iVar37;
  undefined4 uVar38;
  double dVar39;
  double dVar40;
  undefined8 *puStack_c0c;
  longlong lStack_c08;
  undefined8 uStack_bf8;
  undefined8 uStack_bf0;
  undefined8 uStack_be8;
  undefined8 uStack_be0;
  undefined8 uStack_bd8;
  undefined8 uStack_bd0;
  undefined8 uStack_bc8;
  undefined8 uStack_bc0;
  undefined8 uStack_bb8;
  undefined8 uStack_bb0;
  undefined8 uStack_ba8;
  undefined8 uStack_ba0;
  undefined8 uStack_b98;
  undefined8 uStack_b90;
  undefined8 uStack_b88;
  undefined8 uStack_b80;
  undefined1 auStack_b78 [16];
  undefined1 auStack_b68 [16];
  undefined8 uStack_b58;
  undefined8 uStack_b50;
  double dStack_b48;
  undefined8 uStack_b40;
  undefined8 uStack_b38;
  undefined8 uStack_b30;
  undefined8 uStack_b28;
  undefined8 uStack_b20;
  double dStack_b18;
  undefined8 uStack_b10;
  undefined1 auStack_b08 [16];
  undefined8 uStack_af8;
  undefined8 uStack_af0;
  undefined8 uStack_ae8;
  undefined8 uStack_ae0;
  undefined1 auStack_ad8 [16];
  undefined8 uStack_ac8;
  undefined8 uStack_ac0;
  double dStack_ab8;
  undefined8 uStack_ab0;
  undefined1 auStack_aa8 [16];
  undefined8 uStack_a98;
  undefined8 uStack_a90;
  double dStack_a88;
  undefined8 uStack_a80;
  undefined1 auStack_a78 [16];
  undefined8 uStack_a68;
  undefined1 auStack_a60 [16];
  undefined8 uStack_a50;
  undefined1 auStack_a48 [16];
  undefined8 uStack_a38;
  undefined8 uStack_a30;
  undefined1 auStack_a28 [16];
  undefined1 auStack_a18 [16];
  undefined8 uStack_a08;
  undefined8 uStack_a00;
  undefined1 auStack_9f8 [16];
  undefined1 auStack_9e8 [16];
  undefined8 uStack_9d8;
  undefined8 uStack_9d0;
  undefined1 auStack_9c8 [16];
  undefined1 auStack_9b8 [16];
  undefined8 uStack_9a8;
  undefined8 uStack_9a0;
  undefined1 auStack_998 [16];
  undefined1 auStack_988 [16];
  undefined8 uStack_978;
  undefined8 uStack_970;
  undefined1 auStack_968 [16];
  undefined1 auStack_958 [16];
  undefined8 uStack_948;
  undefined8 uStack_940;
  undefined1 auStack_938 [16];
  undefined1 auStack_928 [16];
  undefined8 uStack_918;
  undefined1 auStack_910 [16];
  undefined1 auStack_900 [16];
  undefined8 uStack_8f0;
  undefined1 auStack_8e8 [16];
  undefined1 auStack_8d8 [16];
  undefined8 uStack_8c8;
  undefined8 uStack_8c0;
  undefined8 uStack_8b8;
  undefined8 uStack_8b0;
  undefined1 auStack_8a8 [16];
  undefined1 auStack_898 [16];
  undefined8 uStack_888;
  undefined1 auStack_880 [16];
  undefined1 auStack_870 [16];
  undefined8 uStack_860;
  undefined8 uStack_858;
  undefined8 uStack_850;
  undefined1 auStack_848 [16];
  undefined1 auStack_838 [16];
  undefined8 uStack_828;
  undefined8 uStack_820;
  undefined1 auStack_818 [16];
  undefined1 auStack_808 [16];
  undefined8 uStack_7f8;
  undefined8 uStack_7f0;
  undefined1 auStack_7e8 [16];
  undefined1 auStack_7d8 [16];
  undefined8 uStack_7c8;
  undefined8 uStack_7c0;
  undefined8 uStack_7b8;
  undefined1 auStack_7b0 [16];
  undefined1 auStack_7a0 [16];
  undefined8 uStack_790;
  undefined8 uStack_788;
  undefined1 auStack_780 [16];
  undefined1 auStack_770 [16];
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined1 auStack_750 [16];
  undefined1 auStack_740 [16];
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
  undefined4 uStack_6e0;
  int iStack_6dc;
  undefined4 uStack_6d8;
  int iStack_6d4;
  undefined4 uStack_6d0;
  int iStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined1 uStack_6c0;
  undefined7 uStack_6bf;
  double dStack_6b8;
  undefined8 uStack_6b0;
  undefined1 auStack_6a8 [16];
  undefined4 uStack_698;
  undefined4 uStack_694;
  undefined1 uStack_690;
  undefined7 uStack_68f;
  double dStack_688;
  undefined8 uStack_680;
  undefined1 auStack_678 [16];
  undefined4 uStack_668;
  undefined4 uStack_664;
  undefined1 uStack_660;
  undefined7 uStack_65f;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined1 auStack_648 [16];
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined1 uStack_630;
  undefined7 uStack_62f;
  double dStack_628;
  undefined8 uStack_620;
  undefined1 auStack_618 [16];
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined1 uStack_600;
  undefined7 uStack_5ff;
  double dStack_5f8;
  undefined8 uStack_5f0;
  undefined1 auStack_5e8 [16];
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  ulonglong uStack_5d0;
  undefined4 uStack_5c8;
  undefined1 uStack_5c0;
  undefined7 uStack_5bf;
  undefined8 uStack_5b8;
  undefined4 *puStack_5b0;
  undefined4 *puStack_5ac;
  undefined1 auStack_5a8 [16];
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined4 uStack_580;
  int *piStack_57c;
  undefined4 uStack_578;
  int iStack_574;
  undefined4 uStack_570;
  int iStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined4 uStack_550;
  int *piStack_54c;
  undefined4 uStack_548;
  int iStack_544;
  undefined4 uStack_540;
  int iStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined4 uStack_520;
  int *piStack_51c;
  undefined4 uStack_518;
  int iStack_514;
  undefined4 uStack_510;
  int iStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined4 uStack_4f0;
  int *piStack_4ec;
  undefined4 uStack_4e8;
  int iStack_4e4;
  undefined4 uStack_4e0;
  int iStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined4 uStack_4c0;
  int *piStack_4bc;
  undefined4 uStack_4b8;
  int iStack_4b4;
  undefined4 uStack_4b0;
  int iStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined4 uStack_490;
  int *piStack_48c;
  undefined4 uStack_488;
  int iStack_484;
  undefined4 uStack_480;
  int iStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 auStack_470 [2];
  undefined4 uStack_468;
  int iStack_464;
  undefined1 uStack_460;
  undefined7 uStack_45f;
  double dStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined1 uStack_438;
  undefined7 uStack_437;
  double dStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  double dStack_400;
  undefined8 uStack_3f8;
  undefined1 auStack_3f0 [12];
  int *piStack_3e4;
  undefined8 *puStack_3e0;
  undefined4 uStack_3dc;
  undefined2 uStack_3d8;
  undefined1 uStack_3d6;
  char cStack_3d5;
  int *piStack_3cc;
  int *piStack_3c4;
  int *piStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined1 uStack_3a8;
  undefined7 uStack_3a7;
  double dStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined1 uStack_370;
  undefined7 uStack_36f;
  double dStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined1 uStack_340;
  undefined7 uStack_33f;
  double dStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [16];
  undefined8 uStack_2f8;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined1 uStack_2e8;
  undefined7 uStack_2e7;
  double dStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined8 uStack_2b8;
  int iStack_2b0;
  undefined1 uStack_2a8;
  undefined7 uStack_2a7;
  undefined8 uStack_2a0;
  undefined4 *puStack_298;
  undefined4 *puStack_294;
  undefined1 auStack_290 [16];
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined1 uStack_278;
  undefined7 uStack_277;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 uStack_248;
  undefined7 uStack_247;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  uint uStack_208;
  uint uStack_204;
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  int *piStack_1e8;
  int *piStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  char cStack_1c0;
  undefined7 uStack_1bf;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined8 uStack_1a0;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined8 uStack_18c;
  undefined4 uStack_184;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  undefined8 uStack_178;
  undefined4 uStack_170;
  int *piStack_16c;
  undefined1 auStack_168 [4];
  undefined1 auStack_164 [12];
  undefined1 uStack_158;
  undefined7 uStack_157;
  undefined8 uStack_150;
  undefined4 uStack_148;
  int *piStack_144;
  undefined1 auStack_140 [4];
  undefined1 auStack_13c [12];
  undefined1 uStack_130;
  undefined7 uStack_12f;
  undefined8 uStack_128;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined1 auStack_118 [4];
  undefined1 auStack_114 [12];
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [12];
  undefined4 uStack_e0;
  uint uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [12];
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  undefined8 uStack_70;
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
  
  uVar14 = (undefined4)((ulonglong)in_i3q >> 0x20);
  uVar38 = (undefined4)((ulonglong)in_i2q >> 0x20);
  dVar33 = param2 + *(double *)(param1 + 0x108);
  *(double *)(param1 + 0x108) = dVar33;
  if ((*(char *)(param1 + 0x1e4) == '\0') && (0.5 <= dVar33 - *(double *)(param1 + 0x110))) {
    *(double *)(param1 + 0x110) = dVar33;
    uStack_dc = uStack_dc & 0xffffff00;
    uStack_e0 = 0x74636572;
    uStack_d8 = CONCAT13(4,(undefined3)uStack_d8);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uStack_98;
    _auStack_a0 = auVar6 << 0x40;
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_a8 = 0;
    piStack_a4 = (int *)0x0;
    uStack_b8 = CONCAT31(uStack_b8._1_3_,5);
    piVar27 = (int *)export::_Znwm(0x18);
    uVar18 = (undefined4)((ulonglong)param2 >> 0x20);
    piVar27[5] = 0;
    *piVar27 = 0x174360;
    *(undefined1 (*) [16])(piVar27 + 1) = ZEXT816(0);
    uStack_98._0_4_ = piVar27 + 3;
    uStack_98._4_4_ = piVar27;
    iVar26 = unnamed_function_12901(param1 + 0x50);
    if ((iVar26 == 0) || (piVar24 = *(int **)(param1 + 0x70), piVar24 == (int *)0x0)) {
      uStack_70 = 0;
      _auStack_80 = ZEXT816(0);
      _auStack_90 = ZEXT816(0);
code_r0x808f06d6:
      iVar26 = piVar27[1];
      piVar27[1] = iVar26 + -1;
      if (iVar26 == 0) {
        uVar36 = CONCAT44(in_register_20000004,piVar27);
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(uVar36);
        in_register_20000004 = (undefined4)((ulonglong)uVar36 >> 0x20);
        iVar26 = piVar27[2];
        if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
          uVar36 = CONCAT44(in_register_20000004,piVar27);
          (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
          in_register_20000004 = (undefined4)((ulonglong)uVar36 >> 0x20);
        }
      }
    }
    else {
      uVar36 = CONCAT44(in_register_20000004,auStack_90);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))
                (uVar36,CONCAT44(uVar18,piVar24),CONCAT44(uVar38,&uStack_e0),
                 CONCAT44(uVar14,&uStack_b8));
      in_register_20000004 = (undefined4)((ulonglong)uVar36 >> 0x20);
      piVar27 = uStack_98._4_4_;
      if (uStack_98._4_4_ != (int *)0x0) goto code_r0x808f06d6;
    }
    auVar8 = auStack_9c;
    if ((auStack_9c != (undefined1  [4])0x0) &&
       (iVar26 = *(int *)((int)auStack_9c + 4), *(int *)((int)auStack_9c + 4) = iVar26 + -1,
       iVar26 == 0)) {
      uVar36 = CONCAT44(in_register_20000004,auStack_9c);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_9c + 8) * 4))(uVar36);
      in_register_20000004 = (undefined4)((ulonglong)uVar36 >> 0x20);
      iVar26 = *(int *)((int)auVar8 + 8);
      if ((iVar26 == 0) || (*(int *)((int)auVar8 + 8) = iVar26 + -1, iVar26 == 0)) {
        uVar36 = CONCAT44(in_register_20000004,auVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)auVar8 + 0x10) * 4))(uVar36);
        in_register_20000004 = (undefined4)((ulonglong)uVar36 >> 0x20);
      }
    }
    piVar27 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar26 = piStack_a4[1], piStack_a4[1] = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(in_register_20000004,piStack_a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar36);
      in_register_20000004 = (undefined4)((ulonglong)uVar36 >> 0x20);
      iVar26 = piVar27[2];
      if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
        uVar36 = CONCAT44(in_register_20000004,piVar27);
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
        in_register_20000004 = (undefined4)((ulonglong)uVar36 >> 0x20);
      }
    }
    if (uStack_d8 < 0) {
      unnamed_function_14769(uStack_e0);
    }
    if (auStack_90[0] == '\x04') {
      pcVar21 = (char *)unnamed_function_7012(auStack_90,2);
      if (((((byte)(*pcVar21 - 1U) < 2) && (0.0 < *(double *)(pcVar21 + 8))) &&
          (pcVar21 = (char *)unnamed_function_7012(auStack_90,3), (byte)(*pcVar21 - 1U) < 2)) &&
         (0.0 < *(double *)(pcVar21 + 8))) {
        unnamed_function_241(param1 + 400,auStack_90);
      }
    }
    piVar27 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar26 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(in_register_20000004,uStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uVar36);
      in_register_20000004 = (undefined4)((ulonglong)uVar36 >> 0x20);
      iVar26 = piVar27[2];
      if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
        uVar36 = CONCAT44(in_register_20000004,piVar27);
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
        in_register_20000004 = (undefined4)((ulonglong)uVar36 >> 0x20);
      }
    }
    piVar27 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar26 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(in_register_20000004,uStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar36);
      in_register_20000004 = (undefined4)((ulonglong)uVar36 >> 0x20);
      iVar26 = piVar27[2];
      if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
        uVar36 = CONCAT44(in_register_20000004,piVar27);
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
        in_register_20000004 = (undefined4)((ulonglong)uVar36 >> 0x20);
      }
    }
    uVar38 = auStack_80._4_4_;
    if (((int *)auStack_80._4_4_ != (int *)0x0) &&
       (iVar26 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar26 + -1,
       iVar26 == 0)) {
      uVar36 = CONCAT44(in_register_20000004,auStack_80._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar36);
      in_register_20000004 = (undefined4)((ulonglong)uVar36 >> 0x20);
      iVar26 = *(int *)(uVar38 + 8);
      if ((iVar26 == 0) || (*(int *)(uVar38 + 8) = iVar26 + -1, iVar26 == 0)) {
        uVar36 = CONCAT44(in_register_20000004,uVar38);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar36);
        in_register_20000004 = (undefined4)((ulonglong)uVar36 >> 0x20);
      }
    }
  }
  bVar10 = 0;
  if ((pcRam001f541c != (char *)0x0) && (bVar10 = 0, *(int *)(pcRam001f541c + 0x214) != 0)) {
    bVar10 = *(byte *)(*(int *)(pcRam001f541c + 0x214) + 0xb4);
  }
  if (((bVar10 & 1) != *(byte *)(param1 + 0x1e5)) &&
     (*(byte *)(param1 + 0x1e5) = bVar10 & 1, *(char *)(param1 + 0xdc) == '\x01')) {
    uStack_b4 = uStack_b4 & 0xffffff00;
    uStack_b8 = 0x636e7973;
    uStack_b0 = CONCAT13(4,(undefined3)uStack_b0);
    uStack_70 = 0;
    _auStack_80 = ZEXT816(0);
    _auStack_90 = ZEXT816(0);
    unnamed_function_9214(&uStack_b8,auStack_90);
  }
  auVar6 = _auStack_90;
  uStack_88._3_1_ = 9;
  bVar10 = 0;
  _auStack_90 = auVar6._0_9_;
  uStack_88._1_1_ = 0;
  uStack_88._0_1_ = uRam0012e615;
  auStack_90 = (undefined1  [8])uRam0012e60d;
  uVar12 = unnamed_function_8936(auStack_90);
  if (uStack_88._3_1_ < '\0') {
    unnamed_function_14769(auStack_90._0_4_);
  }
  if ((((uVar12 != 0) && (bVar10 = 1, *(char *)(param1 + 0x1e0) == '\0')) &&
      (*(char *)(param1 + 0x1e1) == '\0')) && (*(char *)(param1 + 0x1e2) == '\0')) {
    bVar10 = *(byte *)(param1 + 0x1e3);
  }
  *(byte *)(param1 + 0x1e4) = bVar10 & 1;
  _auStack_a0 = ZEXT816(0);
  uStack_b0 = 0;
  uStack_ac = 0;
  uStack_a8 = 0;
  piStack_a4 = (int *)0x0;
  uStack_b8 = CONCAT31(uStack_b8._1_3_,4);
  puVar13 = (undefined4 *)export::_Znwm(0x18);
  puVar13[5] = 0;
  *puVar13 = 0x1743b8;
  *(undefined1 (*) [16])(puVar13 + 1) = ZEXT816(0);
  auStack_9c = (undefined1  [4])puVar13;
  auStack_a0 = (undefined1  [4])(puVar13 + 3);
  _auStack_c8 = ZEXT816(0);
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  piStack_cc = (int *)0x0;
  uStack_e0 = CONCAT31(uStack_e0._1_3_,4);
  puVar13 = (undefined4 *)export::_Znwm(0x18);
  puVar13[5] = 0;
  *puVar13 = 0x1743b8;
  *(undefined1 (*) [16])(puVar13 + 1) = ZEXT816(0);
  auStack_c4._0_4_ = puVar13;
  auStack_c8 = (undefined1  [4])(puVar13 + 3);
  _auStack_f0 = ZEXT816(0);
  uStack_100 = 0;
  uStack_f8 = 0;
  piStack_f4 = (int *)0x0;
  uStack_108 = 4;
  puVar13 = (undefined4 *)export::_Znwm(0x18);
  puVar13[5] = 0;
  *puVar13 = 0x1743b8;
  *(undefined1 (*) [16])(puVar13 + 1) = ZEXT816(0);
  auStack_ec._0_4_ = puVar13;
  auStack_f0 = (undefined1  [4])(puVar13 + 3);
  _auStack_118 = ZEXT816(0);
  uStack_128 = 0;
  uStack_120 = 0;
  piStack_11c = (int *)0x0;
  uStack_130 = 4;
  puVar13 = (undefined4 *)export::_Znwm(0x18);
  puVar13[5] = 0;
  *puVar13 = 0x1743b8;
  *(undefined1 (*) [16])(puVar13 + 1) = ZEXT816(0);
  auStack_114._0_4_ = puVar13;
  auStack_118 = (undefined1  [4])(puVar13 + 3);
  _auStack_140 = ZEXT816(0);
  uStack_150 = 0;
  uStack_148 = 0;
  piStack_144 = (int *)0x0;
  uStack_158 = 4;
  puVar13 = (undefined4 *)export::_Znwm(0x18);
  puVar13[5] = 0;
  *puVar13 = 0x1743b8;
  *(undefined1 (*) [16])(puVar13 + 1) = ZEXT816(0);
  auStack_13c._0_4_ = puVar13;
  auStack_140 = (undefined1  [4])(puVar13 + 3);
  _auStack_168 = ZEXT816(0);
  uStack_178 = 0;
  uStack_170 = 0;
  piStack_16c = (int *)0x0;
  uStack_180 = 4;
  uVar36 = CONCAT44(in_register_20000004,0x18);
  puVar13 = (undefined4 *)export::_Znwm(0x18);
  puVar13[5] = 0;
  *puVar13 = 0x1743b8;
  *(undefined1 (*) [16])(puVar13 + 1) = ZEXT816(0);
  auStack_164._0_4_ = puVar13;
  auStack_168 = (undefined1  [4])(puVar13 + 3);
  uStack_184 = 0;
  uStack_18c = 0;
  pdVar25 = (double *)(param1 + 0x118);
  iVar26 = 0;
  do {
    uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    unnamed_function_9215(auStack_90,param1,iVar26);
    uStack_190 = 4;
    uStack_194 = 0x13b45a;
    uStack_6f8 = 0x40013b45a;
    uVar14 = unnamed_function_7014(auStack_90,&uStack_6f8);
    iVar15 = unnamed_function_7010(auStack_90);
    if (iVar15 == 0) {
      uStack_1a0 = 0;
      uStack_1b0 = 0;
      piStack_1ac = (int *)0x0;
      uStack_1a8 = 0;
      piStack_1a4 = (int *)0x0;
      cStack_1c0 = '\0';
      uStack_1bf = 0;
      uStack_1b8 = 0;
    }
    else {
      uStack_1c4 = 4;
      uStack_1c8 = 0x142bfb;
      uStack_700 = 0x400142bfb;
      uVar38 = unnamed_function_7014(uVar14,&uStack_700);
      iVar15 = unnamed_function_5749(uVar38);
      if (iVar15 == 0) {
        dVar33 = unnamed_function_5753(uVar38);
      }
      else {
        lVar22 = unnamed_function_5751(uVar38);
        dVar33 = (double)lVar22;
      }
      uVar18 = unnamed_function_5280(dVar33);
      uStack_1cc = 2;
      uStack_1d0 = 0x146670;
      uStack_708 = 0x200146670;
      uVar38 = unnamed_function_7014(uVar14,&uStack_708);
      iVar15 = unnamed_function_5749(uVar38);
      if (iVar15 == 0) {
        dVar33 = unnamed_function_5753(uVar38);
      }
      else {
        lVar22 = unnamed_function_5751(uVar38);
        dVar33 = (double)lVar22;
      }
      uVar16 = unnamed_function_5280(dVar33);
      uStack_1d4 = 3;
      uStack_1d8 = 0x1313df;
      uStack_710 = 0x3001313df;
      uVar38 = unnamed_function_7014(uVar14,&uStack_710);
      iVar15 = unnamed_function_5749(uVar38);
      if (iVar15 == 0) {
        dVar33 = unnamed_function_5753(uVar38);
      }
      else {
        lVar22 = unnamed_function_5751(uVar38);
        dVar33 = (double)lVar22;
      }
      param4 = unnamed_function_5280(dVar33);
      uVar38 = (undefined4)((ulonglong)dVar33 >> 0x20);
      unnamed_function_8335(&cStack_1c0,uVar18,uVar16,param4);
    }
    iVar15 = unnamed_function_7010(&cStack_1c0);
    if (iVar15 != 0) {
      uStack_1dc = 4;
      uStack_1e0 = 0x13a0d4;
      uStack_718 = 0x40013a0d4;
      uVar18 = unnamed_function_7014(&cStack_1c0,&uStack_718);
      unnamed_function_9216(param1,&uStack_18c,uVar18);
      uStack_20c = 4;
      uStack_210 = 0x142bfb;
      uStack_720 = 0x400142bfb;
      uVar18 = unnamed_function_7014(&cStack_1c0,&uStack_720);
      uStack_214 = 2;
      uStack_218 = 0x146670;
      uStack_728 = 0x200146670;
      uVar16 = unnamed_function_7014(&cStack_1c0,&uStack_728);
      dVar33 = unnamed_function_5753(uVar16);
      unnamed_function_10395(&uStack_208,uVar18,dVar33);
      unnamed_function_9216(param1,&uStack_18c,&uStack_208);
      piVar27 = piStack_1e4;
      if ((piStack_1e4 != (int *)0x0) &&
         (iVar15 = piStack_1e4[1], piStack_1e4[1] = iVar15 + -1, iVar15 == 0)) {
        uVar36 = CONCAT44(uVar38,piStack_1e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(uVar36);
        uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
        iVar15 = piVar27[2];
        if ((iVar15 == 0) || (piVar27[2] = iVar15 + -1, iVar15 == 0)) {
          uVar36 = CONCAT44(uVar38,piVar27);
          (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
          uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
        }
      }
      piVar27 = uStack_1f0._4_4_;
      if ((uStack_1f0._4_4_ != (int *)0x0) &&
         (iVar15 = uStack_1f0._4_4_[1], uStack_1f0._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
        uVar36 = CONCAT44(uVar38,uStack_1f0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_1f0._4_4_ + 8) * 4))(uVar36);
        uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
        iVar15 = piVar27[2];
        if ((iVar15 == 0) || (piVar27[2] = iVar15 + -1, iVar15 == 0)) {
          uVar36 = CONCAT44(uVar38,piVar27);
          (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
          uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
        }
      }
      uVar18 = auStack_200._12_4_;
      if (((int *)auStack_200._12_4_ != (int *)0x0) &&
         (iVar15 = *(int *)(auStack_200._12_4_ + 4), *(int *)(auStack_200._12_4_ + 4) = iVar15 + -1,
         iVar15 == 0)) {
        uVar36 = CONCAT44(uVar38,auStack_200._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_200._12_4_ + 8) * 4))(uVar36);
        uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
        iVar15 = *(int *)(uVar18 + 8);
        if ((iVar15 == 0) || (*(int *)(uVar18 + 8) = iVar15 + -1, iVar15 == 0)) {
          uVar36 = CONCAT44(uVar38,uVar18);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar36);
          uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
        }
      }
    }
    uStack_1f0 = 0;
    auStack_200 = ZEXT816(0);
    uStack_208 = CONCAT31(uStack_208._1_3_,5);
    piStack_1e4 = (int *)export::_Znwm(0x18);
    uStack_238 = 0;
    piStack_1e4[5] = 0;
    *piStack_1e4 = 0x174360;
    *(undefined1 (*) [16])(piStack_1e4 + 1) = ZEXT816(0);
    auStack_740 = ZEXT816(0);
    uStack_240 = 0x3ff0000000000000;
    uStack_248 = 1;
    uStack_21c = 7;
    uStack_220 = 0x131954;
    piStack_1e8 = piStack_1e4 + 3;
    auStack_750 = ZEXT816(0x3ff0000000000000);
    uStack_758 = CONCAT71(uStack_247,1);
    uStack_730 = 0x700131954;
    auStack_230 = auStack_740;
    unnamed_function_7016(&uStack_208,&uStack_730,&uStack_758);
    uStack_268 = 0;
    auStack_770 = ZEXT816(0);
    uStack_278 = 1;
    uStack_270 = 0x3ff0000000000000;
    uStack_24c = 8;
    uStack_250 = 0x134abf;
    uStack_788 = CONCAT71(uStack_277,1);
    auStack_780 = ZEXT816(0x3ff0000000000000);
    uStack_760 = 0x800134abf;
    auStack_260 = auStack_770;
    unnamed_function_7016(&uStack_208,&uStack_760,&uStack_788);
    uStack_27c = 8;
    uStack_280 = 0x13135b;
    if (*(char *)(param1 + 0x15b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_2b8,*(undefined4 *)(param1 + 0x150),*(undefined4 *)(param1 + 0x154));
    }
    else {
      iStack_2b0 = *(int *)(param1 + 0x158);
      uStack_2b8 = *(undefined8 *)(param1 + 0x150);
    }
    uStack_2a0 = 0;
    uStack_2a8 = 3;
    puStack_294 = (undefined4 *)export::_Znwm(0x18);
    *puStack_294 = 0x174328;
    *(undefined8 *)(puStack_294 + 1) = 0;
    auStack_7a0 = ZEXT816(0);
    puStack_294[5] = iStack_2b0;
    *(undefined8 *)(puStack_294 + 3) = uStack_2b8;
    puStack_298 = puStack_294 + 3;
    uStack_2b8 = 0;
    iStack_2b0 = 0;
    uStack_790 = CONCAT44(uStack_27c,uStack_280);
    auStack_7b0._8_4_ = puStack_298;
    auStack_7b0._0_8_ = uStack_2a0;
    auStack_7b0._12_4_ = puStack_294;
    uStack_7b8 = CONCAT71(uStack_2a7,uStack_2a8);
    auStack_290 = auStack_7a0;
    unnamed_function_7016(&uStack_208,&uStack_790,&uStack_7b8);
    if (iStack_2b0 < 0) {
      unnamed_function_14769((undefined4)uStack_2b8);
    }
    uStack_2bc = 3;
    uStack_2c0 = 0x13b3b9;
    dVar28 = 0.0;
    dVar33 = 0.0;
    iVar15 = unnamed_function_7010(auStack_90);
    if (iVar15 != 0) {
      uStack_2ec = 3;
      uStack_2f0 = 0x13b3b9;
      uStack_7c0 = 0x30013b3b9;
      uVar18 = unnamed_function_7014(auStack_90,&uStack_7c0);
      uVar17 = unnamed_function_7010(uVar18);
      dVar33 = (double)uVar17;
    }
    uStack_2d8 = 0;
    auStack_7d8 = ZEXT816(0);
    uStack_2e8 = 1;
    uStack_7f0 = CONCAT71(uStack_2e7,1);
    auStack_7e8._8_8_ = 0;
    auStack_7e8._0_8_ = dVar33;
    uStack_7c8 = CONCAT44(uStack_2bc,uStack_2c0);
    dStack_2e0 = dVar33;
    auStack_2d0 = auStack_7d8;
    unnamed_function_7016(&uStack_208,&uStack_7c8,&uStack_7f0);
    unnamed_function_8929(auStack_318,&cStack_1c0,&uStack_208,44.0,1);
    uStack_7f8 = uStack_2f8;
    auStack_808 = auStack_308;
    auStack_818 = auStack_318;
    unnamed_function_7013(&uStack_b8,auStack_818);
    iVar15 = unnamed_function_7010(auStack_90);
    if (iVar15 != 0) {
      uStack_344 = 3;
      uStack_348 = 0x13b3b9;
      uStack_820 = 0x30013b3b9;
      uVar18 = unnamed_function_7014(auStack_90,&uStack_820);
      uVar17 = unnamed_function_7010(uVar18);
      dVar28 = (double)uVar17;
    }
    uStack_330 = 0;
    uStack_328 = 0;
    uStack_320 = 0;
    uStack_340 = 1;
    auStack_838 = ZEXT816(0);
    auStack_848._1_7_ = uStack_33f;
    auStack_848[0] = 1;
    auStack_848._8_8_ = dVar28;
    uStack_828 = 0;
    dStack_338 = dVar28;
    unnamed_function_7013(&uStack_e0,auStack_848);
    dVar33 = 0.0;
    iVar15 = unnamed_function_7010(auStack_90);
    if (iVar15 == 0) {
      dStack_368 = 0.0;
    }
    else {
      uStack_374 = 6;
      uStack_378 = 0x141179;
      uStack_850 = 0x600141179;
      uVar18 = unnamed_function_7014(auStack_90,&uStack_850);
      iVar15 = unnamed_function_7010(uVar18);
      if (iVar15 == 0) {
        dStack_368 = 0.0;
      }
      else {
        uStack_37c = 3;
        uStack_380 = 0x13b3b9;
        uStack_858 = 0x30013b3b9;
        uVar18 = unnamed_function_7014(auStack_90,&uStack_858);
        uVar17 = unnamed_function_7010(uVar18);
        dStack_368 = (double)(uVar17 ^ 1);
      }
    }
    uStack_360 = 0;
    uStack_358 = 0;
    uStack_350 = 0;
    uStack_370 = 1;
    auStack_870 = ZEXT816(0);
    auStack_880._1_7_ = uStack_36f;
    auStack_880[0] = 1;
    auStack_880._8_8_ = dStack_368;
    uStack_860 = 0;
    unnamed_function_7013(&uStack_108,auStack_880);
    uVar17 = unnamed_function_7010(auStack_90);
    uStack_398 = 0;
    uStack_390 = 0;
    uStack_388 = 0;
    uStack_3a8 = 1;
    dStack_3a0 = (double)uVar17;
    auStack_898 = ZEXT816(0);
    uStack_888 = 0;
    auStack_8a8._1_7_ = uStack_3a7;
    auStack_8a8[0] = 1;
    auStack_8a8._8_8_ = dStack_3a0;
    unnamed_function_7013(&uStack_180,auStack_8a8);
    iVar15 = unnamed_function_7010(auStack_90);
    if (iVar15 != 0) {
      uStack_3ac = 4;
      uStack_3b0 = 0x142bfb;
      uStack_8b0 = 0x400142bfb;
      uVar38 = unnamed_function_7014(uVar14,&uStack_8b0);
      iVar15 = unnamed_function_5749(uVar38);
      if (iVar15 == 0) {
        dVar28 = unnamed_function_5753(uVar38);
      }
      else {
        lVar22 = unnamed_function_5751(uVar38);
        dVar28 = (double)lVar22;
      }
      iVar15 = unnamed_function_5280(dVar28);
      uStack_3b4 = 7;
      uStack_3b8 = 0x152c9e;
      uStack_8b8 = 0x700152c9e;
      dVar28 = (double)iVar15;
      iVar15 = unnamed_function_8327(dVar28,&uStack_8b8);
      uVar38 = (undefined4)((ulonglong)dVar28 >> 0x20);
      if (iVar15 != 0) {
        uStack_40c = 2;
        uStack_410 = 0x146670;
        uStack_8c0 = 0x200146670;
        uVar38 = unnamed_function_7014(uVar14,&uStack_8c0);
        iVar15 = unnamed_function_5749(uVar38);
        if (iVar15 == 0) {
          dVar33 = unnamed_function_5753(uVar38);
        }
        else {
          lVar22 = unnamed_function_5751(uVar38);
          dVar33 = (double)lVar22;
        }
        uVar14 = unnamed_function_5280(dVar33);
        uVar38 = (undefined4)((ulonglong)dVar33 >> 0x20);
        iVar15 = unnamed_function_4660(uVar14);
        uStack_3f8 = 0;
        _auStack_3f0 = ZEXT816(0);
        uStack_408 = CONCAT31(uStack_408._1_3_,2);
        dStack_400 = (double)iVar15;
        unnamed_function_4957(&puStack_3e0,&uStack_408);
        dVar33 = unnamed_function_13767(&puStack_3e0);
        piVar27 = piStack_3bc;
        if ((piStack_3bc != (int *)0x0) &&
           (iVar15 = piStack_3bc[1], piStack_3bc[1] = iVar15 + -1, iVar15 == 0)) {
          uVar36 = CONCAT44(uVar38,piStack_3bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_3bc + 8) * 4))(uVar36);
          uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
          iVar15 = piVar27[2];
          if ((iVar15 == 0) || (piVar27[2] = iVar15 + -1, iVar15 == 0)) {
            uVar36 = CONCAT44(uVar38,piVar27);
            (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
            uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
          }
        }
        piVar27 = piStack_3c4;
        if ((piStack_3c4 != (int *)0x0) &&
           (iVar15 = piStack_3c4[1], piStack_3c4[1] = iVar15 + -1, iVar15 == 0)) {
          uVar36 = CONCAT44(uVar38,piStack_3c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c4 + 8) * 4))(uVar36);
          uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
          iVar15 = piVar27[2];
          if ((iVar15 == 0) || (piVar27[2] = iVar15 + -1, iVar15 == 0)) {
            uVar36 = CONCAT44(uVar38,piVar27);
            (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
            uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
          }
        }
        piVar27 = piStack_3cc;
        if ((piStack_3cc != (int *)0x0) &&
           (iVar15 = piStack_3cc[1], piStack_3cc[1] = iVar15 + -1, iVar15 == 0)) {
          uVar36 = CONCAT44(uVar38,piStack_3cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_3cc + 8) * 4))(uVar36);
          uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
          iVar15 = piVar27[2];
          if ((iVar15 == 0) || (piVar27[2] = iVar15 + -1, iVar15 == 0)) {
            uVar36 = CONCAT44(uVar38,piVar27);
            (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
            uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
          }
        }
        piVar27 = piStack_3e4;
        if ((piStack_3e4 != (int *)0x0) &&
           (iVar15 = piStack_3e4[1], piStack_3e4[1] = iVar15 + -1, iVar15 == 0)) {
          uVar36 = CONCAT44(uVar38,piStack_3e4);
          (**(code **)((ulonglong)*(uint *)(*piStack_3e4 + 8) * 4))(uVar36);
          uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
          iVar15 = piVar27[2];
          if ((iVar15 == 0) || (piVar27[2] = iVar15 + -1, iVar15 == 0)) {
            uVar36 = CONCAT44(uVar38,piVar27);
            (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
            uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
          }
        }
        uVar14 = auStack_3f0._4_4_;
        if (((int *)auStack_3f0._4_4_ != (int *)0x0) &&
           (iVar15 = *(int *)(auStack_3f0._4_4_ + 4), *(int *)(auStack_3f0._4_4_ + 4) = iVar15 + -1,
           iVar15 == 0)) {
          uVar36 = CONCAT44(uVar38,auStack_3f0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3f0._4_4_ + 8) * 4))(uVar36);
          uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
          iVar15 = *(int *)(uVar14 + 8);
          if ((iVar15 == 0) || (*(int *)(uVar14 + 8) = iVar15 + -1, iVar15 == 0)) {
            uVar36 = CONCAT44(uVar38,uVar14);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar36);
            uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
          }
        }
        piVar27 = uStack_3f8._4_4_;
        if ((uStack_3f8._4_4_ != (int *)0x0) &&
           (iVar15 = uStack_3f8._4_4_[1], uStack_3f8._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
          uVar36 = CONCAT44(uVar38,uStack_3f8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_3f8._4_4_ + 8) * 4))(uVar36);
          uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
          iVar15 = piVar27[2];
          if ((iVar15 == 0) || (piVar27[2] = iVar15 + -1, iVar15 == 0)) {
            uVar36 = CONCAT44(uVar38,piVar27);
            (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
            uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
          }
        }
      }
    }
    uStack_428 = 0;
    uStack_420 = 0;
    uStack_418 = 0;
    uStack_438 = 2;
    auStack_8d8 = ZEXT816(0);
    auStack_8e8._1_7_ = uStack_437;
    auStack_8e8[0] = 2;
    auStack_8e8._8_8_ = dVar33;
    uStack_8c8 = 0;
    dStack_430 = dVar33;
    unnamed_function_7013(&uStack_130,auStack_8e8);
    dVar33 = 1.0;
    dVar28 = *(double *)(param1 + 0x108) - *pdVar25;
    if ((0.0 <= dVar28) && (dVar33 = 1.0, dVar28 < 0.18)) {
      dVar33 = (dVar28 / 0.18) * 3.141592653589793;
      dVar28 = unnamed_function_14710(dVar33);
      uVar38 = (undefined4)((ulonglong)dVar33 >> 0x20);
      dVar33 = FLOOR((dVar28 * -0.22 + 1.0) * 1000.0 + 0.5) / 1000.0;
    }
    uStack_450 = 0;
    uStack_448 = 0;
    uStack_440 = 0;
    uStack_460 = 2;
    auStack_900 = ZEXT816(0);
    auStack_910._1_7_ = uStack_45f;
    auStack_910[0] = 2;
    auStack_910._8_8_ = dVar33;
    uStack_8f0 = 0;
    uVar36 = CONCAT44(uVar38,&uStack_158);
    dStack_458 = dVar33;
    unnamed_function_7013(&uStack_158,auStack_910);
    piVar27 = piStack_1e4;
    if ((piStack_1e4 != (int *)0x0) &&
       (iVar15 = piStack_1e4[1], piStack_1e4[1] = iVar15 + -1, iVar15 == 0)) {
      uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piStack_1e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(uVar36);
      iVar15 = piVar27[2];
      if ((iVar15 == 0) || (piVar27[2] = iVar15 + -1, iVar15 == 0)) {
        uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piVar27);
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
      }
    }
    piVar27 = uStack_1f0._4_4_;
    if ((uStack_1f0._4_4_ != (int *)0x0) &&
       (iVar15 = uStack_1f0._4_4_[1], uStack_1f0._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
      uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),uStack_1f0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_1f0._4_4_ + 8) * 4))(uVar36);
      iVar15 = piVar27[2];
      if ((iVar15 == 0) || (piVar27[2] = iVar15 + -1, iVar15 == 0)) {
        uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piVar27);
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
      }
    }
    uVar38 = auStack_200._12_4_;
    if (((int *)auStack_200._12_4_ != (int *)0x0) &&
       (iVar15 = *(int *)(auStack_200._12_4_ + 4), *(int *)(auStack_200._12_4_ + 4) = iVar15 + -1,
       iVar15 == 0)) {
      uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),auStack_200._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_200._12_4_ + 8) * 4))(uVar36);
      iVar15 = *(int *)(uVar38 + 8);
      if ((iVar15 == 0) || (*(int *)(uVar38 + 8) = iVar15 + -1, iVar15 == 0)) {
        uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),uVar38);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar36);
      }
    }
    piVar27 = uStack_1a0._4_4_;
    if ((uStack_1a0._4_4_ != (int *)0x0) &&
       (iVar15 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
      uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),uStack_1a0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uVar36);
      iVar15 = piVar27[2];
      if ((iVar15 == 0) || (piVar27[2] = iVar15 + -1, iVar15 == 0)) {
        uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piVar27);
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
      }
    }
    piVar27 = piStack_1a4;
    if ((piStack_1a4 != (int *)0x0) &&
       (iVar15 = piStack_1a4[1], piStack_1a4[1] = iVar15 + -1, iVar15 == 0)) {
      uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piStack_1a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar36);
      iVar15 = piVar27[2];
      if ((iVar15 == 0) || (piVar27[2] = iVar15 + -1, iVar15 == 0)) {
        uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piVar27);
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
      }
    }
    piVar27 = piStack_1ac;
    if ((piStack_1ac != (int *)0x0) &&
       (iVar15 = piStack_1ac[1], piStack_1ac[1] = iVar15 + -1, iVar15 == 0)) {
      uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piStack_1ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(uVar36);
      iVar15 = piVar27[2];
      if ((iVar15 == 0) || (piVar27[2] = iVar15 + -1, iVar15 == 0)) {
        uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piVar27);
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
      }
    }
    piVar27 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar15 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
      uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),uStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uVar36);
      iVar15 = piVar27[2];
      if ((iVar15 == 0) || (piVar27[2] = iVar15 + -1, iVar15 == 0)) {
        uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piVar27);
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
      }
    }
    piVar27 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar15 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
      uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),uStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar36);
      iVar15 = piVar27[2];
      if ((iVar15 == 0) || (piVar27[2] = iVar15 + -1, iVar15 == 0)) {
        uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piVar27);
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
      }
    }
    uVar38 = auStack_80._4_4_;
    if (((int *)auStack_80._4_4_ != (int *)0x0) &&
       (iVar15 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar15 + -1,
       iVar15 == 0)) {
      uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),auStack_80._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar36);
      iVar15 = *(int *)(uVar38 + 8);
      if ((iVar15 == 0) || (*(int *)(uVar38 + 8) = iVar15 + -1, iVar15 == 0)) {
        uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),uVar38);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar38 + 0x10) * 4))(uVar36);
      }
    }
    uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    pdVar25 = pdVar25 + 1;
    iVar26 = iVar26 + 1;
  } while (iVar26 != 7);
  if (uStack_18c._4_4_ != 0) {
    iStack_464 = 0x1743cc;
    uStack_468 = 0x8a4;
    unnamed_function_11902(&uStack_18c,auStack_470,param1);
    if (*(uint *)(iStack_464 + 4) != 0) {
      uVar36 = CONCAT44(uVar38,auStack_470[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_464 + 4) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    }
  }
  uStack_1a8 = 0;
  piStack_1a4 = (int *)0x0;
  uStack_1b8 = 0;
  uStack_1b0 = 0;
  piStack_1ac = (int *)0x0;
  cStack_1c0 = '\x05';
  puVar13 = (undefined4 *)export::_Znwm(0x18);
  puVar13[5] = 0;
  *puVar13 = 0x174360;
  *(undefined1 (*) [16])(puVar13 + 1) = ZEXT816(0);
  uStack_474 = 5;
  uStack_478 = 0x1350f9;
  uStack_1a0 = CONCAT44(puVar13,puVar13 + 3);
  uStack_940 = CONCAT44(uStack_b4,uStack_b8);
  auVar5._8_4_ = uStack_b0;
  auVar5._0_8_ = uStack_940;
  auVar5._12_4_ = uStack_ac;
  uStack_498 = auVar5._8_8_;
  uStack_490 = uStack_a8;
  piStack_48c = piStack_a4;
  if (piStack_a4 != (int *)0x0) {
    piStack_a4[1] = piStack_a4[1] + 1;
  }
  uStack_488 = auStack_a0;
  iStack_484 = (int)auStack_9c;
  if (auStack_9c != (undefined1  [4])0x0) {
    *(int *)((int)auStack_9c + 4) = *(int *)((int)auStack_9c + 4) + 1;
  }
  uStack_480 = (undefined4)uStack_98;
  iStack_47c = (int)uStack_98._4_4_;
  if (uStack_98._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_98._4_4_ + 4) = *(int *)((int)uStack_98._4_4_ + 4) + 1;
  }
  uStack_918 = 0x5001350f9;
  auStack_938._8_4_ = uStack_a8;
  auStack_938._0_8_ = uStack_498;
  auStack_938._12_4_ = piStack_a4;
  auStack_928 = _auStack_a0;
  uStack_4a0 = uStack_940;
  unnamed_function_7016(&cStack_1c0,&uStack_918,&uStack_940);
  uStack_4a4 = 3;
  uStack_4a8 = 0x140a92;
  uStack_970 = CONCAT44(uStack_dc,uStack_e0);
  auVar4._8_4_ = uStack_d8;
  auVar4._0_8_ = uStack_970;
  auVar4._12_4_ = uStack_d4;
  uStack_4c8 = auVar4._8_8_;
  uStack_4c0 = uStack_d0;
  piStack_4bc = piStack_cc;
  if (piStack_cc != (int *)0x0) {
    piStack_cc[1] = piStack_cc[1] + 1;
  }
  uStack_4b8 = auStack_c8;
  iStack_4b4 = auStack_c4._0_4_;
  if (auStack_c4._0_4_ != 0) {
    *(int *)(auStack_c4._0_4_ + 4) = *(int *)(auStack_c4._0_4_ + 4) + 1;
  }
  uStack_4b0 = auStack_c4._4_4_;
  iStack_4ac = auStack_c4._8_4_;
  if (auStack_c4._8_4_ != 0) {
    *(int *)(auStack_c4._8_4_ + 4) = *(int *)(auStack_c4._8_4_ + 4) + 1;
  }
  uStack_948 = 0x300140a92;
  auStack_968._8_4_ = uStack_d0;
  auStack_968._0_8_ = uStack_4c8;
  auStack_968._12_4_ = piStack_cc;
  auStack_958 = _auStack_c8;
  uStack_4d0 = uStack_970;
  unnamed_function_7016(&cStack_1c0,&uStack_948,&uStack_970);
  uStack_4d4 = 6;
  uStack_4d8 = 0x141179;
  uStack_9a0 = CONCAT71(uStack_107,uStack_108);
  uStack_4f8 = uStack_100;
  uStack_4f0 = uStack_f8;
  piStack_4ec = piStack_f4;
  if (piStack_f4 != (int *)0x0) {
    piStack_f4[1] = piStack_f4[1] + 1;
  }
  uStack_4e8 = auStack_f0;
  iStack_4e4 = auStack_ec._0_4_;
  if (auStack_ec._0_4_ != 0) {
    *(int *)(auStack_ec._0_4_ + 4) = *(int *)(auStack_ec._0_4_ + 4) + 1;
  }
  uStack_4e0 = auStack_ec._4_4_;
  iStack_4dc = auStack_ec._8_4_;
  if (auStack_ec._8_4_ != 0) {
    *(int *)(auStack_ec._8_4_ + 4) = *(int *)(auStack_ec._8_4_ + 4) + 1;
  }
  uStack_978 = 0x600141179;
  auStack_998._8_4_ = uStack_f8;
  auStack_998._0_8_ = uStack_100;
  auStack_998._12_4_ = piStack_f4;
  auStack_988 = _auStack_f0;
  uStack_500 = uStack_9a0;
  unnamed_function_7016(&cStack_1c0,&uStack_978,&uStack_9a0);
  uStack_504 = 4;
  uStack_508 = 0x13b8e0;
  uStack_9d0 = CONCAT71(uStack_12f,uStack_130);
  uStack_528 = uStack_128;
  uStack_520 = uStack_120;
  piStack_51c = piStack_11c;
  if (piStack_11c != (int *)0x0) {
    piStack_11c[1] = piStack_11c[1] + 1;
  }
  uStack_518 = auStack_118;
  iStack_514 = auStack_114._0_4_;
  if (auStack_114._0_4_ != 0) {
    *(int *)(auStack_114._0_4_ + 4) = *(int *)(auStack_114._0_4_ + 4) + 1;
  }
  uStack_510 = auStack_114._4_4_;
  iStack_50c = auStack_114._8_4_;
  if (auStack_114._8_4_ != 0) {
    *(int *)(auStack_114._8_4_ + 4) = *(int *)(auStack_114._8_4_ + 4) + 1;
  }
  uStack_9a8 = 0x40013b8e0;
  auStack_9c8._8_4_ = uStack_120;
  auStack_9c8._0_8_ = uStack_128;
  auStack_9c8._12_4_ = piStack_11c;
  auStack_9b8 = _auStack_118;
  uStack_530 = uStack_9d0;
  unnamed_function_7016(&cStack_1c0,&uStack_9a8,&uStack_9d0);
  uStack_534 = 5;
  uStack_538 = 0x13d992;
  uStack_a00 = CONCAT71(uStack_157,uStack_158);
  uStack_558 = uStack_150;
  uStack_550 = uStack_148;
  piStack_54c = piStack_144;
  if (piStack_144 != (int *)0x0) {
    piStack_144[1] = piStack_144[1] + 1;
  }
  uStack_548 = auStack_140;
  iStack_544 = auStack_13c._0_4_;
  if (auStack_13c._0_4_ != 0) {
    *(int *)(auStack_13c._0_4_ + 4) = *(int *)(auStack_13c._0_4_ + 4) + 1;
  }
  uStack_540 = auStack_13c._4_4_;
  iStack_53c = auStack_13c._8_4_;
  if (auStack_13c._8_4_ != 0) {
    *(int *)(auStack_13c._8_4_ + 4) = *(int *)(auStack_13c._8_4_ + 4) + 1;
  }
  uStack_9d8 = 0x50013d992;
  auStack_9f8._8_4_ = uStack_148;
  auStack_9f8._0_8_ = uStack_150;
  auStack_9f8._12_4_ = piStack_144;
  auStack_9e8 = _auStack_140;
  uStack_560 = uStack_a00;
  unnamed_function_7016(&cStack_1c0,&uStack_9d8,&uStack_a00);
  uStack_564 = 6;
  uStack_568 = 0x146c81;
  uStack_a30 = CONCAT71(uStack_17f,uStack_180);
  uStack_588 = uStack_178;
  uStack_580 = uStack_170;
  piStack_57c = piStack_16c;
  if (piStack_16c != (int *)0x0) {
    piStack_16c[1] = piStack_16c[1] + 1;
  }
  uStack_578 = auStack_168;
  iStack_574 = auStack_164._0_4_;
  if (auStack_164._0_4_ != 0) {
    *(int *)(auStack_164._0_4_ + 4) = *(int *)(auStack_164._0_4_ + 4) + 1;
  }
  uStack_570 = auStack_164._4_4_;
  iStack_56c = auStack_164._8_4_;
  if (auStack_164._8_4_ != 0) {
    *(int *)(auStack_164._8_4_ + 4) = *(int *)(auStack_164._8_4_ + 4) + 1;
  }
  uStack_a08 = 0x600146c81;
  auStack_a28._8_4_ = uStack_170;
  auStack_a28._0_8_ = uStack_178;
  auStack_a28._12_4_ = piStack_16c;
  auStack_a18 = _auStack_168;
  uStack_590 = uStack_a30;
  unnamed_function_7016(&cStack_1c0,&uStack_a08,&uStack_a30);
  uStack_594 = 7;
  uStack_598 = 0x131391;
  bVar10 = 0;
  iVar26 = *(int *)(param1 + 0x160);
  if (-1 < *(char *)(param1 + 0x167)) {
    iVar26 = (int)*(char *)(param1 + 0x167);
  }
  if (iVar26 == 0) {
code_r0x808f2563:
    uStack_5d0 = uStack_5d0 & 0xffffffffffffff00;
    uStack_5c8 = uStack_5c8 & 0xffffff;
    bVar2 = true;
  }
  else {
    iVar26 = unnamed_function_11899((ulonglong *)(param1 + 0x15c));
    if (iVar26 == 0) goto code_r0x808f2563;
    bVar2 = false;
    if (*(char *)(param1 + 0x167) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_5d0,*(undefined4 *)(param1 + 0x15c),*(undefined4 *)(param1 + 0x160));
      bVar10 = 1;
    }
    else {
      uStack_5c8 = *(uint *)(param1 + 0x164);
      uStack_5d0 = *(ulonglong *)(param1 + 0x15c);
      bVar10 = 1;
    }
  }
  uStack_5b8 = 0;
  uStack_5c0 = 3;
  puStack_5ac = (undefined4 *)export::_Znwm(0x18);
  *puStack_5ac = 0x174328;
  *(undefined8 *)(puStack_5ac + 1) = 0;
  puStack_5ac[5] = uStack_5c8;
  *(ulonglong *)(puStack_5ac + 3) = uStack_5d0;
  auStack_a48 = ZEXT816(0);
  puStack_5b0 = puStack_5ac + 3;
  uStack_5d0 = 0;
  uStack_5c8 = 0;
  auStack_a60._1_7_ = uStack_5bf;
  auStack_a60[0] = uStack_5c0;
  auStack_a60._8_8_ = uStack_5b8;
  uStack_a38 = CONCAT44(uStack_594,uStack_598);
  uStack_a50 = CONCAT44(puStack_5ac,puStack_5b0);
  auStack_5a8 = auStack_a48;
  unnamed_function_7016(&cStack_1c0,&uStack_a38,auStack_a60);
  uVar17 = (uint)uStack_5c8._3_1_;
  if ((bVar2) && ((int)uVar17 < 0)) {
    unnamed_function_14769((undefined4)uStack_5d0);
    uVar17 = uStack_5c8 >> 0x18;
  }
  if ((bool)((int)(uVar17 << 0x18) < 0 & bVar10)) {
    unnamed_function_14769((undefined4)uStack_5d0);
  }
  uStack_600 = 1;
  uStack_5d4 = 2;
  uStack_5d8 = 0x1386a6;
  uStack_5f0 = 0;
  auStack_5e8 = ZEXT816(0);
  auStack_a78 = ZEXT816(0);
  uStack_a80 = 0;
  dStack_a88 = (double)*(byte *)(param1 + 0x1e4);
  uStack_a90 = CONCAT71(uStack_5ff,1);
  uStack_a68 = 0x2001386a6;
  dStack_5f8 = dStack_a88;
  unnamed_function_7016(&cStack_1c0,&uStack_a68,&uStack_a90);
  uStack_604 = 4;
  uStack_608 = 0x13a834;
  uStack_630 = 1;
  dStack_ab8 = (double)uVar12;
  uStack_620 = 0;
  auStack_618 = ZEXT816(0);
  uStack_ab0 = 0;
  auStack_aa8 = ZEXT816(0);
  uStack_a98 = 0x40013a834;
  uStack_ac0 = CONCAT71(uStack_62f,1);
  dStack_628 = dStack_ab8;
  unnamed_function_7016(&cStack_1c0,&uStack_a98,&uStack_ac0);
  uStack_634 = 8;
  uStack_638 = 0x146d61;
  uVar36 = 0x3ff0000000000000;
  uVar9 = 0x3ff0000000000000;
  iVar26 = unnamed_function_10484();
  if (iVar26 == 0) {
    uStack_208 = 0x74616863;
    auStack_200[3] = 4;
    uStack_204 = uStack_204 & 0xffffff00;
    uStack_3d6 = 0;
    cStack_3d5 = '\n';
    puStack_3e0 = (undefined8 *)uRam00130699;
    uStack_3dc = (undefined4)((ulonglong)uRam00130699 >> 0x20);
    uStack_3d8 = uRam001306a1;
    unnamed_function_8935(auStack_90,&uStack_208,&puStack_3e0);
    dVar33 = unnamed_function_5753(auStack_90);
    piVar27 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar26 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,uStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
      iVar26 = piVar27[2];
      if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
        uVar36 = CONCAT44(uVar38,piVar27);
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
        uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
      }
    }
    piVar27 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar26 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,uStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
      iVar26 = piVar27[2];
      if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
        uVar36 = CONCAT44(uVar38,piVar27);
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
        uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
      }
    }
    uVar14 = auStack_80._4_4_;
    if (((int *)auStack_80._4_4_ != (int *)0x0) &&
       (iVar26 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar26 + -1,
       iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,auStack_80._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
      iVar26 = *(int *)(uVar14 + 8);
      if ((iVar26 == 0) || (*(int *)(uVar14 + 8) = iVar26 + -1, iVar26 == 0)) {
        uVar36 = CONCAT44(uVar38,uVar14);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar36);
        uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
      }
    }
    if (cStack_3d5 < '\0') {
      unnamed_function_14769(puStack_3e0);
    }
    if (auStack_200[3] < '\0') {
      unnamed_function_14769(uStack_208);
    }
    uVar36 = uVar9;
    if (dVar33 <= 0.16) {
      uStack_204 = uStack_204 & 0xffffff00;
      uStack_208 = 0x74616863;
      auStack_200[3] = 4;
      puStack_3e0 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_3e0 + 0xc) = 0;
      *puStack_3e0 = uRam0013a8e0;
      *(undefined4 *)(puStack_3e0 + 1) = uRam0013a8e8;
      uStack_3dc = 0xc;
      uStack_3d8 = 0x10;
      uStack_3d6 = 0;
      cStack_3d5 = -0x80;
      unnamed_function_8935(auStack_90,&uStack_208,&puStack_3e0);
      iVar26 = unnamed_function_7010(auStack_90);
      piVar27 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar15 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
        uVar9 = CONCAT44(uVar38,uStack_70._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uVar9);
        uVar38 = (undefined4)((ulonglong)uVar9 >> 0x20);
        iVar15 = piVar27[2];
        if ((iVar15 == 0) || (piVar27[2] = iVar15 + -1, iVar15 == 0)) {
          uVar9 = CONCAT44(uVar38,piVar27);
          (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar9);
          uVar38 = (undefined4)((ulonglong)uVar9 >> 0x20);
        }
      }
      piVar27 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar15 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
        uVar9 = CONCAT44(uVar38,uStack_78._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar9);
        uVar38 = (undefined4)((ulonglong)uVar9 >> 0x20);
        iVar15 = piVar27[2];
        if ((iVar15 == 0) || (piVar27[2] = iVar15 + -1, iVar15 == 0)) {
          uVar9 = CONCAT44(uVar38,piVar27);
          (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar9);
          uVar38 = (undefined4)((ulonglong)uVar9 >> 0x20);
        }
      }
      uVar14 = auStack_80._4_4_;
      if (((int *)auStack_80._4_4_ != (int *)0x0) &&
         (iVar15 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar15 + -1,
         iVar15 == 0)) {
        uVar9 = CONCAT44(uVar38,auStack_80._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar9);
        uVar38 = (undefined4)((ulonglong)uVar9 >> 0x20);
        iVar15 = *(int *)(uVar14 + 8);
        if ((iVar15 == 0) || (*(int *)(uVar14 + 8) = iVar15 + -1, iVar15 == 0)) {
          uVar9 = CONCAT44(uVar38,uVar14);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar9);
          uVar38 = (undefined4)((ulonglong)uVar9 >> 0x20);
        }
      }
      if (cStack_3d5 < '\0') {
        unnamed_function_14769(puStack_3e0);
      }
      if (auStack_200[3] < '\0') {
        unnamed_function_14769(uStack_208);
      }
      pcVar21 = pcRam001f541c;
      if (iVar26 == 0) {
        bVar2 = false;
        puStack_c0c = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_c0c + 0xb) = 0;
        *puStack_c0c = CONCAT17((undefined1)uRam00144e80,uRam00144e79);
        *(undefined4 *)((int)puStack_c0c + 7) = uRam00144e80;
        lStack_c08 = -0x7fffffeffffffff5;
        iVar26 = unnamed_function_12918(&puStack_c0c);
        if (lStack_c08 < 0) {
          unnamed_function_14769(puStack_c0c);
        }
        if ((iVar26 != 0) && (bVar2 = false, *(int *)(iVar26 + 0x50) != 0)) {
          bVar2 = 0xb < *(int *)(**(int **)(iVar26 + 0x4c) + 0xc);
        }
        if (((!bVar2) || (pcVar21 == (char *)0x0)) || (*pcVar21 == '\0')) {
          uVar36 = 0;
        }
      }
    }
  }
  uStack_660 = 1;
  uStack_650 = 0;
  auStack_648 = ZEXT816(0);
  uStack_ac8 = CONCAT44(uStack_634,uStack_638);
  uStack_ae0 = 0;
  auStack_ad8 = ZEXT816(0);
  uStack_af0 = CONCAT71(uStack_65f,1);
  uStack_ae8 = uVar36;
  uStack_658 = uVar36;
  unnamed_function_7016(&cStack_1c0,&uStack_ac8,&uStack_af0);
  auVar6 = _auStack_90;
  uStack_664 = 5;
  uStack_668 = 0x1346bc;
  auVar7._11_5_ = 0;
  auVar7._0_11_ = stack0xffffff75;
  _auStack_90 = auVar7 << 0x28;
  auStack_90._0_4_ = 0x74616863;
  auVar5 = _auStack_90;
  uStack_88._4_4_ = auVar6._12_4_;
  _auStack_90 = auVar5._0_11_;
  uStack_88._3_1_ = 4;
  iVar26 = unnamed_function_8936(auStack_90);
  if (uStack_88._3_1_ < '\0') {
    unnamed_function_14769(auStack_90._0_4_);
  }
  dStack_b18 = 0.0;
  if ((iVar26 == 0) && ((cRam001f10e1 != '\x01' || (*(char *)(param1 + 0x1e4) == '\x01')))) {
    dStack_b18 = (double)((*(byte *)(param1 + 0x1e1) ^ 0xff) & 1);
  }
  uStack_690 = 1;
  uStack_680 = 0;
  auStack_678 = ZEXT816(0);
  uStack_af8 = CONCAT44(uStack_664,uStack_668);
  uStack_b10 = 0;
  auStack_b08 = ZEXT816(0);
  uStack_b20 = CONCAT71(uStack_68f,1);
  dStack_688 = dStack_b18;
  unnamed_function_7016(&cStack_1c0,&uStack_af8,&uStack_b20);
  auStack_6a8 = ZEXT816(0);
  uStack_6c0 = 1;
  uStack_694 = 4;
  uStack_698 = 0x13893a;
  uStack_6b0 = 0;
  uStack_b30 = 0;
  uStack_b40 = 0;
  uStack_b38 = 0;
  dStack_b48 = (double)*(byte *)(param1 + 0x1e0);
  uStack_b50 = CONCAT71(uStack_6bf,1);
  uStack_b28 = 0x40013893a;
  dStack_6b8 = dStack_b48;
  unnamed_function_7016(&cStack_1c0,&uStack_b28,&uStack_b50);
  uStack_6c4 = 7;
  uStack_6c8 = 0x137b79;
  if (*(char *)(param1 + 0x1e0) == '\x01') {
    uStack_6f0 = SUB168(*(undefined1 (*) [16])(param1 + 0x1b8),0);
    uStack_6e8 = SUB168(*(undefined1 (*) [16])(param1 + 0x1b8),8);
    uStack_6e0 = *(undefined4 *)(param1 + 0x1c8);
    iStack_6dc = *(int *)(param1 + 0x1cc);
    if (iStack_6dc != 0) {
      *(int *)(iStack_6dc + 4) = *(int *)(iStack_6dc + 4) + 1;
    }
    uStack_6d8 = *(undefined4 *)(param1 + 0x1d0);
    iStack_6d4 = *(int *)(param1 + 0x1d4);
    if (iStack_6d4 != 0) {
      *(int *)(iStack_6d4 + 4) = *(int *)(iStack_6d4 + 4) + 1;
    }
    uStack_6d0 = *(undefined4 *)(param1 + 0x1d8);
    iStack_6cc = *(int *)(param1 + 0x1dc);
    if (iStack_6cc != 0) {
      *(int *)(iStack_6cc + 4) = *(int *)(iStack_6cc + 4) + 1;
    }
  }
  else {
    uStack_6d0 = 0;
    iStack_6cc = 0;
    uStack_6e0 = 0;
    iStack_6dc = 0;
    uStack_6d8 = 0;
    iStack_6d4 = 0;
    uStack_6f0 = 0;
    uStack_6e8 = 0;
  }
  uStack_b58 = 0x700137b79;
  uStack_b80 = uStack_6f0;
  auStack_b78._8_4_ = uStack_6e0;
  auStack_b78._0_8_ = uStack_6e8;
  auStack_b78._12_4_ = iStack_6dc;
  auStack_b68._4_4_ = iStack_6d4;
  auStack_b68._0_4_ = uStack_6d8;
  auStack_b68._8_4_ = uStack_6d0;
  auStack_b68._12_4_ = iStack_6cc;
  unnamed_function_7016(&cStack_1c0,&uStack_b58,&uStack_b80);
  uVar36 = CONCAT44(uVar38,param1 + 0x50);
  iVar26 = unnamed_function_12901(param1 + 0x50);
  uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
  if (((iVar26 == 0) || (iVar26 = *(int *)(param1 + 0x70), iVar26 == 0)) ||
     ((*(char *)(iVar26 + 0x8dc) != '\x01' || (cStack_1c0 != '\x05')))) goto code_r0x808f42c9;
  dVar28 = import::h::now();
  cVar1 = *(char *)(iVar26 + 0x8e1);
  *(double *)(*(int *)(iVar26 + 0x3c) + 0x18) =
       dRam001de1b0 * 0.5 - *(double *)(iVar26 + 0x8e8) * 0.5;
  dVar33 = dRam001de1b8;
  iVar15 = *(int *)(iVar26 + 0x3c);
  *(undefined8 *)(iVar15 + 0xf8) = 0x3ff0000000000000;
  *(undefined8 *)(iVar15 + 0xf0) = 0x3fe0000000000000;
  dVar39 = 0.0;
  if (cVar1 == '\0') {
    dVar39 = 2.0;
  }
  *(double *)(iVar15 + 0x20) = (dVar33 - dVar39) - *(double *)(iVar26 + 0x8f0);
  uStack_3dc = 2;
  puStack_3e0 = (undefined8 *)0x1386a6;
  uStack_b88 = 0x2001386a6;
  uVar14 = unnamed_function_7014(&cStack_1c0,&uStack_b88);
  uVar12 = unnamed_function_7010(uVar14);
  if (uVar12 != *(byte *)(iVar26 + 0x8dd)) {
    *(char *)(iVar26 + 0x8dd) = (char)uVar12;
    if (uVar12 == 0) {
      uStack_404 = 4;
      uStack_408 = 0x13a834;
      uStack_b90 = 0x40013a834;
      uVar14 = unnamed_function_7014(&cStack_1c0,&uStack_b90);
      iVar15 = unnamed_function_7010(uVar14);
      if (iVar15 == 0) goto code_r0x808f30d5;
      uVar23 = 1;
      iVar15 = 0x900;
    }
    else {
      uVar23 = 0;
      iVar15 = 0x8f8;
    }
    *(undefined1 *)(iVar26 + 0x8de) = uVar23;
    *(double *)(iVar15 + iVar26) = dVar28;
  }
code_r0x808f30d5:
  if ((*(char *)(iVar26 + 0x8de) == '\x01') && (200.0 <= dVar28 - *(double *)(iVar26 + 0x900))) {
    *(undefined1 *)(iVar26 + 0x8de) = 0;
  }
  iVar15 = 8;
  uStack_4 = 8;
  uStack_8 = 0x146d61;
  uStack_b98 = 0x800146d61;
  uVar14 = unnamed_function_7014(&cStack_1c0,&uStack_b98);
  uVar14 = unnamed_function_7010(uVar14);
  *(char *)(iVar26 + 0x8df) = (char)uVar14;
  uStack_c = 4;
  uStack_10 = 0x13893a;
  uStack_ba0 = 0x40013893a;
  uVar14 = unnamed_function_7014(&cStack_1c0,&uStack_ba0);
  uVar14 = unnamed_function_7010(uVar14);
  *(char *)(iVar26 + 0x8e0) = (char)uVar14;
  uStack_14 = 5;
  uStack_18 = 0x1346bc;
  uStack_ba8 = 0x5001346bc;
  uVar14 = unnamed_function_7014(&cStack_1c0,&uStack_ba8);
  uVar14 = unnamed_function_7010(uVar14);
  *(char *)(iVar26 + 0x8e2) = (char)uVar14;
  dVar33 = *(double *)(iVar26 + 0x8f0) + 16.0;
  cVar1 = *(char *)(iVar26 + 0x8dd);
  if (cVar1 == '\x01') {
    dVar29 = (dVar28 - *(double *)(iVar26 + 0x8f8)) / 300.0;
    dVar39 = dVar29;
    if (1.0 <= dVar29) {
      dVar29 = 1.0;
      dVar39 = dVar29;
    }
    do {
      dVar34 = 1.0 - dVar29;
      dVar40 = dVar34 * 3.0;
      dVar35 = dVar34 * dVar40;
      dVar34 = dVar29 * dVar29 * 3.0 * 0.55 + dVar35 * 0.2 + dVar29 * dVar34 * 6.0 * 0.25;
      if (ABS(dVar34) < 1e-06) goto code_r0x808f32ef;
      dVar29 = dVar29 - ((dVar29 * dVar29 * dVar29 +
                         dVar29 * dVar35 * 0.2 + dVar29 * dVar29 * dVar40 * 0.45) - dVar39) / dVar34
      ;
      if (1.0 <= dVar29) {
        dVar29 = 1.0;
      }
      if (dVar29 <= 0.0) {
        dVar29 = 0.0;
      }
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
    dVar40 = (1.0 - dVar29) * 3.0;
    dVar35 = (1.0 - dVar29) * dVar40;
code_r0x808f32ef:
    dVar40 = dVar29 * dVar29 * dVar29 + dVar35 * dVar29 * 1.5 + dVar29 * dVar40 * dVar29;
    dVar29 = -18.0;
    if (dVar39 < 1.0) {
      dVar29 = (-18.0 - dVar33) * dVar40 + dVar33;
    }
    dVar33 = 1.0;
    dVar35 = 1.0;
    if (dVar39 < 1.0) {
      dVar33 = dVar40;
      dVar35 = dVar40;
    }
  }
  else if (*(char *)(iVar26 + 0x8de) == '\x01') {
    dVar29 = (dVar28 - *(double *)(iVar26 + 0x900)) / 200.0;
    dVar39 = dVar29;
    if (1.0 <= dVar29) {
      dVar29 = 1.0;
      dVar39 = dVar29;
    }
    do {
      dVar34 = 1.0 - dVar29;
      dVar40 = dVar34 * 3.0;
      dVar35 = dVar34 * dVar40;
      dVar34 = dVar29 * dVar29 * 3.0 * 0.0 +
               dVar35 * 0.42 + dVar29 * dVar34 * 6.0 * 0.5800000000000001;
      if (ABS(dVar34) < 1e-06) goto code_r0x808f34a5;
      dVar29 = dVar29 - ((dVar29 * dVar29 * dVar29 +
                         dVar29 * dVar35 * 0.42 + dVar29 * dVar29 * dVar40) - dVar39) / dVar34;
      if (1.0 <= dVar29) {
        dVar29 = 1.0;
      }
      if (dVar29 <= 0.0) {
        dVar29 = 0.0;
      }
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
    dVar40 = (1.0 - dVar29) * 3.0;
    dVar35 = (1.0 - dVar29) * dVar40;
code_r0x808f34a5:
    dVar39 = dVar29 * dVar29 * dVar29 + dVar35 * dVar29 * 0.0 + dVar29 * dVar40 * dVar29;
    dVar35 = 1.0 - dVar39;
    dVar29 = (dVar33 + 18.0) * dVar39 + -18.0;
    dVar33 = dVar35 * 0.5;
  }
  else {
    dVar29 = 0.0;
    dVar33 = 0.5;
    dVar35 = 1.0;
  }
  iVar15 = *(int *)(iVar26 + 0x3c);
  *(double *)(iVar15 + 200) = dVar29;
  uVar36 = *(undefined8 *)(iVar26 + 0x908);
  *(undefined8 *)(iVar15 + 0xe8) = uVar36;
  *(undefined8 *)(iVar15 + 0xe0) = uVar36;
  if (*(char *)(iVar26 + 0x8df) == '\0') {
    dVar33 = dVar35;
  }
  *(double *)(iVar15 + 0x98) = dVar33;
  iVar15 = *(int *)(iVar26 + 0x10);
  if (cVar1 == '\0') {
    iVar37 = 0x32;
    if (*(char *)(iVar26 + 0x8de) == '\0') {
      iVar37 = 0;
    }
  }
  else {
    iVar37 = 0x32;
  }
  if ((iVar15 != 0) &&
     (iVar37 = *(int *)(iVar26 + 0x14) + iVar37 * 1000, iVar37 != *(int *)(iVar15 + 0x104))) {
    *(int *)(iVar15 + 0x104) = iVar37;
  }
  uRam001f2fd8 = 0;
  uStack_1c = 5;
  uStack_20 = 0x1350f9;
  uStack_bb0 = 0x5001350f9;
  dVar33 = dVar28 / 1200.0;
  dVar39 = dVar33 * 0.5;
  if (0.0 <= dVar39) {
    dVar39 = FLOOR(dVar39);
  }
  else {
    dVar39 = CEIL(dVar39);
  }
  dVar33 = (double)((ulonglong)ABS(dVar33 - (dVar39 + dVar39)) |
                   (ulonglong)dVar33 & 0x8000000000000000);
  if (1.0 <= dVar33) {
    dVar33 = 2.0 - dVar33;
  }
  piVar27 = (int *)(iVar26 + 0x128);
  uVar36 = CONCAT44(uVar38,&cStack_1c0);
  uVar38 = unnamed_function_7014(&cStack_1c0,&uStack_bb0);
  iVar15 = 0;
  do {
    iVar37 = iVar15 * 0x118;
    piVar24 = piVar27 + iVar15 * 0x46;
    if (*piVar24 != 0) {
      uVar14 = (undefined4)((ulonglong)uVar36 >> 0x20);
      pcVar21 = (char *)unnamed_function_7012(uVar38,iVar15);
      unnamed_function_241(iVar26 + 0x910 + iVar15 * 0x28,pcVar21);
      unnamed_function_8926(piVar24,pcVar21);
      uStack_24 = 6;
      uStack_28 = 0x146c81;
      uStack_bb8 = 0x600146c81;
      uVar18 = unnamed_function_7014(&cStack_1c0,&uStack_bb8);
      uVar18 = unnamed_function_7012(uVar18,iVar15);
      uVar18 = unnamed_function_7010(uVar18);
      *(char *)(piVar24 + 0x3b) = (char)uVar18;
      uStack_2c = 3;
      uStack_30 = 0x140a92;
      uStack_bc0 = 0x300140a92;
      uVar18 = unnamed_function_7014(&cStack_1c0,&uStack_bc0);
      uVar18 = unnamed_function_7012(uVar18,iVar15);
      uVar18 = unnamed_function_7010(uVar18);
      *(char *)((int)piVar24 + 0xed) = (char)uVar18;
      uStack_34 = 6;
      uStack_38 = 0x141179;
      uStack_bc8 = 0x600141179;
      bVar10 = 0;
      uVar18 = unnamed_function_7014(&cStack_1c0,&uStack_bc8);
      uVar18 = unnamed_function_7012(uVar18,iVar15);
      iVar19 = unnamed_function_7010(uVar18);
      if (iVar19 != 0) {
        bVar10 = *(byte *)((int)piVar24 + 0xed) ^ 1;
      }
      bVar31 = *(byte *)((int)piVar24 + 0xee);
      bVar30 = bVar10 & 1;
      if (bVar31 == bVar30) {
        dVar39 = *(double *)(piVar24 + 0x42);
      }
      else {
        *(byte *)((int)piVar24 + 0xee) = bVar30;
        *(double *)(piVar24 + 0x42) = dVar28;
        *(undefined8 *)(piVar24 + 0x3e) = *(undefined8 *)(piVar24 + 0x3c);
        *(double *)(piVar24 + 0x40) = (double)bVar30;
        dVar39 = dVar28;
        bVar31 = bVar10;
      }
      if (0.0 <= dVar39) {
        iVar19 = 8;
        dVar29 = 180.0;
        if (*(double *)(piVar24 + 0x40) <= 0.0) {
          dVar29 = 260.0;
        }
        dVar29 = (dVar28 - dVar39) / dVar29;
        dVar39 = dVar29;
        if (1.0 <= dVar29) {
          dVar29 = 1.0;
          dVar39 = dVar29;
        }
        do {
          dVar34 = 1.0 - dVar29;
          dVar40 = dVar34 * 3.0;
          dVar35 = dVar34 * dVar40;
          dVar34 = dVar29 * dVar29 * 3.0 * 0.42000000000000004 +
                   dVar35 * 0.0 + dVar29 * dVar34 * 6.0 * 0.58;
          if (ABS(dVar34) < 1e-06) goto code_r0x808f38a1;
          dVar29 = dVar29 - ((dVar29 * dVar29 * dVar29 +
                             dVar29 * dVar35 * 0.0 + dVar29 * dVar29 * dVar40 * 0.58) - dVar39) /
                            dVar34;
          if (1.0 <= dVar29) {
            dVar29 = 1.0;
          }
          if (dVar29 <= 0.0) {
            dVar29 = 0.0;
          }
          iVar19 = iVar19 + -1;
        } while (iVar19 != 0);
        dVar40 = (1.0 - dVar29) * 3.0;
        dVar35 = (1.0 - dVar29) * dVar40;
code_r0x808f38a1:
        *(double *)(piVar24 + 0x3c) =
             (*(double *)(piVar24 + 0x40) - *(double *)(piVar24 + 0x3e)) *
             (dVar29 * dVar29 * dVar29 + dVar35 * dVar29 * 0.0 + dVar29 * dVar40 * dVar29) +
             *(double *)(piVar24 + 0x3e);
        if (1.0 <= dVar39) {
          piVar24[0x42] = 0;
          piVar24[0x43] = -0x40100000;
        }
      }
      dVar39 = 1.0;
      if ((bVar31 & 1) != 0) {
        iVar19 = 8;
        dVar39 = dVar33;
        do {
          dVar35 = 1.0 - dVar39;
          dVar29 = dVar35 * 3.0;
          dVar40 = dVar35 * dVar29;
          dVar35 = dVar39 * dVar39 * 3.0 * 0.42000000000000004 +
                   dVar40 * 0.42 + dVar39 * dVar35 * 6.0 * 0.15999999999999998;
          if (ABS(dVar35) < 1e-06) goto code_r0x808f3a09;
          dVar39 = dVar39 - ((dVar39 * dVar39 * dVar39 +
                             dVar39 * dVar40 * 0.42 + dVar39 * dVar39 * dVar29 * 0.58) - dVar33) /
                            dVar35;
          if (1.0 <= dVar39) {
            dVar39 = 1.0;
          }
          if (dVar39 <= 0.0) {
            dVar39 = 0.0;
          }
          iVar19 = iVar19 + -1;
        } while (iVar19 != 0);
        dVar29 = (1.0 - dVar39) * 3.0;
        dVar40 = (1.0 - dVar39) * dVar29;
code_r0x808f3a09:
        dVar39 = (dVar39 * dVar39 * dVar39 + dVar40 * dVar39 * 0.0 + dVar39 * dVar29 * dVar39) *
                 0.25 + 0.75;
      }
      iVar19 = piVar24[0x39];
      dVar29 = *(double *)(piVar24 + 0x3c);
      dVar39 = dVar39 * dVar29;
      *(double *)(iVar19 + 0x98) = dVar39;
      *(undefined8 *)(iVar19 + 0xf8) = 0x3fe0000000000000;
      *(undefined8 *)(iVar19 + 0xf0) = 0x3fe0000000000000;
      *(double *)(piVar24[0x3a] + 0x98) = dVar39;
      dVar39 = dVar29 * 0.1 + 0.9;
      *(double *)(iVar19 + 0xe8) = dVar39;
      *(double *)(iVar19 + 0xe0) = dVar39;
      uStack_3c = 4;
      uStack_40 = 0x13b8e0;
      uStack_bd0 = 0x40013b8e0;
      uVar18 = unnamed_function_7014(&cStack_1c0,&uStack_bd0);
      pcVar20 = (char *)unnamed_function_7012(uVar18,iVar15);
      if (*pcVar21 == '\0') {
        dVar39 = 0.0;
      }
      else {
        dVar39 = *(double *)(pcVar20 + 8) * 42.0;
        if (1 < (byte)(*pcVar20 - 1U)) {
          dVar39 = 0.0;
        }
        dVar39 = FLOOR(dVar39 + 0.5);
      }
      uStack_78 = dVar39;
      auStack_80 = (undefined1  [8])0x4045000000000000;
      uStack_88 = 43.0 - dVar39;
      auStack_90 = (undefined1  [8])0x3ff0000000000000;
      unnamed_function_8891(piVar24[0x38],auStack_90);
      uStack_44 = 7;
      uStack_48 = 0x131391;
      iVar19 = piVar24[0x38];
      uStack_bd8 = 0x700131391;
      pcVar21 = (char *)unnamed_function_7014(&cStack_1c0,&uStack_bd8);
      auStack_200[3] = 0;
      uStack_208 = uStack_208 & 0xffffff00;
      puVar32 = *(uint **)(pcVar21 + 0x10);
      if (*pcVar21 != '\x03') {
        puVar32 = &uStack_208;
      }
      if (*(char *)((int)puVar32 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_90,*puVar32,puVar32[1]);
      }
      else {
        uStack_88._0_4_ = puVar32[2];
        auStack_90 = (undefined1  [8])*(undefined8 *)puVar32;
      }
      unnamed_function_8888(iVar19,auStack_90);
      if (uStack_88._3_1_ < '\0') {
        unnamed_function_14769(auStack_90._0_4_);
      }
      iVar19 = piVar24[0x38];
      if ((iVar19 != 0) && ((bool)*(char *)(iVar19 + 0x90) != 0.0 < dVar39)) {
        *(bool *)(iVar19 + 0x90) = 0.0 < dVar39;
        uRam001f2fd8 = 0;
      }
      uStack_4c = 5;
      uStack_50 = 0x13d992;
      uStack_be0 = 0x50013d992;
      uVar18 = unnamed_function_7014(&cStack_1c0,&uStack_be0);
      pcVar21 = (char *)unnamed_function_7012(uVar18,iVar15);
      uVar36 = *(undefined8 *)(pcVar21 + 8);
      if (1 < (byte)(*pcVar21 - 1U)) {
        uVar36 = 0x3ff0000000000000;
      }
      auVar11._8_8_ = 1.0;
      auVar11._0_8_ = (double)uVar36;
      if (0.0 <= *(double *)(piVar24 + 0x44)) {
        dVar39 = (dVar28 - *(double *)(piVar24 + 0x44)) / 450.0;
        if (dVar39 < 1.0) {
          iVar19 = 8;
          dVar29 = dVar39;
          do {
            dVar34 = 1.0 - dVar29;
            dVar40 = dVar34 * 3.0;
            dVar35 = dVar34 * dVar40;
            dVar34 = dVar29 * dVar29 * 3.0 * 0.42000000000000004 +
                     dVar35 * 0.0 + dVar29 * dVar34 * 6.0 * 0.58;
            if (ABS(dVar34) < 1e-06) goto code_r0x808f3e02;
            dVar29 = dVar29 - ((dVar29 * dVar29 * dVar29 +
                               dVar29 * dVar35 * 0.0 + dVar29 * dVar29 * dVar40 * 0.58) - dVar39) /
                              dVar34;
            if (1.0 <= dVar29) {
              dVar29 = 1.0;
            }
            if (dVar29 <= 0.0) {
              dVar29 = 0.0;
            }
            iVar19 = iVar19 + -1;
          } while (iVar19 != 0);
          dVar40 = (1.0 - dVar29) * 3.0;
          dVar35 = (1.0 - dVar29) * dVar40;
code_r0x808f3e02:
          dVar39 = dVar29 * dVar29 * dVar29 + dVar35 * dVar29 * 0.0 + dVar29 * dVar40 * dVar29;
          if (dVar39 < 0.3) {
            auVar11._0_8_ = (dVar39 / 0.3) * 0.28 + 1.0;
            auVar11._8_8_ = (dVar39 / 0.3) * 0.8999999999999999 + 1.0;
          }
          else if (dVar39 < 0.6) {
            dVar39 = (dVar39 + -0.3) / 0.3;
            auVar11._0_8_ = dVar39 * -0.3400000000000001 + 1.28;
            auVar11._8_8_ = dVar39 * -0.5999999999999999 + 1.9;
          }
          else {
            dVar39 = (dVar39 + -0.6) / 0.4;
            auVar11._0_8_ = dVar39 * 0.06000000000000005 + 0.94;
            auVar11._8_8_ = dVar39 * -0.30000000000000004 + 1.3;
          }
        }
        else {
          piVar24[0x44] = 0;
          piVar24[0x45] = -0x40100000;
        }
      }
      iVar19 = *piVar24;
      *(undefined8 *)(iVar19 + 0xf8) = 0x3fe0000000000000;
      auVar3[8] = auVar11[0];
      auVar3._0_8_ = auVar11._0_8_;
      auVar3[9] = auVar11[1];
      auVar3[10] = auVar11[2];
      auVar3[0xb] = auVar11[3];
      auVar3[0xc] = auVar11[4];
      auVar3[0xd] = auVar11[5];
      auVar3[0xe] = auVar11[6];
      auVar3[0xf] = auVar11[7];
      *(undefined1 (*) [16])(iVar19 + 0xe0) = auVar3;
      *(undefined8 *)(iVar19 + 0xf0) = 0x3fe0000000000000;
      dVar39 = auVar11._8_8_;
      bVar10 = *(byte *)(iVar26 + 0x8dd);
      bVar2 = iVar15 == *(int *)(iVar26 + 0xa30);
      if (bVar2) {
        if ((bVar10 & 1) != 0) {
          if (*(char *)(iVar26 + 0x8de) == '\0') {
            if ((*(char *)(iVar26 + 0x8e0) != '\0') || (*(char *)(iVar26 + iVar37 + 0x215) == '\0'))
            goto code_r0x808f403b;
            bVar10 = 1;
          }
          else {
            bVar10 = 1;
          }
          goto code_r0x808f404a;
        }
        bVar31 = *(byte *)(iVar26 + 0x8e0);
        if ((bVar31 == 1) && (*(char *)(iVar26 + 0x8de) == '\0')) {
code_r0x808f403b:
          dVar39 = dVar39 * 1.4;
          goto code_r0x808f404a;
        }
        *(double *)(iVar19 + 0xb0) = dVar39;
        if (*(char *)(iVar26 + 0x8de) != '\x01') {
          bVar10 = 1;
          if (bVar31 == 0) goto code_r0x808f40a0;
          *(undefined1 *)(iVar19 + 0x2a8) = 1;
          if (*(char *)(iVar26 + 0x8de) != '\0') {
            uVar12 = 0;
            goto code_r0x808f4122;
          }
          goto code_r0x808f40f3;
        }
        *(undefined1 *)(iVar19 + 0x2a8) = 0;
        if (((bVar31 | *(byte *)(iVar26 + 0x8de)) & 1) == 0) goto code_r0x808f4103;
        uVar12 = *(byte *)(iVar26 + 0x8de) ^ 1;
      }
      else {
code_r0x808f404a:
        *(double *)(iVar19 + 0xb0) = dVar39;
        bVar10 = bVar10 ^ 1;
        if (((bVar10 & 1) == 0) && ((*(byte *)(iVar26 + 0x8de) & 1) == 0)) {
          bVar10 = 0;
          bVar31 = 0;
          if (*(char *)(iVar26 + 0x8e0) == '\0') {
code_r0x808f40ae:
            bVar10 = bVar31;
            bVar31 = *(byte *)(iVar26 + iVar37 + 0x215) ^ 1;
          }
          else {
            bVar31 = 1;
          }
        }
        else if ((*(byte *)(iVar26 + 0x8de) & 1) == 0) {
          if (*(char *)(iVar26 + 0x8e0) == '\0') {
code_r0x808f40a0:
            bVar31 = bVar10;
            if (*(char *)(iVar26 + 0x8df) == '\0') goto code_r0x808f40ae;
            bVar31 = 0;
          }
          else {
            bVar31 = 1;
          }
        }
        else {
          bVar31 = 0;
        }
        *(byte *)(iVar19 + 0x2a8) = bVar31 & 1;
        uVar12 = 0;
        if (bVar2) {
          if (((bVar10 | *(byte *)(iVar26 + 0x8de)) & 1) == 0) {
            if (*(char *)(iVar26 + 0x8e0) == '\0') {
code_r0x808f4113:
              uVar12 = *(byte *)(iVar26 + iVar37 + 0x215) ^ 1;
            }
            else {
              uVar12 = 1;
            }
          }
          else {
            uVar12 = 0;
            if ((*(byte *)(iVar26 + 0x8de) & 1) == 0) {
code_r0x808f40f3:
              if (*(char *)(iVar26 + 0x8e0) == '\0') {
code_r0x808f4103:
                if (*(char *)(iVar26 + 0x8df) == '\0') goto code_r0x808f4113;
                uVar12 = 0;
              }
              else {
                uVar12 = 1;
              }
            }
          }
        }
      }
code_r0x808f4122:
      uVar36 = CONCAT44(uVar14,piVar24);
      unnamed_function_8925(piVar24,uVar12 & 1);
    }
    iVar15 = iVar15 + 1;
  } while (iVar15 != 7);
  if (*(char *)(iVar26 + 0x8e0) != '\0') {
    uStack_54 = 7;
    uStack_58 = 0x137b79;
    uStack_be8 = 0x700137b79;
    uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),&cStack_1c0);
    pcVar21 = (char *)unnamed_function_7014(&cStack_1c0,&uStack_be8);
    if (*pcVar21 == '\x04') {
      uStack_5c = 7;
      uStack_60 = 0x137b79;
      uStack_bf0 = 0x700137b79;
      iVar15 = 0;
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
      uVar14 = unnamed_function_7014(&cStack_1c0,&uStack_bf0);
      pcVar21 = (char *)unnamed_function_7012(uVar14,0);
      uStack_64 = 7;
      uStack_68 = 0x137b79;
      dVar33 = *(double *)(pcVar21 + 8);
      cVar1 = *pcVar21;
      uStack_bf8 = 0x700137b79;
      uVar14 = unnamed_function_7014(&cStack_1c0,&uStack_bf8);
      uVar36 = CONCAT44(uVar38,uVar14);
      pcVar21 = (char *)unnamed_function_7012(uVar14,1);
      if (*(char *)(iVar26 + 0x8dc) == '\x01') {
        if (1 < (byte)(cVar1 - 1U)) {
          dVar33 = 0.0;
        }
        dVar28 = *(double *)(pcVar21 + 8);
        if (1 < (byte)(*pcVar21 - 1U)) {
          dVar28 = 0.0;
        }
        unnamed_function_10555();
        do {
          iVar37 = *piVar27;
          if ((iVar37 != 0) && (*(char *)(iVar37 + 0x4c8) == '\x01')) {
            uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),iVar37);
            unnamed_function_10558(iVar37,dVar33,dVar28,auStack_90,&uStack_208);
            if ((0.0 <= (double)auStack_90) &&
               (((0.0 <= (double)CONCAT44(uStack_204,uStack_208) &&
                 ((double)auStack_90 < *(double *)(iVar37 + 0x450))) &&
                ((double)CONCAT44(uStack_204,uStack_208) < *(double *)(iVar37 + 0x458)))))
            goto code_r0x808f42be;
          }
          piVar27 = piVar27 + 0x46;
          iVar15 = iVar15 + 1;
        } while (iVar15 != 7);
      }
      iVar15 = -1;
code_r0x808f42be:
      *(int *)(iVar26 + 0xa30) = iVar15;
    }
  }
code_r0x808f42c9:
  piVar27 = uStack_1a0._4_4_;
  if ((uStack_1a0._4_4_ != (int *)0x0) &&
     (iVar26 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
    uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),uStack_1a0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uVar36);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piVar27);
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
    }
  }
  piVar27 = piStack_1a4;
  if ((piStack_1a4 != (int *)0x0) &&
     (iVar26 = piStack_1a4[1], piStack_1a4[1] = iVar26 + -1, iVar26 == 0)) {
    uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piStack_1a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar36);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piVar27);
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
    }
  }
  piVar27 = piStack_1ac;
  if ((piStack_1ac != (int *)0x0) &&
     (iVar26 = piStack_1ac[1], piStack_1ac[1] = iVar26 + -1, iVar26 == 0)) {
    uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piStack_1ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(uVar36);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piVar27);
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
    }
  }
  uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
  iVar26 = (int)uStack_18c;
  if ((int)uStack_18c != 0) {
    iVar15 = (int)uStack_18c;
    if (uStack_18c._4_4_ != 0) {
      iVar15 = uStack_18c._4_4_ * 0xc;
      do {
        iVar37 = iVar26 + iVar15;
        if (*(char *)(iVar37 + -1) < '\0') {
          uVar38 = *(undefined4 *)(iVar37 + -0xc);
          uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),uVar38);
          unnamed_function_14769(uVar38);
        }
        uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
        iVar15 = iVar15 + -0xc;
      } while (iVar15 != 0);
      iVar15 = (int)uStack_18c;
    }
    uStack_18c = CONCAT44((iVar26 - iVar15) / 0xc,(int)uStack_18c);
    unnamed_function_14769(iVar15);
  }
  uVar14 = auStack_164._8_4_;
  if (((int *)auStack_164._8_4_ != (int *)0x0) &&
     (iVar26 = *(int *)(auStack_164._8_4_ + 4), *(int *)(auStack_164._8_4_ + 4) = iVar26 + -1,
     iVar26 == 0)) {
    uVar36 = CONCAT44(uVar38,auStack_164._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_164._8_4_ + 8) * 4))(uVar36);
    uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    iVar26 = *(int *)(uVar14 + 8);
    if ((iVar26 == 0) || (*(int *)(uVar14 + 8) = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,uVar14);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    }
  }
  uVar14 = auStack_164._0_4_;
  if (((int *)auStack_164._0_4_ != (int *)0x0) &&
     (iVar26 = *(int *)(auStack_164._0_4_ + 4), *(int *)(auStack_164._0_4_ + 4) = iVar26 + -1,
     iVar26 == 0)) {
    uVar36 = CONCAT44(uVar38,auStack_164._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_164._0_4_ + 8) * 4))(uVar36);
    uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    iVar26 = *(int *)(uVar14 + 8);
    if ((iVar26 == 0) || (*(int *)(uVar14 + 8) = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,uVar14);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    }
  }
  piVar27 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar26 = piStack_16c[1], piStack_16c[1] = iVar26 + -1, iVar26 == 0)) {
    uVar36 = CONCAT44(uVar38,piStack_16c);
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar36);
    uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,piVar27);
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    }
  }
  uVar14 = auStack_13c._8_4_;
  if (((int *)auStack_13c._8_4_ != (int *)0x0) &&
     (iVar26 = *(int *)(auStack_13c._8_4_ + 4), *(int *)(auStack_13c._8_4_ + 4) = iVar26 + -1,
     iVar26 == 0)) {
    uVar36 = CONCAT44(uVar38,auStack_13c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_13c._8_4_ + 8) * 4))(uVar36);
    uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    iVar26 = *(int *)(uVar14 + 8);
    if ((iVar26 == 0) || (*(int *)(uVar14 + 8) = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,uVar14);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    }
  }
  uVar14 = auStack_13c._0_4_;
  if (((int *)auStack_13c._0_4_ != (int *)0x0) &&
     (iVar26 = *(int *)(auStack_13c._0_4_ + 4), *(int *)(auStack_13c._0_4_ + 4) = iVar26 + -1,
     iVar26 == 0)) {
    uVar36 = CONCAT44(uVar38,auStack_13c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_13c._0_4_ + 8) * 4))(uVar36);
    uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    iVar26 = *(int *)(uVar14 + 8);
    if ((iVar26 == 0) || (*(int *)(uVar14 + 8) = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,uVar14);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    }
  }
  piVar27 = piStack_144;
  if ((piStack_144 != (int *)0x0) &&
     (iVar26 = piStack_144[1], piStack_144[1] = iVar26 + -1, iVar26 == 0)) {
    uVar36 = CONCAT44(uVar38,piStack_144);
    (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar36);
    uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,piVar27);
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    }
  }
  uVar14 = auStack_114._8_4_;
  if (((int *)auStack_114._8_4_ != (int *)0x0) &&
     (iVar26 = *(int *)(auStack_114._8_4_ + 4), *(int *)(auStack_114._8_4_ + 4) = iVar26 + -1,
     iVar26 == 0)) {
    uVar36 = CONCAT44(uVar38,auStack_114._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_114._8_4_ + 8) * 4))(uVar36);
    uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    iVar26 = *(int *)(uVar14 + 8);
    if ((iVar26 == 0) || (*(int *)(uVar14 + 8) = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,uVar14);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    }
  }
  uVar14 = auStack_114._0_4_;
  if (((int *)auStack_114._0_4_ != (int *)0x0) &&
     (iVar26 = *(int *)(auStack_114._0_4_ + 4), *(int *)(auStack_114._0_4_ + 4) = iVar26 + -1,
     iVar26 == 0)) {
    uVar36 = CONCAT44(uVar38,auStack_114._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_114._0_4_ + 8) * 4))(uVar36);
    uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    iVar26 = *(int *)(uVar14 + 8);
    if ((iVar26 == 0) || (*(int *)(uVar14 + 8) = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,uVar14);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    }
  }
  piVar27 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar26 = piStack_11c[1], piStack_11c[1] = iVar26 + -1, iVar26 == 0)) {
    uVar36 = CONCAT44(uVar38,piStack_11c);
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar36);
    uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,piVar27);
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    }
  }
  uVar14 = auStack_ec._8_4_;
  if (((int *)auStack_ec._8_4_ != (int *)0x0) &&
     (iVar26 = *(int *)(auStack_ec._8_4_ + 4), *(int *)(auStack_ec._8_4_ + 4) = iVar26 + -1,
     iVar26 == 0)) {
    uVar36 = CONCAT44(uVar38,auStack_ec._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ec._8_4_ + 8) * 4))(uVar36);
    uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    iVar26 = *(int *)(uVar14 + 8);
    if ((iVar26 == 0) || (*(int *)(uVar14 + 8) = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,uVar14);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    }
  }
  uVar14 = auStack_ec._0_4_;
  if (((int *)auStack_ec._0_4_ != (int *)0x0) &&
     (iVar26 = *(int *)(auStack_ec._0_4_ + 4), *(int *)(auStack_ec._0_4_ + 4) = iVar26 + -1,
     iVar26 == 0)) {
    uVar36 = CONCAT44(uVar38,auStack_ec._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ec._0_4_ + 8) * 4))(uVar36);
    uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    iVar26 = *(int *)(uVar14 + 8);
    if ((iVar26 == 0) || (*(int *)(uVar14 + 8) = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,uVar14);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    }
  }
  piVar27 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar26 = piStack_f4[1], piStack_f4[1] = iVar26 + -1, iVar26 == 0)) {
    uVar36 = CONCAT44(uVar38,piStack_f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar36);
    uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,piVar27);
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    }
  }
  uVar14 = auStack_c4._8_4_;
  if (((int *)auStack_c4._8_4_ != (int *)0x0) &&
     (iVar26 = *(int *)(auStack_c4._8_4_ + 4), *(int *)(auStack_c4._8_4_ + 4) = iVar26 + -1,
     iVar26 == 0)) {
    uVar36 = CONCAT44(uVar38,auStack_c4._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c4._8_4_ + 8) * 4))(uVar36);
    uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    iVar26 = *(int *)(uVar14 + 8);
    if ((iVar26 == 0) || (*(int *)(uVar14 + 8) = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,uVar14);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    }
  }
  uVar14 = auStack_c4._0_4_;
  if (((int *)auStack_c4._0_4_ != (int *)0x0) &&
     (iVar26 = *(int *)(auStack_c4._0_4_ + 4), *(int *)(auStack_c4._0_4_ + 4) = iVar26 + -1,
     iVar26 == 0)) {
    uVar36 = CONCAT44(uVar38,auStack_c4._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c4._0_4_ + 8) * 4))(uVar36);
    uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    iVar26 = *(int *)(uVar14 + 8);
    if ((iVar26 == 0) || (*(int *)(uVar14 + 8) = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,uVar14);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    }
  }
  piVar27 = piStack_cc;
  if ((piStack_cc != (int *)0x0) &&
     (iVar26 = piStack_cc[1], piStack_cc[1] = iVar26 + -1, iVar26 == 0)) {
    uVar36 = CONCAT44(uVar38,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar36);
    uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,piVar27);
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    }
  }
  piVar27 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar26 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
    uVar36 = CONCAT44(uVar38,uStack_98._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uVar36);
    uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,piVar27);
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    }
  }
  auVar8 = auStack_9c;
  if ((auStack_9c != (undefined1  [4])0x0) &&
     (iVar26 = *(int *)((int)auStack_9c + 4), *(int *)((int)auStack_9c + 4) = iVar26 + -1,
     iVar26 == 0)) {
    uVar36 = CONCAT44(uVar38,auStack_9c);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_9c + 8) * 4))(uVar36);
    uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    iVar26 = *(int *)((int)auVar8 + 8);
    if ((iVar26 == 0) || (*(int *)((int)auVar8 + 8) = iVar26 + -1, iVar26 == 0)) {
      uVar36 = CONCAT44(uVar38,auVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)auVar8 + 0x10) * 4))(uVar36);
      uVar38 = (undefined4)((ulonglong)uVar36 >> 0x20);
    }
  }
  piVar27 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) &&
     (iVar26 = piStack_a4[1], piStack_a4[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(CONCAT44(uVar38,piStack_a4));
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  return;
}



/* F9214   WASM index 9214  Address 0x808f4a54 */

void unnamed_function_9214(undefined8 *param1,undefined1 (*param2) [16])

{
  undefined8 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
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
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 1;
  uStack_30 = 0x148602;
  piStack_8 = piStack_4 + 3;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_60 = *(int *)(param1 + 1);
    uStack_68 = *param1;
  }
  uStack_50 = 0;
  uStack_58 = 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  puStack_44[5] = iStack_60;
  *(undefined8 *)(puStack_44 + 3) = uStack_68;
  auStack_b0 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_c8._1_7_ = uStack_57;
  auStack_c8[0] = uStack_58;
  auStack_c8._8_8_ = uStack_50;
  uStack_a0 = CONCAT44(uStack_2c,uStack_30);
  uStack_b8 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_b0;
  unnamed_function_7016(auStack_28,&uStack_a0,auStack_c8);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  uStack_6c = 1;
  uStack_70 = 0x1305f1;
  uStack_98 = SUB168(*param2,0);
  uStack_90 = SUB168(*param2,8);
  uStack_88 = *(undefined4 *)param2[1];
  iStack_84 = *(int *)(param2[1] + 4);
  if (iStack_84 != 0) {
    *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
  }
  uStack_80 = *(undefined4 *)(param2[1] + 8);
  iStack_7c = *(int *)(param2[1] + 0xc);
  uVar1 = *(undefined8 *)(param2[1] + 8);
  if (iStack_7c != 0) {
    *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
  }
  uStack_78 = *(undefined4 *)param2[2];
  iStack_74 = *(int *)(param2[2] + 4);
  if (iStack_74 != 0) {
    *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
  }
  uStack_d0 = 0x1001305f1;
  uStack_f8 = uStack_98;
  auStack_f0._8_4_ = uStack_88;
  auStack_f0._0_8_ = uStack_90;
  auStack_f0._12_4_ = iStack_84;
  auStack_e0._8_4_ = uStack_78;
  auStack_e0._0_8_ = uVar1;
  auStack_e0._12_4_ = iStack_74;
  unnamed_function_7016(auStack_28,&uStack_d0,&uStack_f8);
  unnamed_function_6478(10,2,auStack_28);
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
  uVar2 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return;
}



/* F9215   WASM index 9215  Address 0x808f4de6 */

void unnamed_function_9215(undefined1 (*param1) [16],int param2,undefined4 param3)

{
  undefined1 (*param1_00) [16];
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  double param1_01;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = (undefined1 (*) [16])unnamed_function_7012(param2 + 0x28,param3);
  iVar1 = unnamed_function_7010(param1_00);
  if (iVar1 != 0) {
    uStack_4 = 4;
    uStack_8 = 0x13b45a;
    uStack_20 = 0x40013b45a;
    uVar2 = unnamed_function_7014(param1_00,&uStack_20);
    iVar1 = unnamed_function_7010(uVar2);
    if (iVar1 != 0) {
      uStack_c = 4;
      uStack_10 = 0x13b45a;
      uStack_28 = 0x40013b45a;
      uVar2 = unnamed_function_7014(param1_00,&uStack_28);
      uStack_14 = 2;
      uStack_18 = 0x146670;
      uStack_30 = 0x200146670;
      uVar2 = unnamed_function_7014(uVar2,&uStack_30);
      iVar1 = unnamed_function_5749(uVar2);
      if (iVar1 == 0) {
        param1_01 = unnamed_function_5753(uVar2);
      }
      else {
        lVar3 = unnamed_function_5751(uVar2);
        param1_01 = (double)lVar3;
      }
      iVar1 = unnamed_function_5280(param1_01);
      if (0 < iVar1) {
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
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9216   WASM index 9216  Address 0x808f4f65 */

void unnamed_function_9216(int param1,int *param2,undefined4 param3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 ****param1_00;
  int *param2_00;
  uint uVar5;
  uint uVar6;
  undefined4 ***pppuStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined4 ***pppuStack_c;
  int *piStack_8;
  
  iVar3 = unnamed_function_7010(param3);
  if (iVar3 != 0) {
    unnamed_function_5761(&pppuStack_20,param3);
    piVar4 = *(int **)(param1 + 0x1f8);
    if (piVar4 != (int *)0x0) {
      cVar2 = uStack_18._3_1_;
      uVar1 = uStack_1c;
      param1_00 = (undefined4 ****)pppuStack_20;
      if (-1 < uStack_18._3_1_) {
        uVar1 = (int)uStack_18._3_1_;
        param1_00 = &pppuStack_20;
      }
      do {
        uVar6 = (uint)*(char *)((int)piVar4 + 0x1b);
        param2_00 = (int *)piVar4[4];
        if (-1 < (int)uVar6) {
          param2_00 = piVar4 + 4;
        }
        uVar5 = piVar4[5];
        if (-1 < (int)uVar6) {
          uVar5 = uVar6;
        }
        uVar6 = uVar5;
        if (uVar1 <= uVar5) {
          uVar6 = uVar1;
        }
        iVar3 = unnamed_function_14743(param1_00,param2_00,uVar6);
        if (iVar3 == 0) {
          if (uVar5 == uVar1) goto code_r0x808f50dc;
          if (uVar5 <= uVar1) goto code_r0x808f5004;
        }
        else if (-1 < iVar3) {
code_r0x808f5004:
          piVar4 = piVar4 + 1;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
    puStack_14 = (undefined8 *)(param1 + 500);
    unnamed_function_575(&ppuStack_10,&puStack_14,&pppuStack_20,&pppuStack_20);
    puStack_14 = (undefined8 *)(*param2 + param2[1] * 0xc);
    ppuStack_10 = &puStack_14;
    pppuStack_c = &pppuStack_20;
    piStack_8 = param2;
    if (param2[1] == param2[2]) {
      unnamed_function_174(&ppuStack_10);
    }
    else {
      if (uStack_18 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_14,pppuStack_20,uStack_1c);
      }
      else {
        *(int *)(puStack_14 + 1) = uStack_18;
        *puStack_14 = CONCAT44(uStack_1c,pppuStack_20);
      }
      puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
    }
    param2[1] = ((int)puStack_14 - *param2) / 0xc;
    cVar2 = uStack_18._3_1_;
code_r0x808f50dc:
    if (cVar2 < '\0') {
      unnamed_function_14769(pppuStack_20);
    }
  }
  return;
}



/* F9217   WASM index 9217  Address 0x808f50fd */

void unnamed_function_9217(int param1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  unnamed_function_9295(*(undefined4 *)(param1 + 0x1f0));
  if (*(char *)(param1 + 0x1e0) == '\x01') {
    unnamed_function_9218(param1,0);
  }
  if (*(int *)(param1 + 0x1ec) != 0) {
    unnamed_function_6985(*(int *)(param1 + 0x1ec));
    *(undefined4 *)(param1 + 0x1ec) = 0;
  }
  iVar1 = *(int *)(param1 + 0x100);
  if (iVar1 != 0) {
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xb) = 0;
    *puStack_c = CONCAT17((undefined1)uRam0012e61e,uRam0012e617);
    *(undefined4 *)((int)puStack_c + 7) = uRam0012e61e;
    lStack_8 = -0x7fffffeffffffff5;
    unnamed_function_8733(iVar1 + 0x11c,&puStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
    piVar3 = *(int **)(param1 + 0x104);
    *(undefined8 *)(param1 + 0x100) = 0;
    if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar1 = piVar3[2];
      if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  if (*(char *)(*(int *)(param1 + 0xfc) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(param1 + 0xf8) * 4))((undefined4 *)(param1 + 0xf0));
    *(undefined4 *)(param1 + 0xf8) = 0;
    iVar1 = *(int *)(param1 + 0xfc);
    *(undefined4 *)(param1 + 0xfc) = 0x1743cc;
    uVar2 = *(uint *)(iVar1 + 4);
    if (uVar2 != 0) {
      (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0xf0));
    }
  }
  piVar3 = *(int **)(param1 + 0xec);
  *(undefined8 *)(param1 + 0xe8) = 0;
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  *(undefined1 *)(param1 + 0xdc) = 0;
  piVar3 = *(int **)(param1 + 0x204);
  *(undefined8 *)(param1 + 0x200) = 0;
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  unnamed_function_11904(param1);
  unnamed_function_12900(param1 + 0x50);
  *(undefined4 *)(param1 + 0x70) = 0;
  return;
}



/* F9218   WASM index 9218  Address 0x808f533d */

void unnamed_function_9218(int param1,uint param2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *apiStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  if (*(byte *)(param1 + 0x1e0) != param2) {
    *(char *)(param1 + 0x1e0) = (char)param2;
    if (*(int *)(param1 + 0x1ec) != 0) {
      unnamed_function_6985(*(int *)(param1 + 0x1ec));
      *(undefined4 *)(param1 + 0x1ec) = 0;
    }
    *(undefined1 *)(param1 + 0x1e1) = 0;
    if (param2 == 0) {
      iVar2 = *(int *)(param1 + 0x1e8);
      *(undefined4 *)(param1 + 0x1e8) = 0xffffffff;
      if (-1 < iVar2) {
        *(undefined1 *)(param1 + 0x1e1) = 1;
        unnamed_function_9232(param1,iVar2);
        iVar2 = *(int *)(param1 + 0x200);
        piVar3 = *(int **)(param1 + 0x204);
        if (piVar3 != (int *)0x0) {
          piVar3[2] = piVar3[2] + 2;
        }
        iStack_4 = 0x1c90e4;
        uStack_8 = 0x27c6;
        apiStack_10[0] = (int *)export::_Znwm(0xc);
        apiStack_10[0][2] = (int)piVar3;
        apiStack_10[0][1] = iVar2;
        *apiStack_10[0] = param1;
        uVar1 = unnamed_function_6984(apiStack_10,850.0);
        *(undefined4 *)(param1 + 0x1ec) = uVar1;
        if (*(uint *)(iStack_4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apiStack_10[0]);
        }
        if ((piVar3 != (int *)0x0) &&
           ((iVar2 = piVar3[2], iVar2 == 0 || (piVar3[2] = iVar2 + -1, iVar2 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
    else {
      *(undefined4 *)(param1 + 0x1e8) = 0xffffffff;
    }
  }
  return;
}



/* F9219   WASM index 9219  Address 0x808f5469 */

void unnamed_function_9219(undefined8 *param1,int param2)

{
  if (*(char *)(param2 + 0x67) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)(param2 + 0x5c),*(undefined4 *)(param2 + 0x60));
    return;
  }
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 100);
  *param1 = *(undefined8 *)(param2 + 0x5c);
  return;
}



/* F9220   WASM index 9220  Address 0x808f54a2 */

undefined4 * unnamed_function_9220(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  *param1 = 0x1c8fd8;
  do {
    piVar1 = *(int **)((int)param1 + iVar2 + 0xa24);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)((int)param1 + iVar2 + 0xa1c);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)((int)param1 + iVar2 + 0xa14);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    iVar2 = iVar2 + -0x28;
  } while (iVar2 != -0x118);
  iVar2 = param1[0x234];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0x235] != 0) {
      iVar3 = param1[0x235] << 4;
      do {
        if (*(char *)(iVar2 + iVar3 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar3 + -0x10));
        }
        iVar3 = iVar3 + -0x10;
      } while (iVar3 != 0);
      iVar3 = param1[0x234];
    }
    param1[0x235] = iVar2 - iVar3 >> 4;
    unnamed_function_14769(iVar3);
  }
  iVar2 = 0;
  do {
    if (*(char *)((int)param1 + iVar2 + 0x86f) < '\0') {
      unnamed_function_14769(*(undefined4 *)((int)param1 + iVar2 + 0x864));
    }
    if (*(char *)((int)param1 + iVar2 + 0x863) < '\0') {
      unnamed_function_14769(*(undefined4 *)((int)param1 + iVar2 + 0x858));
    }
    if (*(char *)((int)param1 + iVar2 + 0x857) < '\0') {
      unnamed_function_14769(*(undefined4 *)((int)param1 + iVar2 + 0x84c));
    }
    iVar2 = iVar2 + -0x118;
  } while (iVar2 != -0x7a8);
  if (*(char *)((int)param1 + 0xff) < '\0') {
    unnamed_function_14769(param1[0x3d]);
  }
  if (*(char *)((int)param1 + 0xf3) < '\0') {
    unnamed_function_14769(param1[0x3a]);
  }
  if (*(char *)((int)param1 + 0xe7) < '\0') {
    unnamed_function_14769(param1[0x37]);
  }
  if (*(uint *)(param1[0xe] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0xe] + 4) * 4))(param1[0xb]);
  }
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



/* F9221   WASM index 9221  Address 0x808f577a */

void unnamed_function_9221(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_9220(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F9222   WASM index 9222  Address 0x808f5786 */

void unnamed_function_9222(int param1,undefined4 param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  undefined8 uStack_60;
  undefined8 uStack_58;
  int aiStack_50 [2];
  undefined4 uStack_48;
  int iStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined4 uStack_1c;
  char cStack_11;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 6;
  uStack_8 = 0x14414c;
  uStack_58 = 0x60014414c;
  uVar2 = unnamed_function_7014(param2,&uStack_58);
  iVar3 = unnamed_function_7010(uVar2);
  *(char *)(param1 + 0x8e1) = (char)iVar3;
  if (iVar3 == 0) {
    uVar5 = 0;
    uVar6 = 0;
    uVar7 = 0;
    uVar2 = 0x3ff00000;
  }
  else {
    uStack_c = 10;
    uStack_10 = 0x144c11;
    uStack_60 = 0xa00144c11;
    pcVar4 = (char *)unnamed_function_7014(param2,&uStack_60);
    uVar1 = *(undefined8 *)(pcVar4 + 8);
    uVar5 = (undefined1)uVar1;
    uVar6 = (undefined1)((ulonglong)uVar1 >> 8);
    uVar7 = (undefined2)((ulonglong)uVar1 >> 0x10);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar5 = 0x9a;
      uVar6 = 0x99;
      uVar7 = 0x9999;
      uVar2 = 0x3ff59999;
    }
  }
  *(ulonglong *)(param1 + 0x908) = CONCAT44(uVar2,CONCAT22(uVar7,CONCAT11(uVar6,uVar5)));
  uStack_1c = (uint)uStack_1c._3_1_ << 0x18;
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x7371);
  cStack_11 = '\x02';
  auStack_30 = ZEXT216(0);
  auStack_40 = ZEXT216(0);
  iVar3 = unnamed_function_8881(*(undefined4 *)(param1 + 0x10),&uStack_1c,auStack_40);
  *(int *)(param1 + 0x3c) = iVar3;
  if (cStack_11 < '\0') {
    unnamed_function_14769(uStack_1c);
    iVar3 = *(int *)(param1 + 0x3c);
  }
  *(undefined1 *)(iVar3 + 0x90) = 0;
  iStack_44 = 0x1c9004;
  uStack_48 = 0x27c7;
  aiStack_50[0] = param1;
  uVar2 = unnamed_function_9293(aiStack_50);
  *(undefined4 *)(param1 + 0xa48) = uVar2;
  if (*(uint *)(iStack_44 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(aiStack_50[0]);
  }
  return;
}



/* F9223   WASM index 9223  Address 0x808f58ee */

void unnamed_function_9223(int *param1,uint param2,double *param3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  double dStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  double dStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int *piStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  iVar2 = *param1;
  if (param2 == 0) {
    iVar7 = *(int *)(iVar2 + 0xa2c);
    iVar3 = *(int *)(iVar2 + 0xa28);
    if ((-1 < iVar3) && (iVar7 < 0)) {
      if ((ABS(*param3 - *(double *)(iVar2 + 0xa38)) <= 4.0) &&
         (ABS(param3[1] - *(double *)(iVar2 + 0xa40)) <= 4.0)) {
        return;
      }
      *(int *)(iVar2 + 0xa2c) = iVar3;
      unnamed_function_8926(iVar2 + 0x48,iVar2 + iVar3 * 0x28 + 0x910);
      iVar7 = *(int *)(iVar2 + 0x44);
      if ((iVar7 != 0) && (*(char *)(iVar7 + 0x90) != '\x01')) {
        *(undefined1 *)(iVar7 + 0x90) = 1;
        uRam001f2fd8 = 0;
      }
      iVar7 = *(int *)(iVar2 + iVar3 * 0x118 + 0x128);
      if ((iVar7 != 0) && (*(double *)(iVar7 + 0x98) != 0.35)) {
        *(undefined8 *)(iVar7 + 0x98) = 0x3fd6666666666666;
        uRam001f2fd8 = 0;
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
      auStack_b0._0_8_ = 0x200000000;
      auStack_b0._0_4_ = 0x13a1d1;
      uStack_50 = 1;
      auStack_1a8 = ZEXT816(0);
      auStack_48 = ZEXT816(0x3ff0000000000000);
      piStack_8 = piStack_4 + 3;
      uStack_1b8 = 0x3ff0000000000000;
      uStack_1b0 = 0;
      uStack_198 = auStack_b0._0_8_;
      uStack_1c0 = CONCAT71(uStack_4f,1);
      auStack_38 = auStack_1a8;
      unnamed_function_7016(&uStack_28,&uStack_198,&uStack_1c0);
      auStack_1e8._1_7_ = uStack_27;
      auStack_1e8[0] = uStack_28;
      auStack_1e8._8_8_ = uStack_20;
      uStack_68 = uStack_18;
      piStack_64 = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_60 = (undefined4)uStack_10;
      iStack_5c = (int)uStack_10._4_4_;
      if (uStack_10._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
      }
      piStack_58 = piStack_8;
      piStack_54 = piStack_4;
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uStack_1c8 = CONCAT44(piStack_4,piStack_8);
      auStack_1d8._4_4_ = piStack_14;
      auStack_1d8._0_4_ = uStack_18;
      auStack_1d8._8_4_ = (undefined4)uStack_10;
      auStack_1d8._12_4_ = uStack_10._4_4_;
      auStack_78 = auStack_1e8;
      unnamed_function_9228(iVar2,0x1400d4,auStack_1e8);
      piVar5 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar7 = *(int *)(iVar2 + 0xa2c);
    }
    if (iVar7 < 0) {
      return;
    }
    dVar8 = param3[1];
    dVar9 = *param3;
    unnamed_function_10555();
    unnamed_function_10558(*(undefined4 *)(iVar2 + 0x3c),dVar9,dVar8,&uStack_28,&uStack_50);
    unnamed_function_8890
              (*(undefined4 *)(iVar2 + 0x44),(double)CONCAT71(uStack_27,uStack_28) + -22.0,
               (double)CONCAT71(uStack_4f,uStack_50) + -22.0);
    return;
  }
  if ((param2 & 0xfffffffe) != 2) {
    return;
  }
  *(undefined4 *)(iVar2 + 0xa28) = 0xffffffff;
  uVar4 = *(uint *)(iVar2 + 0xa2c);
  if ((int)uVar4 < 0) {
    return;
  }
  if (param2 == 2) {
    if (*(char *)(iVar2 + 0x8dc) == '\x01') {
      dVar8 = param3[1];
      dVar9 = *param3;
      piVar5 = (int *)(iVar2 + 0x128);
      unnamed_function_10555();
      uVar6 = 0;
      do {
        iVar7 = *piVar5;
        if ((iVar7 != 0) && (*(char *)(iVar7 + 0x4c8) == '\x01')) {
          unnamed_function_10558(iVar7,dVar9,dVar8,&uStack_28,&uStack_50);
          if ((0.0 <= (double)CONCAT71(uStack_27,uStack_28)) &&
             (((0.0 <= (double)CONCAT71(uStack_4f,uStack_50) &&
               ((double)CONCAT71(uStack_27,uStack_28) < *(double *)(iVar7 + 0x450))) &&
              ((double)CONCAT71(uStack_4f,uStack_50) < *(double *)(iVar7 + 0x458)))))
          goto code_r0x808f5dff;
        }
        piVar5 = piVar5 + 0x46;
        uVar6 = uVar6 + 1;
      } while (uVar6 != 7);
    }
    uVar6 = 0xffffffff;
code_r0x808f5dff:
    uVar1 = *(uint *)(iVar2 + 0xa2c);
    if ((int)*(uint *)(iVar2 + 0xa2c) < 0) goto code_r0x808f5e4e;
  }
  else {
    uVar6 = 0xffffffff;
    uVar1 = uVar4;
  }
  iVar7 = *(int *)(iVar2 + uVar1 * 0x118 + 0x128);
  if ((iVar7 != 0) && (*(double *)(iVar7 + 0x98) != 1.0)) {
    *(undefined8 *)(iVar7 + 0x98) = 0x3ff0000000000000;
    uRam001f2fd8 = 0;
  }
code_r0x808f5e4e:
  *(undefined4 *)(iVar2 + 0xa2c) = 0xffffffff;
  iVar7 = *(int *)(iVar2 + 0x44);
  if ((iVar7 != 0) && (*(char *)(iVar7 + 0x90) != '\0')) {
    *(undefined1 *)(iVar7 + 0x90) = 0;
    uRam001f2fd8 = 0;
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
  auStack_b0._0_8_ = 0x200000000;
  auStack_b0._0_4_ = 0x13a1d1;
  uStack_50 = 1;
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  auStack_c8 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  auStack_d8 = ZEXT816(0);
  uStack_b8 = auStack_b0._0_8_;
  uStack_e0 = CONCAT71(uStack_4f,1);
  unnamed_function_7016(&uStack_28,&uStack_b8,&uStack_e0);
  auStack_108._1_7_ = uStack_27;
  auStack_108[0] = uStack_28;
  auStack_108._8_8_ = uStack_20;
  uStack_68 = uStack_18;
  piStack_64 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_60 = (undefined4)uStack_10;
  iStack_5c = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_58 = piStack_8;
  piStack_54 = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_e8 = CONCAT44(piStack_4,piStack_8);
  auStack_f8._4_4_ = piStack_14;
  auStack_f8._0_4_ = uStack_18;
  auStack_f8._8_4_ = (undefined4)uStack_10;
  auStack_f8._12_4_ = uStack_10._4_4_;
  auStack_78 = auStack_108;
  unnamed_function_9228(iVar2,0x1400d4,auStack_108);
  piVar5 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if ((-1 < (int)uVar6) && (uVar4 != uVar6)) {
    uStack_10 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_7c = 1;
    uStack_80 = 0x140d28;
    uStack_50 = 2;
    auStack_120 = ZEXT816(0);
    dStack_130 = (double)uVar4;
    auStack_48._8_8_ = 0;
    auStack_48._0_8_ = dStack_130;
    piStack_8 = piStack_4 + 3;
    uStack_128 = 0;
    uStack_110 = 0x100140d28;
    uStack_138 = CONCAT71(uStack_4f,2);
    auStack_38 = auStack_120;
    unnamed_function_7016(&uStack_28,&uStack_110,&uStack_138);
    uStack_84 = 1;
    uStack_88 = 0x133f4f;
    auStack_78[0] = 2;
    dStack_160 = (double)uVar6;
    auStack_78._8_8_ = dStack_160;
    uStack_68 = 0;
    piStack_64 = (int *)0x0;
    uStack_60 = 0;
    iStack_5c = 0;
    piStack_58 = (int *)0x0;
    piStack_54 = (int *)0x0;
    uStack_158 = 0;
    auStack_150 = ZEXT816(0);
    uStack_140 = 0x100133f4f;
    uStack_168 = auStack_78._0_8_;
    unnamed_function_7016(&uStack_28,&uStack_140,&uStack_168);
    auStack_190._1_7_ = uStack_27;
    auStack_190[0] = uStack_28;
    auStack_190._8_8_ = uStack_20;
    uStack_a0 = uStack_18;
    piStack_9c = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_98 = (undefined4)uStack_10;
    iStack_94 = (int)uStack_10._4_4_;
    if (uStack_10._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
    }
    piStack_90 = piStack_8;
    piStack_8c = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_170 = CONCAT44(piStack_4,piStack_8);
    auStack_180._4_4_ = piStack_14;
    auStack_180._0_4_ = uStack_18;
    auStack_180._8_4_ = (undefined4)uStack_10;
    auStack_180._12_4_ = uStack_10._4_4_;
    auStack_b0 = auStack_190;
    unnamed_function_9228(iVar2,0x141071,auStack_190);
    piVar5 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  return;
}



/* F9224   WASM index 9224  Address 0x808f64db */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_9224(undefined1 (*param1) [16],int param2,int *param3,undefined4 param4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 ******ppppppuVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  undefined8 *******pppppppuVar14;
  int iVar15;
  undefined4 *******pppppppuVar16;
  undefined1 (*pauVar17) [16];
  uint uVar18;
  char *pcVar19;
  char cVar35;
  char cVar36;
  undefined8 ******ppppppuVar20;
  undefined8 *****pppppuVar21;
  longlong *plVar22;
  undefined4 *puVar23;
  int iVar24;
  int *piVar25;
  int *piVar26;
  int iVar27;
  int *piVar28;
  int *param1_00;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  double dVar32;
  double dVar33;
  undefined1 auVar34 [16];
  undefined1 uVar37;
  int iVar38;
  int iVar39;
  undefined8 **ppuVar40;
  uint uVar41;
  int iVar42;
  int *param2_00;
  double dVar43;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  double dVar50;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined8 *****pppppuVar52;
  undefined4 uVar53;
  int iVar54;
  undefined8 uVar55;
  double dVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  double dVar59;
  double dVar60;
  double dVar61;
  undefined8 uStack_e70;
  undefined8 uStack_e68;
  undefined1 auStack_e60 [16];
  undefined1 auStack_e50 [16];
  undefined8 uStack_e40;
  undefined1 auStack_e38 [16];
  undefined1 auStack_e28 [16];
  undefined8 uStack_e18;
  undefined1 auStack_e10 [16];
  undefined1 auStack_e00 [16];
  undefined8 uStack_df0;
  undefined8 uStack_de8;
  undefined1 auStack_de0 [16];
  undefined1 auStack_dd0 [16];
  undefined8 uStack_dc0;
  undefined8 uStack_db8;
  undefined1 auStack_db0 [16];
  undefined1 auStack_da0 [16];
  undefined8 uStack_d90;
  undefined8 uStack_d88;
  undefined1 auStack_d80 [16];
  undefined1 auStack_d70 [16];
  undefined8 uStack_d60;
  undefined8 uStack_d58;
  undefined1 auStack_d50 [16];
  undefined1 auStack_d40 [16];
  undefined8 uStack_d30;
  undefined8 uStack_d28;
  undefined1 auStack_d20 [16];
  undefined1 auStack_d10 [16];
  undefined8 uStack_d00;
  undefined8 uStack_cf8;
  undefined1 auStack_cf0 [16];
  undefined1 auStack_ce0 [16];
  undefined8 uStack_cd0;
  undefined8 uStack_cc8;
  undefined1 auStack_cc0 [16];
  undefined1 auStack_cb0 [16];
  undefined8 uStack_ca0;
  undefined8 uStack_c98;
  undefined1 auStack_c90 [16];
  undefined1 auStack_c80 [16];
  undefined8 uStack_c70;
  undefined8 uStack_c68;
  undefined1 auStack_c60 [16];
  undefined1 auStack_c50 [16];
  undefined8 uStack_c40;
  undefined8 uStack_c38;
  undefined1 auStack_c30 [16];
  undefined1 auStack_c20 [16];
  undefined8 uStack_c10;
  undefined8 uStack_c08;
  undefined1 auStack_c00 [16];
  undefined1 auStack_bf0 [16];
  undefined8 uStack_be0;
  undefined8 uStack_bd8;
  undefined1 auStack_bd0 [16];
  undefined1 auStack_bc0 [16];
  undefined8 uStack_bb0;
  undefined8 uStack_ba8;
  undefined1 auStack_ba0 [16];
  undefined1 auStack_b90 [16];
  undefined8 uStack_b80;
  undefined8 uStack_b78;
  undefined1 auStack_b70 [16];
  undefined1 auStack_b60 [16];
  undefined8 uStack_b50;
  undefined8 uStack_b48;
  undefined1 auStack_b40 [16];
  undefined1 auStack_b30 [16];
  undefined8 uStack_b20;
  undefined8 uStack_b18;
  undefined8 uStack_b10;
  undefined1 auStack_b08 [16];
  undefined1 auStack_af8 [16];
  undefined8 uStack_ae8;
  undefined1 auStack_ae0 [16];
  undefined1 auStack_ad0 [16];
  undefined8 uStack_ac0;
  undefined8 uStack_ab8;
  undefined1 auStack_ab0 [16];
  undefined1 auStack_aa0 [16];
  undefined8 uStack_a90;
  undefined8 uStack_a88;
  undefined1 auStack_a80 [16];
  undefined1 auStack_a70 [16];
  undefined8 uStack_a60;
  undefined8 uStack_a58;
  undefined1 auStack_a50 [16];
  undefined1 auStack_a40 [16];
  undefined8 uStack_a30;
  undefined8 uStack_a28;
  undefined1 auStack_a20 [16];
  undefined1 auStack_a10 [16];
  undefined8 uStack_a00;
  undefined8 uStack_9f8;
  undefined1 auStack_9f0 [16];
  undefined1 auStack_9e0 [16];
  undefined8 uStack_9d0;
  undefined8 uStack_9c8;
  undefined1 auStack_9c0 [16];
  undefined1 auStack_9b0 [16];
  undefined8 uStack_9a0;
  undefined8 uStack_998;
  undefined8 uStack_990;
  undefined8 uStack_988;
  undefined8 uStack_980;
  undefined8 uStack_978;
  undefined8 uStack_970;
  undefined8 uStack_968;
  undefined8 uStack_960;
  undefined8 uStack_958;
  undefined8 uStack_950;
  undefined8 uStack_948;
  undefined8 uStack_940;
  undefined8 uStack_938;
  undefined8 uStack_930;
  undefined8 uStack_928;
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
  double dStack_8b0;
  undefined8 uStack_8a8;
  undefined1 auStack_8a0 [16];
  undefined8 uStack_890;
  double dStack_888;
  undefined8 uStack_880;
  undefined1 auStack_878 [16];
  undefined8 uStack_868;
  double dStack_860;
  undefined8 uStack_858;
  undefined1 auStack_850 [16];
  undefined8 uStack_840;
  double dStack_838;
  undefined8 uStack_830;
  undefined1 auStack_828 [16];
  undefined8 uStack_818;
  undefined8 uStack_810;
  undefined1 uStack_808;
  undefined7 uStack_807;
  double dStack_800;
  undefined8 uStack_7f8;
  undefined1 auStack_7f0 [16];
  undefined1 uStack_7e0;
  undefined7 uStack_7df;
  double dStack_7d8;
  undefined8 uStack_7d0;
  undefined1 auStack_7c8 [16];
  undefined1 uStack_7b8;
  undefined7 uStack_7b7;
  double dStack_7b0;
  undefined8 uStack_7a8;
  undefined1 auStack_7a0 [16];
  undefined1 uStack_790;
  undefined7 uStack_78f;
  double dStack_788;
  undefined8 uStack_780;
  undefined1 auStack_778 [16];
  undefined4 uStack_768;
  undefined4 uStack_764;
  undefined4 uStack_760;
  undefined4 uStack_75c;
  undefined4 uStack_758;
  undefined4 uStack_754;
  undefined4 uStack_750;
  undefined4 uStack_74c;
  undefined4 uStack_748;
  undefined4 uStack_744;
  undefined4 uStack_740;
  undefined4 uStack_73c;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  undefined4 uStack_720;
  undefined4 uStack_71c;
  undefined4 uStack_718;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined8 uStack_708;
  undefined8 uStack_700;
  undefined4 uStack_6f8;
  int *piStack_6f4;
  undefined4 uStack_6f0;
  int iStack_6ec;
  undefined4 uStack_6e8;
  int iStack_6e4;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined1 auStack_6d8 [16];
  undefined4 uStack_6c8;
  int *piStack_6c4;
  undefined4 uStack_6c0;
  int iStack_6bc;
  int *piStack_6b8;
  int *piStack_6b4;
  undefined1 auStack_6b0 [16];
  undefined4 uStack_6a0;
  int *piStack_69c;
  undefined4 uStack_698;
  int iStack_694;
  int *piStack_690;
  int *piStack_68c;
  undefined1 uStack_688;
  undefined7 uStack_687;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined1 auStack_670 [16];
  undefined4 uStack_660;
  undefined4 uStack_65c;
  undefined1 uStack_658;
  undefined7 uStack_657;
  undefined8 uStack_650;
  undefined4 *puStack_648;
  undefined4 *puStack_644;
  undefined1 auStack_640 [16];
  undefined4 uStack_630;
  undefined4 uStack_62c;
  undefined1 uStack_628;
  undefined7 uStack_627;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined1 auStack_610 [16];
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined1 uStack_5f8;
  undefined7 uStack_5f7;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined1 auStack_5e0 [16];
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined1 uStack_5c8;
  undefined7 uStack_5c7;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined1 auStack_5b0 [16];
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined1 uStack_598;
  undefined7 uStack_597;
  undefined1 auStack_590 [16];
  undefined1 auStack_580 [16];
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined1 uStack_568;
  undefined7 uStack_567;
  undefined8 uStack_560;
  undefined4 uStack_558;
  int *piStack_554;
  undefined8 uStack_550;
  int *piStack_548;
  int *piStack_544;
  undefined1 uStack_540;
  undefined7 uStack_53f;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined1 auStack_528 [16];
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined1 uStack_510;
  undefined7 uStack_50f;
  undefined8 uStack_508;
  undefined4 *puStack_500;
  undefined4 *puStack_4fc;
  undefined1 auStack_4f8 [16];
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined1 uStack_4e0;
  undefined7 uStack_4df;
  undefined1 auStack_4d8 [16];
  undefined1 auStack_4c8 [16];
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined1 uStack_4b0;
  undefined7 uStack_4af;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined1 auStack_498 [16];
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined1 uStack_480;
  undefined7 uStack_47f;
  undefined1 auStack_478 [16];
  undefined1 auStack_468 [16];
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined1 uStack_450;
  undefined7 uStack_44f;
  undefined1 auStack_448 [16];
  undefined1 auStack_438 [16];
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined1 uStack_420;
  undefined7 uStack_41f;
  undefined8 uStack_418;
  undefined4 uStack_410;
  int *piStack_40c;
  undefined8 uStack_408;
  int *piStack_400;
  int *piStack_3fc;
  undefined8 *puStack_3f8;
  undefined4 uStack_3f4;
  uint uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  int *piStack_3e4;
  undefined1 auStack_3e0 [4];
  undefined1 auStack_3dc [12];
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined4 uStack_3c0;
  int *piStack_3bc;
  undefined4 uStack_3b8;
  int iStack_3b4;
  int *piStack_3b0;
  int *piStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined1 uStack_3a0;
  undefined7 uStack_39f;
  undefined8 uStack_398;
  undefined4 *puStack_390;
  undefined4 *puStack_38c;
  undefined1 auStack_388 [16];
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined1 uStack_370;
  undefined7 uStack_36f;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined1 auStack_358 [16];
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 *******pppppppuStack_340;
  uint uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  int *piStack_32c;
  undefined8 uStack_328;
  int *piStack_320;
  int *piStack_31c;
  undefined8 *******pppppppuStack_318;
  uint uStack_314;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  int *piStack_2f8;
  int *piStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined4 uStack_2d8;
  int *piStack_2d4;
  undefined4 uStack_2d0;
  int iStack_2cc;
  undefined4 uStack_2c8;
  int iStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined1 auStack_2b8 [16];
  undefined4 uStack_2a8;
  int *piStack_2a4;
  undefined4 uStack_2a0;
  int iStack_29c;
  int *piStack_298;
  int *piStack_294;
  undefined1 uStack_290;
  undefined7 uStack_28f;
  undefined8 uStack_288;
  undefined4 *puStack_280;
  undefined4 *puStack_27c;
  undefined1 auStack_278 [16];
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 uStack_260;
  undefined7 uStack_25f;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 uStack_230;
  undefined7 uStack_22f;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 uStack_200;
  undefined7 uStack_1ff;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 uStack_1d0;
  undefined7 uStack_1cf;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 **ppuStack_1a0;
  undefined8 *******pppppppuStack_19c;
  undefined8 ******ppppppuStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  int *piStack_18c;
  undefined8 uStack_188;
  int *piStack_180;
  int *piStack_17c;
  undefined8 *******pppppppuStack_178;
  uint uStack_174;
  undefined1 uStack_170;
  undefined2 uStack_16f;
  char cStack_16d;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  undefined1 auStack_160 [4];
  undefined1 auStack_15c [12];
  undefined8 uStack_150;
  uint uStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [8];
  undefined3 uStack_118;
  char cStack_115;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined8 uStack_108;
  int *piStack_100;
  int *piStack_fc;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  double dStack_e0;
  double dStack_d8;
  double dStack_d0;
  double dStack_c8;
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
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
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
  double dVar44;
  double dVar51;
  
  uVar41 = 0;
  iVar38 = (int)*(char *)((int)param3 + 0xb);
  bVar1 = -1 < iVar38;
  iVar27 = param3[1];
  if (bVar1) {
    iVar27 = iVar38;
  }
  if (iVar27 == 3) {
    piVar25 = (int *)*param3;
    if (bVar1) {
      piVar25 = param3;
    }
    if ((short)*piVar25 == 0x6f64 && *(char *)((int)piVar25 + 2) == 'c') {
      uStack_72c = 3;
      uStack_730 = 0x147cf8;
      uStack_8e8 = 0x300147cf8;
      uVar10 = unnamed_function_7014(param4,&uStack_8e8);
      iVar38 = *(int *)(param2 + 0x3c);
      iVar42 = *(int *)(iVar38 + 0x434);
      iVar27 = iVar42;
      if (*(int *)(iVar38 + 0x438) != 0) {
        iVar27 = *(int *)(iVar38 + 0x438) << 2;
        do {
          piVar25 = (int *)(iVar27 + iVar42 + -4);
          iVar15 = *piVar25;
          *piVar25 = 0;
          if (iVar15 != 0) {
            uVar11 = unnamed_function_10540(iVar15);
            unnamed_function_14769(uVar11);
          }
          iVar27 = iVar27 + -4;
        } while (iVar27 != 0);
        iVar27 = *(int *)(iVar38 + 0x434);
      }
      *(int *)(iVar38 + 0x438) = iVar42 - iVar27 >> 2;
      ppppppuVar20 = (undefined8 ******)(param2 + 0x8d0);
      pppppuVar21 = *(undefined8 ******)(param2 + 0x8d0);
      pppppuVar52 = pppppuVar21;
      if (*(int *)(param2 + 0x8d4) != 0) {
        iVar27 = *(int *)(param2 + 0x8d4) << 4;
        do {
          if (*(char *)((int)pppppuVar21 + iVar27 + -5) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)pppppuVar21 + iVar27 + -0x10));
          }
          iVar27 = iVar27 + -0x10;
        } while (iVar27 != 0);
        pppppuVar52 = *ppppppuVar20;
      }
      *(int *)(param2 + 0x8d4) = (int)pppppuVar21 - (int)pppppuVar52 >> 4;
      uRam001f2fd8 = 0;
      uStack_4 = 5;
      uStack_8 = 0x145d21;
      uStack_8f0 = 0x500145d21;
      uVar11 = unnamed_function_7014(uVar10,&uStack_8f0);
      uStack_c = 1;
      uStack_10 = 0x130162;
      uStack_8f8 = 0x100130162;
      pcVar19 = (char *)unnamed_function_7014(uVar11,&uStack_8f8);
      uVar55 = *(undefined8 *)(pcVar19 + 8);
      if (1 < (byte)(*pcVar19 - 1U)) {
        uVar55 = 0;
      }
      *(undefined8 *)(param2 + 0x8e8) = uVar55;
      uStack_14 = 1;
      uStack_18 = 0x13daef;
      uStack_900 = 0x10013daef;
      pcVar19 = (char *)unnamed_function_7014(uVar11,&uStack_900);
      uVar55 = *(undefined8 *)(pcVar19 + 8);
      if (1 < (byte)(*pcVar19 - 1U)) {
        uVar55 = 0x4046000000000000;
      }
      *(undefined8 *)(param2 + 0x8f0) = uVar55;
      uVar29 = *(undefined8 *)(param2 + 0x8e8);
      iVar27 = *(int *)(param2 + 0x3c);
      *(undefined1 (*) [16])(iVar27 + 0x18) = ZEXT816(0);
      *(undefined8 *)(iVar27 + 0x28) = uVar29;
      *(undefined8 *)(iVar27 + 0x30) = uVar55;
      *(undefined4 *)(param2 + 0x40) = 0;
      uStack_1c = 8;
      uStack_20 = 0x1343fd;
      uStack_908 = 0x8001343fd;
      uVar11 = unnamed_function_7014(uVar10,&uStack_908);
      iVar27 = unnamed_function_7011(uVar11);
      if (iVar27 != 0) {
        do {
          uStack_24 = 8;
          uStack_28 = 0x1343fd;
          uStack_910 = 0x8001343fd;
          uVar11 = unnamed_function_7014(uVar10,&uStack_910);
          uVar11 = unnamed_function_7012(uVar11,uVar41);
          uStack_3c = 4;
          uStack_40 = 0x142bfb;
          uStack_918 = 0x400142bfb;
          pcVar19 = (char *)unnamed_function_7014(uVar11,&uStack_918);
          cStack_115 = '\0';
          auStack_120[0] = 0;
          plVar22 = *(longlong **)(pcVar19 + 0x10);
          if (*pcVar19 != '\x03') {
            plVar22 = (longlong *)auStack_120;
          }
          if (*(char *)((int)plVar22 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_38,(int)*plVar22,*(undefined4 *)((int)plVar22 + 4));
          }
          else {
            uStack_30 = (int)plVar22[1];
            uStack_38 = *plVar22;
          }
          uStack_64 = 4;
          uStack_68 = 0x13393e;
          uStack_920 = 0x40013393e;
          uVar12 = unnamed_function_7014(uVar11,&uStack_920);
          uStack_6c = 1;
          uStack_70 = 0x12f853;
          uStack_928 = 0x10012f853;
          puVar13 = (undefined8 *)unnamed_function_7014(uVar12,&uStack_928);
          uStack_74 = 4;
          uStack_78 = 0x13393e;
          uVar29 = puVar13[1];
          uVar55 = *puVar13;
          uStack_930 = 0x40013393e;
          uVar12 = unnamed_function_7014(uVar11,&uStack_930);
          uStack_7c = 1;
          uStack_80 = 0x12f06b;
          uStack_938 = 0x10012f06b;
          pcVar19 = (char *)unnamed_function_7014(uVar12,&uStack_938);
          uStack_84 = 4;
          uStack_88 = 0x13393e;
          cVar35 = *pcVar19;
          uVar30 = *(undefined8 *)(pcVar19 + 8);
          uStack_940 = 0x40013393e;
          uVar12 = unnamed_function_7014(uVar11,&uStack_940);
          uStack_8c = 1;
          uStack_90 = 0x130162;
          uStack_948 = 0x100130162;
          pcVar19 = (char *)unnamed_function_7014(uVar12,&uStack_948);
          uStack_94 = 4;
          uStack_98 = 0x13393e;
          cVar36 = *pcVar19;
          uVar31 = *(undefined8 *)(pcVar19 + 8);
          uStack_950 = 0x40013393e;
          uVar12 = unnamed_function_7014(uVar11,&uStack_950);
          uStack_9c = 1;
          uStack_a0 = 0x13daef;
          uStack_958 = 0x10013daef;
          pcVar19 = (char *)unnamed_function_7014(uVar12,&uStack_958);
          auVar45[0] = (char)uVar55 + -1;
          auVar45[1] = cVar35 + -1;
          auVar45[2] = cVar36 + -1;
          auVar45[3] = *pcVar19 + -1;
          auVar45[4] = (char)((ulonglong)uVar55 >> 0x20) + -1;
          auVar45[5] = (char)((ulonglong)uVar55 >> 0x28) + -1;
          auVar45[6] = (char)((ulonglong)uVar55 >> 0x30) + -1;
          auVar45[7] = (char)((ulonglong)uVar55 >> 0x38) + -1;
          auVar45[8] = 0xff;
          auVar45[9] = 0xff;
          auVar45[10] = 0xff;
          auVar45[0xb] = 0xff;
          auVar45[0xc] = 0xff;
          auVar45[0xd] = 0xff;
          auVar45[0xe] = 0xff;
          auVar45[0xf] = 0xff;
          auVar34._8_8_ = 0x202020202020202;
          auVar34._0_8_ = 0x202020202020202;
          auVar45 = i8x16_lt_u(auVar34,auVar45);
          auVar46 = i16x8_extend_low_i8x16_s(auVar45);
          auVar46 = i32x4_extend_low_i16x8_s(auVar46);
          auVar46 = i64x2_extend_low_i32x4_s(auVar46);
          auVar57._8_8_ = uVar30;
          auVar57._0_8_ = uVar29;
          auStack_60 = auVar46 & auVar57;
          uVar37 = auVar45[0];
          auVar46[2] = uVar37;
          auVar46._0_2_ = auVar45._2_2_;
          auVar46[3] = uVar37;
          auVar46[4] = uVar37;
          auVar46[5] = uVar37;
          auVar46[6] = uVar37;
          auVar46[7] = uVar37;
          auVar46[8] = uVar37;
          auVar46[9] = uVar37;
          auVar46[10] = uVar37;
          auVar46[0xb] = uVar37;
          auVar46[0xc] = uVar37;
          auVar46[0xd] = uVar37;
          auVar46[0xe] = uVar37;
          auVar46[0xf] = uVar37;
          auVar46 = i16x8_extend_low_i8x16_s(auVar46);
          auVar46 = i32x4_extend_low_i16x8_s(auVar46);
          auVar46 = i64x2_extend_low_i32x4_s(auVar46);
          auVar58._8_8_ = *(undefined8 *)(pcVar19 + 8);
          auVar58._0_8_ = uVar31;
          auStack_50 = auVar46 & auVar58;
          bVar1 = -1 < uStack_30._3_1_;
          iVar27 = uStack_38._4_4_;
          if (bVar1) {
            iVar27 = (int)uStack_30._3_1_;
          }
          if (iVar27 == 5) {
            plVar22 = (longlong *)uStack_38;
            if (bVar1) {
              plVar22 = &uStack_38;
            }
            if ((int)*plVar22 == 0x6562616c && *(char *)((int)plVar22 + 4) == 'l') {
              uStack_70c = 5;
              uStack_710 = 0x143d1f;
              uStack_960 = 0x500143d1f;
              pauVar17 = (undefined1 (*) [16])unnamed_function_7014(uVar11,&uStack_960);
              auVar46 = *pauVar17;
              auStack_120[0] = auVar46[0];
              auStack_120._1_2_ = auVar46._1_2_;
              auStack_120._3_4_ = auVar46._3_4_;
              stack0xfffffee7 = auVar46._7_4_;
              cStack_115 = auVar46[0xb];
              uStack_114 = auVar46._12_4_;
              uStack_110._0_4_ = *(undefined4 *)pauVar17[1];
              uStack_110._4_4_ = *(int **)(pauVar17[1] + 4);
              if (uStack_110._4_4_ != (int *)0x0) {
                uStack_110._4_4_[1] = uStack_110._4_4_[1] + 1;
              }
              uStack_108._0_4_ = *(undefined4 *)(pauVar17[1] + 8);
              uStack_108._4_4_ = *(int **)(pauVar17[1] + 0xc);
              if (uStack_108._4_4_ != (int *)0x0) {
                uStack_108._4_4_[1] = uStack_108._4_4_[1] + 1;
              }
              piStack_100 = *(int **)pauVar17[2];
              piStack_fc = *(int **)(pauVar17[2] + 4);
              if (piStack_fc != (int *)0x0) {
                piStack_fc[1] = piStack_fc[1] + 1;
              }
              uStack_714 = 2;
              uStack_718 = 0x146670;
              uVar12 = *(undefined4 *)(param2 + 0x3c);
              uStack_968 = 0x200146670;
              pcVar19 = (char *)unnamed_function_7014(uVar11,&uStack_968);
              uStack_310._0_4_ = (undefined4 ******)((uint)(undefined4 ******)uStack_310 & 0xffffff)
              ;
              pppppppuStack_318 = (undefined8 *******)((uint)pppppppuStack_318 & 0xffffff00);
              pppppppuVar14 = *(undefined8 ********)(pcVar19 + 0x10);
              if (*pcVar19 != '\x03') {
                pppppppuVar14 = (undefined8 *******)&pppppppuStack_318;
              }
              if (*(char *)((int)pppppppuVar14 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&ppuStack_1a0,*pppppppuVar14,pppppppuVar14[1]);
              }
              else {
                ppppppuStack_198 = pppppppuVar14[2];
                ppuStack_1a0 = (undefined8 **)*(undefined8 *)pppppppuVar14;
                pppppppuStack_19c =
                     (undefined8 *******)((ulonglong)*(undefined8 *)pppppppuVar14 >> 0x20);
              }
              puVar13 = (undefined8 *)
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                  (&ppuStack_1a0,0,0x1680a4,3);
              uVar53 = *(undefined4 *)(puVar13 + 1);
              uStack_170 = (undefined1)uVar53;
              uStack_16f = (undefined2)((uint)uVar53 >> 8);
              cStack_16d = (char)((uint)uVar53 >> 0x18);
              pppppppuStack_178 = (undefined8 *******)*puVar13;
              uStack_174 = (uint)((ulonglong)*puVar13 >> 0x20);
              *(undefined4 *)(puVar13 + 1) = 0;
              *puVar13 = 0;
              uStack_71c = 4;
              uStack_720 = 0x130738;
              uStack_970 = 0x400130738;
              pcVar19 = (char *)unnamed_function_7014(uVar11,&uStack_970);
              uStack_3f0 = uStack_3f0 & 0xffffff;
              puStack_3f8 = (undefined8 *)((uint)puStack_3f8 & 0xffffff00);
              ppuVar40 = *(undefined8 ***)(pcVar19 + 0x10);
              if (*pcVar19 != '\x03') {
                ppuVar40 = &puStack_3f8;
              }
              if (*(char *)((int)ppuVar40 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&pppppppuStack_340,*ppuVar40,ppuVar40[1]);
              }
              else {
                uStack_338 = ppuVar40[2];
                pppppppuStack_340 = (undefined4 *******)*(undefined8 *)ppuVar40;
                uStack_33c = (uint)((ulonglong)*(undefined8 *)ppuVar40 >> 0x20);
              }
              uVar12 = unnamed_function_8883
                                 (uVar12,&pppppppuStack_178,auStack_60,&pppppppuStack_340,
                                  auStack_120);
              if ((int)uStack_338 < 0) {
                unnamed_function_14769(pppppppuStack_340);
              }
              if (cStack_16d < '\0') {
                unnamed_function_14769(pppppppuStack_178);
              }
              if ((int)ppppppuStack_198 < 0) {
                unnamed_function_14769(ppuStack_1a0);
              }
              uStack_724 = 2;
              uStack_728 = 0x146670;
              uStack_978 = 0x200146670;
              pcVar19 = (char *)unnamed_function_7014(uVar11,&uStack_978);
              uStack_338 = (undefined8 *)((uint)uStack_338 & 0xffffff);
              pppppppuStack_340 = (undefined4 *******)((uint)pppppppuStack_340 & 0xffffff00);
              pppppppuVar16 = *(undefined4 ********)(pcVar19 + 0x10);
              if (*pcVar19 != '\x03') {
                pppppppuVar16 = &pppppppuStack_340;
              }
              if (*(char *)((int)pppppppuVar16 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&pppppppuStack_318,*pppppppuVar16,pppppppuVar16[1]);
              }
              else {
                uStack_310._0_4_ = pppppppuVar16[2];
                pppppppuStack_318 = (undefined8 *******)*(undefined8 *)pppppppuVar16;
                uStack_314 = (uint)((ulonglong)*(undefined8 *)pppppppuVar16 >> 0x20);
              }
              ppppppuVar9 = (undefined4 ******)uStack_310;
              uVar18 = uStack_314;
              pppppppuVar14 = pppppppuStack_318;
              uStack_170 = SUB41((undefined4 ******)uStack_310,0);
              uStack_16f = (undefined2)((uint)(undefined4 ******)uStack_310 >> 8);
              cStack_16d = (char)((uint)(undefined4 ******)uStack_310 >> 0x18);
              pppppppuStack_178 = pppppppuStack_318;
              uStack_174 = uStack_314;
              pppppppuStack_318 = (undefined8 *******)0x0;
              uStack_314 = 0;
              uStack_310._0_4_ = (undefined4 ******)0x0;
              puStack_3f8 = (undefined8 *)
                            (*(int *)(param2 + 0x8d0) + *(int *)(param2 + 0x8d4) * 0x10);
              pppppppuStack_19c = (undefined8 *******)&pppppppuStack_178;
              ppuStack_1a0 = &puStack_3f8;
              ppppppuStack_198 = ppppppuVar20;
              uStack_16c = uVar12;
              if (*(int *)(param2 + 0x8d4) == *(int *)(param2 + 0x8d8)) {
                unnamed_function_2530(&ppuStack_1a0);
                puVar13 = puStack_3f8;
              }
              else {
                *(undefined4 *******)(puStack_3f8 + 1) = ppppppuVar9;
                *puStack_3f8 = CONCAT44(uVar18,pppppppuVar14);
                pppppppuStack_178 = (undefined8 *******)0x0;
                uStack_174 = 0;
                uStack_170 = 0;
                uStack_16f = 0;
                cStack_16d = '\0';
                *(undefined4 *)((int)puStack_3f8 + 0xc) = uVar12;
                puVar13 = puStack_3f8 + 2;
              }
              *(int *)(param2 + 0x8d4) = (int)puVar13 - *(int *)(param2 + 0x8d0) >> 4;
              if (cStack_16d < '\0') {
                unnamed_function_14769(pppppppuStack_178);
              }
              if ((int)(undefined4 ******)uStack_310 < 0) {
                unnamed_function_14769(pppppppuStack_318);
              }
              piVar25 = piStack_fc;
              if ((piStack_fc != (int *)0x0) &&
                 (iVar27 = piStack_fc[1], piStack_fc[1] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
                iVar27 = piVar25[2];
                if ((iVar27 == 0) || (piVar25[2] = iVar27 + -1, iVar27 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                }
              }
              piVar25 = uStack_108._4_4_;
              if ((uStack_108._4_4_ != (int *)0x0) &&
                 (iVar27 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uStack_108._4_4_);
                iVar27 = piVar25[2];
                if ((iVar27 == 0) || (piVar25[2] = iVar27 + -1, iVar27 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                }
              }
              piVar25 = uStack_110._4_4_;
              if ((uStack_110._4_4_ != (int *)0x0) &&
                 (iVar27 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
                iVar27 = piVar25[2];
                if ((iVar27 == 0) || (piVar25[2] = iVar27 + -1, iVar27 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                }
              }
            }
code_r0x808f95c2:
          }
          else if (((iVar27 != 6) && (iVar27 != 7)) && (iVar27 == 8)) {
            plVar22 = (longlong *)uStack_38;
            if (bVar1) {
              plVar22 = &uStack_38;
            }
            if (*plVar22 == 0x64697267746f6c73) {
              cStack_115 = '\a';
              stack0xfffffee7 = stack0xfffffee7 & 0xffffff00;
              auStack_120[0] = (undefined1)uRam0014656a;
              auStack_120._1_2_ = (undefined2)((uint)uRam0014656a >> 8);
              auStack_120._3_4_ = CONCAT31(uRam0014656e,uRam0014656a._3_1_);
              uVar12 = unnamed_function_8881(*(undefined4 *)(param2 + 0x3c),auStack_120,auStack_60);
              *(undefined4 *)(param2 + 0x40) = uVar12;
              if (cStack_115 < '\0') {
                unnamed_function_14769
                          (CONCAT13(auStack_120[3],CONCAT21(auStack_120._1_2_,auStack_120[0])));
              }
              uStack_a4 = 4;
              uStack_a8 = 0x140d53;
              uStack_980 = 0x400140d53;
              pcVar19 = (char *)unnamed_function_7014(uVar11,&uStack_980);
              uStack_ac = 4;
              uStack_b0 = 0x138cce;
              dVar32 = *(double *)(pcVar19 + 8);
              cVar35 = *pcVar19;
              uStack_988 = 0x400138cce;
              pcVar19 = (char *)unnamed_function_7014(uVar11,&uStack_988);
              uStack_b4 = 4;
              uStack_b8 = 0x13505c;
              uStack_990 = 0x40013505c;
              if (1 < (byte)(cVar35 - 1U)) {
                dVar32 = 64.0;
              }
              dVar33 = *(double *)(pcVar19 + 8);
              if (1 < (byte)(*pcVar19 - 1U)) {
                dVar33 = dVar32;
              }
              iVar27 = 1;
              pcVar19 = (char *)unnamed_function_7014(uVar11,&uStack_990);
              if ((byte)(*pcVar19 - 1U) < 2) {
                iVar27 = (int)(longlong)*(double *)(pcVar19 + 8);
              }
              iVar38 = 0;
              iVar42 = -0x7a8;
              do {
                uStack_bc = 5;
                uStack_c0 = 0x13188f;
                uStack_998 = 0x50013188f;
                pcVar19 = (char *)unnamed_function_7014(uVar11,&uStack_998);
                if ((1 < (byte)(*pcVar19 - 1U)) ||
                   ((int)(longlong)*(double *)(pcVar19 + 8) <= iVar38)) break;
                dStack_d8 = dVar33 * (double)(iVar38 / iVar27);
                dStack_e0 = dVar33 * (double)(uint)(iVar38 - (iVar38 / iVar27) * iVar27);
                dStack_d0 = dVar32;
                dStack_c8 = dVar32;
                export::_ZNSt3__29to_stringEi(auStack_120,iVar38);
                puVar13 = (undefined8 *)
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                    (auStack_120,0,0x13bb25,7);
                uStack_e8 = *(int *)(puVar13 + 1);
                uStack_f0 = *puVar13;
                *puVar13 = 0;
                *(undefined4 *)(puVar13 + 1) = 0;
                if (cStack_115 < '\0') {
                  unnamed_function_14769
                            (CONCAT13(auStack_120[3],CONCAT21(auStack_120._1_2_,auStack_120[0])));
                }
                iVar54 = (int)uStack_e8._3_1_;
                iVar15 = uStack_f0._4_4_;
                if (-1 < iVar54) {
                  iVar15 = iVar54;
                }
                uVar18 = iVar15 + 5;
                if (0x7fffffee < uVar18) {
code_r0x808f9844:
                  unnamed_function_209();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar12 = *(undefined4 *)(param2 + 0x40);
                puVar13 = (undefined8 *)uStack_f0;
                if (uVar18 < 0xb) {
                  cStack_16d = (char)uVar18;
                  pppppppuVar14 = (undefined8 *******)&pppppppuStack_178;
                }
                else {
                  pppppppuVar14 = (undefined8 *******)export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
                  iVar39 = (uVar18 & 0x7ffffff0) + 0x80000010;
                  uStack_170 = (undefined1)iVar39;
                  uStack_16f = (undefined2)((uint)iVar39 >> 8);
                  cStack_16d = (char)((uint)iVar39 >> 0x18);
                  pppppppuStack_178 = pppppppuVar14;
                  uStack_174 = uVar18;
                }
                if (iVar15 != 0) {
                  if (-1 < iVar54) {
                    puVar13 = &uStack_f0;
                  }
                  memory_copy(0,0,iVar15,puVar13,pppppppuVar14);
                }
                puVar23 = (undefined4 *)((int)pppppppuVar14 + iVar15);
                *(undefined1 *)((int)puVar23 + 5) = 0;
                *(undefined1 *)(puVar23 + 1) = uRam0012f9bf;
                *puVar23 = uRam0012f9bb;
                auVar47._0_8_ = dStack_e0 + -2.0;
                auVar47._8_8_ = dStack_d8 + -2.0;
                auStack_120[0] = SUB81(auVar47._0_8_,0);
                auStack_120._1_2_ = (undefined2)((ulonglong)auVar47._0_8_ >> 8);
                auStack_120._3_4_ = (undefined4)((ulonglong)auVar47._0_8_ >> 0x18);
                stack0xfffffee7 = auVar47._7_4_;
                cStack_115 = (char)((ulonglong)auVar47._8_8_ >> 0x18);
                uStack_114 = (undefined4)((ulonglong)auVar47._8_8_ >> 0x20);
                uStack_110 = dStack_d0 + 4.0;
                uStack_108 = dStack_c8 + 4.0;
                iVar54 = param2 + iVar42;
                piVar25 = (int *)(iVar54 + 0x9b4);
                iVar15 = unnamed_function_8881(uVar12,&pppppppuStack_178,auStack_120);
                *piVar25 = iVar15;
                if (cStack_16d < '\0') {
                  unnamed_function_14769(pppppppuStack_178);
                }
                uStack_108._0_4_ = 0;
                uStack_108._4_4_ = (int *)0x0;
                stack0xfffffee7 = stack0xfffffee7 & 0xff;
                cStack_115 = '\0';
                uStack_114 = 0;
                uStack_110._0_4_ = 0;
                uStack_110._4_4_ = (int *)0x0;
                auStack_120[0] = 5;
                piStack_fc = (int *)export::_Znwm(0x18);
                piStack_fc[5] = 0;
                *piStack_fc = 0x174360;
                *(undefined1 (*) [16])(piStack_fc + 1) = ZEXT816(0);
                uStack_124 = 4;
                uStack_128 = 0x13ba9a;
                uStack_148 = 0;
                uStack_144 = 0;
                uStack_150._0_1_ = 3;
                piStack_100 = piStack_fc + 3;
                puVar23 = (undefined4 *)export::_Znwm(0x18);
                *puVar23 = 0x174328;
                *(undefined8 *)(puVar23 + 1) = 0;
                pauVar17 = (undefined1 (*) [16])export::_Znwm(0x20);
                *(undefined8 *)(puVar23 + 4) = 0x8000002000000017;
                puVar23[3] = pauVar17;
                pauVar17[1][7] = 0;
                auStack_9b0 = ZEXT816(0);
                auVar5[0xf] = uRam0016be9f;
                auVar5._0_15_ = auRam0016be90;
                *pauVar17 = auVar5;
                *(ulonglong *)(*pauVar17 + 0xf) = CONCAT71(uRam0016bea0,uRam0016be9f);
                puStack_140 = puVar23 + 3;
                uStack_9a0 = CONCAT44(uStack_124,uStack_128);
                auStack_9c0._4_4_ = uStack_144;
                auStack_9c0._0_4_ = uStack_148;
                auStack_9c0._8_4_ = puStack_140;
                auStack_9c0._12_4_ = puVar23;
                uStack_9c8 = CONCAT71(uStack_150._1_7_,(undefined1)uStack_150);
                puStack_13c = puVar23;
                auStack_138 = auStack_9b0;
                unnamed_function_7016(auStack_120,&uStack_9a0,&uStack_9c8);
                _auStack_160 = ZEXT816(0);
                uStack_170 = 0;
                uStack_16f = 0;
                cStack_16d = '\0';
                uStack_16c = 0;
                uStack_168 = 0;
                piStack_164 = (int *)0x0;
                pppppppuStack_178 = (undefined8 *******)CONCAT31(pppppppuStack_178._1_3_,4);
                puVar23 = (undefined4 *)export::_Znwm(0x18);
                puVar23[5] = 0;
                *puVar23 = 0x1743b8;
                *(undefined1 (*) [16])(puVar23 + 1) = ZEXT816(0);
                auStack_15c._0_4_ = puVar23;
                auStack_160 = (undefined1  [4])(puVar23 + 3);
                uStack_188 = 0;
                ppppppuStack_198 = (undefined8 ******)0x0;
                uStack_194 = 0;
                uStack_190 = 0;
                piStack_18c = (int *)0x0;
                ppuStack_1a0 = (undefined8 **)CONCAT31(ppuStack_1a0._1_3_,5);
                piStack_17c = (int *)export::_Znwm(0x18);
                piStack_17c[5] = 0;
                *piStack_17c = 0x174360;
                *(undefined1 (*) [16])(piStack_17c + 1) = ZEXT816(0);
                auStack_9f0 = ZEXT816(0);
                auStack_9e0 = ZEXT816(0);
                uStack_1a4 = 1;
                uStack_1a8 = 0x12f853;
                uStack_1d0 = 2;
                piStack_180 = piStack_17c + 3;
                uStack_9d0 = 0x10012f853;
                uStack_9f8 = CONCAT71(uStack_1cf,2);
                auStack_1c8 = auStack_9f0;
                auStack_1b8 = auStack_9e0;
                unnamed_function_7016(&ppuStack_1a0,&uStack_9d0,&uStack_9f8);
                auStack_a20 = ZEXT816(0);
                auStack_a10 = ZEXT816(0);
                uStack_1d4 = 1;
                uStack_1d8 = 0x12f06b;
                uStack_200 = 2;
                uStack_a00 = 0x10012f06b;
                uStack_a28 = CONCAT71(uStack_1ff,2);
                auStack_1f8 = auStack_a20;
                auStack_1e8 = auStack_a10;
                unnamed_function_7016(&ppuStack_1a0,&uStack_a00,&uStack_a28);
                uStack_220 = 0;
                auStack_a40 = ZEXT816(0);
                uStack_230 = 2;
                uStack_228 = 0x4010000000000000;
                uStack_204 = 4;
                uStack_208 = 0x136f2c;
                uStack_a58 = CONCAT71(uStack_22f,2);
                auStack_a50 = ZEXT816(0x4010000000000000);
                uStack_a30 = 0x400136f2c;
                auStack_218 = auStack_a40;
                unnamed_function_7016(&ppuStack_1a0,&uStack_a30,&uStack_a58);
                uStack_250 = 0;
                auStack_a70 = ZEXT816(0);
                uStack_260 = 2;
                uStack_258 = 0x3ff0000000000000;
                uStack_234 = 6;
                uStack_238 = 0x1476e8;
                uStack_a88 = CONCAT71(uStack_25f,2);
                auStack_a80 = ZEXT816(0x3ff0000000000000);
                uStack_a60 = 0x6001476e8;
                auStack_248 = auStack_a70;
                unnamed_function_7016(&ppuStack_1a0,&uStack_a60,&uStack_a88);
                uStack_264 = 5;
                uStack_268 = 0x137288;
                uStack_288 = 0;
                uStack_290 = 3;
                puVar23 = (undefined4 *)export::_Znwm(0x18);
                *puVar23 = 0x174328;
                *(undefined8 *)(puVar23 + 1) = 0;
                pauVar17 = (undefined1 (*) [16])export::_Znwm(0x20);
                *(undefined8 *)(puVar23 + 4) = 0x8000002000000016;
                puVar23[3] = pauVar17;
                pauVar17[1][6] = 0;
                auStack_aa0 = ZEXT816(0);
                auVar3._14_2_ = uRam0016ba19;
                auVar3._0_14_ = auRam0016ba0b;
                *pauVar17 = auVar3;
                *(ulonglong *)(*pauVar17 + 0xe) = CONCAT62(uRam0016ba1b,uRam0016ba19);
                puStack_280 = puVar23 + 3;
                uStack_a90 = CONCAT44(uStack_264,uStack_268);
                auStack_ab0._8_4_ = puStack_280;
                auStack_ab0._0_8_ = uStack_288;
                auStack_ab0._12_4_ = puVar23;
                uStack_ab8 = CONCAT71(uStack_28f,uStack_290);
                puStack_27c = puVar23;
                auStack_278 = auStack_aa0;
                unnamed_function_7016(&ppuStack_1a0,&uStack_a90,&uStack_ab8);
                auStack_ae0._4_4_ = pppppppuStack_19c;
                auStack_ae0._0_4_ = ppuStack_1a0;
                auStack_ae0._8_4_ = ppppppuStack_198;
                auStack_ae0._12_4_ = uStack_194;
                uStack_2a8 = uStack_190;
                piStack_2a4 = piStack_18c;
                if (piStack_18c != (int *)0x0) {
                  piStack_18c[1] = piStack_18c[1] + 1;
                }
                uStack_2a0 = (undefined4)uStack_188;
                iStack_29c = (int)uStack_188._4_4_;
                if (uStack_188._4_4_ != (int *)0x0) {
                  *(int *)((int)uStack_188._4_4_ + 4) = *(int *)((int)uStack_188._4_4_ + 4) + 1;
                }
                piStack_298 = piStack_180;
                piStack_294 = piStack_17c;
                if (piStack_17c != (int *)0x0) {
                  piStack_17c[1] = piStack_17c[1] + 1;
                }
                uStack_ac0 = CONCAT44(piStack_17c,piStack_180);
                auStack_ad0._4_4_ = piStack_18c;
                auStack_ad0._0_4_ = uStack_190;
                auStack_ad0._8_4_ = (undefined4)uStack_188;
                auStack_ad0._12_4_ = uStack_188._4_4_;
                auStack_2b8 = auStack_ae0;
                unnamed_function_7013(&pppppppuStack_178,auStack_ae0);
                uStack_2bc = 7;
                uStack_2c0 = 0x13400e;
                uStack_b10 = CONCAT44(uStack_174,pppppppuStack_178);
                auVar8[8] = uStack_170;
                auVar8._0_8_ = uStack_b10;
                auVar8._9_2_ = uStack_16f;
                auVar8[0xb] = cStack_16d;
                auVar8._12_4_ = uStack_16c;
                uStack_2e0 = auVar8._8_8_;
                uStack_2d8 = uStack_168;
                piStack_2d4 = piStack_164;
                if (piStack_164 != (int *)0x0) {
                  piStack_164[1] = piStack_164[1] + 1;
                }
                uStack_2d0 = auStack_160;
                iStack_2cc = auStack_15c._0_4_;
                if (auStack_15c._0_4_ != 0) {
                  *(int *)(auStack_15c._0_4_ + 4) = *(int *)(auStack_15c._0_4_ + 4) + 1;
                }
                uStack_2c8 = auStack_15c._4_4_;
                iStack_2c4 = auStack_15c._8_4_;
                if (auStack_15c._8_4_ != 0) {
                  *(int *)(auStack_15c._8_4_ + 4) = *(int *)(auStack_15c._8_4_ + 4) + 1;
                }
                uStack_ae8 = 0x70013400e;
                auStack_b08._8_4_ = uStack_168;
                auStack_b08._0_8_ = uStack_2e0;
                auStack_b08._12_4_ = piStack_164;
                auStack_af8 = _auStack_160;
                uStack_2e8 = uStack_b10;
                unnamed_function_7016(auStack_120,&uStack_ae8,&uStack_b10);
                unnamed_function_241(*piVar25 + 0x2c0,auStack_120);
                unnamed_function_11196(*piVar25);
                *(undefined8 *)(*piVar25 + 0x98) = 0;
                uStack_2ec = 0xb;
                uStack_2f0 = 0x135d06;
                uVar53 = *(undefined4 *)(param2 + 0x40);
                uStack_b18 = 0xb00135d06;
                piVar25 = (int *)(iVar54 + 0x8d0);
                uVar12 = unnamed_function_7014(uVar11,&uStack_b18);
                uVar12 = unnamed_function_7010(uVar12);
                unnamed_function_8923(piVar25,uVar53,&uStack_f0,&dStack_e0,dVar32,uVar12);
                iVar15 = *piVar25;
                *(undefined1 *)(iVar15 + 0x2a8) = 1;
                if (*(char *)(iVar15 + 699) < '\0') {
                  *(undefined4 *)(iVar15 + 0x2b4) = 7;
                  puVar23 = *(undefined4 **)(iVar15 + 0x2b0);
                }
                else {
                  *(undefined1 *)(iVar15 + 699) = 7;
                  puVar23 = (undefined4 *)(iVar15 + 0x2b0);
                }
                *(undefined1 *)((int)puVar23 + 7) = 0;
                *(uint *)((int)puVar23 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
                *puVar23 = uRam00137b79;
                iVar15 = *piVar25;
                *(undefined4 *)(iVar15 + 0x318) = 0x27c8;
                *(int *)(iVar15 + 0x314) = iVar38;
                uVar12 = *(undefined4 *)(iVar15 + 0x310);
                *(int *)(iVar15 + 0x310) = param2;
                iVar39 = *(int *)(iVar15 + 0x31c);
                *(undefined4 *)(iVar15 + 0x31c) = 0x1c9014;
                uVar18 = *(uint *)(iVar39 + 4);
                if (uVar18 != 0) {
                  (**(code **)((ulonglong)uVar18 * 4))(uVar12);
                }
                iVar39 = (int)uStack_e8._3_1_;
                iVar15 = uStack_f0._4_4_;
                if (-1 < iVar39) {
                  iVar15 = iVar39;
                }
                uVar18 = iVar15 + 5;
                if (0x7fffffee < uVar18) goto code_r0x808f9844;
                iVar24 = *piVar25;
                puVar13 = (undefined8 *)uStack_f0;
                if (uVar18 < 0xb) {
                  uStack_338 = (undefined8 *)CONCAT13((char)uVar18,(undefined3)uStack_338);
                  pppppppuVar16 = &pppppppuStack_340;
                }
                else {
                  pppppppuVar16 = (undefined4 *******)export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
                  uStack_338 = (undefined8 *)((uVar18 & 0x7ffffff0) + 0x80000010);
                  pppppppuStack_340 = pppppppuVar16;
                  uStack_33c = uVar18;
                }
                if (iVar15 != 0) {
                  if (-1 < iVar39) {
                    puVar13 = &uStack_f0;
                  }
                  memory_copy(0,0,iVar15,puVar13,pppppppuVar16);
                }
                puVar23 = (undefined4 *)((int)pppppppuVar16 + iVar15);
                *(undefined1 *)((int)puVar23 + 5) = 0;
                *(undefined1 *)(puVar23 + 1) = uRam0013b8e3;
                *puVar23 = uRam0013b8df;
                uStack_300 = 0.0;
                pppppppuStack_318 = (undefined8 *******)0x0;
                uStack_314 = 0x3ff00000;
                puStack_3f8 = (undefined8 *)((uint)puStack_3f8 & 0xffffff00);
                uStack_3f0 = uStack_3f0 & 0xffffff;
                uStack_308 = dVar32 + -2.0;
                uStack_310 = dVar32 + -1.0;
                uVar12 = unnamed_function_8882
                                   (iVar24,&pppppppuStack_340,&pppppppuStack_318,&puStack_3f8);
                *(undefined4 *)(iVar54 + 0x9b0) = uVar12;
                if ((int)uStack_3f0 < 0) {
                  unnamed_function_14769(puStack_3f8);
                }
                if ((int)uStack_338 < 0) {
                  unnamed_function_14769(pppppppuStack_340);
                }
                iVar39 = (int)uStack_e8._3_1_;
                iVar15 = uStack_f0._4_4_;
                if (-1 < iVar39) {
                  iVar15 = iVar39;
                }
                uVar18 = iVar15 + 4;
                if (0x7fffffee < uVar18) goto code_r0x808f9844;
                iVar24 = *piVar25;
                puVar13 = (undefined8 *)uStack_f0;
                if (uVar18 < 0xb) {
                  uStack_338 = (undefined8 *)CONCAT13((char)uVar18,(undefined3)uStack_338);
                  pppppppuVar16 = &pppppppuStack_340;
                }
                else {
                  pppppppuVar16 = (undefined4 *******)export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
                  uStack_338 = (undefined8 *)((uVar18 & 0x7ffffff0) + 0x80000010);
                  pppppppuStack_340 = pppppppuVar16;
                  uStack_33c = uVar18;
                }
                if (iVar15 != 0) {
                  if (-1 < iVar39) {
                    puVar13 = &uStack_f0;
                  }
                  memory_copy(0,0,iVar15,puVar13,pppppppuVar16);
                }
                *(undefined1 *)((undefined4 *)((int)pppppppuVar16 + iVar15) + 1) = 0;
                *(undefined4 *)((int)pppppppuVar16 + iVar15) = 0x6d69722e;
                pppppppuStack_318 = (undefined8 *******)0x0;
                uStack_314 = 0;
                uStack_310._0_4_ = (undefined4 ******)0x0;
                uStack_310._4_4_ = 0;
                uStack_308._0_4_ = SUB84(dVar32,0);
                uStack_308._4_4_ = (int *)((ulonglong)dVar32 >> 0x20);
                piVar25 = (int *)(iVar54 + 0x9b8);
                uStack_300 = dVar32;
                iVar15 = unnamed_function_8881(iVar24,&pppppppuStack_340,&pppppppuStack_318);
                *piVar25 = iVar15;
                if ((int)uStack_338 < 0) {
                  unnamed_function_14769(pppppppuStack_340);
                }
                uStack_300 = 0.0;
                uStack_310._0_4_ = (undefined4 ******)0x0;
                uStack_310._4_4_ = 0;
                uStack_308._0_4_ = 0;
                uStack_308._4_4_ = (int *)0x0;
                pppppppuStack_318 = (undefined8 *******)CONCAT31(pppppppuStack_318._1_3_,5);
                piStack_2f4 = (int *)export::_Znwm(0x18);
                piStack_2f4[5] = 0;
                *piStack_2f4 = 0x174360;
                *(undefined1 (*) [16])(piStack_2f4 + 1) = ZEXT816(0);
                piStack_2f8 = piStack_2f4 + 3;
                uStack_328 = 0;
                uStack_338 = (undefined8 *)0x0;
                uStack_334 = 0;
                uStack_330 = 0;
                piStack_32c = (int *)0x0;
                pppppppuStack_340 = (undefined4 *******)CONCAT31(pppppppuStack_340._1_3_,5);
                piStack_31c = (int *)export::_Znwm(0x18);
                uStack_360 = 0;
                piStack_31c[5] = 0;
                *piStack_31c = 0x174360;
                *(undefined1 (*) [16])(piStack_31c + 1) = ZEXT816(0);
                auStack_b30 = ZEXT816(0);
                uStack_368 = 0x3ff0000000000000;
                uStack_370 = 2;
                uStack_344 = 1;
                uStack_348 = 0x130162;
                piStack_320 = piStack_31c + 3;
                auStack_b40 = ZEXT816(0x3ff0000000000000);
                uStack_b48 = CONCAT71(uStack_36f,2);
                uStack_b20 = 0x100130162;
                auStack_358 = auStack_b30;
                unnamed_function_7016(&pppppppuStack_340,&uStack_b20,&uStack_b48);
                uStack_374 = 5;
                uStack_378 = 0x137288;
                uStack_398 = 0;
                uStack_3a0 = 3;
                puVar23 = (undefined4 *)export::_Znwm(0x18);
                *puVar23 = 0x174328;
                *(undefined8 *)(puVar23 + 1) = 0;
                pauVar17 = (undefined1 (*) [16])export::_Znwm(0x20);
                *(undefined8 *)(puVar23 + 4) = 0x8000002000000012;
                puVar23[3] = pauVar17;
                pauVar17[1][2] = 0;
                auStack_b60 = ZEXT816(0);
                *pauVar17 = auRam0016bd2c;
                *(undefined2 *)pauVar17[1] = uRam0016bd3c;
                puStack_390 = puVar23 + 3;
                uStack_b50 = CONCAT44(uStack_374,uStack_378);
                auStack_b70._8_4_ = puStack_390;
                auStack_b70._0_8_ = uStack_398;
                auStack_b70._12_4_ = puVar23;
                uStack_b78 = CONCAT71(uStack_39f,uStack_3a0);
                puStack_38c = puVar23;
                auStack_388 = auStack_b60;
                unnamed_function_7016(&pppppppuStack_340,&uStack_b50,&uStack_b78);
                uStack_3a4 = 6;
                uStack_3a8 = 0x137f1b;
                uStack_ba8 = CONCAT44(uStack_33c,pppppppuStack_340);
                auVar7._8_4_ = uStack_338;
                auVar7._0_8_ = uStack_ba8;
                auVar7._12_4_ = uStack_334;
                uStack_3c8 = auVar7._8_8_;
                uStack_3c0 = uStack_330;
                piStack_3bc = piStack_32c;
                if (piStack_32c != (int *)0x0) {
                  piStack_32c[1] = piStack_32c[1] + 1;
                }
                uStack_3b8 = (undefined4)uStack_328;
                iStack_3b4 = (int)uStack_328._4_4_;
                if (uStack_328._4_4_ != (int *)0x0) {
                  *(int *)((int)uStack_328._4_4_ + 4) = *(int *)((int)uStack_328._4_4_ + 4) + 1;
                }
                piStack_3b0 = piStack_320;
                piStack_3ac = piStack_31c;
                if (piStack_31c != (int *)0x0) {
                  piStack_31c[1] = piStack_31c[1] + 1;
                }
                uStack_b80 = 0x600137f1b;
                auStack_ba0._8_4_ = uStack_330;
                auStack_ba0._0_8_ = uStack_3c8;
                auStack_ba0._12_4_ = piStack_32c;
                auStack_b90._8_4_ = piStack_320;
                auStack_b90._0_8_ = uStack_328;
                auStack_b90._12_4_ = piStack_31c;
                uStack_3d0 = uStack_ba8;
                unnamed_function_7016(&pppppppuStack_318,&uStack_b80,&uStack_ba8);
                _auStack_3e0 = ZEXT816(0);
                uStack_3f0 = 0;
                uStack_3ec = 0;
                uStack_3e8 = 0;
                piStack_3e4 = (int *)0x0;
                puStack_3f8 = (undefined8 *)CONCAT31(puStack_3f8._1_3_,4);
                puVar23 = (undefined4 *)export::_Znwm(0x18);
                puVar23[5] = 0;
                *puVar23 = 0x1743b8;
                *(undefined1 (*) [16])(puVar23 + 1) = ZEXT816(0);
                auStack_3dc._0_4_ = puVar23;
                auStack_3e0 = (undefined1  [4])(puVar23 + 3);
                uStack_408 = 0;
                uStack_418 = 0;
                uStack_410 = 0;
                piStack_40c = (int *)0x0;
                uStack_420 = 5;
                piStack_3fc = (int *)export::_Znwm(0x18);
                piStack_3fc[5] = 0;
                *piStack_3fc = 0x174360;
                *(undefined1 (*) [16])(piStack_3fc + 1) = ZEXT816(0);
                auStack_bd0 = ZEXT816(0);
                auStack_bc0 = ZEXT816(0);
                uStack_424 = 1;
                uStack_428 = 0x12f853;
                uStack_450 = 2;
                piStack_400 = piStack_3fc + 3;
                uStack_bb0 = 0x10012f853;
                uStack_bd8 = CONCAT71(uStack_44f,2);
                auStack_448 = auStack_bd0;
                auStack_438 = auStack_bc0;
                unnamed_function_7016(&uStack_420,&uStack_bb0,&uStack_bd8);
                auStack_c00 = ZEXT816(0);
                auStack_bf0 = ZEXT816(0);
                uStack_454 = 1;
                uStack_458 = 0x12f06b;
                uStack_480 = 2;
                uStack_be0 = 0x10012f06b;
                uStack_c08 = CONCAT71(uStack_47f,2);
                auStack_478 = auStack_c00;
                auStack_468 = auStack_bf0;
                unnamed_function_7016(&uStack_420,&uStack_be0,&uStack_c08);
                uStack_4a0 = 0;
                auStack_c20 = ZEXT816(0);
                uStack_4b0 = 2;
                uStack_4a8 = 0x4018000000000000;
                uStack_484 = 4;
                uStack_488 = 0x136f2c;
                uStack_c38 = CONCAT71(uStack_4af,2);
                auStack_c30 = ZEXT816(0x4018000000000000);
                uStack_c10 = 0x400136f2c;
                auStack_498 = auStack_c20;
                unnamed_function_7016(&uStack_420,&uStack_c10,&uStack_c38);
                auStack_c60 = ZEXT816(0);
                auStack_c50 = ZEXT816(0);
                uStack_4b4 = 6;
                uStack_4b8 = 0x1476e8;
                uStack_4e0 = 2;
                uStack_c40 = 0x6001476e8;
                uStack_c68 = CONCAT71(uStack_4df,2);
                auStack_4d8 = auStack_c60;
                auStack_4c8 = auStack_c50;
                unnamed_function_7016(&uStack_420,&uStack_c40,&uStack_c68);
                uStack_4e4 = 5;
                uStack_4e8 = 0x137288;
                uStack_508 = 0;
                uStack_510 = 3;
                puVar23 = (undefined4 *)export::_Znwm(0x18);
                *puVar23 = 0x174328;
                *(undefined8 *)(puVar23 + 1) = 0;
                pauVar17 = (undefined1 (*) [16])export::_Znwm(0x20);
                *(undefined8 *)(puVar23 + 4) = 0x8000002000000016;
                puVar23[3] = pauVar17;
                pauVar17[1][6] = 0;
                auStack_c80 = ZEXT816(0);
                auVar2._14_2_ = uRam0016b81b;
                auVar2._0_14_ = auRam0016b80d;
                *pauVar17 = auVar2;
                *(ulonglong *)(*pauVar17 + 0xe) = CONCAT62(uRam0016b81d,uRam0016b81b);
                puStack_500 = puVar23 + 3;
                uStack_c70 = CONCAT44(uStack_4e4,uStack_4e8);
                auStack_c90._8_4_ = puStack_500;
                auStack_c90._0_8_ = uStack_508;
                auStack_c90._12_4_ = puVar23;
                uStack_c98 = CONCAT71(uStack_50f,uStack_510);
                puStack_4fc = puVar23;
                auStack_4f8 = auStack_c80;
                unnamed_function_7016(&uStack_420,&uStack_c70,&uStack_c98);
                uStack_530 = 0;
                auStack_cb0 = ZEXT816(0);
                uStack_540 = 1;
                uStack_538 = 0x3ff0000000000000;
                uStack_514 = 5;
                uStack_518 = 0x1333c6;
                uStack_cc8 = CONCAT71(uStack_53f,1);
                auStack_cc0 = ZEXT816(0x3ff0000000000000);
                uStack_ca0 = 0x5001333c6;
                auStack_528 = auStack_cb0;
                unnamed_function_7016(&uStack_420,&uStack_ca0,&uStack_cc8);
                uStack_550 = 0;
                uStack_560 = 0;
                uStack_558 = 0;
                piStack_554 = (int *)0x0;
                uStack_568 = 5;
                piStack_544 = (int *)export::_Znwm(0x18);
                piStack_544[5] = 0;
                *piStack_544 = 0x174360;
                *(undefined1 (*) [16])(piStack_544 + 1) = ZEXT816(0);
                auStack_cf0 = ZEXT816(0);
                auStack_ce0 = ZEXT816(0);
                uStack_56c = 1;
                uStack_570 = 0x12f853;
                uStack_598 = 2;
                piStack_548 = piStack_544 + 3;
                uStack_cd0 = 0x10012f853;
                uStack_cf8 = CONCAT71(uStack_597,2);
                auStack_590 = auStack_cf0;
                auStack_580 = auStack_ce0;
                unnamed_function_7016(&uStack_568,&uStack_cd0,&uStack_cf8);
                uStack_5b8 = 0;
                auStack_d10 = ZEXT816(0);
                uStack_5c8 = 2;
                uStack_5c0 = 0xc032000000000000;
                uStack_59c = 1;
                uStack_5a0 = 0x12f06b;
                uStack_d28 = CONCAT71(uStack_5c7,2);
                auStack_d20 = ZEXT816(0xc032000000000000);
                uStack_d00 = 0x10012f06b;
                auStack_5b0 = auStack_d10;
                unnamed_function_7016(&uStack_568,&uStack_d00,&uStack_d28);
                uStack_5e8 = 0;
                auStack_d40 = ZEXT816(0);
                uStack_5f8 = 2;
                uStack_5f0 = 0x402c000000000000;
                uStack_5cc = 4;
                uStack_5d0 = 0x136f2c;
                uStack_d58 = CONCAT71(uStack_5f7,2);
                auStack_d50 = ZEXT816(0x402c000000000000);
                uStack_d30 = 0x400136f2c;
                auStack_5e0 = auStack_d40;
                unnamed_function_7016(&uStack_568,&uStack_d30,&uStack_d58);
                uStack_618 = 0;
                auStack_d70 = ZEXT816(0);
                uStack_628 = 2;
                uStack_620 = 0xc018000000000000;
                uStack_5fc = 6;
                uStack_600 = 0x1476e8;
                uStack_d88 = CONCAT71(uStack_627,2);
                auStack_d80 = ZEXT816(0xc018000000000000);
                uStack_d60 = 0x6001476e8;
                auStack_610 = auStack_d70;
                unnamed_function_7016(&uStack_568,&uStack_d60,&uStack_d88);
                uStack_62c = 5;
                uStack_630 = 0x137288;
                uStack_650 = 0;
                uStack_658 = 3;
                puVar23 = (undefined4 *)export::_Znwm(0x18);
                *puVar23 = 0x174328;
                *(undefined8 *)(puVar23 + 1) = 0;
                pauVar17 = (undefined1 (*) [16])export::_Znwm(0x20);
                *(undefined8 *)(puVar23 + 4) = 0x8000002000000017;
                puVar23[3] = pauVar17;
                pauVar17[1][7] = 0;
                auStack_da0 = ZEXT816(0);
                auVar4[0xf] = uRam0016bc49;
                auVar4._0_15_ = auRam0016bc3a;
                *pauVar17 = auVar4;
                *(ulonglong *)(*pauVar17 + 0xf) = CONCAT71(uRam0016bc4a,uRam0016bc49);
                puStack_648 = puVar23 + 3;
                uStack_d90 = CONCAT44(uStack_62c,uStack_630);
                auStack_db0._8_4_ = puStack_648;
                auStack_db0._0_8_ = uStack_650;
                auStack_db0._12_4_ = puVar23;
                uStack_db8 = CONCAT71(uStack_657,uStack_658);
                puStack_644 = puVar23;
                auStack_640 = auStack_da0;
                unnamed_function_7016(&uStack_568,&uStack_d90,&uStack_db8);
                uStack_678 = 0;
                auStack_dd0 = ZEXT816(0);
                uStack_688 = 1;
                uStack_680 = 0x3ff0000000000000;
                uStack_65c = 5;
                uStack_660 = 0x1333c6;
                uStack_de8 = CONCAT71(uStack_687,1);
                auStack_de0 = ZEXT816(0x3ff0000000000000);
                uStack_dc0 = 0x5001333c6;
                auStack_670 = auStack_dd0;
                unnamed_function_7016(&uStack_568,&uStack_dc0,&uStack_de8);
                auStack_e10._1_7_ = uStack_41f;
                auStack_e10[0] = uStack_420;
                auStack_e10._8_8_ = uStack_418;
                uStack_6a0 = uStack_410;
                piStack_69c = piStack_40c;
                if (piStack_40c != (int *)0x0) {
                  piStack_40c[1] = piStack_40c[1] + 1;
                }
                uStack_698 = (undefined4)uStack_408;
                iStack_694 = (int)uStack_408._4_4_;
                if (uStack_408._4_4_ != (int *)0x0) {
                  *(int *)((int)uStack_408._4_4_ + 4) = *(int *)((int)uStack_408._4_4_ + 4) + 1;
                }
                piStack_690 = piStack_400;
                piStack_68c = piStack_3fc;
                if (piStack_3fc != (int *)0x0) {
                  piStack_3fc[1] = piStack_3fc[1] + 1;
                }
                uStack_df0 = CONCAT44(piStack_3fc,piStack_400);
                auStack_e00._4_4_ = piStack_40c;
                auStack_e00._0_4_ = uStack_410;
                auStack_e00._8_4_ = (undefined4)uStack_408;
                auStack_e00._12_4_ = uStack_408._4_4_;
                auStack_6b0 = auStack_e10;
                unnamed_function_7013(&puStack_3f8,auStack_e10);
                auStack_e38._1_7_ = uStack_567;
                auStack_e38[0] = uStack_568;
                auStack_e38._8_8_ = uStack_560;
                uStack_6c8 = uStack_558;
                piStack_6c4 = piStack_554;
                if (piStack_554 != (int *)0x0) {
                  piStack_554[1] = piStack_554[1] + 1;
                }
                uStack_6c0 = (undefined4)uStack_550;
                iStack_6bc = (int)uStack_550._4_4_;
                if (uStack_550._4_4_ != (int *)0x0) {
                  *(int *)((int)uStack_550._4_4_ + 4) = *(int *)((int)uStack_550._4_4_ + 4) + 1;
                }
                piStack_6b8 = piStack_548;
                piStack_6b4 = piStack_544;
                if (piStack_544 != (int *)0x0) {
                  piStack_544[1] = piStack_544[1] + 1;
                }
                uStack_e18 = CONCAT44(piStack_544,piStack_548);
                auStack_e28._4_4_ = piStack_554;
                auStack_e28._0_4_ = uStack_558;
                auStack_e28._8_4_ = (undefined4)uStack_550;
                auStack_e28._12_4_ = uStack_550._4_4_;
                auStack_6d8 = auStack_e38;
                unnamed_function_7013(&puStack_3f8,auStack_e38);
                uStack_6dc = 7;
                uStack_6e0 = 0x13400e;
                uStack_e68 = CONCAT44(uStack_3f4,puStack_3f8);
                auVar6._8_4_ = uStack_3f0;
                auVar6._0_8_ = uStack_e68;
                auVar6._12_4_ = uStack_3ec;
                uStack_700 = auVar6._8_8_;
                uStack_6f8 = uStack_3e8;
                piStack_6f4 = piStack_3e4;
                if (piStack_3e4 != (int *)0x0) {
                  piStack_3e4[1] = piStack_3e4[1] + 1;
                }
                uStack_6f0 = auStack_3e0;
                iStack_6ec = auStack_3dc._0_4_;
                if (auStack_3dc._0_4_ != 0) {
                  *(int *)(auStack_3dc._0_4_ + 4) = *(int *)(auStack_3dc._0_4_ + 4) + 1;
                }
                uStack_6e8 = auStack_3dc._4_4_;
                iStack_6e4 = auStack_3dc._8_4_;
                if (auStack_3dc._8_4_ != 0) {
                  *(int *)(auStack_3dc._8_4_ + 4) = *(int *)(auStack_3dc._8_4_ + 4) + 1;
                }
                uStack_e40 = 0x70013400e;
                auStack_e60._8_4_ = uStack_3e8;
                auStack_e60._0_8_ = uStack_700;
                auStack_e60._12_4_ = piStack_3e4;
                auStack_e50 = _auStack_3e0;
                uStack_708 = uStack_e68;
                unnamed_function_7016(&pppppppuStack_318,&uStack_e40,&uStack_e68);
                unnamed_function_241(*piVar25 + 0x2c0,&pppppppuStack_318);
                unnamed_function_11196(*piVar25);
                piVar26 = piStack_544;
                *(undefined8 *)(*piVar25 + 0x98) = 0;
                if ((piStack_544 != (int *)0x0) &&
                   (iVar15 = piStack_544[1], piStack_544[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_544 + 8) * 4))(piStack_544);
                  iVar15 = piVar26[2];
                  if ((iVar15 == 0) || (piVar26[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                  }
                }
                piVar25 = uStack_550._4_4_;
                if ((uStack_550._4_4_ != (int *)0x0) &&
                   (iVar15 = uStack_550._4_4_[1], uStack_550._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_550._4_4_ + 8) * 4))(uStack_550._4_4_);
                  iVar15 = piVar25[2];
                  if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                  }
                }
                piVar25 = piStack_554;
                if ((piStack_554 != (int *)0x0) &&
                   (iVar15 = piStack_554[1], piStack_554[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_554 + 8) * 4))(piStack_554);
                  iVar15 = piVar25[2];
                  if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                  }
                }
                piVar25 = piStack_3fc;
                if ((piStack_3fc != (int *)0x0) &&
                   (iVar15 = piStack_3fc[1], piStack_3fc[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_3fc + 8) * 4))(piStack_3fc);
                  iVar15 = piVar25[2];
                  if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                  }
                }
                piVar25 = uStack_408._4_4_;
                if ((uStack_408._4_4_ != (int *)0x0) &&
                   (iVar15 = uStack_408._4_4_[1], uStack_408._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_408._4_4_ + 8) * 4))(uStack_408._4_4_);
                  iVar15 = piVar25[2];
                  if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                  }
                }
                piVar25 = piStack_40c;
                if ((piStack_40c != (int *)0x0) &&
                   (iVar15 = piStack_40c[1], piStack_40c[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_40c + 8) * 4))(piStack_40c);
                  iVar15 = piVar25[2];
                  if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                  }
                }
                uVar12 = auStack_3dc._8_4_;
                if (((int *)auStack_3dc._8_4_ != (int *)0x0) &&
                   (iVar15 = *(int *)(auStack_3dc._8_4_ + 4),
                   *(int *)(auStack_3dc._8_4_ + 4) = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3dc._8_4_ + 8) * 4))
                            (auStack_3dc._8_4_);
                  iVar15 = *(int *)(uVar12 + 8);
                  if ((iVar15 == 0) || (*(int *)(uVar12 + 8) = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
                  }
                }
                uVar12 = auStack_3dc._0_4_;
                if (((int *)auStack_3dc._0_4_ != (int *)0x0) &&
                   (iVar15 = *(int *)(auStack_3dc._0_4_ + 4),
                   *(int *)(auStack_3dc._0_4_ + 4) = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3dc._0_4_ + 8) * 4))
                            (auStack_3dc._0_4_);
                  iVar15 = *(int *)(uVar12 + 8);
                  if ((iVar15 == 0) || (*(int *)(uVar12 + 8) = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
                  }
                }
                piVar25 = piStack_3e4;
                if ((piStack_3e4 != (int *)0x0) &&
                   (iVar15 = piStack_3e4[1], piStack_3e4[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_3e4 + 8) * 4))(piStack_3e4);
                  iVar15 = piVar25[2];
                  if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                  }
                }
                piVar25 = piStack_31c;
                if ((piStack_31c != (int *)0x0) &&
                   (iVar15 = piStack_31c[1], piStack_31c[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(piStack_31c);
                  iVar15 = piVar25[2];
                  if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                  }
                }
                piVar25 = uStack_328._4_4_;
                if ((uStack_328._4_4_ != (int *)0x0) &&
                   (iVar15 = uStack_328._4_4_[1], uStack_328._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_328._4_4_ + 8) * 4))(uStack_328._4_4_);
                  iVar15 = piVar25[2];
                  if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                  }
                }
                piVar25 = piStack_32c;
                if ((piStack_32c != (int *)0x0) &&
                   (iVar15 = piStack_32c[1], piStack_32c[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_32c + 8) * 4))(piStack_32c);
                  iVar15 = piVar25[2];
                  if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                  }
                }
                piVar25 = piStack_2f4;
                if ((piStack_2f4 != (int *)0x0) &&
                   (iVar15 = piStack_2f4[1], piStack_2f4[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(piStack_2f4);
                  iVar15 = piVar25[2];
                  if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                  }
                }
                piVar25 = uStack_300._4_4_;
                if ((uStack_300._4_4_ != (int *)0x0) &&
                   (iVar15 = uStack_300._4_4_[1], uStack_300._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_300._4_4_ + 8) * 4))(uStack_300._4_4_);
                  iVar15 = piVar25[2];
                  if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                  }
                }
                piVar25 = uStack_308._4_4_;
                if ((uStack_308._4_4_ != (int *)0x0) &&
                   (iVar15 = uStack_308._4_4_[1], uStack_308._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_308._4_4_ + 8) * 4))(uStack_308._4_4_);
                  iVar15 = piVar25[2];
                  if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                  }
                }
                piVar25 = piStack_17c;
                if ((piStack_17c != (int *)0x0) &&
                   (iVar15 = piStack_17c[1], piStack_17c[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
                  iVar15 = piVar25[2];
                  if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                  }
                }
                piVar25 = uStack_188._4_4_;
                if ((uStack_188._4_4_ != (int *)0x0) &&
                   (iVar15 = uStack_188._4_4_[1], uStack_188._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_188._4_4_ + 8) * 4))(uStack_188._4_4_);
                  iVar15 = piVar25[2];
                  if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                  }
                }
                piVar25 = piStack_18c;
                if ((piStack_18c != (int *)0x0) &&
                   (iVar15 = piStack_18c[1], piStack_18c[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
                  iVar15 = piVar25[2];
                  if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                  }
                }
                uVar12 = auStack_15c._8_4_;
                if (((int *)auStack_15c._8_4_ != (int *)0x0) &&
                   (iVar15 = *(int *)(auStack_15c._8_4_ + 4),
                   *(int *)(auStack_15c._8_4_ + 4) = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_15c._8_4_ + 8) * 4))
                            (auStack_15c._8_4_);
                  iVar15 = *(int *)(uVar12 + 8);
                  if ((iVar15 == 0) || (*(int *)(uVar12 + 8) = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
                  }
                }
                uVar12 = auStack_15c._0_4_;
                if (((int *)auStack_15c._0_4_ != (int *)0x0) &&
                   (iVar15 = *(int *)(auStack_15c._0_4_ + 4),
                   *(int *)(auStack_15c._0_4_ + 4) = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_15c._0_4_ + 8) * 4))
                            (auStack_15c._0_4_);
                  iVar15 = *(int *)(uVar12 + 8);
                  if ((iVar15 == 0) || (*(int *)(uVar12 + 8) = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
                  }
                }
                piVar25 = piStack_164;
                if ((piStack_164 != (int *)0x0) &&
                   (iVar15 = piStack_164[1], piStack_164[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
                  iVar15 = piVar25[2];
                  if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                  }
                }
                piVar25 = piStack_fc;
                if ((piStack_fc != (int *)0x0) &&
                   (iVar15 = piStack_fc[1], piStack_fc[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
                  iVar15 = piVar25[2];
                  if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                  }
                }
                piVar25 = uStack_108._4_4_;
                if ((uStack_108._4_4_ != (int *)0x0) &&
                   (iVar15 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uStack_108._4_4_);
                  iVar15 = piVar25[2];
                  if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                  }
                }
                piVar25 = uStack_110._4_4_;
                if ((uStack_110._4_4_ != (int *)0x0) &&
                   (iVar15 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
                  iVar15 = piVar25[2];
                  if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
                  }
                }
                if (uStack_e8 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_f0);
                }
                iVar38 = iVar38 + 1;
                iVar42 = iVar42 + 0x118;
              } while (iVar42 != 0);
            }
            goto code_r0x808f95c2;
          }
          if (uStack_30._3_1_ < '\0') {
            unnamed_function_14769((longlong *)uStack_38);
          }
          uStack_1c = 8;
          uStack_20 = 0x1343fd;
          uStack_e70 = 0x8001343fd;
          uVar11 = unnamed_function_7014(uVar10,&uStack_e70);
          uVar18 = unnamed_function_7011(uVar11);
          uVar41 = uVar41 + 1;
        } while (uVar41 < uVar18);
      }
      uVar10 = *(undefined4 *)(param2 + 0x3c);
      pppppppuStack_178 = (undefined8 *******)export::_Znwm(0x10);
      *(undefined1 *)((undefined8 ******)pppppppuStack_178 + 3) = 0;
      *(undefined8 *)pppppppuStack_178 = uRam001314ae;
      ((undefined8 ******)pppppppuStack_178)[2] = pppppuRam001314b6;
      uStack_174 = 0xc;
      uStack_170 = 0x10;
      uStack_16f = 0;
      cStack_16d = -0x80;
      auStack_120[0] = 0;
      auStack_120._1_2_ = 0;
      auStack_120._3_4_ = 0;
      stack0xfffffee7 = SUB164(ZEXT816(0),7);
      cStack_115 = 0;
      uStack_114 = 0;
      uStack_108._0_4_ = 0;
      uStack_108._4_4_ = (int *)0x40460000;
      uStack_110._0_4_ = 0;
      uStack_110._4_4_ = (int *)0x40460000;
      iVar27 = unnamed_function_8881(uVar10,&pppppppuStack_178,auStack_120);
      *(int *)(param2 + 0x44) = iVar27;
      if (cStack_16d < '\0') {
        unnamed_function_14769(pppppppuStack_178);
        iVar27 = *(int *)(param2 + 0x44);
      }
      *(undefined4 *)(iVar27 + 0x104) = 5;
      *(undefined1 *)(iVar27 + 0x90) = 0;
      uStack_170 = 0;
      pppppppuStack_178 = (undefined8 *******)0x672e7371;
      uStack_174 = 0x74736f68;
      cStack_16d = '\b';
      auStack_120[0] = 0;
      auStack_120._1_2_ = 0;
      auStack_120._3_4_ = 0;
      stack0xfffffee7 = SUB164(ZEXT816(0),7);
      cStack_115 = 0;
      uStack_114 = 0;
      uStack_108._0_4_ = 0;
      uStack_108._4_4_ = (int *)0x40460000;
      uStack_110._0_4_ = 0;
      uStack_110._4_4_ = (int *)0x40460000;
      unnamed_function_8923(param2 + 0x48,iVar27,&pppppppuStack_178,auStack_120,44.0,1);
      if (cStack_16d < '\0') {
        unnamed_function_14769(pppppppuStack_178);
      }
      *(undefined1 *)(param2 + 0x8dc) = 1;
      iVar27 = *(int *)(param2 + 0x44);
      auVar48._8_8_ = 0x3fe0000000000000;
      auVar48._0_8_ = 0x3fe0000000000000;
      *(undefined1 (*) [16])(iVar27 + 0xf0) = auVar48;
      auVar49._8_8_ = 0x3ff2666666666666;
      auVar49._0_8_ = 0x3ff2666666666666;
      *(undefined1 (*) [16])(iVar27 + 0xe0) = auVar49;
      *(undefined8 *)(iVar27 + 0xb0) = 0x3ff3333333333333;
      *(undefined8 *)(iVar27 + 0x98) = 0x3feb333333333333;
      *(undefined8 *)param1[1] = 0;
      *(undefined8 *)(*param1 + 8) = 0x3ff0000000000000;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      return;
    }
    piVar25 = (int *)*param3;
    if (-1 < iVar38) {
      piVar25 = param3;
    }
    if ((short)*piVar25 == 0x6573 && *(char *)((int)piVar25 + 2) == 't') {
      uStack_734 = 3;
      uStack_738 = 0x13359f;
      uStack_8d0 = 0x30013359f;
      pcVar19 = (char *)unnamed_function_7014(param4,&uStack_8d0);
      puVar23 = (undefined4 *)0x1c0b84;
      if (*pcVar19 == '\x05') {
        puVar23 = *(undefined4 **)(pcVar19 + 0x20);
      }
      if (puVar23[1] != 0) {
        piVar25 = (int *)*puVar23;
        piVar26 = piVar25 + puVar23[1] * 0xe;
        do {
          if (*(int *)(param2 + 0x8d4) != 0) {
            iVar27 = *(int *)(param2 + 0x8d4) << 4;
            piVar28 = *(int **)(param2 + 0x8d0);
            do {
              iVar42 = (int)*(char *)((int)piVar28 + 0xb);
              iVar38 = piVar28[1];
              if (-1 < iVar42) {
                iVar38 = iVar42;
              }
              iVar54 = (int)*(char *)((int)piVar25 + 0xb);
              iVar15 = piVar25[1];
              if (-1 < iVar54) {
                iVar15 = iVar54;
              }
              if (iVar38 == iVar15) {
                param1_00 = (int *)*piVar28;
                if (-1 < iVar42) {
                  param1_00 = piVar28;
                }
                param2_00 = (int *)*piVar25;
                if (-1 < iVar54) {
                  param2_00 = piVar25;
                }
                iVar38 = unnamed_function_14743(param1_00,param2_00,iVar38);
                if (iVar38 == 0) {
                  uStack_73c = 4;
                  uStack_740 = 0x130738;
                  uStack_8d8 = 0x400130738;
                  iVar38 = unnamed_function_7015(piVar25 + 4,&uStack_8d8);
                  if (iVar38 != 0) {
                    uStack_744 = 4;
                    uStack_748 = 0x130738;
                    iVar38 = piVar28[3];
                    uStack_8e0 = 0x400130738;
                    pcVar19 = (char *)unnamed_function_7014(piVar25 + 4,&uStack_8e0);
                    uStack_148 = uStack_148 & 0xffffff;
                    uStack_150._0_1_ = 0;
                    puVar13 = *(undefined8 **)(pcVar19 + 0x10);
                    if (*pcVar19 != '\x03') {
                      puVar13 = &uStack_150;
                    }
                    if (*(char *)((int)puVar13 + 0xb) < '\0') {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (auStack_120,*(undefined4 *)puVar13,
                                 *(undefined4 *)((int)puVar13 + 4));
                    }
                    else {
                      uStack_118 = (undefined3)*(undefined4 *)(puVar13 + 1);
                      cStack_115 = (char)((uint)*(undefined4 *)(puVar13 + 1) >> 0x18);
                      uVar55 = *puVar13;
                      auStack_120[0] = (undefined1)uVar55;
                      auStack_120._1_2_ = (undefined2)((ulonglong)uVar55 >> 8);
                      auStack_120._3_4_ = (undefined4)((ulonglong)uVar55 >> 0x18);
                      auStack_120[7] = (undefined1)((ulonglong)uVar55 >> 0x38);
                    }
                    unnamed_function_8889(iVar38,auStack_120);
                    if (cStack_115 < '\0') {
                      unnamed_function_14769
                                (CONCAT13(auStack_120[3],CONCAT21(auStack_120._1_2_,auStack_120[0]))
                                );
                    }
                  }
                }
              }
              piVar28 = piVar28 + 4;
              iVar27 = iVar27 + -0x10;
            } while (iVar27 != 0);
          }
          piVar25 = piVar25 + 0xe;
        } while (piVar25 != piVar26);
      }
      *(undefined8 *)param1[1] = 0;
      *(undefined8 *)(*param1 + 8) = 0x3ff0000000000000;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      return;
    }
  }
  else if (iVar27 == 4) {
    piVar25 = (int *)*param3;
    if (bVar1) {
      piVar25 = param3;
    }
    if (*piVar25 == 0x776f6873) {
      uStack_74c = 2;
      uStack_750 = 0x13a1d1;
      iVar27 = *(int *)(param2 + 0x3c);
      uStack_8c8 = 0x20013a1d1;
      uVar10 = unnamed_function_7014(param4,&uStack_8c8);
      uVar41 = unnamed_function_7010(uVar10);
      if ((iVar27 != 0) && (*(byte *)(iVar27 + 0x90) != uVar41)) {
        *(char *)(iVar27 + 0x90) = (char)uVar41;
        uRam001f2fd8 = 0;
      }
      *(undefined8 *)param1[1] = 0;
      *(undefined8 *)(*param1 + 8) = 0x3ff0000000000000;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      return;
    }
    piVar25 = (int *)*param3;
    if (-1 < iVar38) {
      piVar25 = param3;
    }
    if (*piVar25 == 0x646e616c) {
      uStack_754 = 1;
      uStack_758 = 0x13d233;
      uStack_8c0 = 0x10013d233;
      pcVar19 = (char *)unnamed_function_7014(param4,&uStack_8c0);
      uVar41 = 0xffffffff;
      if ((byte)(*pcVar19 - 1U) < 2) {
        uVar41 = (uint)(longlong)*(double *)(pcVar19 + 8);
      }
      if (uVar41 < 7) {
        dVar32 = import::h::now();
        *(double *)(param2 + uVar41 * 0x118 + 0x238) = dVar32;
      }
      *(undefined8 *)param1[1] = 0;
      *(undefined8 *)(*param1 + 8) = 0x3ff0000000000000;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      return;
    }
    piVar25 = (int *)*param3;
    if (-1 < iVar38) {
      piVar25 = param3;
    }
    if (*piVar25 == 0x74636572) {
      unnamed_function_10555();
      iVar27 = *(int *)(param2 + 0x3c);
      dVar32 = *(double *)(iVar27 + 0x450);
      dVar33 = *(double *)(iVar27 + 0x458);
      auVar46 = *(undefined1 (*) [16])(iVar27 + 0x480);
      auVar45 = *(undefined1 (*) [16])(iVar27 + 0x460);
      auVar34 = *(undefined1 (*) [16])(iVar27 + 0x470);
      unnamed_function_5450(param1);
      uStack_790 = 2;
      uStack_780 = 0;
      auStack_778 = ZEXT816(0);
      uStack_830 = 0;
      auStack_828 = ZEXT816(0);
      uStack_840 = CONCAT71(uStack_78f,2);
      dVar56 = auVar45._0_8_;
      dVar59 = auVar45._8_8_;
      dVar60 = auVar34._0_8_;
      dVar61 = auVar34._8_8_;
      dVar44 = auVar46._0_8_;
      dVar51 = auVar46._8_8_;
      dVar43 = dVar44 + dVar56 * 0.0 + dVar60 * 0.0;
      dVar50 = dVar51 + dVar59 * 0.0 + dVar61 * 0.0;
      dStack_838 = dVar43;
      dStack_788 = dVar43;
      unnamed_function_7013(param1,&uStack_840);
      uStack_7b8 = 2;
      uStack_7a8 = 0;
      auStack_7a0 = ZEXT816(0);
      uStack_858 = 0;
      auStack_850 = ZEXT816(0);
      uStack_868 = CONCAT71(uStack_7b7,2);
      dStack_860 = dVar50;
      dStack_7b0 = dVar50;
      unnamed_function_7013(param1,&uStack_868);
      uStack_7e0 = 2;
      dStack_888 = (dVar44 + dVar56 * dVar32 + dVar60 * dVar33) - dVar43;
      dVar50 = (dVar51 + dVar59 * dVar32 + dVar61 * dVar33) - dVar50;
      uStack_7d0 = 0;
      auStack_7c8 = ZEXT816(0);
      uStack_880 = 0;
      auStack_878 = ZEXT816(0);
      uStack_890 = CONCAT71(uStack_7df,2);
      dStack_7d8 = dStack_888;
      unnamed_function_7013(param1,&uStack_890);
      uStack_808 = 2;
      uStack_7f8 = 0;
      auStack_7f0 = ZEXT816(0);
      uStack_8a8 = 0;
      auStack_8a0 = ZEXT816(0);
      uStack_8b8 = CONCAT71(uStack_807,2);
      dStack_8b0 = dVar50;
      dStack_800 = dVar50;
      unnamed_function_7013(param1,&uStack_8b8);
      return;
    }
  }
  else if ((iVar27 != 5) && (iVar27 == 6)) {
    piVar25 = (int *)*param3;
    if (bVar1) {
      piVar25 = param3;
    }
    if (*piVar25 == 0x6c6c6563 && (short)piVar25[1] == 0x7441) {
      uStack_75c = 1;
      uStack_760 = 0x12f853;
      uStack_810 = 0x10012f853;
      pcVar19 = (char *)unnamed_function_7014(param4,&uStack_810);
      uStack_764 = 1;
      uStack_768 = 0x12f06b;
      dVar33 = *(double *)(pcVar19 + 8);
      cVar35 = *pcVar19;
      uStack_818 = 0x10012f06b;
      pcVar19 = (char *)unnamed_function_7014(param4,&uStack_818);
      dVar32 = -1.0;
      if (*(char *)(param2 + 0x8dc) == '\x01') {
        if (1 < (byte)(cVar35 - 1U)) {
          dVar33 = -1000000000.0;
        }
        dVar43 = *(double *)(pcVar19 + 8);
        if (1 < (byte)(*pcVar19 - 1U)) {
          dVar43 = -1000000000.0;
        }
        piVar25 = (int *)(param2 + 0x128);
        unnamed_function_10555();
        uVar41 = 0;
        do {
          iVar27 = *piVar25;
          if ((iVar27 != 0) && (*(char *)(iVar27 + 0x4c8) == '\x01')) {
            unnamed_function_10558(iVar27,dVar33,dVar43,auStack_120,&uStack_150);
            dVar32 = (double)CONCAT17(auStack_120[7],
                                      CONCAT43(auStack_120._3_4_,
                                               CONCAT21(auStack_120._1_2_,auStack_120[0])));
            if ((0.0 <= dVar32) &&
               (((0.0 <= (double)CONCAT71(uStack_150._1_7_,(undefined1)uStack_150) &&
                 (dVar32 < *(double *)(iVar27 + 0x450))) &&
                ((double)CONCAT71(uStack_150._1_7_,(undefined1)uStack_150) <
                 *(double *)(iVar27 + 0x458))))) {
              dVar32 = (double)uVar41;
              break;
            }
          }
          piVar25 = piVar25 + 0x46;
          uVar41 = uVar41 + 1;
          dVar32 = -1.0;
        } while (uVar41 != 7);
      }
      *(undefined8 *)param1[1] = 0;
      *(double *)(*param1 + 8) = dVar32;
      (*param1)[0] = 2;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9225   WASM index 9225  Address 0x808fa00a */

void unnamed_function_9225(int *param1,undefined4 param2,int *param3)

{
  bool bVar1;
  int iVar2;
  int param1_00;
  int *piVar3;
  int iVar4;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  double dStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  double dStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int *piStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  iVar2 = param1[1];
  param1_00 = *param1;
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
    if (((short)*piVar3 == 0x7075) && (*(int *)(param1_00 + 0xa2c) < 0)) {
      uStack_10 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      uStack_28 = 5;
      piStack_4 = (int *)export::_Znwm(0x18);
      piStack_4[5] = 0;
      *piStack_4 = 0x174360;
      *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
      uStack_7c = 1;
      uStack_80 = 0x13d233;
      uStack_50 = 2;
      auStack_c8 = ZEXT816(0);
      uStack_40 = 0;
      dStack_d8 = (double)iVar2;
      piStack_8 = piStack_4 + 3;
      uStack_d0 = 0;
      uStack_b8 = 0x10013d233;
      uStack_e0 = CONCAT71(uStack_4f,2);
      dStack_48 = dStack_d8;
      auStack_38 = auStack_c8;
      unnamed_function_7016(&uStack_28,&uStack_b8,&uStack_e0);
      uStack_84 = 6;
      uStack_88 = 0x139892;
      auStack_78[0] = 2;
      uStack_68 = 0;
      iStack_64 = 0;
      uStack_60 = 0;
      iStack_5c = 0;
      puStack_58 = (undefined4 *)0x0;
      puStack_54 = (undefined4 *)0x0;
      uStack_e8 = 0x600139892;
      uStack_100 = 0;
      auStack_f8 = ZEXT816(0);
      dStack_108 = (double)iRam001f11e0;
      auStack_78._8_8_ = dStack_108;
      uStack_110 = auStack_78._0_8_;
      unnamed_function_7016(&uStack_28,&uStack_e8,&uStack_110);
      auStack_138._1_7_ = uStack_27;
      auStack_138[0] = uStack_28;
      auStack_138._8_8_ = uStack_20;
      uStack_a0 = uStack_18;
      piStack_9c = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_98 = (undefined4)uStack_10;
      iStack_94 = (int)uStack_10._4_4_;
      if (uStack_10._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
      }
      piStack_90 = piStack_8;
      piStack_8c = piStack_4;
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uStack_118 = CONCAT44(piStack_4,piStack_8);
      auStack_128._4_4_ = piStack_14;
      auStack_128._0_4_ = uStack_18;
      auStack_128._8_4_ = (undefined4)uStack_10;
      auStack_128._12_4_ = uStack_10._4_4_;
      auStack_b0 = auStack_138;
      unnamed_function_9228(param1_00,0x138633,auStack_138);
      piVar3 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)
         ) {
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
      piVar3 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
  }
  else if (iVar4 != 3) {
    if (iVar4 == 4) {
      piVar3 = (int *)*param3;
      if (bVar1) {
        piVar3 = param3;
      }
      if (((((*piVar3 == 0x6e776f64) && (iRam001f11e0 == 0)) &&
           (*(char *)(param1_00 + 0x8e1) == '\0')) &&
          ((*(char *)(param1_00 + 0x8e0) == '\0' && (*(char *)(param1_00 + 0x8e2) == '\x01')))) &&
         (*(char *)(param1_00 + iVar2 * 0x118 + 0x214) == '\x01')) {
        uStack_10 = 0;
        uStack_20 = 0;
        uStack_18 = 0;
        piStack_14 = (int *)0x0;
        uStack_28 = 5;
        piStack_4 = (int *)export::_Znwm(0x18);
        piStack_4[5] = 0;
        *piStack_4 = 0x174360;
        *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
        auStack_b0._0_8_ = 0x100000000;
        auStack_b0._0_4_ = 0x13d233;
        uStack_50 = 2;
        auStack_150 = ZEXT816(0);
        uStack_40 = 0;
        dStack_160 = (double)iVar2;
        piStack_8 = piStack_4 + 3;
        uStack_158 = 0;
        uStack_140 = auStack_b0._0_8_;
        uStack_168 = CONCAT71(uStack_4f,2);
        dStack_48 = dStack_160;
        auStack_38 = auStack_150;
        unnamed_function_7016(&uStack_28,&uStack_140,&uStack_168);
        auStack_190._1_7_ = uStack_27;
        auStack_190[0] = uStack_28;
        auStack_190._8_8_ = uStack_20;
        uStack_68 = uStack_18;
        iStack_64 = (int)piStack_14;
        if (piStack_14 != (int *)0x0) {
          *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
        }
        uStack_60 = (undefined4)uStack_10;
        iStack_5c = (int)uStack_10._4_4_;
        if (uStack_10._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
        }
        puStack_58 = piStack_8;
        puStack_54 = piStack_4;
        if (piStack_4 != (undefined4 *)0x0) {
          piStack_4[1] = piStack_4[1] + 1;
        }
        uStack_170 = CONCAT44(piStack_4,piStack_8);
        auStack_180._4_4_ = piStack_14;
        auStack_180._0_4_ = uStack_18;
        auStack_180._8_4_ = (undefined4)uStack_10;
        auStack_180._12_4_ = uStack_10._4_4_;
        auStack_78 = auStack_190;
        unnamed_function_9228(param1_00,0x1346bc,auStack_190);
        *(int *)(param1_00 + 0xa28) = iVar2;
        *(undefined8 *)(param1_00 + 0xa38) = uRam001f11d0;
        *(undefined8 *)(param1_00 + 0xa40) = uRam001f11d8;
        unnamed_function_517(&uStack_28);
      }
    }
    else if (iVar4 == 5) {
      piVar3 = (int *)*param3;
      if (bVar1) {
        piVar3 = param3;
      }
      if (*piVar3 == 0x65746e65 && (char)piVar3[1] == 'r') {
        *(int *)(param1_00 + 0xa30) = iVar2;
      }
      else if ((*piVar3 == 0x7661656c && (char)piVar3[1] == 'e') &&
              (*(int *)(param1_00 + 0xa30) == iVar2)) {
        *(undefined4 *)(param1_00 + 0xa30) = 0xffffffff;
      }
    }
  }
  return;
}



/* F9226   WASM index 9226  Address 0x808fa67c */

uint unnamed_function_9226(int param1)

{
  return (*(byte *)(param1 + 0x8dd) | *(byte *)(param1 + 0x8de)) & 1;
}



/* F9227   WASM index 9227  Address 0x808fa68f */

void unnamed_function_9227(int param1)

{
  if (*(int *)(param1 + 0xa48) != 0) {
    unnamed_function_9295(*(int *)(param1 + 0xa48));
  }
  *(undefined4 *)(param1 + 0xa48) = 0;
  return;
}



/* F9228   WASM index 9228  Address 0x808fa6ad */

void unnamed_function_9228(int param1,undefined4 param2,undefined1 (*param3) [16])

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  int *apiStack_50 [2];
  undefined4 uStack_48;
  int iStack_44;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [16];
  
  uStack_14 = 4;
  uStack_18 = 0x142bfb;
  uStack_38 = 0;
  uStack_40 = 3;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  uVar2 = unnamed_function_14745(param2);
  if (uVar2 < 0x7fffffef) {
    puVar4 = puVar1 + 3;
    if (uVar2 < 0xb) {
      *(char *)((int)puVar1 + 0x17) = (char)uVar2;
      puVar3 = puVar4;
    }
    else {
      puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
      puVar1[4] = uVar2;
      puVar1[3] = puVar3;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param2,puVar3);
    }
    *(undefined1 *)(uVar2 + (int)puVar3) = 0;
    auStack_28 = ZEXT816(0);
    uStack_58 = CONCAT44(uStack_14,uStack_18);
    auStack_80._1_7_ = uStack_3f;
    auStack_80[0] = uStack_40;
    auStack_80._8_8_ = uStack_38;
    uStack_70 = CONCAT44(puVar1,puVar4);
    uStack_68 = 0;
    uStack_60 = 0;
    puStack_30 = puVar4;
    puStack_2c = puVar1;
    unnamed_function_7016(param3,&uStack_58,auStack_80);
    if (*(char *)(*(int *)(param1 + 0x38) + 8) == '\0') {
      auStack_10 = *param3;
      iVar11 = *(int *)param3[1];
      iVar5 = *(int *)(param3[1] + 4);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      iVar6 = *(int *)(param3[1] + 8);
      iVar7 = *(int *)(param3[1] + 0xc);
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      iVar8 = *(int *)param3[2];
      iVar9 = *(int *)(param3[2] + 4);
      if (iVar9 != 0) {
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      }
      iStack_44 = 0x1c8ff4;
      uStack_48 = 0x27c9;
      apiStack_50[0] = (int *)export::_Znwm(0x30);
      *apiStack_50[0] = param1;
      apiStack_50[0][0xb] = iVar9;
      apiStack_50[0][10] = iVar8;
      apiStack_50[0][9] = iVar7;
      apiStack_50[0][8] = iVar6;
      apiStack_50[0][7] = iVar5;
      apiStack_50[0][6] = iVar11;
      *(undefined1 (*) [16])(apiStack_50[0] + 2) = auStack_10;
      unnamed_function_10567(apiStack_50);
      if (*(uint *)(iStack_44 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(apiStack_50[0]);
      }
    }
    piVar10 = *(int **)(param3[2] + 4);
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(param3[1] + 0xc);
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(param3[1] + 4);
    if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F9229   WASM index 9229  Address 0x808fa9ca */

void unnamed_function_9229(int *param1)

{
  int iVar1;
  
  iVar1 = *(int *)*param1;
  if (*(char *)(*(int *)(iVar1 + 0x38) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 0x34) * 4))(iVar1 + 0x2c,(int *)*param1 + 2);
  }
  return;
}



/* F9230   WASM index 9230  Address 0x808fa9f8 */

void unnamed_function_9230(undefined4 param1,int param2,int param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_f8;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined1 uStack_89;
  undefined1 uStack_88;
  undefined7 uStack_87;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if (param2 != param3) {
    unnamed_function_9215(auStack_28,param1,param2);
    iVar3 = unnamed_function_7010(auStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piStack_4[2];
      if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar4 = uStack_10._4_4_[2];
      if ((iVar4 == 0) || (uStack_10._4_4_[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 0x10) * 4))(uStack_10._4_4_);
      }
    }
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar4 = *(int *)(auStack_20._12_4_ + 8);
      if ((iVar4 == 0) || (*(int *)(auStack_20._12_4_ + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 0x10) * 4))(auStack_20._12_4_)
        ;
      }
    }
    if (iVar3 != 0) {
      uStack_10 = 0;
      auStack_20 = ZEXT816(0);
      auStack_28[0] = 5;
      piStack_4 = (int *)export::_Znwm(0x18);
      piStack_4[5] = 0;
      *piStack_4 = 0x174360;
      *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
      uStack_2c = 1;
      uStack_30 = 0x140d28;
      uStack_58 = 2;
      auStack_b0 = ZEXT816(0);
      uStack_48 = 0;
      dStack_c0 = (double)param2;
      piStack_8 = piStack_4 + 3;
      uStack_b8 = 0;
      uStack_a0 = 0x100140d28;
      uStack_c8 = CONCAT71(uStack_57,2);
      dStack_50 = dStack_c0;
      auStack_40 = auStack_b0;
      unnamed_function_7016(auStack_28,&uStack_a0,&uStack_c8);
      uStack_5c = 1;
      uStack_60 = 0x133f4f;
      uStack_88 = 2;
      dStack_f0 = (double)param3;
      uStack_78 = 0;
      auStack_70 = ZEXT816(0);
      uStack_e8 = 0;
      auStack_e0 = ZEXT816(0);
      uStack_d0 = 0x100133f4f;
      uStack_f8 = CONCAT71(uStack_87,2);
      dStack_80 = dStack_f0;
      unnamed_function_7016(auStack_28,&uStack_d0,&uStack_f8);
      uStack_90 = 0;
      uStack_94 = 0x65766f6d;
      uStack_89 = 4;
      unnamed_function_9214(&uStack_94,auStack_28);
      unnamed_function_9232(param1,param3);
      piVar2 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_20._12_4_;
      if (((int *)auStack_20._12_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
        iVar3 = *(int *)(uVar1 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
    }
  }
  return;
}



/* F9231   WASM index 9231  Address 0x808fade9 */

void unnamed_function_9231(undefined4 param1,int param2)

{
  ulonglong uVar1;
  int *piVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 param1_00;
  char *pcVar6;
  double dVar7;
  longlong lVar8;
  ulonglong *puVar9;
  int iVar10;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b4 [11];
  undefined1 uStack_a9;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  char acStack_70 [8];
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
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
  
  unnamed_function_9215(auStack_28,param1,param2);
  iVar4 = unnamed_function_7010(auStack_28);
  if (iVar4 != 0) {
    uStack_2c = 3;
    uStack_30 = 0x13b3b9;
    uStack_c0 = 0x30013b3b9;
    uVar5 = unnamed_function_7014(auStack_28,&uStack_c0);
    iVar4 = unnamed_function_7010(uVar5);
    if (iVar4 == 0) {
      uStack_34 = 4;
      uStack_38 = 0x13b45a;
      uStack_c8 = 0x40013b45a;
      uVar5 = unnamed_function_7014(auStack_28,&uStack_c8);
      uStack_3c = 4;
      uStack_40 = 0x142bfb;
      uStack_d0 = 0x400142bfb;
      param1_00 = unnamed_function_7014(uVar5,&uStack_d0);
      iVar4 = unnamed_function_5749(param1_00);
      if (iVar4 == 0) {
        dVar7 = unnamed_function_5753(param1_00);
      }
      else {
        lVar8 = unnamed_function_5751(param1_00);
        dVar7 = (double)lVar8;
      }
      iVar4 = unnamed_function_5280(dVar7);
      uStack_44 = 7;
      uStack_48 = 0x152c9e;
      uStack_d8 = 0x700152c9e;
      dVar7 = (double)iVar4;
      iVar4 = unnamed_function_8327(dVar7,&uStack_d8);
      in_register_20000004 = (undefined4)((ulonglong)dVar7 >> 0x20);
      if (iVar4 != 0) {
        uStack_9c = 2;
        uStack_a0 = 0x146670;
        uStack_e0 = 0x200146670;
        uVar5 = unnamed_function_7014(uVar5,&uStack_e0);
        iVar4 = unnamed_function_5749(uVar5);
        if (iVar4 == 0) {
          dVar7 = unnamed_function_5753(uVar5);
        }
        else {
          lVar8 = unnamed_function_5751(uVar5);
          dVar7 = (double)lVar8;
        }
        uVar5 = unnamed_function_5280(dVar7);
        in_register_20000004 = (undefined4)((ulonglong)dVar7 >> 0x20);
        iVar4 = unnamed_function_4660(uVar5);
        uStack_88 = 0;
        uStack_98 = CONCAT71(uStack_98._1_7_,2);
        _auStack_80 = ZEXT216(0);
        uStack_90 = (double)iVar4;
        unnamed_function_4957(acStack_70,&uStack_98);
        iVar4 = unnamed_function_13766(acStack_70);
        piVar2 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar10 = piStack_4c[1], piStack_4c[1] = iVar10 + -1, iVar10 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar10 = piVar2[2];
          if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,piVar2);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar5 = auStack_58._4_4_;
        if (((int *)auStack_58._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,auStack_58._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar10 = *(int *)(uVar5 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar5 + 8) = iVar10 + -1, iVar10 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar2 = uStack_60._4_4_;
        if ((uStack_60._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,uStack_60._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar10 = piVar2[2];
          if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,piVar2);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar2 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar10 = piStack_74[1], piStack_74[1] = iVar10 + -1, iVar10 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piStack_74);
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar10 = piVar2[2];
          if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,piVar2);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar5 = auStack_80._4_4_;
        if (((int *)auStack_80._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,auStack_80._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar10 = *(int *)(uVar5 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar5 + 8) = iVar10 + -1, iVar10 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar2 = uStack_88._4_4_;
        if ((uStack_88._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,uStack_88._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar10 = piVar2[2];
          if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,piVar2);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if (iVar4 != 0) {
          unnamed_function_8375(acStack_70,239.0);
          if (acStack_70[0] == '\x05') {
            uStack_a4 = 4;
            uStack_a8 = 0x130738;
            uStack_e8 = 0x400130738;
            pcVar6 = (char *)unnamed_function_7014(acStack_70,&uStack_e8);
            uStack_a9 = 0;
            auStack_b4[0] = 0;
            puVar9 = *(ulonglong **)(pcVar6 + 0x10);
            if (*pcVar6 != '\x03') {
              puVar9 = (ulonglong *)auStack_b4;
            }
            if (*(char *)((int)puVar9 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_98,(int)*puVar9,*(undefined4 *)((int)puVar9 + 4));
            }
            else {
              uStack_90 = (double)CONCAT44(uStack_90._4_4_,(int)puVar9[1]);
              uStack_98 = *puVar9;
            }
          }
          else {
            uStack_98 = uStack_98 & 0xffffffffffffff00;
            uStack_90._0_4_ = (uint)(uint3)uStack_90;
          }
          unnamed_function_9233(&uStack_98);
          if (uStack_90._3_1_ < '\0') {
            unnamed_function_14769((undefined4)uStack_98);
          }
          piVar2 = piStack_4c;
          if ((piStack_4c != (int *)0x0) &&
             (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar4 = piVar2[2];
            if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,piVar2);
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar5 = auStack_58._4_4_;
          if (((int *)auStack_58._4_4_ != (int *)0x0) &&
             (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
             iVar4 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,auStack_58._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar4 = *(int *)(uVar5 + 8);
            if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,uVar5);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar2 = uStack_60._4_4_;
          if ((uStack_60._4_4_ != (int *)0x0) &&
             (iVar4 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,uStack_60._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar4 = piVar2[2];
            if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,piVar2);
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          goto code_r0x808fb3a5;
        }
      }
      uStack_90._0_4_ = CONCAT13(3,(uint3)uStack_90);
      uVar1 = uStack_98 >> 0x18;
      uStack_98._0_3_ = CONCAT12(uRam0014215f,uRam0014215d);
      uStack_98 = CONCAT53((int5)uVar1,(undefined3)uStack_98) & 0xffffffff00ffffff;
      uStack_60 = 0;
      dStack_68 = (double)param2;
      acStack_70[0] = '\x02';
      _auStack_58 = ZEXT216(0);
      unnamed_function_9214(&uStack_98,acStack_70);
    }
  }
code_r0x808fb3a5:
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F9232   WASM index 9232  Address 0x808fb4b0 */

void unnamed_function_9232(int param1,int param2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  char cStack_81;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 1;
  uStack_30 = 0x13d233;
  uStack_58 = 2;
  auStack_a8 = ZEXT816(0);
  uStack_48 = 0;
  dStack_b8 = (double)param2;
  piStack_8 = piStack_4 + 3;
  uStack_b0 = 0;
  uStack_98 = 0x10013d233;
  uStack_c0 = CONCAT71(uStack_57,2);
  dStack_50 = dStack_b8;
  auStack_40 = auStack_a8;
  unnamed_function_7016(auStack_28,&uStack_98,&uStack_c0);
  uStack_88 = 0;
  uStack_8c = 0x646e616c;
  cStack_81 = '\x04';
  iVar2 = unnamed_function_12901(param1 + 0x50);
  if ((iVar2 == 0) || (piVar3 = *(int **)(param1 + 0x70), piVar3 == (int *)0x0)) {
    uStack_60 = 0;
    _auStack_70 = ZEXT816(0);
    auStack_80 = ZEXT816(0);
  }
  else {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(auStack_80,piVar3,&uStack_8c,auStack_28)
    ;
    piVar3 = uStack_60._4_4_;
    if ((uStack_60._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  piVar3 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar2 = *(int *)(uVar1 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (cStack_81 < '\0') {
    unnamed_function_14769(uStack_8c);
  }
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar2 = *(int *)(uVar1 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F9233   WASM index 9233  Address 0x808fb85a */

void unnamed_function_9233(undefined8 *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int param3;
  int iVar3;
  int iVar4;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  int iStack_c8;
  undefined1 auStack_c0 [8];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined1 uStack_98;
  undefined8 uStack_90;
  int *piStack_88;
  int *piStack_84;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [20];
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined8 *puStack_40;
  longlong lStack_3c;
  undefined4 uStack_34;
  undefined1 uStack_30;
  char cStack_29;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  param3 = *(int *)((int)param1 + 4);
  iVar3 = (int)*(char *)((int)param1 + 0xb);
  iVar4 = param3;
  if (-1 < iVar3) {
    iVar4 = iVar3;
  }
  if (iVar4 != 0) {
    uStack_30 = 0;
    uStack_34 = 0x74616863;
    cStack_29 = '\x04';
    puStack_40 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_40 + 0xe) = 0;
    *puStack_40 = CONCAT26(uRam0013fb54,uRam0013fb4e);
    *(ulonglong *)((int)puStack_40 + 6) = CONCAT62(uRam0013fb56,uRam0013fb54);
    lStack_3c = -0x7fffffeffffffff2;
    uStack_b0 = 0;
    uStack_b8 = 0x4010000000000000;
    auStack_c0[0] = 2;
    _auStack_a8 = ZEXT816(0);
    if (-1 < iVar3) {
      iStack_c8 = *(int *)(param1 + 1);
      uStack_d0 = *param1;
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_d0,*(undefined4 *)param1,param3);
    }
    uStack_90 = 0;
    uStack_98 = 3;
    piStack_84 = (int *)export::_Znwm(0x18);
    *piStack_84 = 0x174328;
    piStack_84[1] = 0;
    piStack_84[2] = 0;
    piStack_84[5] = iStack_c8;
    *(undefined8 *)(piStack_84 + 3) = uStack_d0;
    uStack_6c = 2;
    _auStack_80 = ZEXT816(0);
    uStack_d0 = 0;
    iStack_c8 = 0;
    piStack_88 = piStack_84 + 3;
    puStack_70 = auStack_c0;
    uStack_d8 = CONCAT44(2,puStack_70);
    unnamed_function_5755(auStack_68,&uStack_d8);
    unnamed_function_8933(auStack_28,&uStack_34,&puStack_40,auStack_68);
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
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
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
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_b0._4_4_;
    if ((uStack_b0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (iStack_c8 < 0) {
      unnamed_function_14769((undefined4)uStack_d0);
    }
    if (lStack_3c < 0) {
      unnamed_function_14769(puStack_40);
    }
    if (cStack_29 < '\0') {
      unnamed_function_14769(uStack_34);
    }
  }
  return;
}



/* F9234   WASM index 9234  Address 0x808fbe50 */

void unnamed_function_9234(int *param1,undefined4 param2)

{
  bool bVar1;
  undefined1 auVar2 [4];
  undefined4 in_register_20000004;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 (*pauVar8) [16];
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 param1_00;
  longlong lVar11;
  double dVar12;
  int iVar13;
  undefined8 *puVar14;
  int *piVar15;
  undefined1 (**ppauVar16) [16];
  int iVar17;
  int *piVar18;
  short *psVar19;
  int iVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  undefined1 auStack_328 [24];
  undefined1 auStack_310 [16];
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [24];
  undefined1 auStack_2c8 [16];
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
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [12];
  int *piStack_1ac;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined4 uStack_188;
  int iStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  int iStack_174;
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
  undefined4 auStack_140 [2];
  undefined4 uStack_138;
  int iStack_134;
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
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 (**ppauStack_e4) [16];
  undefined4 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined1 (*pauStack_c0) [16];
  int iStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  undefined8 uStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int *piStack_84;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  double dStack_68;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined1 uStack_48;
  undefined1 uStack_47;
  undefined1 uStack_46;
  undefined1 uStack_45;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  int *piStack_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_164 = 3;
  uStack_168 = 0x13359f;
  uStack_1d8 = 0x30013359f;
  uVar3 = unnamed_function_7014(param2,&uStack_1d8);
  iVar4 = unnamed_function_7010(uVar3);
  if (iVar4 != 0) {
    auVar22._8_8_ = 0;
    auVar22._0_8_ = uStack_a0;
    _auStack_a8 = auVar22 << 0x40;
    uStack_b8._0_4_ = 0;
    uStack_b8._4_4_ = 0;
    uStack_b0 = 0;
    piStack_ac = (int *)0x0;
    pauStack_c0 = (undefined1 (*) [16])CONCAT31(pauStack_c0._1_3_,5);
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0;
    *puVar6 = 0x174360;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    uStack_19c = 3;
    uStack_1a0 = 0x13359f;
    uStack_16c = 3;
    uStack_170 = 0x13359f;
    uStack_a0._0_4_ = puVar6 + 3;
    uStack_a0._4_4_ = puVar6;
    uStack_1e0 = 0x30013359f;
    pauVar8 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1e0);
    uStack_198 = SUB168(*pauVar8,0);
    uStack_190 = SUB168(*pauVar8,8);
    uStack_188 = *(undefined4 *)pauVar8[1];
    iStack_184 = *(int *)(pauVar8[1] + 4);
    if (iStack_184 != 0) {
      *(int *)(iStack_184 + 4) = *(int *)(iStack_184 + 4) + 1;
    }
    uStack_180 = *(undefined4 *)(pauVar8[1] + 8);
    iStack_17c = *(int *)(pauVar8[1] + 0xc);
    uVar21 = *(undefined8 *)(pauVar8[1] + 8);
    if (iStack_17c != 0) {
      *(int *)(iStack_17c + 4) = *(int *)(iStack_17c + 4) + 1;
    }
    uStack_178 = *(undefined4 *)pauVar8[2];
    iStack_174 = *(int *)(pauVar8[2] + 4);
    if (iStack_174 != 0) {
      *(int *)(iStack_174 + 4) = *(int *)(iStack_174 + 4) + 1;
    }
    uStack_1e8 = CONCAT44(uStack_16c,uStack_170);
    uStack_210 = uStack_198;
    auStack_208._8_4_ = uStack_188;
    auStack_208._0_8_ = uStack_190;
    auStack_208._12_4_ = iStack_184;
    auStack_1f8._8_4_ = uStack_178;
    auStack_1f8._0_8_ = uVar21;
    auStack_1f8._12_4_ = iStack_174;
    unnamed_function_7016(&pauStack_c0,&uStack_1e8,&uStack_210);
    iVar13 = *param1;
    uStack_40 = CONCAT13(3,(undefined3)uStack_40);
    uStack_45 = 0;
    uStack_48 = (undefined1)uRam0013359f;
    uStack_47 = (undefined1)((ushort)uRam0013359f >> 8);
    uStack_46 = uRam001335a1;
    iVar4 = unnamed_function_12901(iVar13 + 0x50);
    if ((iVar4 == 0) || (piVar15 = *(int **)(iVar13 + 0x70), piVar15 == (int *)0x0)) {
      uStack_1a8 = 0;
      _auStack_1b8 = ZEXT816(0);
      auStack_1c8 = ZEXT816(0);
    }
    else {
      uVar21 = CONCAT44(in_register_20000004,auStack_1c8);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))
                (uVar21,piVar15,&uStack_48,&pauStack_c0);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
      piVar15 = uStack_1a8._4_4_;
      if ((uStack_1a8._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,uStack_1a8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar4 = piVar15[2];
        if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
    }
    piVar15 = piStack_1ac;
    if ((piStack_1ac != (int *)0x0) &&
       (iVar4 = piStack_1ac[1], piStack_1ac[1] = iVar4 + -1, iVar4 == 0)) {
      uVar21 = CONCAT44(in_register_20000004,piStack_1ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(uVar21);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
      iVar4 = piVar15[2];
      if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
      }
    }
    uVar3 = auStack_1b8._4_4_;
    if (((int *)auStack_1b8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_1b8._4_4_ + 4), *(int *)(auStack_1b8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar21 = CONCAT44(in_register_20000004,auStack_1b8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b8._4_4_ + 8) * 4))(uVar21);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
      }
    }
    if (uStack_40 < 0) {
      unnamed_function_14769(CONCAT13(uStack_45,CONCAT12(uStack_46,CONCAT11(uStack_47,uStack_48))));
    }
    piVar15 = uStack_a0._4_4_;
    if ((uStack_a0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar21 = CONCAT44(in_register_20000004,uStack_a0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uVar21);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
      iVar4 = piVar15[2];
      if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
      }
    }
    auVar2 = auStack_a4;
    if ((auStack_a4 != (undefined1  [4])0x0) &&
       (iVar4 = *(int *)((int)auStack_a4 + 4), *(int *)((int)auStack_a4 + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar21 = CONCAT44(in_register_20000004,auStack_a4);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a4 + 8) * 4))(uVar21);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
      iVar4 = *(int *)((int)auVar2 + 8);
      if ((iVar4 == 0) || (*(int *)((int)auVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,auVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)auVar2 + 0x10) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
      }
    }
    piVar15 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
      uVar21 = CONCAT44(in_register_20000004,piStack_ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar21);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
      iVar4 = piVar15[2];
      if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
      }
    }
  }
  uStack_1cc = 4;
  uStack_1d0 = 0x130b5e;
  iVar13 = *param1;
  uStack_218 = 0x400130b5e;
  uVar3 = unnamed_function_7014(param2,&uStack_218);
  iVar4 = unnamed_function_7010(uVar3);
  if (iVar4 == 0) {
    return;
  }
  uStack_104 = 5;
  uStack_108 = 0x1350f9;
  uStack_220 = 0x5001350f9;
  pcVar5 = (char *)unnamed_function_7014(uVar3,&uStack_220);
  if (*pcVar5 == '\x04') {
    uStack_10c = 5;
    uStack_110 = 0x1350f9;
    uStack_228 = 0x5001350f9;
    pauVar8 = (undefined1 (*) [16])unnamed_function_7014(uVar3,&uStack_228);
    auVar22 = *pauVar8;
    pauStack_c0 = auVar22._0_4_;
    iStack_bc = auVar22._4_4_;
    uStack_b8._0_4_ = auVar22._8_4_;
    uStack_b8._4_4_ = auVar22._12_4_;
    uStack_b0 = *(undefined4 *)pauVar8[1];
    piStack_ac = *(int **)(pauVar8[1] + 4);
    if (piStack_ac != (int *)0x0) {
      piStack_ac[1] = piStack_ac[1] + 1;
    }
    iVar4 = *(int *)(pauVar8[1] + 0xc);
    _auStack_a8 = *(undefined8 *)(pauVar8[1] + 8);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    uStack_a0._0_4_ = *(undefined4 *)pauVar8[2];
    uStack_a0._4_4_ = *(int **)(pauVar8[2] + 4);
    if (uStack_a0._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_a0._4_4_ + 4) = *(int *)((int)uStack_a0._4_4_ + 4) + 1;
    }
  }
  else {
    _auStack_a8 = ZEXT816(0);
    uStack_b8._0_4_ = 0;
    uStack_b8._4_4_ = 0;
    uStack_b0 = 0;
    piStack_ac = (int *)0x0;
    pauStack_c0 = (undefined1 (*) [16])CONCAT31(pauStack_c0._1_3_,4);
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0;
    *puVar6 = 0x1743b8;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    auStack_a4 = (undefined1  [4])puVar6;
    auStack_a8 = (undefined1  [4])(puVar6 + 3);
  }
  unnamed_function_241(iVar13 + 0x28,&pauStack_c0);
  piVar15 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar21 = CONCAT44(in_register_20000004,uStack_a0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uVar21);
    in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar4 = piVar15[2];
    if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
      uVar21 = CONCAT44(in_register_20000004,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar21);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  auVar2 = auStack_a4;
  if ((auStack_a4 != (undefined1  [4])0x0) &&
     (iVar4 = *(int *)((int)auStack_a4 + 4), *(int *)((int)auStack_a4 + 4) = iVar4 + -1, iVar4 == 0)
     ) {
    uVar21 = CONCAT44(in_register_20000004,auStack_a4);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a4 + 8) * 4))(uVar21);
    in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar4 = *(int *)((int)auVar2 + 8);
    if ((iVar4 == 0) || (*(int *)((int)auVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar21 = CONCAT44(in_register_20000004,auVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)auVar2 + 0x10) * 4))(uVar21);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  piVar15 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar21 = CONCAT44(in_register_20000004,piStack_ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar21);
    in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar4 = piVar15[2];
    if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
      uVar21 = CONCAT44(in_register_20000004,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar21);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  uStack_114 = 5;
  uStack_118 = 0x12e239;
  uStack_230 = 0x50012e239;
  uVar7 = unnamed_function_7014(uVar3,&uStack_230);
  iVar4 = unnamed_function_7010(uVar7);
  if (iVar4 == 0) {
    pauStack_c0 = (undefined1 (*) [16])((uint)pauStack_c0 & 0xffffff00);
    uStack_b8._0_4_ = (uint)uStack_b8 & 0xffffff;
  }
  else {
    uStack_11c = 5;
    uStack_120 = 0x12e239;
    uStack_238 = 0x50012e239;
    uVar7 = unnamed_function_7014(uVar3,&uStack_238);
    unnamed_function_5761(&pauStack_c0,uVar7);
  }
  if (*(char *)(iVar13 + 0x15b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(iVar13 + 0x150));
  }
  *(uint *)(iVar13 + 0x158) = (uint)uStack_b8;
  *(ulonglong *)(iVar13 + 0x150) = CONCAT44(iStack_bc,pauStack_c0);
  uStack_124 = 4;
  uStack_128 = 0x13b8e0;
  uStack_240 = 0x40013b8e0;
  uVar7 = unnamed_function_7014(uVar3,&uStack_240);
  iVar4 = unnamed_function_7010(uVar7);
  if (iVar4 == 0) {
    pauStack_c0 = (undefined1 (*) [16])((uint)pauStack_c0 & 0xffffff00);
    uStack_b8._0_4_ = (uint)uStack_b8 & 0xffffff;
  }
  else {
    uStack_12c = 4;
    uStack_130 = 0x13b8e0;
    uStack_248 = 0x40013b8e0;
    uVar7 = unnamed_function_7014(uVar3,&uStack_248);
    unnamed_function_5761(&pauStack_c0,uVar7);
  }
  if (*(char *)(iVar13 + 0x167) < '\0') {
    unnamed_function_14769(*(undefined4 *)(iVar13 + 0x15c));
  }
  puVar14 = (undefined8 *)(iVar13 + 0x15c);
  *(uint *)(iVar13 + 0x164) = (uint)uStack_b8;
  *puVar14 = CONCAT44(iStack_bc,pauStack_c0);
  iVar20 = (int)*(char *)(iVar13 + 0x167);
  iVar4 = *(int *)(iVar13 + 0x160);
  if (-1 < iVar20) {
    iVar4 = iVar20;
  }
  if (iVar4 != 0) {
    if (-1 < iVar20) {
      uStack_40 = *(int *)(iVar13 + 0x164);
      uVar21 = *puVar14;
      uStack_48 = (undefined1)uVar21;
      uStack_47 = (undefined1)((ulonglong)uVar21 >> 8);
      uStack_46 = (undefined1)((ulonglong)uVar21 >> 0x10);
      uStack_45 = (undefined1)((ulonglong)uVar21 >> 0x18);
      uStack_44 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_48,*(undefined4 *)puVar14,*(int *)(iVar13 + 0x160));
    }
    pauVar8 = (undefined1 (*) [16])export::_Znwm(0xc);
    iStack_bc = 0;
    uStack_b8._0_4_ = 1;
    pauStack_c0 = pauVar8;
    if (uStack_40 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar8,CONCAT13(uStack_45,CONCAT12(uStack_46,CONCAT11(uStack_47,uStack_48))),
                 uStack_44);
    }
    else {
      *(int *)(*pauVar8 + 8) = uStack_40;
      *(ulonglong *)*pauVar8 =
           CONCAT44(uStack_44,CONCAT13(uStack_45,CONCAT12(uStack_46,CONCAT11(uStack_47,uStack_48))))
      ;
    }
    iStack_134 = 0x1743cc;
    uStack_138 = 0x8a4;
    iStack_bc = ((int)pauVar8 + (0xc - (int)pauStack_c0)) / 0xc;
    unnamed_function_11902(&pauStack_c0,auStack_140,iVar13);
    if (*(uint *)(iStack_134 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_134 + 4) * 4))
                (CONCAT44(in_register_20000004,auStack_140[0]));
    }
    pauVar8 = pauStack_c0;
    if (pauStack_c0 != (undefined1 (*) [16])0x0) {
      if (iStack_bc != 0) {
        iVar4 = iStack_bc * 0xc;
        do {
          if ((char)pauVar8[-1][iVar4 + 0xf] < '\0') {
            unnamed_function_14769(*(undefined4 *)(pauVar8[-1] + iVar4 + 4));
          }
          iVar4 = iVar4 + -0xc;
        } while (iVar4 != 0);
      }
      iStack_bc = ((int)pauVar8 - (int)pauStack_c0) / 0xc;
      unnamed_function_14769(pauStack_c0);
    }
    if (uStack_40 < 0) {
      unnamed_function_14769(CONCAT13(uStack_45,CONCAT12(uStack_46,CONCAT11(uStack_47,uStack_48))));
    }
  }
  uStack_144 = 3;
  uStack_148 = 0x133b68;
  uStack_250 = 0x300133b68;
  uVar7 = unnamed_function_7014(uVar3,&uStack_250);
  iVar4 = unnamed_function_7010(uVar7);
  if (iVar4 == 0) {
    return;
  }
  uStack_14c = 3;
  uStack_150 = 0x13848c;
  uStack_258 = 0x30013848c;
  uVar7 = unnamed_function_7014(uVar3,&uStack_258);
  iVar4 = unnamed_function_5759(uVar7,iVar13 + 0x168);
  if (iVar4 != 0) {
    return;
  }
  uStack_154 = 3;
  uStack_158 = 0x13848c;
  uStack_260 = 0x30013848c;
  uVar7 = unnamed_function_7014(uVar3,&uStack_260);
  unnamed_function_241(iVar13 + 0x168,uVar7);
  uStack_15c = 3;
  uStack_160 = 0x133b68;
  uStack_268 = 0x300133b68;
  uVar3 = unnamed_function_7014(uVar3,&uStack_268);
  iVar13 = unnamed_function_7010(uVar3);
  iVar4 = iRam001f541c;
  if (iVar13 == 0) {
    return;
  }
  if (iRam001f541c == 0) {
    iVar13 = 0;
    piVar15 = (int *)0x0;
  }
  else {
    iVar13 = *(int *)(iRam001f541c + 0x264);
    piVar15 = *(int **)(iRam001f541c + 0x268);
    if (piVar15 == (int *)0x0) {
      piVar15 = (int *)0x0;
    }
    else {
      piVar15[1] = piVar15[1] + 1;
    }
  }
  uStack_4 = 4;
  uStack_8 = 0x1314fc;
  uStack_270 = 0x4001314fc;
  uVar7 = unnamed_function_7014(uVar3,&uStack_270);
  iVar20 = unnamed_function_5749(uVar7);
  if (iVar20 == 0) {
    dVar12 = unnamed_function_5753(uVar7);
  }
  else {
    lVar11 = unnamed_function_5751(uVar7);
    dVar12 = (double)lVar11;
  }
  iVar20 = unnamed_function_5280(dVar12);
  uStack_1c = 2;
  uStack_20 = 0x13946e;
  uStack_278 = 0x20013946e;
  uVar7 = (undefined4)((ulonglong)dVar12 >> 0x20);
  pcVar5 = (char *)unnamed_function_7014(uVar3,&uStack_278);
  uStack_b8._0_4_ = (uint)uStack_b8 & 0xffffff;
  pauStack_c0 = (undefined1 (*) [16])((uint)pauStack_c0 & 0xffffff00);
  ppauVar16 = *(undefined1 (***) [16])(pcVar5 + 0x10);
  if (*pcVar5 != '\x03') {
    ppauVar16 = &pauStack_c0;
  }
  if (*(char *)((int)ppauVar16 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*ppauVar16,ppauVar16[1]);
  }
  else {
    uStack_10 = ppauVar16[2];
    uStack_18 = *(undefined8 *)ppauVar16;
  }
  dVar12 = (double)CONCAT44(uStack_b8._4_4_,(uint)uStack_b8);
  bVar1 = -1 < uStack_10._3_1_;
  iVar17 = uStack_18._4_4_;
  if (bVar1) {
    iVar17 = (int)uStack_10._3_1_;
  }
  if (iVar17 == 3) {
    piVar18 = (int *)uStack_18;
    if (bVar1) {
      piVar18 = (int *)&uStack_18;
    }
    if ((short)*piVar18 == 0x7375 && *(char *)((int)piVar18 + 2) == 'e') {
      dVar12 = (double)CONCAT44(uStack_b8._4_4_,(uint)uStack_b8);
      if (iVar13 != 0) {
        uStack_d0 = 0x70013b69f;
        uStack_e0 = 2;
        uStack_b0 = 0;
        piStack_ac = (int *)0x0;
        uStack_b8 = (double)iVar20;
        pauStack_c0 = (undefined1 (*) [16])CONCAT31(pauStack_c0._1_3_,2);
        _auStack_a8 = ZEXT816(0);
        uStack_98 = 2;
        uStack_90 = 0;
        uStack_88 = 0;
        piStack_84 = (int *)0x0;
        _auStack_80 = ZEXT816(0);
        ppauStack_e4 = &pauStack_c0;
        uStack_2f8 = CONCAT44(2,ppauStack_e4);
        unnamed_function_5755(&uStack_70,&uStack_2f8);
        uStack_300 = uStack_d0;
        auStack_310 = _auStack_58;
        unnamed_function_5359(&uStack_48,iVar13,&uStack_300,auStack_328);
        uVar3 = auStack_2c._8_4_;
        if (((int *)auStack_2c._8_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_2c._8_4_ + 4), *(int *)(auStack_2c._8_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,auStack_2c._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._8_4_ + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = *(int *)(uVar3 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        uVar3 = auStack_2c._0_4_;
        if (((int *)auStack_2c._0_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_2c._0_4_ + 4), *(int *)(auStack_2c._0_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,auStack_2c._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._0_4_ + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = *(int *)(uVar3 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        piVar18 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = piVar18[2];
          if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        piVar18 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,piStack_74);
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = piVar18[2];
          if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        uVar3 = auStack_80._4_4_;
        if (((int *)auStack_80._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,auStack_80._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = *(int *)(uVar3 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        piVar18 = piStack_84;
        if ((piStack_84 != (int *)0x0) &&
           (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,piStack_84);
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = piVar18[2];
          if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        piVar18 = uStack_a0._4_4_;
        if ((uStack_a0._4_4_ != (int *)0x0) &&
           (iVar4 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,uStack_a0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = piVar18[2];
          if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        auVar2 = auStack_a4;
        if ((auStack_a4 != (undefined1  [4])0x0) &&
           (iVar4 = *(int *)((int)auStack_a4 + 4), *(int *)((int)auStack_a4 + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,auStack_a4);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a4 + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = *(int *)((int)auVar2 + 8);
          if ((iVar4 == 0) || (*(int *)((int)auVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,auVar2);
            (**(code **)((ulonglong)*(uint *)(*(int *)auVar2 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        piVar18 = piStack_ac;
        dVar12 = uStack_b8;
        if ((piStack_ac != (int *)0x0) &&
           (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,piStack_ac);
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = piVar18[2];
          if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, dVar12 = uStack_b8, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
            dVar12 = uStack_b8;
          }
        }
      }
    }
    else if ((short)*piVar18 == 0x6173 && *(char *)((int)piVar18 + 2) == 'y') {
      uStack_44 = 4;
      uStack_48 = 0x38;
      uStack_47 = 7;
      uStack_46 = 0x13;
      uStack_45 = 0;
      uStack_2e8 = 0x400130738;
      param1_00 = unnamed_function_7014(uVar3,&uStack_2e8);
      iVar4 = unnamed_function_7010(param1_00);
      if (iVar4 == 0) {
        unnamed_function_547(&pauStack_c0,0x174302);
      }
      else {
        uStack_6c = 4;
        uStack_70 = 0x130738;
        uStack_2f0 = 0x400130738;
        uVar3 = unnamed_function_7014(uVar3,&uStack_2f0);
        unnamed_function_5761(&pauStack_c0,uVar3);
      }
      unnamed_function_9233(&pauStack_c0);
      dVar12 = (double)CONCAT44(uStack_b8._4_4_,(uint)uStack_b8);
      if ((int)(uint)uStack_b8 < 0) {
        unnamed_function_14769(pauStack_c0);
        dVar12 = (double)CONCAT44(uStack_b8._4_4_,(uint)uStack_b8);
      }
    }
  }
  else if (iVar17 == 4) {
    dVar12 = (double)CONCAT44(uStack_b8._4_4_,(uint)uStack_b8);
    if (iVar4 != 0) {
      piVar18 = (int *)uStack_18;
      if (bVar1) {
        piVar18 = (int *)&uStack_18;
      }
      dVar12 = (double)CONCAT44(uStack_b8._4_4_,(uint)uStack_b8);
      if ((*piVar18 == 0x65646972) &&
         (iVar4 = *(int *)(iVar4 + 0x214),
         dVar12 = (double)CONCAT44(uStack_b8._4_4_,(uint)uStack_b8), iVar4 != 0)) {
        unnamed_function_14314(iVar4,iVar20);
        dVar12 = (double)CONCAT44(uStack_b8._4_4_,(uint)uStack_b8);
      }
    }
  }
  else if (iVar17 == 5) {
    piVar18 = (int *)uStack_18;
    if (bVar1) {
      piVar18 = (int *)&uStack_18;
    }
    dVar12 = (double)CONCAT44(uStack_b8._4_4_,(uint)uStack_b8);
    if (*piVar18 == 0x73656863 && (char)piVar18[1] == 't') {
      pauStack_c0 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_c0[1][0] = 0;
      *pauStack_c0 = auRam00166d89;
      iStack_bc = 0x10;
      uStack_b8._0_4_ = -0x7fffffe0;
      unnamed_function_9296(&pauStack_c0);
      if ((int)(uint)uStack_b8 < 0) {
        unnamed_function_14769(pauStack_c0);
      }
      dVar12 = (double)CONCAT44(uStack_b8._4_4_,(uint)uStack_b8);
      if (iVar13 != 0) {
        puVar14 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puVar14 + 0xe) = 0;
        *puVar14 = CONCAT26(uRam0013a84b,uRam0013a845);
        *(ulonglong *)((int)puVar14 + 6) = CONCAT62(uRam0013a84d,uRam0013a84b);
        uStack_44 = 0xe;
        uStack_40 = -0x7ffffff0;
        uStack_48 = SUB41(puVar14,0);
        uStack_47 = (undefined1)((uint)puVar14 >> 8);
        uStack_46 = (undefined1)((uint)puVar14 >> 0x10);
        uStack_45 = (undefined1)((uint)puVar14 >> 0x18);
        uStack_b0 = 0;
        piStack_ac = (int *)0x0;
        uStack_b8._0_4_ = 0;
        uStack_b8._4_4_ = 0x3ff00000;
        pauStack_c0 = (undefined1 (*) [16])CONCAT31(pauStack_c0._1_3_,1);
        _auStack_a8 = ZEXT816(0);
        unnamed_function_5350(iVar13,&uStack_48,&pauStack_c0);
        piVar18 = uStack_a0._4_4_;
        if ((uStack_a0._4_4_ != (int *)0x0) &&
           (iVar4 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,uStack_a0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = piVar18[2];
          if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        auVar2 = auStack_a4;
        if ((auStack_a4 != (undefined1  [4])0x0) &&
           (iVar4 = *(int *)((int)auStack_a4 + 4), *(int *)((int)auStack_a4 + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,auStack_a4);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a4 + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = *(int *)((int)auVar2 + 8);
          if ((iVar4 == 0) || (*(int *)((int)auVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,auVar2);
            (**(code **)((ulonglong)*(uint *)(*(int *)auVar2 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        piVar18 = piStack_ac;
        if ((piStack_ac != (int *)0x0) &&
           (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,piStack_ac);
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = piVar18[2];
          if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        if (uStack_40 < 0) {
          unnamed_function_14769
                    (CONCAT13(uStack_45,CONCAT12(uStack_46,CONCAT11(uStack_47,uStack_48))));
        }
        uStack_d0 = 0x900130e46;
        uStack_f0 = 4;
        uStack_f4 = 0x13b45a;
        uStack_b0 = 0;
        piStack_ac = (int *)0x0;
        uStack_b8 = (double)iVar20;
        pauStack_c0 = (undefined1 (*) [16])CONCAT31(pauStack_c0._1_3_,2);
        _auStack_a8 = ZEXT816(0);
        uStack_2a8 = 0x40013b45a;
        pauVar8 = (undefined1 (*) [16])unnamed_function_7014(uVar3,&uStack_2a8);
        auVar22 = *pauVar8;
        uStack_98 = auVar22[0];
        uStack_97 = auVar22._1_7_;
        uStack_90 = auVar22._8_8_;
        uStack_88 = *(undefined4 *)pauVar8[1];
        piStack_84 = *(int **)(pauVar8[1] + 4);
        if (piStack_84 != (int *)0x0) {
          piStack_84[1] = piStack_84[1] + 1;
        }
        iVar4 = *(int *)(pauVar8[1] + 0xc);
        auStack_80 = *(undefined1 (*) [8])(pauVar8[1] + 8);
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        uStack_78 = *(undefined4 *)pauVar8[2];
        piStack_74 = *(int **)(pauVar8[2] + 4);
        if (piStack_74 != (int *)0x0) {
          *(int *)((int)piStack_74 + 4) = *(int *)((int)piStack_74 + 4) + 1;
        }
        uStack_e0 = 2;
        ppauStack_e4 = &pauStack_c0;
        uStack_2b0 = CONCAT44(2,ppauStack_e4);
        unnamed_function_5755(&uStack_70,&uStack_2b0);
        uStack_2b8 = uStack_d0;
        auStack_2c8 = _auStack_58;
        unnamed_function_5359(&uStack_48,iVar13,&uStack_2b8,auStack_2e0);
        uVar3 = auStack_2c._8_4_;
        if (((int *)auStack_2c._8_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_2c._8_4_ + 4), *(int *)(auStack_2c._8_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,auStack_2c._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._8_4_ + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = *(int *)(uVar3 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        uVar3 = auStack_2c._0_4_;
        if (((int *)auStack_2c._0_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_2c._0_4_ + 4), *(int *)(auStack_2c._0_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,auStack_2c._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._0_4_ + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = *(int *)(uVar3 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        piVar18 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = piVar18[2];
          if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        piVar18 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,piStack_74);
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = piVar18[2];
          if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        uVar3 = auStack_80._4_4_;
        if (((int *)auStack_80._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,auStack_80._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = *(int *)(uVar3 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        piVar18 = piStack_84;
        if ((piStack_84 != (int *)0x0) &&
           (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,piStack_84);
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = piVar18[2];
          if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        piVar18 = uStack_a0._4_4_;
        if ((uStack_a0._4_4_ != (int *)0x0) &&
           (iVar4 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,uStack_a0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = piVar18[2];
          if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        auVar2 = auStack_a4;
        if ((auStack_a4 != (undefined1  [4])0x0) &&
           (iVar4 = *(int *)((int)auStack_a4 + 4), *(int *)((int)auStack_a4 + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,auStack_a4);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a4 + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = *(int *)((int)auVar2 + 8);
          if ((iVar4 == 0) || (*(int *)((int)auVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,auVar2);
            (**(code **)((ulonglong)*(uint *)(*(int *)auVar2 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        piVar18 = piStack_ac;
        dVar12 = uStack_b8;
        if ((piStack_ac != (int *)0x0) &&
           (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,piStack_ac);
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = piVar18[2];
          if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, dVar12 = uStack_b8, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
            dVar12 = uStack_b8;
          }
        }
      }
    }
  }
  else {
    if (iVar17 != 6) goto code_r0x808fdfc9;
    piVar18 = (int *)uStack_18;
    if (bVar1) {
      piVar18 = (int *)&uStack_18;
    }
    dVar12 = uStack_b8;
    if (*piVar18 != 0x646e6977 || (short)piVar18[1] != 0x776f) goto code_r0x808fdfc0;
    uStack_d4 = 4;
    uStack_d8 = 0x133c29;
    uStack_280 = 0x400133c29;
    pcVar5 = (char *)unnamed_function_7014(uVar3,&uStack_280);
    uStack_b8._0_4_ = (uint)uStack_b8 & 0xffffff;
    pauStack_c0 = (undefined1 (*) [16])((uint)pauStack_c0 & 0xffffff00);
    ppauVar16 = *(undefined1 (***) [16])(pcVar5 + 0x10);
    if (*pcVar5 != '\x03') {
      ppauVar16 = &pauStack_c0;
    }
    if (*(char *)((int)ppauVar16 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_d0,*ppauVar16,ppauVar16[1]);
    }
    else {
      uStack_c8 = ppauVar16[2];
      uStack_d0 = *(undefined8 *)ppauVar16;
    }
    iVar13 = (int)uStack_c8._3_1_;
    iVar4 = uStack_d0._4_4_;
    if (-1 < iVar13) {
      iVar4 = iVar13;
    }
    if (iVar4 == 3) {
      psVar19 = (short *)uStack_d0;
      if (-1 < iVar13) {
        psVar19 = (short *)&uStack_d0;
      }
      if (*psVar19 != 0x7964 || (char)psVar19[1] != 'e') goto code_r0x808fd764;
      puVar6 = (undefined4 *)unnamed_function_547(&uStack_70,0x12e60d);
      puVar10 = (undefined4 *)unnamed_function_547(&ppauStack_e4,0x12fb22);
      _auStack_30 = ZEXT816(0);
      uStack_40 = 0;
      uStack_3c = SUB168(ZEXT816(0),4);
      piStack_34 = (int *)0x0;
      uStack_48 = 4;
      puVar9 = (undefined4 *)export::_Znwm(0x18);
      puVar9[5] = 0;
      *puVar9 = 0x1743b8;
      *(undefined1 (*) [16])(puVar9 + 1) = ZEXT816(0);
      auStack_2c._0_4_ = puVar9;
      auStack_30 = (undefined1  [4])(puVar9 + 3);
      unnamed_function_8933(&pauStack_c0,puVar6,puVar10,&uStack_48);
      unnamed_function_517(&pauStack_c0);
      unnamed_function_517(&uStack_48);
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        unnamed_function_14769(*puVar10);
      }
      if (*(char *)((int)puVar6 + 0xb) < '\0') {
        unnamed_function_14769(*puVar6);
      }
    }
    else {
code_r0x808fd764:
      iVar4 = unnamed_function_677(&uStack_d0,0x1429f9);
      if (iVar4 == 0) {
        iVar4 = unnamed_function_677(&uStack_d0,0x139170);
        if (iVar4 == 0) {
          iVar4 = unnamed_function_677(&uStack_d0,0x13c9b1);
          if (iVar4 == 0) {
            iVar4 = unnamed_function_677(&uStack_d0,0x12ee2e);
            if (iVar4 != 0) {
              puVar6 = (undefined4 *)unnamed_function_547(&ppauStack_e4,0x12e60d);
              puVar10 = (undefined4 *)unnamed_function_547(&uStack_f4,0x12ee35);
              uStack_fc = 1;
              uStack_60 = 0;
              piStack_5c = (int *)0x0;
              dStack_68 = (double)iVar20;
              uStack_70 = CONCAT31(uStack_70._1_3_,2);
              _auStack_58 = ZEXT816(0);
              puStack_100 = &uStack_70;
              uStack_288 = CONCAT44(1,puStack_100);
              unnamed_function_5755(&uStack_48,&uStack_288);
              unnamed_function_8933(&pauStack_c0,puVar6,puVar10,&uStack_48);
              unnamed_function_517(&pauStack_c0);
              unnamed_function_517(&uStack_48);
              piVar18 = piStack_4c;
              if ((piStack_4c != (int *)0x0) &&
                 (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
                uVar21 = CONCAT44(uVar7,piStack_4c);
                (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar21);
                uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
                iVar4 = piVar18[2];
                if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
                  uVar21 = CONCAT44(uVar7,piVar18);
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
                  uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
                }
              }
              uVar3 = auStack_58._4_4_;
              if (((int *)auStack_58._4_4_ != (int *)0x0) &&
                 (iVar4 = *(int *)(auStack_58._4_4_ + 4),
                 *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1, iVar4 == 0)) {
                uVar21 = CONCAT44(uVar7,auStack_58._4_4_);
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar21);
                uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
                iVar4 = *(int *)(uVar3 + 8);
                if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
                  uVar21 = CONCAT44(uVar7,uVar3);
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar21);
                  uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
                }
              }
              piVar18 = piStack_5c;
              if ((piStack_5c != (int *)0x0) &&
                 (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0)) {
                uVar21 = CONCAT44(uVar7,piStack_5c);
                (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar21);
                uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
                iVar4 = piVar18[2];
                if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
                  uVar21 = CONCAT44(uVar7,piVar18);
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
                  uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
                }
              }
              if (*(char *)((int)puVar10 + 0xb) < '\0') {
                unnamed_function_14769(*puVar10);
              }
              if (*(char *)((int)puVar6 + 0xb) < '\0') {
                unnamed_function_14769(*puVar6);
              }
            }
          }
          else {
            puVar6 = (undefined4 *)unnamed_function_547(&ppauStack_e4,0x12e60d);
            puVar10 = (undefined4 *)unnamed_function_547(&uStack_f4,0x13c9fc);
            uStack_fc = 1;
            uStack_60 = 0;
            piStack_5c = (int *)0x0;
            dStack_68 = (double)iVar20;
            uStack_70 = CONCAT31(uStack_70._1_3_,2);
            _auStack_58 = ZEXT816(0);
            puStack_100 = &uStack_70;
            uStack_290 = CONCAT44(1,puStack_100);
            unnamed_function_5755(&uStack_48,&uStack_290);
            unnamed_function_8933(&pauStack_c0,puVar6,puVar10,&uStack_48);
            unnamed_function_517(&pauStack_c0);
            unnamed_function_517(&uStack_48);
            piVar18 = piStack_4c;
            if ((piStack_4c != (int *)0x0) &&
               (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
              uVar21 = CONCAT44(uVar7,piStack_4c);
              (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar21);
              uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
              iVar4 = piVar18[2];
              if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
                uVar21 = CONCAT44(uVar7,piVar18);
                (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
                uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
              }
            }
            uVar3 = auStack_58._4_4_;
            if (((int *)auStack_58._4_4_ != (int *)0x0) &&
               (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
               iVar4 == 0)) {
              uVar21 = CONCAT44(uVar7,auStack_58._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar21);
              uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
              iVar4 = *(int *)(uVar3 + 8);
              if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
                uVar21 = CONCAT44(uVar7,uVar3);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar21);
                uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
              }
            }
            piVar18 = piStack_5c;
            if ((piStack_5c != (int *)0x0) &&
               (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0)) {
              uVar21 = CONCAT44(uVar7,piStack_5c);
              (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar21);
              uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
              iVar4 = piVar18[2];
              if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
                uVar21 = CONCAT44(uVar7,piVar18);
                (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
                uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
              }
            }
            if (*(char *)((int)puVar10 + 0xb) < '\0') {
              unnamed_function_14769(*puVar10);
            }
            if (*(char *)((int)puVar6 + 0xb) < '\0') {
              unnamed_function_14769(*puVar6);
            }
          }
        }
        else {
          puVar6 = (undefined4 *)unnamed_function_547(&ppauStack_e4,0x12e60d);
          puVar10 = (undefined4 *)unnamed_function_547(&uStack_f4,0x139de2);
          uStack_fc = 1;
          uStack_60 = 0;
          piStack_5c = (int *)0x0;
          dStack_68 = (double)iVar20;
          uStack_70 = CONCAT31(uStack_70._1_3_,2);
          _auStack_58 = ZEXT816(0);
          puStack_100 = &uStack_70;
          uStack_298 = CONCAT44(1,puStack_100);
          unnamed_function_5755(&uStack_48,&uStack_298);
          unnamed_function_8933(&pauStack_c0,puVar6,puVar10,&uStack_48);
          unnamed_function_517(&pauStack_c0);
          unnamed_function_517(&uStack_48);
          piVar18 = piStack_4c;
          if ((piStack_4c != (int *)0x0) &&
             (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
            iVar4 = piVar18[2];
            if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
              uVar21 = CONCAT44(uVar7,piVar18);
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
              uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
            }
          }
          uVar3 = auStack_58._4_4_;
          if (((int *)auStack_58._4_4_ != (int *)0x0) &&
             (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
             iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,auStack_58._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
            iVar4 = *(int *)(uVar3 + 8);
            if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
              uVar21 = CONCAT44(uVar7,uVar3);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar21);
              uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
            }
          }
          piVar18 = piStack_5c;
          if ((piStack_5c != (int *)0x0) &&
             (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,piStack_5c);
            (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
            iVar4 = piVar18[2];
            if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
              uVar21 = CONCAT44(uVar7,piVar18);
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
              uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
            }
          }
          if (*(char *)((int)puVar10 + 0xb) < '\0') {
            unnamed_function_14769(*puVar10);
          }
          if (*(char *)((int)puVar6 + 0xb) < '\0') {
            unnamed_function_14769(*puVar6);
          }
        }
      }
      else {
        puVar6 = (undefined4 *)unnamed_function_547(&ppauStack_e4,0x12e60d);
        puVar10 = (undefined4 *)unnamed_function_547(&uStack_f4,0x13853e);
        uStack_fc = 1;
        uStack_60 = 0;
        piStack_5c = (int *)0x0;
        dStack_68 = (double)iVar20;
        uStack_70 = CONCAT31(uStack_70._1_3_,2);
        _auStack_58 = ZEXT816(0);
        puStack_100 = &uStack_70;
        uStack_2a0 = CONCAT44(1,puStack_100);
        unnamed_function_5755(&uStack_48,&uStack_2a0);
        unnamed_function_8933(&pauStack_c0,puVar6,puVar10,&uStack_48);
        unnamed_function_517(&pauStack_c0);
        unnamed_function_517(&uStack_48);
        piVar18 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = piVar18[2];
          if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        uVar3 = auStack_58._4_4_;
        if (((int *)auStack_58._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,auStack_58._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = *(int *)(uVar3 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        piVar18 = piStack_5c;
        if ((piStack_5c != (int *)0x0) &&
           (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0)) {
          uVar21 = CONCAT44(uVar7,piStack_5c);
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar21);
          uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          iVar4 = piVar18[2];
          if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
            uVar21 = CONCAT44(uVar7,piVar18);
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar21);
            uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
          }
        }
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          unnamed_function_14769(*puVar10);
        }
        if (*(char *)((int)puVar6 + 0xb) < '\0') {
          unnamed_function_14769(*puVar6);
        }
      }
    }
    dVar12 = (double)CONCAT44(uStack_b8._4_4_,(uint)uStack_b8);
    if ((int)uStack_c8 < 0) {
      unnamed_function_14769((short *)uStack_d0);
      dVar12 = (double)CONCAT44(uStack_b8._4_4_,(uint)uStack_b8);
    }
  }
code_r0x808fdfc0:
  uStack_b8 = dVar12;
code_r0x808fdfc9:
  if (uStack_10._3_1_ < '\0') {
    unnamed_function_14769((int *)uStack_18);
  }
  if ((piVar15 != (int *)0x0) && (iVar4 = piVar15[1], piVar15[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(CONCAT44(uVar7,piVar15));
    iVar4 = piVar15[2];
    if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  return;
}



/* F9235   WASM index 9235  Address 0x808fe03b */

void unnamed_function_9235(int *param1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  char cStack_81;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if ((((char)param1[0x19] == '\x01') && ((*(byte *)((int)param1 + 0x65) & 1) != 0)) &&
     (iVar2 = unnamed_function_7010(param1 + 0xc), iVar2 != 0)) {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 2;
    uStack_30 = 0x13a1d1;
    uStack_58 = 1;
    auStack_a8 = ZEXT816(0);
    uStack_48 = 0;
    uStack_50 = 0x3ff0000000000000;
    piStack_8 = piStack_4 + 3;
    uStack_b8 = 0x3ff0000000000000;
    uStack_b0 = 0;
    uStack_98 = 0x20013a1d1;
    uStack_c0 = CONCAT71(uStack_57,1);
    auStack_40 = auStack_a8;
    unnamed_function_7016(auStack_28,&uStack_98,&uStack_c0);
    iVar3 = *param1;
    uStack_88 = 0;
    uStack_8c = 0x776f6873;
    cStack_81 = '\x04';
    iVar2 = unnamed_function_12901(iVar3 + 0x50);
    if ((iVar2 == 0) || (piVar4 = *(int **)(iVar3 + 0x70), piVar4 == (int *)0x0)) {
      uStack_60 = 0;
      _auStack_70 = ZEXT816(0);
      auStack_80 = ZEXT816(0);
    }
    else {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))
                (auStack_80,piVar4,&uStack_8c,auStack_28);
      piVar4 = uStack_60._4_4_;
      if ((uStack_60._4_4_ != (int *)0x0) &&
         (iVar2 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
        iVar2 = piVar4[2];
        if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
    }
    piVar4 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar1 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    if (cStack_81 < '\0') {
      unnamed_function_14769(uStack_8c);
    }
    piVar4 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar1 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  return;
}



/* F9236   WASM index 9236  Address 0x808fe416 */

void unnamed_function_9236(int *param1,undefined4 param2)

{
  int *piVar1;
  int param1_00;
  
  piVar1 = (int *)*param1;
  if ((((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) &&
      (param1_00 = *piVar1, piVar1[3] == *(int *)(param1_00 + 0x6c))) &&
     (*(char *)(param1_00 + 0x65) == '\x01')) {
    unnamed_function_9234(param1_00,param1_00 + 0x30);
    unnamed_function_9235(param1_00);
  }
  return;
}



/* F9237   WASM index 9237  Address 0x808fe461 */

void unnamed_function_9237(int *param1,int param2,int param3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined1 uStack_e4;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  int *piStack_c8;
  int *piStack_c4;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined8 uStack_a0;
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
  
  if (param2 == 0) {
    if ((*(byte *)(param1 + 0x19) & 1) != 0) {
      *(undefined1 *)(param1 + 0x19) = 0;
      uStack_10 = 0;
      auStack_20 = ZEXT816(0);
      auStack_28[0] = 5;
      piStack_4 = (int *)export::_Znwm(0x18);
      piStack_4[5] = 0;
      *piStack_4 = 0x174360;
      *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
      uStack_6c = 2;
      uStack_70 = 0x13a1d1;
      uStack_98 = 1;
      auStack_90 = ZEXT816(0);
      auStack_80 = ZEXT816(0);
      auStack_100 = ZEXT816(0);
      piStack_8 = piStack_4 + 3;
      auStack_110 = ZEXT816(0);
      uStack_f0 = 0x20013a1d1;
      uStack_118 = CONCAT71(uStack_97,1);
      unnamed_function_7016(auStack_28,&uStack_f0,&uStack_118);
      iVar3 = *param1;
      uStack_e4 = 0;
      uStack_e8 = 0x776f6873;
      auStack_e0[3] = 4;
      iVar2 = unnamed_function_12901(iVar3 + 0x50);
      if ((iVar2 == 0) || (piVar4 = *(int **)(iVar3 + 0x70), piVar4 == (int *)0x0)) {
        uStack_a0 = 0;
        _auStack_b0 = ZEXT816(0);
        auStack_c0 = ZEXT816(0);
      }
      else {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))
                  (auStack_c0,piVar4,&uStack_e8,auStack_28);
        piVar4 = uStack_a0._4_4_;
        if ((uStack_a0._4_4_ != (int *)0x0) &&
           (iVar2 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
      }
      piVar4 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar2 = piStack_a4[1], piStack_a4[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
        iVar2 = piVar4[2];
        if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uVar1 = auStack_b0._4_4_;
      if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
        iVar2 = *(int *)(uVar1 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      if (auStack_e0[3] < '\0') {
        unnamed_function_14769(uStack_e8);
      }
      if (param3 == 0) {
        uStack_d0 = 0;
        auStack_e0 = ZEXT816(0);
        uStack_e8 = CONCAT31(uStack_e8._1_3_,5);
        piStack_c4 = (int *)export::_Znwm(0x18);
        piStack_c4[5] = 0;
        *piStack_c4 = 0x174360;
        *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
        piStack_c8 = piStack_c4 + 3;
        unnamed_function_6478(10,3,&uStack_e8);
        piVar4 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar2 = piStack_c4[1], piStack_c4[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = uStack_d0._4_4_;
        if ((uStack_d0._4_4_ != (int *)0x0) &&
           (iVar2 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar1 = auStack_e0._12_4_;
        if (((int *)auStack_e0._12_4_ != (int *)0x0) &&
           (iVar2 = *(int *)(auStack_e0._12_4_ + 4), *(int *)(auStack_e0._12_4_ + 4) = iVar2 + -1,
           iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._12_4_ + 8) * 4))(auStack_e0._12_4_);
          iVar2 = *(int *)(uVar1 + 8);
          if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
      }
      piVar4 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar2 = piVar4[2];
        if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar2 = piVar4[2];
        if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uVar1 = auStack_20._12_4_;
      if (((int *)auStack_20._12_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
        iVar2 = *(int *)(uVar1 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
    }
  }
  else if ((*(byte *)(param1 + 0x19) & 1) == 0) {
    *(undefined1 *)(param1 + 0x19) = 1;
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 4;
    uStack_30 = 0x14129b;
    piStack_8 = piStack_4 + 3;
    if (*(char *)((int)param1 + 99) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_68,param1[0x16],param1[0x17]);
    }
    else {
      iStack_60 = param1[0x18];
      uStack_68 = *(undefined8 *)(param1 + 0x16);
    }
    uStack_50 = 0;
    uStack_58 = 3;
    puStack_44 = (undefined4 *)export::_Znwm(0x18);
    *puStack_44 = 0x174328;
    *(undefined8 *)(puStack_44 + 1) = 0;
    puStack_44[5] = iStack_60;
    *(undefined8 *)(puStack_44 + 3) = uStack_68;
    auStack_130 = ZEXT816(0);
    puStack_48 = puStack_44 + 3;
    uStack_68 = 0;
    iStack_60 = 0;
    auStack_148._1_7_ = uStack_57;
    auStack_148[0] = uStack_58;
    auStack_148._8_8_ = uStack_50;
    uStack_120 = CONCAT44(uStack_2c,uStack_30);
    uStack_138 = CONCAT44(puStack_44,puStack_48);
    auStack_40 = auStack_130;
    unnamed_function_7016(auStack_28,&uStack_120,auStack_148);
    if (iStack_60 < 0) {
      unnamed_function_14769((undefined4)uStack_68);
    }
    iVar2 = unnamed_function_6478(10,1,auStack_28);
    if (iVar2 == 0) {
      *(undefined1 *)(param1 + 0x19) = 0;
    }
    else {
      unnamed_function_9235(param1);
    }
    piVar4 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar1 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  return;
}



/* F9238   WASM index 9238  Address 0x808fec95 */

void unnamed_function_9238(undefined4 *param1)

{
  unnamed_function_9240(*param1);
  return;
}



/* F9239   WASM index 9239  Address 0x808feca0 */

void unnamed_function_9239(undefined4 *param1,undefined4 param2)

{
  unnamed_function_9240(*param1);
  return;
}



/* F9240   WASM index 9240  Address 0x808fecac */

void unnamed_function_9240(int *param1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined4 uStack_8c;
  char cStack_81;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if ((param1[2] != 0) && (*(int *)(param1[2] + 4) != -1)) {
    piVar3 = (int *)*param1;
    iVar6 = *(int *)param1[4];
    *(int *)param1[4] = iVar6 + -1;
    if ((iVar6 < 2) && (param1[3] == piVar3[0x1a])) {
      iVar6 = unnamed_function_7010((undefined1 (*) [16])(piVar3 + 2));
      if (iVar6 != 0) {
        uStack_10 = 0;
        auStack_20 = ZEXT816(0);
        auStack_28[0] = 5;
        piStack_4 = (int *)export::_Znwm(0x18);
        piStack_4[5] = 0;
        *piStack_4 = 0x174360;
        *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
        piStack_8 = piStack_4 + 3;
        uStack_2c = 3;
        uStack_30 = 0x147cf8;
        iStack_48 = piVar3[6];
        iStack_44 = piVar3[7];
        auVar7 = *(undefined1 (*) [16])(piVar3 + 2);
        uStack_58 = auVar7._0_8_;
        uStack_50 = auVar7._8_8_;
        if (iStack_44 != 0) {
          *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
        }
        iStack_40 = piVar3[8];
        iStack_3c = piVar3[9];
        uVar1 = *(undefined8 *)(piVar3 + 8);
        if (iStack_3c != 0) {
          *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
        }
        iStack_38 = piVar3[10];
        iStack_34 = piVar3[0xb];
        if (iStack_34 != 0) {
          *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
        }
        uStack_98 = 0x300147cf8;
        uStack_c0 = uStack_58;
        auStack_b8._8_4_ = iStack_48;
        auStack_b8._0_8_ = uStack_50;
        auStack_b8._12_4_ = iStack_44;
        auStack_a8._8_4_ = iStack_38;
        auStack_a8._0_8_ = uVar1;
        auStack_a8._12_4_ = iStack_34;
        unnamed_function_7016(auStack_28,&uStack_98,&uStack_c0);
        iVar4 = *piVar3;
        cStack_81 = '\x03';
        uStack_8c = (uint)CONCAT12(uRam00147cfa,uRam00147cf8);
        iVar6 = unnamed_function_12901(iVar4 + 0x50);
        if ((iVar6 == 0) || (piVar5 = *(int **)(iVar4 + 0x70), piVar5 == (int *)0x0)) {
          uStack_60 = 0;
          _auStack_70 = ZEXT816(0);
          auStack_80 = ZEXT816(0);
        }
        else {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))
                    (auStack_80,piVar5,&uStack_8c,auStack_28);
          piVar5 = uStack_60._4_4_;
          if ((uStack_60._4_4_ != (int *)0x0) &&
             (iVar6 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
            iVar6 = piVar5[2];
            if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
        }
        piVar5 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar6 = piVar5[2];
          if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        uVar2 = auStack_70._4_4_;
        if (((int *)auStack_70._4_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
          iVar6 = *(int *)(uVar2 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        if (cStack_81 < '\0') {
          unnamed_function_14769(uStack_8c);
        }
        *(undefined1 *)((int)piVar3 + 0x65) = 1;
        iVar6 = unnamed_function_7010(piVar3 + 0xc);
        if (iVar6 != 0) {
          unnamed_function_9234(piVar3,piVar3 + 0xc);
        }
        unnamed_function_9235(piVar3);
        piVar3 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar6 = piVar3[2];
          if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = uStack_10._4_4_;
        if ((uStack_10._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
          iVar6 = piVar3[2];
          if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        uVar2 = auStack_20._12_4_;
        if (((int *)auStack_20._12_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
          iVar6 = *(int *)(uVar2 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
      }
    }
  }
  return;
}



/* F9241   WASM index 9241  Address 0x808ff12f */

void unnamed_function_9241(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_1;
  
  piVar1 = (int *)*param2;
  iVar2 = *piVar1;
  if (*(char *)(piVar1[6] + 8) == '\0') {
    (**(code **)((ulonglong)(uint)piVar1[5] * 4))(auStack_60,piVar1 + 3,param3);
    if ((piStack_3c != (int *)0x0) &&
       (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar3 = piStack_3c[2];
      if ((iVar3 == 0) || (piStack_3c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
      }
    }
    if ((piStack_44 != (int *)0x0) &&
       (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar3 = piStack_44[2];
      if ((iVar3 == 0) || (piStack_44[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar3 = piStack_4c[2];
      if ((iVar3 == 0) || (piStack_4c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
  }
  if (((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) && (*(char *)(iVar2 + 0xdc) == '\x01'))
  {
    uStack_8 = 0;
    uStack_c = 0x636e7973;
    uStack_1 = 4;
    uStack_18 = 0;
    auStack_28 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
    unnamed_function_9214(&uStack_c,auStack_38);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9242   WASM index 9242  Address 0x808ff323 */

undefined8 * unnamed_function_9242(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x1c);
  *puVar1 = *param1;
  iVar4 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
  }
  uVar6 = *(undefined8 *)((int)param1 + 0xc);
  *(undefined8 *)((int)puVar1 + 0xc) = uVar6;
  *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  puVar5 = *(uint **)(param1 + 3);
  *(uint **)(puVar1 + 3) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)((int)puVar1 + 0xc) = uVar2;
  }
  return puVar1;
}



/* F9243   WASM index 9243  Address 0x808ff392 */

void unnamed_function_9243(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x18) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0xc));
    }
    piVar2 = *(int **)(param1 + 8);
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F9244   WASM index 9244  Address 0x808ff3ea */

void unnamed_function_9244(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    iVar1 = *(int *)*param1;
    *(undefined1 *)(iVar1 + 0x1e1) = 0;
    *(undefined4 *)(iVar1 + 0x1ec) = 0;
  }
  return;
}



/* F9245   WASM index 9245  Address 0x808ff421 */

undefined4 * unnamed_function_9245(undefined4 param1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint param2;
  undefined4 *param3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [8];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  int iStack_a0;
  int iStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined8 uStack_7c;
  int iStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined4 *puStack_10;
  undefined8 *apuStack_c [2];
  undefined4 *puStack_4;
  
  param3 = (undefined4 *)export::_Znwm(0xa8);
  *(byte *)(param3 + 3) = bRam00133911;
  *(undefined8 *)(param3 + 1) = uRam00133909;
  *(undefined8 *)(param3 + 5) = 0;
  *(undefined1 *)((int)param3 + 0xf) = 9;
  *(undefined2 *)((int)param3 + 0xd) = 0;
  param3[4] = param3 + 5;
  param3[7] = param3 + 8;
  *(undefined1 (*) [16])(param3 + 8) = ZEXT816(0);
  *param3 = 0x1c915c;
  *(undefined1 (*) [16])(param3 + 0xc) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x10) = 0;
  *(undefined8 *)((int)param3 + 0x51) = 0;
  *(undefined1 (*) [16])(param3 + 0x11) = ZEXT816(0);
  *(undefined8 *)(param3 + 0x1c) = 0xbff0000000000000;
  *(undefined1 (*) [16])(param3 + 0x18) = ZEXT816(0);
  param3[0x26] = 0;
  *(undefined1 (*) [16])(param3 + 0x22) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x1e) = ZEXT816(0);
  puVar4 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar4 + 3) = 1;
  *puVar4 = 0x1745a4;
  *(undefined8 *)(puVar4 + 1) = 0;
  param3[0x28] = puVar4;
  param3[0x27] = puVar4 + 3;
  uStack_28 = 0;
  auStack_38 = ZEXT816(0);
  auStack_40[0] = 5;
  piStack_1c = (int *)export::_Znwm(0x18);
  piStack_1c[5] = 0;
  *piStack_1c = 0x174360;
  *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
  uStack_44 = 6;
  uStack_48 = 0x139892;
  piStack_20 = piStack_1c + 3;
  if (cRam001eec10 == '\0') {
    uStack_e4 = 0x162;
    uStack_e8 = 0x11d5a9;
    uStack_f0 = 0x1620011d5a9;
    unnamed_function_7018(0x1eebe8,&uStack_f0,0);
    unnamed_function_14685(0x2481);
    cRam001eec10 = '\x01';
  }
  iVar5 = iRam001eebfc;
  uVar9 = uRam001eebf8;
  uStack_70 = auRam001eebe8._0_8_;
  uStack_68 = auRam001eebe8._8_8_;
  uStack_60 = uRam001eebf8;
  iStack_5c = iRam001eebfc;
  if (iRam001eebfc != 0) {
    *(int *)(iRam001eebfc + 4) = *(int *)(iRam001eebfc + 4) + 1;
  }
  iVar11 = iRam001eec04;
  uVar1 = uRam001eec00;
  uStack_58 = uRam001eec00;
  iStack_54 = iRam001eec04;
  if (iRam001eec04 != 0) {
    *(int *)(iRam001eec04 + 4) = *(int *)(iRam001eec04 + 4) + 1;
  }
  iVar12 = iRam001eec0c;
  uVar2 = uRam001eec08;
  uStack_50 = uRam001eec08;
  iStack_4c = iRam001eec0c;
  if (iRam001eec0c != 0) {
    *(int *)(iRam001eec0c + 4) = *(int *)(iRam001eec0c + 4) + 1;
  }
  uStack_b0 = CONCAT44(uStack_44,uStack_48);
  uStack_d8 = uStack_70;
  auStack_d0._8_4_ = uVar9;
  auStack_d0._0_8_ = uStack_68;
  auStack_d0._12_4_ = iVar5;
  auStack_c0._4_4_ = iVar11;
  auStack_c0._0_4_ = uVar1;
  auStack_c0._8_4_ = uVar2;
  auStack_c0._12_4_ = iVar12;
  unnamed_function_7016(auStack_40,&uStack_b0,&uStack_d8);
  puVar4 = (undefined4 *)export::_Znwm(0x60);
  memory_fill(0,0x60,0,puVar4);
  *puVar4 = 0x1c9180;
  *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 0xf) = ZEXT816(0);
  *(undefined1 *)(puVar4 + 0x13) = 0;
  param3[0x12] = puVar4;
  puVar4[0x17] = 0x1c9280;
  puVar4[0x16] = 0x27e6;
  puVar4[0x14] = param3;
  uStack_90 = (undefined8 *)CONCAT13(9,(undefined3)uStack_90);
  uStack_98 = uRam00133909;
  uStack_90._0_2_ = (ushort)bRam00133911;
  unnamed_function_12898(param3 + 10,&uStack_98,auStack_40,puVar4);
  if ((int)uStack_90 < 0) {
    unnamed_function_14769((undefined4)uStack_98);
  }
  iStack_74 = 0;
  uStack_7c = 0;
  if (cRam001eebe0 == '\0') {
    uStack_e4 = 0xd3;
    uStack_e8 = 0x14b22a;
    uStack_f0 = 0xd30014b22a;
    unnamed_function_7018(0x1eebb8,&uStack_f0,0);
    unnamed_function_14685(0x2480);
    cRam001eebe0 = '\x01';
  }
  iVar5 = unnamed_function_7011(0x1eebb8);
  if (iVar5 != 0) {
    param2 = 0;
    do {
      pcVar6 = (char *)unnamed_function_7012(0x1eebb8,param2);
      uStack_84 = uStack_84 & 0xffffffffffffff;
      uStack_88 = (char *)((uint)uStack_88 & 0xffffff00);
      puVar8 = *(undefined8 **)(pcVar6 + 0x10);
      if (*pcVar6 != '\x03') {
        puVar8 = (undefined8 *)&uStack_88;
      }
      if (*(char *)((int)puVar8 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_a8,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
      }
      else {
        iStack_a0 = *(int *)(puVar8 + 1);
        uStack_a8 = *puVar8;
      }
      apuStack_c[0] = (undefined8 *)((int)uStack_7c + uStack_7c._4_4_ * 0xc);
      uStack_90 = &uStack_7c;
      uStack_98 = CONCAT44(&uStack_a8,apuStack_c);
      if (uStack_7c._4_4_ == iStack_74) {
        unnamed_function_378(&uStack_98);
        puVar8 = apuStack_c[0];
      }
      else {
        *(int *)(apuStack_c[0] + 1) = iStack_a0;
        *apuStack_c[0] = uStack_a8;
        uStack_a8 = 0;
        iStack_a0 = 0;
        puVar8 = (undefined8 *)((int)apuStack_c[0] + 0xc);
      }
      uStack_7c = CONCAT44(((int)puVar8 - (int)uStack_7c) / 0xc,(int)uStack_7c);
      if (iStack_a0 < 0) {
        unnamed_function_14769((undefined4)uStack_a8);
      }
      uVar7 = unnamed_function_7011(0x1eebb8);
      param2 = param2 + 1;
    } while (param2 < uVar7);
  }
  iStack_8c = 0x1743cc;
  uStack_90 = (undefined8 *)0x8a4;
  unnamed_function_11902(&uStack_7c,&uStack_98,param3);
  if (*(uint *)(iStack_8c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))((undefined4)uStack_98);
  }
  uVar9 = param3[0x27];
  piVar10 = (int *)param3[0x28];
  if (piVar10 == (int *)0x0) {
    unnamed_function_4941(&uStack_88);
  }
  else {
    piVar10[2] = piVar10[2] + 1;
    unnamed_function_4941(&uStack_88);
    piVar10[2] = piVar10[2] + 1;
  }
  iStack_9c = 0x1c92a0;
  iStack_a0 = 0x27e7;
  puVar4 = (undefined4 *)export::_Znwm(0xc);
  pcVar6 = uStack_88;
  puVar4[2] = piVar10;
  puVar4[1] = uVar9;
  *puVar4 = param3;
  uStack_a8 = CONCAT44(uStack_a8._4_4_,puVar4);
  if (*uStack_88 == '\x01') {
    if (uStack_88[1] == '\0') {
      unnamed_function_9247(&uStack_a8,auStack_e0);
    }
  }
  else {
    if (*(int *)(uStack_88 + 0x40) == *(int *)(uStack_88 + 0x44)) {
      puVar8 = (undefined8 *)unnamed_function_180(uStack_88 + 0x3c,&uStack_a8);
    }
    else {
      puVar8 = (undefined8 *)(*(int *)(uStack_88 + 0x3c) + *(int *)(uStack_88 + 0x40) * 0x10);
      *puVar8 = uStack_a8;
      *(int *)(puVar8 + 1) = iStack_a0;
      *(int *)((int)puVar8 + 0xc) = iStack_9c;
      if (*(int *)(iStack_9c + 4) != 0) {
        iStack_a0 = 0;
        iStack_9c = 0x1743cc;
      }
      puVar8 = puVar8 + 2;
    }
    *(int *)(pcVar6 + 0x40) = (int)puVar8 - *(int *)(pcVar6 + 0x3c) >> 4;
  }
  if (*(uint *)(iStack_9c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))((undefined4)uStack_a8);
  }
  puVar4 = param3 + 4;
  piVar3 = (int *)uStack_84;
  if (((int *)uStack_84 != (int *)0x0) &&
     (iVar5 = ((int *)uStack_84)[1], ((int *)uStack_84)[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)uStack_84 + 8) * 4))((int *)uStack_84);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uStack_88 = (char *)export::_Znwm(0x10);
  *(undefined1 *)((int)uStack_88 + 0xd) = 0;
  *(ulonglong *)uStack_88 = CONCAT35(uRam00139fb9,uRam00139fb4);
  *(ulonglong *)((int)uStack_88 + 5) = CONCAT53(uRam00139fbc,uRam00139fb9);
  uStack_84 = -0x7fffffeffffffff3;
  puStack_10 = &uStack_88;
  puStack_4 = puVar4;
  unnamed_function_8679(apuStack_c,&puStack_4,puStack_10,&puStack_10);
  puVar8 = apuStack_c[0];
  *(undefined4 *)((int)apuStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(apuStack_c[0] + 5);
  *(undefined4 *)(apuStack_c[0] + 5) = 0x1743cc;
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(*(undefined4 *)((int)apuStack_c[0] + 0x1c));
  }
  *(undefined4 *)(puVar8 + 5) = 0x1c92d0;
  *(undefined4 *)((int)puVar8 + 0x24) = 0x27e8;
  *(undefined4 **)((int)puVar8 + 0x1c) = param3;
  if ((longlong)uStack_84 < 0) {
    unnamed_function_14769(uStack_88);
  }
  uStack_84 = CONCAT17(3,(uint7)uStack_84);
  uStack_88 = (char *)(uint)CONCAT12(uRam00144cc7,uRam00144cc5);
  puStack_10 = &uStack_88;
  puStack_4 = puVar4;
  unnamed_function_8679(apuStack_c,&puStack_4,puStack_10,&puStack_10);
  puVar8 = apuStack_c[0];
  *(undefined4 *)((int)apuStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(apuStack_c[0] + 5);
  *(undefined4 *)(apuStack_c[0] + 5) = 0x1743cc;
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(*(undefined4 *)((int)apuStack_c[0] + 0x1c));
  }
  *(undefined4 *)(puVar8 + 5) = 0x1c92e0;
  *(undefined4 *)((int)puVar8 + 0x24) = 0x27e9;
  *(undefined4 **)((int)puVar8 + 0x1c) = param3;
  if ((longlong)uStack_84 < 0) {
    unnamed_function_14769(uStack_88);
  }
  uStack_84 = CONCAT17(5,(uint7)uStack_84);
  uStack_88 = (char *)uRam0013a91c;
  uStack_84._0_2_ = (ushort)bRam0013a920;
  puStack_10 = &uStack_88;
  puStack_4 = puVar4;
  unnamed_function_8679(apuStack_c,&puStack_4,puStack_10,&puStack_10);
  puVar8 = apuStack_c[0];
  *(undefined4 *)((int)apuStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(apuStack_c[0] + 5);
  *(undefined4 *)(apuStack_c[0] + 5) = 0x1743cc;
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(*(undefined4 *)((int)apuStack_c[0] + 0x1c));
  }
  *(undefined4 *)(puVar8 + 5) = 0x1c92f0;
  *(undefined4 *)((int)puVar8 + 0x24) = 0x27ea;
  *(undefined4 **)((int)puVar8 + 0x1c) = param3;
  if ((longlong)uStack_84 < 0) {
    unnamed_function_14769(uStack_88);
  }
  uStack_84._0_7_ = (uint7)uStack_84 & 0xffffffffffff00;
  uStack_88 = (char *)0x64616564;
  uStack_84 = CONCAT17(4,(uint7)uStack_84);
  puStack_10 = &uStack_88;
  puVar4 = param3 + 7;
  puStack_4 = puVar4;
  unnamed_function_8710(apuStack_c,&puStack_4,puStack_10,&puStack_10);
  puVar8 = apuStack_c[0];
  *(undefined4 *)((int)apuStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(apuStack_c[0] + 5);
  *(undefined4 *)(apuStack_c[0] + 5) = 0x1743cc;
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(*(undefined4 *)((int)apuStack_c[0] + 0x1c));
  }
  *(undefined4 **)((int)puVar8 + 0x1c) = param3;
  *(undefined4 *)(puVar8 + 5) = 0x1c9300;
  *(undefined4 *)((int)puVar8 + 0x24) = 0x27eb;
  *(undefined4 *)((int)puVar8 + 0x34) = 0;
  iVar5 = *(int *)(puVar8 + 7);
  *(undefined4 *)(puVar8 + 7) = 0x1743cc;
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(*(undefined4 *)((int)puVar8 + 0x2c));
  }
  *(undefined4 *)(puVar8 + 7) = 0x1743cc;
  *(undefined4 *)((int)puVar8 + 0x34) = 0x1d5;
  if ((longlong)uStack_84 < 0) {
    unnamed_function_14769(uStack_88);
  }
  uStack_84._0_7_ = (uint7)uStack_84 & 0xffffffffffff00;
  uStack_88 = (char *)0x746e6573;
  uStack_84 = CONCAT17(4,(uint7)uStack_84);
  puStack_10 = &uStack_88;
  puStack_4 = puVar4;
  unnamed_function_8710(apuStack_c,&puStack_4,puStack_10,&puStack_10);
  puVar8 = apuStack_c[0];
  *(undefined4 *)((int)apuStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(apuStack_c[0] + 5);
  *(undefined4 *)(apuStack_c[0] + 5) = 0x1743cc;
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(*(undefined4 *)((int)apuStack_c[0] + 0x1c));
  }
  *(undefined4 **)((int)puVar8 + 0x1c) = param3;
  *(undefined4 *)(puVar8 + 5) = 0x1c9310;
  *(undefined4 *)((int)puVar8 + 0x24) = 0x27ec;
  *(undefined4 *)((int)puVar8 + 0x34) = 0;
  iVar5 = *(int *)(puVar8 + 7);
  *(undefined4 *)(puVar8 + 7) = 0x1743cc;
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(*(undefined4 *)((int)puVar8 + 0x2c));
  }
  *(undefined4 *)(puVar8 + 7) = 0x1743cc;
  *(undefined4 *)((int)puVar8 + 0x34) = 0x1d5;
  if ((longlong)uStack_84 < 0) {
    unnamed_function_14769(uStack_88);
  }
  uStack_88 = (char *)export::_Znwm(0x10);
  *(undefined1 *)((int)uStack_88 + 0xd) = 0;
  *(ulonglong *)uStack_88 = CONCAT35(uRam001315ad,uRam001315a8);
  *(ulonglong *)((int)uStack_88 + 5) = CONCAT53(uRam001315b0,uRam001315ad);
  uStack_84 = -0x7fffffeffffffff3;
  puStack_10 = &uStack_88;
  puStack_4 = puVar4;
  unnamed_function_8710(apuStack_c,&puStack_4,puStack_10,&puStack_10);
  puVar8 = apuStack_c[0];
  *(undefined4 *)((int)apuStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(apuStack_c[0] + 5);
  *(undefined4 *)(apuStack_c[0] + 5) = 0x1743cc;
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(*(undefined4 *)((int)apuStack_c[0] + 0x1c));
  }
  *(undefined4 **)((int)puVar8 + 0x1c) = param3;
  *(undefined4 *)(puVar8 + 5) = 0x1c9320;
  *(undefined4 *)((int)puVar8 + 0x24) = 0x27ed;
  *(undefined4 *)((int)puVar8 + 0x34) = 0;
  iVar5 = *(int *)(puVar8 + 7);
  *(undefined4 *)(puVar8 + 7) = 0x1743cc;
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(*(undefined4 *)((int)puVar8 + 0x2c));
  }
  *(undefined4 *)(puVar8 + 7) = 0x1c9330;
  *(undefined4 *)((int)puVar8 + 0x34) = 0x27ee;
  *(undefined4 **)((int)puVar8 + 0x2c) = param3;
  if ((longlong)uStack_84 < 0) {
    unnamed_function_14769(uStack_88);
  }
  if ((piVar10 != (int *)0x0) &&
     ((iVar5 = piVar10[2], iVar5 == 0 || (piVar10[2] = iVar5 + -1, iVar5 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
  }
  iVar5 = (int)uStack_7c;
  if ((int)uStack_7c != 0) {
    iVar11 = (int)uStack_7c;
    if (uStack_7c._4_4_ != 0) {
      iVar11 = uStack_7c._4_4_ * 0xc;
      do {
        iVar12 = iVar11 + iVar5;
        if (*(char *)(iVar12 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar12 + -0xc));
        }
        iVar11 = iVar11 + -0xc;
      } while (iVar11 != 0);
      iVar11 = (int)uStack_7c;
    }
    uStack_7c = CONCAT44((iVar5 - iVar11) / 0xc,(int)uStack_7c);
    unnamed_function_14769(iVar11);
  }
  piVar10 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar5 = piVar10[2];
    if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar5 = piVar10[2];
    if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar9 = auStack_38._12_4_;
  if (((int *)auStack_38._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_38._12_4_ + 4), *(int *)(auStack_38._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))(auStack_38._12_4_);
    iVar5 = *(int *)(uVar9 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar9 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  return param3;
}



/* F9246   WASM index 9246  Address 0x809001f1 */

void unnamed_function_9246(int *param1,int *param2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 param2_00;
  
  bVar1 = -1 < *(char *)((int)param2 + 0xb);
  iVar2 = param2[1];
  if (bVar1) {
    iVar2 = (int)*(char *)((int)param2 + 0xb);
  }
  if (iVar2 == 2) {
    piVar3 = (int *)*param2;
    if (bVar1) {
      piVar3 = param2;
    }
    if ((short)*piVar3 != 0x6f67) {
      return;
    }
    param2_00 = 1;
  }
  else {
    if (iVar2 == 3) {
      return;
    }
    if (iVar2 == 4) {
      piVar3 = (int *)*param2;
      if (bVar1) {
        piVar3 = param2;
      }
      if (*piVar3 != 0x6d657469) {
        return;
      }
      param2_00 = 6;
    }
    else {
      if (iVar2 == 5) {
        return;
      }
      if (iVar2 == 6) {
        return;
      }
      if (iVar2 != 7) {
        return;
      }
      piVar3 = (int *)*param2;
      if (bVar1) {
        piVar3 = param2;
      }
      if (*piVar3 != 0x656f6870 || *(int *)((int)piVar3 + 3) != 0x78696e65) {
        return;
      }
      param2_00 = 4;
      if (*(char *)(*param1 + 0x56) == '\0') {
        param2_00 = 3;
      }
    }
  }
  unnamed_function_9256(*param1,param2_00);
  return;
}



/* F9247   WASM index 9247  Address 0x80900294 */

void unnamed_function_9247(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined8 *param3;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uStack_60;
  ulonglong uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined8 **ppuStack_38;
  undefined8 *puStack_34;
  undefined8 *puStack_30;
  int iStack_2c;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 *puStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  piVar4 = (int *)*param1;
  if ((piVar4[2] != 0) && (*(int *)(piVar4[2] + 4) != -1)) {
    param3 = (undefined8 *)*piVar4;
    uStack_50 = 0;
    uStack_58 = 0x4037000000000000;
    uStack_60 = CONCAT71(uStack_60._1_7_,2);
    _auStack_48 = ZEXT816(0);
    unnamed_function_4958(&ppuStack_38,&uStack_60);
    unnamed_function_9266(&puStack_c,&ppuStack_38);
    if (*(char *)((int)param3 + 0x8f) < '\0') {
      unnamed_function_14769(*(undefined4 *)((int)param3 + 0x84));
    }
    piVar1 = piStack_14;
    *(uint *)((int)param3 + 0x8c) = uStack_4;
    *(undefined8 *)((int)param3 + 0x84) = CONCAT44(uStack_8,puStack_c);
    uStack_4 = uStack_4 & 0xffffff;
    puStack_c = (undefined8 *)((uint)puStack_c & 0xffffff00);
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
    uVar2 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_50 = 0;
    uStack_58 = 0x4038000000000000;
    uStack_60 = CONCAT71(uStack_60._1_7_,2);
    _auStack_48 = ZEXT816(0);
    unnamed_function_4958(&ppuStack_38,&uStack_60);
    unnamed_function_9266(&puStack_c,&ppuStack_38);
    if (*(char *)((int)param3 + 0x9b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param3 + 0x12));
    }
    puVar5 = param3 + 0x12;
    *(uint *)(param3 + 0x13) = uStack_4;
    *puVar5 = CONCAT44(uStack_8,puStack_c);
    uStack_4 = uStack_4 & 0xffffff;
    puStack_c = (undefined8 *)((uint)puStack_c & 0xffffff00);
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
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_58 = uStack_58 & 0xffffffff00000000;
    uStack_60 = 0;
    iVar3 = *(int *)(param3 + 0x11);
    if (-1 < *(char *)((int)param3 + 0x8f)) {
      iVar3 = (int)*(char *)((int)param3 + 0x8f);
    }
    if (iVar3 == 0) {
      iVar7 = 0;
      iVar3 = 0;
    }
    else {
      puStack_c = (undefined8 *)0x0;
      ppuStack_38 = &puStack_c;
      puStack_34 = (undefined8 *)((int)param3 + 0x84);
      puStack_30 = &uStack_60;
      unnamed_function_174(&ppuStack_38);
      iVar7 = ((int)puStack_c - (int)uStack_60) / 0xc;
      uStack_60 = CONCAT44(iVar7,(int)uStack_60);
      iVar3 = (int)uStack_60;
    }
    iVar8 = (int)*(char *)((int)param3 + 0x9b);
    iVar9 = *(int *)((int)param3 + 0x94);
    if (-1 < iVar8) {
      iVar9 = iVar8;
    }
    if (iVar9 != 0) {
      puStack_c = (undefined8 *)(iVar3 + iVar7 * 0xc);
      ppuStack_38 = &puStack_c;
      puStack_34 = puVar5;
      if (iVar7 == (int)uStack_58) {
        puStack_30 = &uStack_60;
        unnamed_function_174(&ppuStack_38);
      }
      else {
        if (iVar8 < 0) {
          puStack_30 = &uStack_60;
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puStack_c,*(undefined4 *)puVar5,*(int *)((int)param3 + 0x94));
        }
        else {
          *(undefined4 *)(puStack_c + 1) = *(undefined4 *)(param3 + 0x13);
          *puStack_c = *puVar5;
        }
        puStack_c = (undefined8 *)((int)puStack_c + 0xc);
      }
      uStack_60 = CONCAT44(((int)puStack_c - (int)uStack_60) / 0xc,(int)uStack_60);
    }
    puVar5 = (undefined8 *)piVar4[1];
    puVar6 = (undefined8 *)piVar4[2];
    if (puVar6 != (undefined8 *)0x0) {
      *(int *)(puVar6 + 1) = *(int *)(puVar6 + 1) + 1;
    }
    iStack_2c = 0x1c9290;
    puStack_30 = (undefined8 *)0x27ef;
    ppuStack_38 = (undefined8 **)export::_Znwm(0xc);
    ppuStack_38[2] = puVar6;
    ppuStack_38[1] = puVar5;
    *ppuStack_38 = param3;
    unnamed_function_11902(&uStack_60,&ppuStack_38,param3);
    if (*(uint *)(iStack_2c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(ppuStack_38);
    }
    iVar3 = (int)uStack_60;
    if ((int)uStack_60 != 0) {
      iVar7 = (int)uStack_60;
      if (uStack_60._4_4_ != 0) {
        iVar7 = uStack_60._4_4_ * 0xc;
        do {
          iVar9 = iVar7 + iVar3;
          if (*(char *)(iVar9 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar9 + -0xc));
          }
          iVar7 = iVar7 + -0xc;
        } while (iVar7 != 0);
        iVar7 = (int)uStack_60;
      }
      uStack_60 = CONCAT44((iVar3 - iVar7) / 0xc,(int)uStack_60);
      unnamed_function_14769(iVar7);
    }
  }
  return;
}



/* F9248   WASM index 9248  Address 0x809009f1 */

void unnamed_function_9248(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int *piVar3;
  longlong lVar4;
  double param1_00;
  int param1_01;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uStack_20;
  undefined3 uStack_1c;
  undefined1 uStack_19;
  char cStack_15;
  undefined4 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar10 = iRam001f541c;
  iStack_4 = 0;
  iVar6 = 0;
  param1_01 = *param2;
  if (iRam001f541c != 0) {
    iStack_4 = *(int *)(iRam001f541c + 0x264);
    iVar6 = *(int *)(iRam001f541c + 0x268);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
  }
  *(int *)(param1_01 + 0x4c) = iStack_4;
  piVar5 = *(int **)(param1_01 + 0x50);
  *(int *)(param1_01 + 0x50) = iVar6;
  if (piVar5 != (int *)0x0) {
    iVar6 = piVar5[1];
    piVar5[1] = iVar6 + -1;
    if (iVar6 == 0) {
      uVar2 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    iStack_4 = *(int *)(param1_01 + 0x4c);
  }
  if (iStack_4 == 0) goto code_r0x80900cda;
  iVar6 = *(int *)(param1_01 + 0x9c);
  piVar5 = *(int **)(param1_01 + 0xa0);
  if (piVar5 != (int *)0x0) {
    piVar5[2] = piVar5[2] + 2;
    iStack_4 = *(int *)(param1_01 + 0x4c);
  }
  cStack_15 = '\a';
  uStack_19 = 0;
  uStack_20 = uRam0013d46a;
  uStack_1c = uRam0013d46e;
  iStack_4 = iStack_4 + 0x11c;
  puStack_10 = &uStack_20;
  unnamed_function_6992(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
  iVar1 = aiStack_c[0];
  piVar3 = (int *)export::_Znwm(0xc);
  piVar3[2] = (int)piVar5;
  piVar3[1] = iVar6;
  *piVar3 = param1_01;
  *(undefined4 *)(iVar1 + 0x1c) = 0x27f0;
  uVar7 = *(undefined4 *)(iVar1 + 0x14);
  *(int **)(iVar1 + 0x14) = piVar3;
  iVar8 = *(int *)(iVar1 + 0x20);
  *(undefined4 *)(iVar1 + 0x20) = 0x1c92b0;
  uVar9 = *(uint *)(iVar8 + 4);
  if (uVar9 != 0) {
    uVar2 = CONCAT44(in_register_20000004,uVar7);
    (**(code **)((ulonglong)uVar9 * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(uStack_20);
  }
  if (piVar5 != (int *)0x0) {
    piVar5[2] = piVar5[2] + 1;
  }
  cStack_15 = '\a';
  uStack_19 = 0;
  uStack_20 = uRam0013a922;
  uStack_1c = uRam0013a926;
  iStack_4 = *(int *)(param1_01 + 0x4c) + 0x11c;
  puStack_10 = &uStack_20;
  unnamed_function_6992(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
  piVar3 = (int *)export::_Znwm(0xc);
  piVar3[2] = (int)piVar5;
  piVar3[1] = iVar6;
  *piVar3 = param1_01;
  *(undefined4 *)(aiStack_c[0] + 0x1c) = 0x27f1;
  uVar7 = *(undefined4 *)(aiStack_c[0] + 0x14);
  *(int **)(aiStack_c[0] + 0x14) = piVar3;
  iVar6 = *(int *)(aiStack_c[0] + 0x20);
  *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1c92c0;
  uVar9 = *(uint *)(iVar6 + 4);
  if (uVar9 != 0) {
    uVar2 = CONCAT44(in_register_20000004,uVar7);
    (**(code **)((ulonglong)uVar9 * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(uStack_20);
  }
  if (*(char *)(*(int *)(param1_01 + 0x4c) + 0x30) == '\0') {
    if (*(int *)(iVar10 + 0x26c) != 0) {
      iVar6 = *(int *)(iVar10 + 0x26c) + 0x4b0;
      iVar10 = unnamed_function_5749(iVar6);
      if (iVar10 == 0) {
        param1_00 = unnamed_function_5753(iVar6);
      }
      else {
        lVar4 = unnamed_function_5751(iVar6);
        param1_00 = (double)lVar4;
      }
      iVar10 = unnamed_function_5280(param1_00);
      in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
      if (iVar10 < 1) goto code_r0x80900ca6;
    }
  }
  else {
code_r0x80900ca6:
    unnamed_function_9270(param1_01);
  }
  if ((piVar5 != (int *)0x0) &&
     ((iVar10 = piVar5[2], iVar10 == 0 || (piVar5[2] = iVar10 + -1, iVar10 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(CONCAT44(in_register_20000004,piVar5));
  }
code_r0x80900cda:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9249   WASM index 9249  Address 0x80900d1a */

void unnamed_function_9249(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_9270(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9250   WASM index 9250  Address 0x80900d5c */

void unnamed_function_9250(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param1_00;
  
  param1_00 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_9271(param1_00,param2_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9251   WASM index 9251  Address 0x80900da5 */

void unnamed_function_9251(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = *(undefined8 *)(*param2 + 0x70);
  return;
}



/* F9252   WASM index 9252  Address 0x80900ddb */

void unnamed_function_9252(int *param1,undefined4 param2)

{
  double dVar1;
  int iVar2;
  
  iVar2 = *param1;
  dVar1 = unnamed_function_5753(param2);
  *(double *)(iVar2 + 0x70) = dVar1;
  return;
}



/* F9253   WASM index 9253  Address 0x80900dec */

undefined4 * unnamed_function_9253(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c915c;
  piVar1 = (int *)param1[0x28];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x9b) < '\0') {
    unnamed_function_14769(param1[0x24]);
  }
  if (*(char *)((int)param1 + 0x8f) < '\0') {
    unnamed_function_14769(param1[0x21]);
  }
  if (*(char *)((int)param1 + 0x83) < '\0') {
    unnamed_function_14769(param1[0x1e]);
  }
  piVar1 = (int *)param1[0x14];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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



/* F9254   WASM index 9254  Address 0x80900f6d */

void unnamed_function_9254(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_9253(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F9255   WASM index 9255  Address 0x80900f79 */

void unnamed_function_9255(int param1,double param2)

{
  undefined4 *****param8;
  undefined8 ****ppppuVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  uint uVar4;
  double dVar5;
  longlong lVar6;
  int iVar7;
  undefined1 (*pauVar8) [16];
  undefined8 *****pppppuVar9;
  undefined1 uVar10;
  int iVar11;
  double dVar12;
  int iVar13;
  undefined4 ****ppppuStack_64;
  uint uStack_60;
  char cStack_59;
  undefined1 (*pauStack_58) [16];
  int iStack_54;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 ****ppppuStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar11 = 0;
  if (*(char *)(param1 + 0x54) == '\x01') {
    dVar5 = import::h::now();
    dVar5 = dVar5 / 1000.0;
    if (iRam001f3a84 < 1) {
      dVar12 = *(double *)(param1 + 0x60);
    }
    else {
      *(double *)(param1 + 0x60) = dVar5;
      dVar12 = dVar5;
    }
    *(double *)(param1 + 0x68) = dVar5 - dVar12;
    if (((iRam001f541c != 0) && (iVar7 = *(int *)(iRam001f541c + 0x26c), iVar7 != 0)) &&
       (iVar11 = iVar7 + 0x5c8, *(char *)(iVar7 + 0x698) == '\0')) {
      iVar11 = 0;
    }
    iVar7 = *(int *)(param1 + 0x4c);
    if (iVar7 == 0) {
      *(undefined1 *)(param1 + 0x56) = 0;
    }
    else {
      ppppuStack_38 = (undefined8 ****)export::_Znwm(0x10);
      *(undefined1 *)(ppppuStack_38 + 3) = 0;
      *(undefined8 *)ppppuStack_38 = uRam001385d3;
      ppppuStack_38[2] = pppuRam001385db;
      iStack_34 = 0xc;
      uStack_30 = -0x7ffffff0;
      unnamed_function_5346(&uStack_28,iVar7,&ppppuStack_38);
      uVar3 = unnamed_function_7010(&uStack_28);
      *(char *)(param1 + 0x56) = (char)uVar3;
      if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)
         ) {
        uVar2 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar7 = piStack_4[2];
        if ((iVar7 == 0) || (piStack_4[2] = iVar7 + -1, iVar7 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)
         ) {
        uVar2 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar7 = piStack_c[2];
        if ((iVar7 == 0) || (piStack_c[2] = iVar7 + -1, iVar7 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                  (CONCAT44(in_register_20000004,piStack_14));
        iVar7 = piStack_14[2];
        if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      if ((int)uStack_30 < 0) {
        unnamed_function_14769(ppppuStack_38);
      }
    }
    if (iVar11 == 0) {
      uVar10 = 0;
    }
    else {
      iVar11 = iVar11 + 0x98;
      iVar7 = unnamed_function_5749(iVar11);
      if (iVar7 == 0) {
        dVar5 = unnamed_function_5753(iVar11);
      }
      else {
        lVar6 = unnamed_function_5751(iVar11);
        dVar5 = (double)lVar6;
      }
      uVar4 = unnamed_function_5280(dVar5);
      uVar10 = (undefined1)((uVar4 & 0x10) >> 4);
    }
    *(undefined1 *)(param1 + 0x57) = uVar10;
    dVar5 = *(double *)(param1 + 0x68);
    pauStack_58 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_58[1][0xf] = 0;
    *(undefined4 *)(pauStack_58[1] + 8) = uRam0013a6cf;
    *(undefined8 *)pauStack_58[1] = uRam0013a6c7;
    *pauStack_58 = auRam0013a6b7;
    *(undefined2 *)(pauStack_58[1] + 0xc) = uRam0016e341;
    pauStack_58[1][0xe] = uRam0016e343;
    iStack_54 = 0x1f;
    uStack_50 = 0x80000020;
    dVar5 = FLOOR(60.0 - dVar5);
    if (dVar5 <= 0.0) {
      dVar5 = 0.0;
    }
    unnamed_function_5760(&ppppuStack_64,dVar5);
    param8 = (undefined4 *****)ppppuStack_64;
    if (-1 < cStack_59) {
      uStack_60 = (int)cStack_59;
      param8 = &ppppuStack_64;
    }
    iVar11 = (uStack_50 & 0x7fffffff) - 1;
    iVar13 = (int)uStack_50._3_1_;
    iVar7 = iStack_54;
    if (-1 < iVar13) {
      iVar11 = 10;
      iVar7 = iVar13;
    }
    if ((uint)(iVar11 - iVar7) < uStack_60) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&pauStack_58,iVar11,(uStack_60 + iVar7) - iVar11,iVar7,iVar7,0,uStack_60,param8);
    }
    else if (uStack_60 != 0) {
      pauVar8 = pauStack_58;
      if (-1 < iVar13) {
        pauVar8 = (undefined1 (*) [16])&pauStack_58;
      }
      if (uStack_60 != 0) {
        memory_copy(0,0,uStack_60,param8,*pauVar8 + iVar7);
      }
      iVar7 = uStack_60 + iVar7;
      iVar11 = iVar7;
      if (-1 < (int)uStack_50) {
        uStack_50 = CONCAT13((char)iVar7,(undefined3)uStack_50) & 0x7fffffff;
        iVar11 = iStack_54;
      }
      iStack_54 = iVar11;
      (*pauVar8)[iVar7] = 0;
    }
    uVar4 = uStack_50;
    iVar7 = iStack_54;
    pauVar8 = pauStack_58;
    uStack_40 = uStack_50;
    uStack_48._4_4_ = iStack_54;
    uStack_48._0_4_ = pauStack_58;
    pauStack_58 = (undefined1 (*) [16])0x0;
    iStack_54 = 0;
    uStack_50 = 0;
    iVar11 = (uVar4 & 0x7fffffff) - 1;
    uStack_40._3_1_ = (char)(uVar4 >> 0x18);
    iVar13 = (int)uStack_40._3_1_;
    if (-1 < iVar13) {
      iVar11 = 10;
      iVar7 = iVar13;
    }
    uStack_40 = uVar4;
    if (iVar11 == iVar7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_48,iVar11,1,iVar11,iVar11,0,1,0x16e88f);
    }
    else {
      if (-1 < iVar13) {
        pauVar8 = (undefined1 (*) [16])&uStack_48;
      }
      (*pauVar8)[iVar7] = 0x20;
      iVar7 = iVar7 + 1;
      if ((int)uStack_40 < 0) {
        uStack_48._4_4_ = iVar7;
      }
      else {
        uStack_40 = CONCAT13((char)iVar7,(undefined3)uStack_40) & 0x7fffffff;
      }
      (*pauVar8)[iVar7] = 0;
    }
    uVar4 = uStack_40;
    uStack_30 = uStack_40;
    ppppuStack_38 = (undefined8 ****)uStack_48;
    iStack_34 = SUB84(uStack_48,4);
    uStack_48 = 0;
    uStack_40 = 0;
    iVar11 = (uVar4 & 0x7fffffff) - 1;
    uStack_30._3_1_ = (char)(uVar4 >> 0x18);
    iVar13 = (int)uStack_30._3_1_;
    iVar7 = iStack_34;
    if (-1 < iVar13) {
      iVar11 = 10;
      iVar7 = iVar13;
    }
    uStack_30 = uVar4;
    if ((uint)(iVar11 - iVar7) < 7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&ppppuStack_38,iVar11,(iVar7 - iVar11) + 7,iVar7,iVar7,0,7,0x135f81);
    }
    else {
      pppppuVar9 = (undefined8 *****)ppppuStack_38;
      if (-1 < iVar13) {
        pppppuVar9 = &ppppuStack_38;
      }
      *(uint *)((int)pppppuVar9 + iVar7 + 3) = CONCAT31(uRam00135f85,uRam00135f81._3_1_);
      *(undefined4 *)((int)pppppuVar9 + iVar7) = uRam00135f81;
      iVar7 = iVar7 + 7;
      iVar11 = iVar7;
      if (-1 < (int)uStack_30) {
        uStack_30 = CONCAT13((char)iVar7,(undefined3)uStack_30) & 0x7fffffff;
        iVar11 = iStack_34;
      }
      iStack_34 = iVar11;
      *(undefined1 *)(iVar7 + (int)pppppuVar9) = 0;
    }
    uVar4 = uStack_30;
    iVar7 = iStack_34;
    pppppuVar9 = (undefined8 *****)ppppuStack_38;
    uStack_20 = uStack_30;
    uStack_28 = CONCAT44(iStack_34,ppppuStack_38);
    ppppuStack_38 = (undefined8 ****)0x0;
    iStack_34 = 0;
    uStack_30 = 0;
    iVar11 = (uVar4 & 0x7fffffff) - 1;
    uStack_20._3_1_ = (char)(uVar4 >> 0x18);
    iVar13 = (int)uStack_20._3_1_;
    if (-1 < iVar13) {
      iVar11 = 10;
      iVar7 = iVar13;
    }
    uStack_20 = uVar4;
    if (iVar11 == iVar7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_28,iVar11,1,iVar11,iVar11,0,1,0x16a94b);
    }
    else {
      if (-1 < iVar13) {
        pppppuVar9 = (undefined8 *****)&uStack_28;
      }
      *(undefined1 *)((int)pppppuVar9 + iVar7) = 0x2e;
      iVar7 = iVar7 + 1;
      if ((int)uStack_20 < 0) {
        uStack_28 = CONCAT44(iVar7,(undefined8 ****)uStack_28);
      }
      else {
        uStack_20 = CONCAT13((char)iVar7,(undefined3)uStack_20) & 0x7fffffff;
      }
      *(undefined1 *)(iVar7 + (int)pppppuVar9) = 0;
    }
    uVar4 = uStack_20;
    uVar3 = uStack_28._4_4_;
    ppppuVar1 = (undefined8 ****)uStack_28;
    uStack_28 = 0;
    uStack_20 = 0;
    if (*(char *)(param1 + 0x83) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x78));
      *(uint *)(param1 + 0x80) = uVar4;
      *(undefined4 *)(param1 + 0x7c) = uVar3;
      *(undefined8 *****)(param1 + 0x78) = ppppuVar1;
      if ((int)uStack_20 < 0) {
        unnamed_function_14769((undefined8 ****)uStack_28);
      }
    }
    else {
      *(uint *)(param1 + 0x80) = uVar4;
      *(undefined4 *)(param1 + 0x7c) = uVar3;
      *(undefined8 *****)(param1 + 0x78) = ppppuVar1;
    }
    if ((int)uStack_30 < 0) {
      unnamed_function_14769(ppppuStack_38);
    }
    if ((int)uStack_40 < 0) {
      unnamed_function_14769((undefined1 (*) [16])uStack_48);
    }
    if (cStack_59 < '\0') {
      unnamed_function_14769(ppppuStack_64);
    }
    if ((int)uStack_50 < 0) {
      unnamed_function_14769(pauStack_58);
    }
    if ((60.0 < *(double *)(param1 + 0x68)) && (*(char *)(param1 + 0x55) == '\0')) {
      unnamed_function_9256(param1,1);
    }
    unnamed_function_9257(param1);
  }
  return;
}



/* F9256   WASM index 9256  Address 0x80901682 */

void unnamed_function_9256(int param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 *puStack_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [20];
  int *piStack_ec;
  int *piStack_e4;
  int *piStack_dc;
  undefined1 auStack_d8 [8];
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined1 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined1 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (*(char *)(param1 + 0x55) == '\0') {
    *(undefined1 *)(param1 + 0x55) = 1;
    unnamed_function_9257(param1);
    iVar3 = *(int *)(param1 + 0x4c);
    if (iVar3 != 0) {
      if (param2 == 6) {
        uStack_2c = 9;
        uStack_30 = 0x13a938;
        uStack_5c = 3;
        uStack_c8 = 0;
        dStack_d0 = 6.0;
        auStack_d8[0] = 2;
        _auStack_c0 = ZEXT816(0);
        uStack_b0 = 2;
        _auStack_98 = ZEXT816(0);
        auStack_80 = ZEXT816(0x3ff0000000000000);
        uStack_88 = 1;
        _auStack_70 = ZEXT816(0);
        auStack_a8._8_8_ = 0;
        auStack_a8._0_8_ = *(ulonglong *)(param1 + 0x70);
        puStack_60 = auStack_d8;
        uStack_178 = CONCAT44(3,puStack_60);
        unnamed_function_5755(&uStack_58,&uStack_178);
        uStack_180 = CONCAT44(uStack_2c,uStack_30);
        uStack_1a8 = uStack_58;
        auStack_1a0 = auStack_50;
        auStack_190 = auStack_40;
        unnamed_function_5359(auStack_28,iVar3,&uStack_180,&uStack_1a8);
        if ((piStack_4 != (int *)0x0) &&
           (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar3 = piStack_4[2];
          if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
          }
        }
        if ((piStack_c != (int *)0x0) &&
           (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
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
        piVar1 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar2 = auStack_70._4_4_;
        if (((int *)auStack_70._4_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
          iVar3 = *(int *)(uVar2 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        uVar2 = auStack_80._12_4_;
        if (((int *)auStack_80._12_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_80._12_4_ + 4), *(int *)(auStack_80._12_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._12_4_ + 8) * 4))(auStack_80._12_4_);
          iVar3 = *(int *)(uVar2 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar1 = piStack_8c;
        if ((piStack_8c != (int *)0x0) &&
           (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar2 = auStack_98._4_4_;
        if (((int *)auStack_98._4_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
          iVar3 = *(int *)(uVar2 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        uVar2 = auStack_a8._12_4_;
        if (((int *)auStack_a8._12_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_a8._12_4_ + 4), *(int *)(auStack_a8._12_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._12_4_ + 8) * 4))(auStack_a8._12_4_);
          iVar3 = *(int *)(uVar2 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar1 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar3 = piStack_b4[1], piStack_b4[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar2 = auStack_c0._4_4_;
        if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
          iVar3 = *(int *)(uVar2 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar1 = uStack_c8._4_4_;
        if ((uStack_c8._4_4_ != (int *)0x0) &&
           (iVar3 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
      else {
        uStack_104 = 9;
        uStack_108 = 0x13a938;
        uStack_134 = 3;
        uStack_c8 = 0;
        dStack_d0 = (double)param2;
        auStack_d8[0] = 2;
        _auStack_c0 = ZEXT816(0);
        uStack_b0 = 2;
        auStack_a8 = ZEXT816(0);
        _auStack_98 = ZEXT816(0);
        uStack_88 = 1;
        auStack_80 = ZEXT816(0);
        _auStack_70 = ZEXT816(0);
        puStack_138 = auStack_d8;
        uStack_140 = CONCAT44(3,puStack_138);
        unnamed_function_5755(&uStack_130,&uStack_140);
        uStack_148 = CONCAT44(uStack_104,uStack_108);
        uStack_170 = uStack_130;
        auStack_168 = auStack_128;
        auStack_158 = auStack_118;
        unnamed_function_5359(auStack_100,iVar3,&uStack_148,&uStack_170);
        if ((piStack_dc != (int *)0x0) &&
           (iVar3 = piStack_dc[1], piStack_dc[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
          iVar3 = piStack_dc[2];
          if ((iVar3 == 0) || (piStack_dc[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(piStack_dc);
          }
        }
        if ((piStack_e4 != (int *)0x0) &&
           (iVar3 = piStack_e4[1], piStack_e4[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
          iVar3 = piStack_e4[2];
          if ((iVar3 == 0) || (piStack_e4[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(piStack_e4);
          }
        }
        if ((piStack_ec != (int *)0x0) &&
           (iVar3 = piStack_ec[1], piStack_ec[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
          iVar3 = piStack_ec[2];
          if ((iVar3 == 0) || (piStack_ec[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(piStack_ec);
          }
        }
        piVar1 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar2 = auStack_70._4_4_;
        if (((int *)auStack_70._4_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
          iVar3 = *(int *)(uVar2 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        uVar2 = auStack_80._12_4_;
        if (((int *)auStack_80._12_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_80._12_4_ + 4), *(int *)(auStack_80._12_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._12_4_ + 8) * 4))(auStack_80._12_4_);
          iVar3 = *(int *)(uVar2 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar1 = piStack_8c;
        if ((piStack_8c != (int *)0x0) &&
           (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar2 = auStack_98._4_4_;
        if (((int *)auStack_98._4_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
          iVar3 = *(int *)(uVar2 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        uVar2 = auStack_a8._12_4_;
        if (((int *)auStack_a8._12_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_a8._12_4_ + 4), *(int *)(auStack_a8._12_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._12_4_ + 8) * 4))(auStack_a8._12_4_);
          iVar3 = *(int *)(uVar2 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar1 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar3 = piStack_b4[1], piStack_b4[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar2 = auStack_c0._4_4_;
        if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
          iVar3 = *(int *)(uVar2 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar1 = uStack_c8._4_4_;
        if ((uStack_c8._4_4_ != (int *)0x0) &&
           (iVar3 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
    }
  }
  return;
}



/* F9257   WASM index 9257  Address 0x80902124 */

void unnamed_function_9257(int param1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  ulonglong *puVar6;
  undefined8 uVar7;
  undefined8 uStack_2f8;
  double dStack_2f0;
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  double dStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined1 uStack_1a8;
  undefined7 uStack_1a7;
  double dStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  ulonglong uStack_178;
  uint uStack_170;
  undefined1 uStack_168;
  undefined7 uStack_167;
  undefined8 uStack_160;
  undefined4 *puStack_158;
  undefined4 *puStack_154;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  int iStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  uint uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar4 = unnamed_function_12901(param1 + 0x28);
  if (iVar4 == 0) {
    return;
  }
  iVar4 = *(int *)(param1 + 0x48);
  if (iVar4 == 0) {
    return;
  }
  if (*(char *)(param1 + 0x54) == '\0') {
    uStack_8 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_28 = 0;
    uStack_27 = 0;
    uStack_20 = 0;
    unnamed_function_9265(iVar4,&uStack_28);
    piVar2 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_14;
    if (piStack_14 == (int *)0x0) {
      return;
    }
    iVar4 = piStack_14[1];
    piStack_14[1] = iVar4 + -1;
    if (iVar4 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar2[2];
    if ((iVar4 != 0) && (piVar2[2] = iVar4 + -1, iVar4 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    return;
  }
  bVar1 = *(byte *)(param1 + 0x58);
  if (bVar1 == 0) {
code_r0x8090231b:
    uStack_38 = uStack_38 & 0xffffffffffffff00;
    uStack_30 = uStack_30 & 0xffffff;
    uVar7 = 0;
  }
  else {
    if (*(char *)(param1 + 0x56) == '\x01') {
      iVar3 = 0x90;
    }
    else {
      iVar3 = 0x84;
      if (*(char *)(param1 + 0x57) != '\x01') goto code_r0x8090231b;
    }
    puVar6 = (ulonglong *)(param1 + iVar3);
    if (*(char *)((int)puVar6 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_38,(int)*puVar6,*(undefined4 *)((int)puVar6 + 4));
      uVar7 = 0x3ff0000000000000;
    }
    else {
      uStack_30 = (uint)puVar6[1];
      uStack_38 = *puVar6;
      uVar7 = 0x3ff0000000000000;
    }
  }
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 5;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x174360;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  uStack_3c = 4;
  uStack_40 = 0x147778;
  uStack_68 = 1;
  auStack_1c0 = ZEXT816(0);
  uStack_58 = 0;
  uStack_60 = 0x3ff0000000000000;
  uStack_8 = CONCAT44(puVar5,puVar5 + 3);
  uStack_1d0 = 0x3ff0000000000000;
  uStack_1c8 = 0;
  uStack_1b0 = 0x400147778;
  uStack_1d8 = CONCAT71(uStack_67,1);
  auStack_50 = auStack_1c0;
  unnamed_function_7016(&uStack_28,&uStack_1b0,&uStack_1d8);
  uStack_6c = 5;
  uStack_70 = 0x13188f;
  if (*(char *)(param1 + 0x83) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_a8,*(undefined4 *)(param1 + 0x78),*(undefined4 *)(param1 + 0x7c));
  }
  else {
    iStack_a0 = *(undefined4 *)(param1 + 0x80);
    uStack_a8 = *(undefined8 *)(param1 + 0x78);
  }
  uStack_90 = 0;
  uStack_98 = 3;
  puStack_84 = (undefined4 *)export::_Znwm(0x18);
  *puStack_84 = 0x174328;
  *(undefined8 *)(puStack_84 + 1) = 0;
  puStack_84[5] = iStack_a0;
  *(undefined8 *)(puStack_84 + 3) = uStack_a8;
  auStack_1f0 = ZEXT816(0);
  puStack_88 = puStack_84 + 3;
  uStack_a8 = 0;
  iStack_a0 = 0;
  auStack_208._1_7_ = uStack_97;
  auStack_208[0] = uStack_98;
  auStack_208._8_8_ = uStack_90;
  uStack_1e0 = CONCAT44(uStack_6c,uStack_70);
  uStack_1f8 = CONCAT44(puStack_84,puStack_88);
  auStack_80 = auStack_1f0;
  unnamed_function_7016(&uStack_28,&uStack_1e0,auStack_208);
  if (iStack_a0 < 0) {
    unnamed_function_14769((undefined4)uStack_a8);
  }
  uStack_ac = 2;
  uStack_b0 = 0x1392ee;
  uStack_d8 = 1;
  uStack_c8 = 0;
  auStack_c0 = ZEXT816(0);
  uStack_228 = 0;
  auStack_220 = ZEXT816(0);
  dStack_230 = (double)bVar1;
  uStack_210 = 0x2001392ee;
  uStack_238 = CONCAT71(uStack_d7,1);
  dStack_d0 = dStack_230;
  unnamed_function_7016(&uStack_28,&uStack_210,&uStack_238);
  uStack_dc = 7;
  uStack_e0 = 0x12f207;
  uStack_108 = 1;
  uStack_f8 = 0;
  auStack_f0 = ZEXT816(0);
  uStack_258 = 0;
  auStack_250 = ZEXT816(0);
  uStack_240 = 0x70012f207;
  uStack_268 = CONCAT71(uStack_107,1);
  uStack_260 = uVar7;
  uStack_100 = uVar7;
  unnamed_function_7016(&uStack_28,&uStack_240,&uStack_268);
  uStack_10c = 4;
  uStack_110 = 0x13b45a;
  uStack_290 = 0;
  if (bVar1 != 0) {
    uStack_290 = 0x3ff0000000000000;
    if (*(double *)(param1 + 0x70) < 0.0) {
      uStack_290 = 0;
    }
  }
  uStack_138 = 1;
  uStack_128 = 0;
  auStack_120 = ZEXT816(0);
  uStack_270 = 0x40013b45a;
  uStack_288 = 0;
  auStack_280 = ZEXT816(0);
  uStack_298 = CONCAT71(uStack_137,1);
  uStack_130 = uStack_290;
  unnamed_function_7016(&uStack_28,&uStack_270,&uStack_298);
  uStack_13c = 5;
  uStack_140 = 0x13ba28;
  if ((int)uStack_30 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_178,(undefined4)uStack_38,uStack_38._4_4_);
  }
  else {
    uStack_170 = uStack_30;
    uStack_178 = uStack_38;
  }
  uStack_160 = 0;
  uStack_168 = 3;
  puStack_154 = (undefined4 *)export::_Znwm(0x18);
  *puStack_154 = 0x174328;
  *(undefined8 *)(puStack_154 + 1) = 0;
  puStack_154[5] = uStack_170;
  *(ulonglong *)(puStack_154 + 3) = uStack_178;
  auStack_2b0 = ZEXT816(0);
  puStack_158 = puStack_154 + 3;
  uStack_178 = 0;
  uStack_170 = 0;
  auStack_2c8._1_7_ = uStack_167;
  auStack_2c8[0] = uStack_168;
  auStack_2c8._8_8_ = uStack_160;
  uStack_2a0 = CONCAT44(uStack_13c,uStack_140);
  uStack_2b8 = CONCAT44(puStack_154,puStack_158);
  auStack_150 = auStack_2b0;
  unnamed_function_7016(&uStack_28,&uStack_2a0,auStack_2c8);
  if ((int)uStack_170 < 0) {
    unnamed_function_14769((undefined4)uStack_178);
  }
  uStack_1a8 = 1;
  uStack_17c = 4;
  uStack_180 = 0x131e43;
  uStack_198 = 0;
  auStack_190 = ZEXT816(0);
  auStack_2e0 = ZEXT816(0);
  uStack_2e8 = 0;
  dStack_2f0 = (double)*(byte *)(param1 + 0x55);
  uStack_2f8 = CONCAT71(uStack_1a7,1);
  uStack_2d0 = 0x400131e43;
  dStack_1a0 = dStack_2f0;
  unnamed_function_7016(&uStack_28,&uStack_2d0,&uStack_2f8);
  unnamed_function_9265(iVar4,&uStack_28);
  piVar2 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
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
  if ((int)uStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  return;
}



/* F9258   WASM index 9258  Address 0x80902a6f */

void unnamed_function_9258(int param1)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined3 uStack_8;
  undefined1 uStack_5;
  char cStack_1;
  
  if (*(int *)(param1 + 0x4c) != 0) {
    cStack_1 = '\a';
    uStack_5 = 0;
    uStack_c = uRam0013d46a;
    uStack_8 = uRam0013d46e;
    unnamed_function_8733(*(int *)(param1 + 0x4c) + 0x11c,&uStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    cStack_1 = '\a';
    uStack_5 = 0;
    uStack_c = uRam0013a922;
    uStack_8 = uRam0013a926;
    unnamed_function_8733(*(int *)(param1 + 0x4c) + 0x11c,&uStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    piVar1 = *(int **)(param1 + 0x50);
    *(undefined8 *)(param1 + 0x4c) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  piVar1 = *(int **)(param1 + 0xa0);
  *(undefined8 *)(param1 + 0x9c) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_11904(param1);
  unnamed_function_12900(param1 + 0x28);
  *(undefined4 *)(param1 + 0x48) = 0;
  return;
}



/* F9259   WASM index 9259  Address 0x80902c01 */

undefined4 * unnamed_function_9259(undefined4 *param1)

{
  *param1 = 0x1c9180;
  if (*(uint *)(param1[0x17] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x17] + 4) * 4))(param1[0x14]);
  }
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



/* F9260   WASM index 9260  Address 0x80902c68 */

void unnamed_function_9260(undefined4 *param1)

{
  *param1 = 0x1c9180;
  if (*(uint *)(param1[0x17] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x17] + 4) * 4))(param1[0x14]);
  }
  *param1 = 0x1c130c;
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  unnamed_function_14769(param1);
  return;
}



/* F9261   WASM index 9261  Address 0x80902cd3 */

void unnamed_function_9261(int param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int *piVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined1 (*pauStack_184) [16];
  ulonglong uStack_180;
  undefined8 *puStack_178;
  undefined2 uStack_174;
  undefined1 uStack_172;
  undefined1 uStack_171;
  undefined1 uStack_170;
  undefined2 uStack_16f;
  char cStack_16d;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 (*pauStack_138) [16];
  uint uStack_134;
  undefined4 uStack_130;
  int *piStack_124;
  int *piStack_11c;
  int *piStack_114;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [8];
  undefined2 uStack_d8;
  undefined2 uStack_d6;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  int *piStack_bc;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  int *piStack_4;
  
  uStack_d6._1_1_ = 3;
  auVar5._12_4_ = 0;
  auVar5._0_12_ = stack0xffffff24;
  _auStack_e0 = auVar5 << 0x20;
  auStack_e0[2] = uRam0012e195;
  auStack_e0._0_2_ = uRam0012e193;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  iVar7 = unnamed_function_8881(*(undefined4 *)(param1 + 0x10),auStack_e0,auStack_28);
  *(int *)(param1 + 0x2c) = iVar7;
  if (uStack_d6._1_1_ < '\0') {
    unnamed_function_14769(auStack_e0._0_4_);
    iVar7 = *(int *)(param1 + 0x2c);
  }
  *(undefined1 *)(iVar7 + 0x2a8) = 1;
  *(undefined2 *)(iVar7 + 0x4c) = 0x101;
  *(undefined1 *)(iVar7 + 0x90) = 0;
  uStack_d6._1_1_ = 9;
  auVar5 = _auStack_e0;
  uStack_d8._0_1_ = uRam001454e8;
  auStack_e0 = (undefined1  [8])uRam001454e0;
  _uStack_d6 = auVar5._10_6_;
  uStack_d8._1_1_ = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  pauStack_138 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_138[1][4] = 0;
  *pauStack_138 = auRam0013ec28;
  *(undefined4 *)pauStack_138[1] = uRam0013ec38;
  uStack_134 = 0x14;
  uStack_130 = -0x7fffffe0;
  iVar7 = unnamed_function_8882(iVar7,auStack_e0,auStack_28,&pauStack_138);
  if (uStack_130 < 0) {
    unnamed_function_14769(pauStack_138);
  }
  if (uStack_d6._1_1_ < '\0') {
    unnamed_function_14769(auStack_e0._0_4_);
  }
  *(undefined8 *)(iVar7 + 0x98) = 0x3fe0000000000000;
  *(undefined2 *)(iVar7 + 0x4c) = 0x101;
  uStack_d6 = 0xa00;
  uStack_d8 = uRam0012faed;
  auStack_e0 = (undefined1  [8])uRam0012fae5;
  auStack_28 = ZEXT816(0);
  uStack_10 = 0x4064800000000000;
  auStack_18 = (undefined1  [8])0x4080400000000000;
  iVar7 = unnamed_function_8881(*(undefined4 *)(param1 + 0x2c),auStack_e0,auStack_28);
  *(int *)(param1 + 0x30) = iVar7;
  if (uStack_d6._1_1_ < '\0') {
    unnamed_function_14769(auStack_e0._0_4_);
    iVar7 = *(int *)(param1 + 0x30);
  }
  *(undefined1 *)(iVar7 + 0x100) = 1;
  uStack_130 = CONCAT13(7,(undefined3)uStack_130);
  pauStack_138 = pauRam0012f0a7;
  uStack_134 = (uint)uRam0012f0ab;
  _auStack_e0 = ZEXT816(0);
  uStack_c8 = 0x4064800000000000;
  uStack_d0 = 0x4080400000000000;
  puVar8 = (undefined8 *)export::_Znwm(0x20);
  *(undefined1 *)((int)puVar8 + 0x1f) = 0;
  *puVar8 = uRam0013dce3;
  auVar1[0xf] = uRam0013dcfa;
  auVar1._0_15_ = auRam0013dceb;
  *(undefined1 (*) [16])(puVar8 + 1) = auVar1;
  *(ulonglong *)((int)puVar8 + 0x17) = CONCAT71(uRam0013dcfb,uRam0013dcfa);
  auStack_48._0_12_ = ZEXT812(0x800000200000001f) << 0x20;
  auStack_48._0_4_ = puVar8;
  unnamed_function_8886(auStack_28,40.0,40.0,16.0,40.0);
  unnamed_function_8887(iVar7,&pauStack_138,auStack_e0,auStack_48,auStack_28);
  piVar6 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar10 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar7 = *(int *)(uVar10 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar10 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
    }
  }
  if (auStack_48[0xb] < '\0') {
    unnamed_function_14769(auStack_48._0_4_);
  }
  if (uStack_130 < 0) {
    unnamed_function_14769(pauStack_138);
  }
  auStack_38._8_8_ = 0x402b6b851eb851ec;
  auStack_38._0_8_ = 0x4077c00000000000;
  auStack_48._8_8_ = 0x4037000000000000;
  auStack_48._0_8_ = 0x4061800000000000;
  auStack_58._8_8_ = 0x402824dd2f1a9fbe;
  auStack_58._0_8_ = 0x4077c00000000000;
  auStack_68._8_8_ = 0x4045dae147ae147b;
  auStack_68._0_8_ = 0x4061800000000000;
  auStack_78._8_8_ = 0x402824dd2f1a9fbe;
  auStack_78._0_8_ = 0x4077c00000000000;
  auStack_88._8_8_ = 0x4050720c49ba5e35;
  auStack_88._0_8_ = 0x4061800000000000;
  unnamed_function_8884(auStack_28,10.0,uRam001de168,0x16c41f,0x1332a9,1);
  uStack_8c = 7;
  uStack_90 = 0x1361d0;
  unnamed_function_8885(&uStack_b8,13.71,11.0);
  uStack_198 = CONCAT44(uStack_8c,uStack_90);
  uStack_1c0 = uStack_b8;
  auStack_1b8 = auStack_b0;
  auStack_1a8 = auStack_a0;
  unnamed_function_7016(auStack_28,&uStack_198,&uStack_1c0);
  unnamed_function_8884(auStack_e0,12.0,uRam001de16c,0x16bce0,0x1332a9,1);
  uStack_e4 = 7;
  uStack_e8 = 0x1361d0;
  unnamed_function_8885(&uStack_110,12.072,14.0);
  uStack_1c8 = CONCAT44(uStack_e4,uStack_e8);
  uStack_1f0 = uStack_110;
  auStack_1e8 = auStack_108;
  auStack_1d8 = auStack_f8;
  unnamed_function_7016(auStack_e0,&uStack_1c8,&uStack_1f0);
  unnamed_function_8884(&pauStack_138,12.0,uRam001de16c,0x16c59f,0x1332a9,1);
  uStack_13c = 7;
  uStack_140 = 0x1361d0;
  unnamed_function_8885(&uStack_168,12.072,14.0);
  uStack_1f8 = CONCAT44(uStack_13c,uStack_140);
  uStack_220 = uStack_168;
  auStack_218 = auStack_160;
  auStack_208 = auStack_150;
  unnamed_function_7016(&pauStack_138,&uStack_1f8,&uStack_220);
  uVar10 = *(undefined4 *)(param1 + 0x30);
  cStack_16d = '\x06';
  puStack_178 = puRam00166adf;
  uStack_174 = uRam00166ae3;
  uStack_172 = 0;
  pauStack_184 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_184[1][7] = 0;
  auVar4[0xf] = uRam0016d99c;
  auVar4._0_15_ = auRam0016d98d;
  *pauStack_184 = auVar4;
  *(ulonglong *)(*pauStack_184 + 0xf) = CONCAT71(uRam0016d99d,uRam0016d99c);
  uStack_180 = -0x7fffffdfffffffe9;
  unnamed_function_8883(uVar10,&puStack_178,auStack_48,&pauStack_184,auStack_28);
  if ((longlong)uStack_180 < 0) {
    unnamed_function_14769(pauStack_184);
  }
  if (cStack_16d < '\0') {
    unnamed_function_14769(puStack_178);
  }
  uVar10 = *(undefined4 *)(param1 + 0x30);
  cStack_16d = '\x06';
  puStack_178 = puRam001666d9;
  uStack_174 = uRam001666dd;
  uStack_172 = 0;
  pauStack_184 = (undefined1 (*) [16])export::_Znwm(0x40);
  pauStack_184[3][7] = 0;
  *pauStack_184 = auRam001555d2;
  pauStack_184[1] = auRam001555e2;
  auVar3[0xf] = uRam00155601;
  auVar3._0_15_ = auRam001555f2;
  pauStack_184[2] = auVar3;
  *(ulonglong *)(pauStack_184[2] + 0xf) = CONCAT71(uRam00155602,uRam00155601);
  uStack_180 = 0x8000004000000037;
  unnamed_function_8883(uVar10,&puStack_178,auStack_68,&pauStack_184,auStack_e0);
  if ((longlong)uStack_180 < 0) {
    unnamed_function_14769(pauStack_184);
  }
  if (cStack_16d < '\0') {
    unnamed_function_14769(puStack_178);
  }
  cStack_16d = '\x06';
  puStack_178 = puRam0016636c;
  uStack_174 = uRam00166370;
  uStack_172 = 0;
  pauStack_184 = (undefined1 (*) [16])((uint)pauStack_184 & 0xffffff00);
  uStack_180 = uStack_180 & 0xffffffffffffff;
  uVar10 = unnamed_function_8883
                     (*(undefined4 *)(param1 + 0x30),&puStack_178,auStack_88,&pauStack_184,
                      &pauStack_138);
  *(undefined4 *)(param1 + 0x34) = uVar10;
  if ((longlong)uStack_180 < 0) {
    unnamed_function_14769(pauStack_184);
  }
  if (cStack_16d < '\0') {
    unnamed_function_14769(puStack_178);
  }
  uVar10 = *(undefined4 *)(param1 + 0x30);
  uStack_170 = 0;
  puStack_178 = (undefined8 *)0x2e7a6572;
  uStack_174 = 0x7267;
  uStack_172 = 0x69;
  uStack_171 = 0x6d;
  cStack_16d = '\b';
  pauStack_184 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_184[1][4] = 0;
  *pauStack_184 = auRam0013e8e6;
  *(undefined4 *)pauStack_184[1] = uRam0013e8f6;
  uStack_180 = -0x7fffffdfffffffec;
  unnamed_function_8882(uVar10,&puStack_178,0x1c91a0,&pauStack_184);
  if ((longlong)uStack_180 < 0) {
    unnamed_function_14769(pauStack_184);
  }
  if (cStack_16d < '\0') {
    unnamed_function_14769(puStack_178);
  }
  uVar10 = *(undefined4 *)(param1 + 0x30);
  uStack_170 = 0;
  puStack_178 = (undefined8 *)0x2e7a6572;
  uStack_174 = 0x6369;
  uStack_172 = 0x6f;
  uStack_171 = 0x6e;
  cStack_16d = '\b';
  pauStack_184 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_184[1][9] = 0;
  *(undefined8 *)*pauStack_184 = uRam0013e021;
  *(undefined1 (*) [16])(*pauStack_184 + 8) = auRam0013e029;
  pauStack_184[1][8] = uRam0013e039;
  uStack_180 = -0x7fffffdfffffffe7;
  iVar7 = unnamed_function_8882(uVar10,&puStack_178,0x1c91c0,&pauStack_184);
  if ((longlong)uStack_180 < 0) {
    unnamed_function_14769(pauStack_184);
  }
  if (cStack_16d < '\0') {
    unnamed_function_14769(puStack_178);
  }
  *(undefined4 *)(iVar7 + 0x224) = 2;
  uStack_188 = 6;
  uStack_18c = 0x139892;
  uStack_228 = 0x600139892;
  uVar10 = unnamed_function_7014(param2,&uStack_228);
  cStack_16d = 6;
  puStack_178 = puRam001392d7;
  uStack_174 = uRam001392db;
  uStack_172 = 0;
  uVar9 = unnamed_function_9262(param1,&puStack_178,0x1c91e0,0x151853,uVar10,0x1392ee);
  *(undefined4 *)(param1 + 0x38) = uVar9;
  puVar8 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar8 + 0xb) = 0;
  *puVar8 = CONCAT17((undefined1)uRam0012f20a,uRam0012f203);
  *(undefined4 *)((int)puVar8 + 7) = uRam0012f20a;
  uStack_174 = 0xb;
  uStack_172 = 0;
  uStack_171 = 0;
  uStack_170 = 0x10;
  uStack_16f = 0;
  cStack_16d = 0x80;
  puStack_178 = puVar8;
  uVar9 = unnamed_function_9262(param1,&puStack_178,0x1c9200,0x153385,uVar10,0x12f207);
  *(undefined4 *)(param1 + 0x3c) = uVar9;
  unnamed_function_14769(puVar8);
  uStack_170 = 0;
  puStack_178 = (undefined8 *)0x2e7a6572;
  uStack_174 = 0x7469;
  uStack_172 = 0x65;
  uStack_171 = 0x6d;
  cStack_16d = 8;
  uVar10 = unnamed_function_9262(param1,&puStack_178,0x1c9200,0x152039,uVar10,0x13b45a);
  *(undefined4 *)(param1 + 0x40) = uVar10;
  uVar10 = *(undefined4 *)(param1 + 0x30);
  puStack_178 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_178 + 0xd) = 0;
  *puStack_178 = CONCAT35(uRam0013cf25,uRam0013cf20);
  *(ulonglong *)((int)puStack_178 + 5) = CONCAT53(uRam0013cf28,uRam0013cf25);
  uStack_174 = 0xd;
  uStack_172 = 0;
  uStack_171 = 0;
  uStack_170 = 0x10;
  uStack_16f = 0;
  cStack_16d = -0x80;
  pauStack_184 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_184[1][0xe] = 0;
  *(undefined8 *)*pauStack_184 = uRam0013ec09;
  auVar2._14_2_ = uRam0013ec1f;
  auVar2._0_14_ = auRam0013ec11;
  *(undefined1 (*) [16])(*pauStack_184 + 8) = auVar2;
  *(ulonglong *)(pauStack_184[1] + 6) = CONCAT62(uRam0013ec21,uRam0013ec1f);
  uStack_180 = 0x800000200000001e;
  uVar10 = unnamed_function_8882(uVar10,&puStack_178,0x1c9220,&pauStack_184);
  *(undefined4 *)(param1 + 0x44) = uVar10;
  if ((longlong)uStack_180 < 0) {
    unnamed_function_14769(pauStack_184);
  }
  if (cStack_16d < '\0') {
    unnamed_function_14769(puStack_178);
  }
  uVar10 = *(undefined4 *)(param1 + 0x30);
  puStack_178 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_178 + 0xd) = 0;
  *puStack_178 = CONCAT35(uRam0013a14b,uRam0013a146);
  *(ulonglong *)((int)puStack_178 + 5) = CONCAT53(uRam0013a14e,uRam0013a14b);
  uStack_174 = 0xd;
  uStack_172 = 0;
  uStack_171 = 0;
  uStack_170 = 0x10;
  uStack_16f = 0;
  cStack_16d = -0x80;
  pauStack_184 = (undefined1 (*) [16])((uint)pauStack_184 & 0xffffff00);
  uStack_180 = uStack_180 & 0xffffffffffffff;
  uVar10 = unnamed_function_8882(uVar10,&puStack_178,0x1c9240,&pauStack_184);
  *(undefined4 *)(param1 + 0x48) = uVar10;
  if ((longlong)uStack_180 < 0) {
    unnamed_function_14769(pauStack_184);
  }
  if (cStack_16d < '\0') {
    unnamed_function_14769(puStack_178);
  }
  if ((piStack_114 != (int *)0x0) &&
     (iVar7 = piStack_114[1], piStack_114[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
    iVar7 = piStack_114[2];
    if ((iVar7 == 0) || (piStack_114[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 0x10) * 4))(piStack_114);
    }
  }
  if ((piStack_11c != (int *)0x0) &&
     (iVar7 = piStack_11c[1], piStack_11c[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
    iVar7 = piStack_11c[2];
    if ((iVar7 == 0) || (piStack_11c[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 0x10) * 4))(piStack_11c);
    }
  }
  if ((piStack_124 != (int *)0x0) &&
     (iVar7 = piStack_124[1], piStack_124[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
    iVar7 = piStack_124[2];
    if ((iVar7 == 0) || (piStack_124[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 0x10) * 4))(piStack_124);
    }
  }
  if ((piStack_bc != (int *)0x0) && (iVar7 = piStack_bc[1], piStack_bc[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar7 = piStack_bc[2];
    if ((iVar7 == 0) || (piStack_bc[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(piStack_bc);
    }
  }
  piVar6 = uStack_c8._4_4_;
  if ((uStack_c8._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = uStack_d0._4_4_;
  if ((uStack_d0._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piStack_4[2];
    if ((iVar7 == 0) || (piStack_4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  piVar6 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar10 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar7 = *(int *)(uVar10 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar10 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
    }
  }
  return;
}



/* F9262   WASM index 9262  Address 0x80903d52 */

int unnamed_function_9262
              (int param1,undefined8 *param2,undefined8 *param3,undefined4 param4,
              undefined1 (*param5) [16],undefined4 param6)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 ****ppppuVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iVar13;
  undefined8 uStack_338;
  undefined1 auStack_330 [16];
  undefined1 auStack_320 [16];
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  int iStack_1a4;
  undefined8 uStack_1a0;
  int iStack_198;
  undefined4 ***pppuStack_194;
  uint uStack_190;
  undefined4 uStack_18c;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  undefined7 uStack_157;
  undefined8 uStack_150;
  undefined4 *puStack_148;
  undefined4 *puStack_144;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [12];
  undefined8 uStack_a8;
  int iStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  int iStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  uStack_20 = 0;
  auStack_30 = ZEXT816(0);
  auStack_38[0] = 5;
  piStack_14 = (int *)export::_Znwm(0x18);
  piStack_14[5] = 0;
  *piStack_14 = 0x174360;
  *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
  uStack_3c = 4;
  uStack_40 = 0x1460d2;
  uStack_60 = 0;
  uStack_68 = 3;
  piStack_18 = piStack_14 + 3;
  puStack_54 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_54 + 0x17) = 6;
  *puStack_54 = 0x174328;
  *(undefined8 *)(puStack_54 + 1) = 0;
  *(undefined1 *)((int)puStack_54 + 0x12) = 0;
  *(undefined2 *)(puStack_54 + 4) = uRam00139896;
  puStack_54[3] = uRam00139892;
  puStack_58 = puStack_54 + 3;
  auStack_50 = ZEXT816(0);
  auStack_1c0 = ZEXT816(0);
  uStack_1b0 = CONCAT44(uStack_3c,uStack_40);
  auStack_1d8._1_7_ = uStack_67;
  auStack_1d8[0] = uStack_68;
  auStack_1d8._8_8_ = uStack_60;
  uStack_1c8 = CONCAT44(puStack_54,puStack_58);
  unnamed_function_7016(auStack_38,&uStack_1b0,auStack_1d8);
  uStack_6c = 2;
  uStack_70 = 0x146670;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_a8,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_a0 = *(int *)(param2 + 1);
    uStack_a8 = *param2;
  }
  uStack_90 = 0;
  uStack_98 = 3;
  puStack_84 = (undefined4 *)export::_Znwm(0x18);
  *puStack_84 = 0x174328;
  *(undefined8 *)(puStack_84 + 1) = 0;
  puStack_84[5] = iStack_a0;
  *(undefined8 *)(puStack_84 + 3) = uStack_a8;
  auStack_1f0 = ZEXT816(0);
  puStack_88 = puStack_84 + 3;
  uStack_a8 = 0;
  iStack_a0 = 0;
  auStack_208._1_7_ = uStack_97;
  auStack_208[0] = uStack_98;
  auStack_208._8_8_ = uStack_90;
  uStack_1e0 = CONCAT44(uStack_6c,uStack_70);
  uStack_1f8 = CONCAT44(puStack_84,puStack_88);
  auStack_80 = auStack_1f0;
  unnamed_function_7016(auStack_38,&uStack_1e0,auStack_208);
  if (iStack_a0 < 0) {
    unnamed_function_14769((undefined4)uStack_a8);
  }
  _auStack_b8 = ZEXT816(0);
  uStack_c8 = 0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  uStack_d0 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  uStack_f8 = 2;
  auStack_b4._0_4_ = puVar1;
  uStack_e8 = 0;
  auStack_e0 = ZEXT816(0);
  uVar10 = param3[3];
  uVar11 = param3[2];
  uVar12 = param3[1];
  uStack_228 = *param3;
  uStack_220 = 0;
  auStack_218 = ZEXT816(0);
  auStack_b8 = (undefined1  [4])(puVar1 + 3);
  uStack_230 = CONCAT71(uStack_f7,2);
  uStack_f0 = uStack_228;
  unnamed_function_7013(&uStack_d0,&uStack_230);
  uStack_258 = CONCAT71(uStack_f7,uStack_f8);
  uStack_248 = uStack_e8;
  auStack_240 = auStack_e0;
  uStack_250 = uVar12;
  uStack_f0 = uVar12;
  unnamed_function_7013(&uStack_d0,&uStack_258);
  uStack_280 = CONCAT71(uStack_f7,uStack_f8);
  uStack_270 = uStack_e8;
  auStack_268 = auStack_e0;
  uStack_278 = uVar11;
  uStack_f0 = uVar11;
  unnamed_function_7013(&uStack_d0,&uStack_280);
  uStack_2a8 = CONCAT71(uStack_f7,uStack_f8);
  uStack_298 = uStack_e8;
  auStack_290 = auStack_e0;
  uStack_2a0 = uVar10;
  uStack_f0 = uVar10;
  unnamed_function_7013(&uStack_d0,&uStack_2a8);
  uStack_fc = 4;
  uStack_100 = 0x13393e;
  uStack_2d8 = CONCAT71(uStack_cf,uStack_d0);
  uStack_120 = uStack_c8;
  uStack_118 = uStack_c0;
  piStack_114 = piStack_bc;
  if (piStack_bc != (int *)0x0) {
    piStack_bc[1] = piStack_bc[1] + 1;
  }
  uStack_110 = auStack_b8;
  iStack_10c = auStack_b4._0_4_;
  if (auStack_b4._0_4_ != 0) {
    *(int *)(auStack_b4._0_4_ + 4) = *(int *)(auStack_b4._0_4_ + 4) + 1;
  }
  uStack_108 = auStack_b4._4_4_;
  iStack_104 = auStack_b4._8_4_;
  if (auStack_b4._8_4_ != 0) {
    *(int *)(auStack_b4._8_4_ + 4) = *(int *)(auStack_b4._8_4_ + 4) + 1;
  }
  uStack_2b0 = 0x40013393e;
  auStack_2d0._8_4_ = uStack_c0;
  auStack_2d0._0_8_ = uStack_c8;
  auStack_2d0._12_4_ = piStack_bc;
  auStack_2c0 = _auStack_b8;
  uStack_128 = uStack_2d8;
  unnamed_function_7016(auStack_38,&uStack_2b0,&uStack_2d8);
  uStack_12c = 4;
  uStack_130 = 0x130738;
  uStack_150 = 0;
  uStack_158 = 3;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  uVar2 = unnamed_function_14745(param4);
  if (uVar2 < 0x7fffffef) {
    puVar7 = puVar1 + 3;
    if (uVar2 < 0xb) {
      *(char *)((int)puVar1 + 0x17) = (char)uVar2;
      puVar3 = puVar7;
    }
    else {
      puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
      puVar1[4] = uVar2;
      puVar1[3] = puVar3;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param4,puVar3);
    }
    *(undefined1 *)((int)puVar3 + uVar2) = 0;
    auStack_140 = ZEXT816(0);
    uStack_2e0 = CONCAT44(uStack_12c,uStack_130);
    auStack_308._1_7_ = uStack_157;
    auStack_308[0] = uStack_158;
    auStack_308._8_8_ = uStack_150;
    uStack_2f8 = CONCAT44(puVar1,puVar7);
    uStack_2f0 = 0;
    uStack_2e8 = 0;
    puStack_148 = puVar7;
    puStack_144 = puVar1;
    unnamed_function_7016(auStack_38,&uStack_2e0,auStack_308);
    uStack_15c = 2;
    uStack_160 = 0x140ba4;
    uStack_188 = SUB168(*param5,0);
    uStack_180 = SUB168(*param5,8);
    uStack_178 = *(undefined4 *)param5[1];
    iStack_174 = *(int *)(param5[1] + 4);
    if (iStack_174 != 0) {
      *(int *)(iStack_174 + 4) = *(int *)(iStack_174 + 4) + 1;
    }
    uStack_170 = *(undefined4 *)(param5[1] + 8);
    iStack_16c = *(int *)(param5[1] + 0xc);
    uVar10 = *(undefined8 *)(param5[1] + 8);
    if (iStack_16c != 0) {
      *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
    }
    uStack_168 = *(undefined4 *)param5[2];
    iStack_164 = *(int *)(param5[2] + 4);
    if (iStack_164 != 0) {
      *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
    }
    uStack_310 = 0x200140ba4;
    uStack_338 = uStack_188;
    auStack_330._8_4_ = uStack_178;
    auStack_330._0_8_ = uStack_180;
    auStack_330._12_4_ = iStack_174;
    auStack_320._8_4_ = uStack_168;
    auStack_320._0_8_ = uVar10;
    auStack_320._12_4_ = iStack_164;
    unnamed_function_7016(auStack_38,&uStack_310,&uStack_338);
    iVar4 = unnamed_function_11284(auStack_38);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = unnamed_function_10542(*(undefined4 *)(param1 + 0x30),iVar4);
      uVar2 = unnamed_function_14745(param6);
      if (0x7fffffee < uVar2) goto code_r0x809048ba;
      if (uVar2 < 0xb) {
        uStack_18c = CONCAT13((char)uVar2,(undefined3)uStack_18c);
        ppppuVar5 = &pppuStack_194;
      }
      else {
        ppppuVar5 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
        uStack_18c = (uVar2 & 0x7ffffff0) + 0x80000010;
        pppuStack_194 = ppppuVar5;
        uStack_190 = uVar2;
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,param6,ppppuVar5);
      }
      *(undefined1 *)((int)ppppuVar5 + uVar2) = 0;
      iVar13 = uStack_18c;
      iStack_1a4 = param1;
      if (uStack_18c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_1a0,pppuStack_194,uStack_190);
      }
      else {
        iStack_198 = uStack_18c;
        uStack_1a0 = CONCAT44(uStack_190,pppuStack_194);
      }
      iStack_10 = iStack_1a4;
      if (iStack_198 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_c,(undefined4)uStack_1a0,uStack_1a0._4_4_);
      }
      else {
        iStack_4 = iStack_198;
        uStack_c = uStack_1a0;
      }
      iVar9 = iStack_10;
      piVar6 = (int *)export::_Znwm(0x10);
      *piVar6 = iVar9;
      if (iStack_4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (piVar6 + 1,(undefined4)uStack_c,uStack_c._4_4_);
      }
      else {
        piVar6[3] = iStack_4;
        *(undefined8 *)(piVar6 + 1) = uStack_c;
      }
      *(undefined4 *)(iVar4 + 0x318) = 0x27f2;
      uVar8 = *(undefined4 *)(iVar4 + 0x310);
      *(int **)(iVar4 + 0x310) = piVar6;
      iVar9 = *(int *)(iVar4 + 0x31c);
      *(undefined4 *)(iVar4 + 0x31c) = 0x1c9270;
      uVar2 = *(uint *)(iVar9 + 4);
      if (uVar2 != 0) {
        (**(code **)((ulonglong)uVar2 * 4))(uVar8);
      }
      if (iStack_4 < 0) {
        unnamed_function_14769((undefined4)uStack_c);
      }
      if (iStack_198 < 0) {
        unnamed_function_14769((undefined4)uStack_1a0);
      }
      if (iVar13 < 0) {
        unnamed_function_14769(pppuStack_194);
      }
    }
    uVar8 = auStack_b4._8_4_;
    if (((int *)auStack_b4._8_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_b4._8_4_ + 4), *(int *)(auStack_b4._8_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b4._8_4_ + 8) * 4))(auStack_b4._8_4_);
      iVar13 = *(int *)(uVar8 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar8 + 8) = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    uVar8 = auStack_b4._0_4_;
    if (((int *)auStack_b4._0_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_b4._0_4_ + 4), *(int *)(auStack_b4._0_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b4._0_4_ + 8) * 4))(auStack_b4._0_4_);
      iVar13 = *(int *)(uVar8 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar8 + 8) = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar6 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar13 = piStack_bc[1], piStack_bc[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar13 = piVar6[2];
      if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar13 = piVar6[2];
      if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
      iVar13 = piVar6[2];
      if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar8 = auStack_30._12_4_;
    if (((int *)auStack_30._12_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
      iVar13 = *(int *)(uVar8 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar8 + 8) = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    return iVar4;
  }
code_r0x809048ba:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F9263   WASM index 9263  Address 0x809048c1 */

void unnamed_function_9263(int *param1,undefined4 param2,int *param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_1c;
  int iStack_14;
  int *apiStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar3 = (int)*(char *)((int)param3 + 0xb);
  iVar2 = param3[1];
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  if (iVar2 == 5) {
    piVar1 = (int *)*param3;
    if (-1 < iVar3) {
      piVar1 = param3;
    }
    if (*piVar1 == 0x63696c63 && (char)piVar1[1] == 'k') {
      piVar1 = (int *)*param1;
      iVar2 = *piVar1;
      if ((*(char *)(iVar2 + 0x4c) == '\0') && (*(char *)(*(int *)(iVar2 + 0x5c) + 8) == '\0')) {
        if (*(char *)((int)piVar1 + 0xf) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_1c,piVar1[1],piVar1[2]);
        }
        else {
          iStack_14 = piVar1[3];
          uStack_1c = *(undefined8 *)(piVar1 + 1);
        }
        iStack_4 = 0x1c9260;
        uStack_8 = 0x27f3;
        apiStack_10[0] = (int *)export::_Znwm(0x10);
        *apiStack_10[0] = iVar2;
        if (iStack_14 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (apiStack_10[0] + 1,(undefined4)uStack_1c,uStack_1c._4_4_);
        }
        else {
          apiStack_10[0][3] = iStack_14;
          *(undefined8 *)(apiStack_10[0] + 1) = uStack_1c;
        }
        unnamed_function_10567(apiStack_10);
        if (*(uint *)(iStack_4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apiStack_10[0]);
        }
        if (iStack_14 < 0) {
          unnamed_function_14769((undefined4)uStack_1c);
        }
      }
    }
  }
  return;
}



/* F9264   WASM index 9264  Address 0x80904a16 */

void unnamed_function_9264(int *param1)

{
  int iVar1;
  
  iVar1 = *(int *)*param1;
  if (*(char *)(*(int *)(iVar1 + 0x5c) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 0x58) * 4))(iVar1 + 0x50,(int *)*param1 + 1);
  }
  return;
}



/* F9265   WASM index 9265  Address 0x80904a45 */

void unnamed_function_9265(int param1,char *param2)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  undefined1 uVar9;
  undefined8 *puVar10;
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
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*param2 == '\x05') {
    uStack_4 = 4;
    uStack_8 = 0x147778;
    uStack_60 = 0x400147778;
    uVar1 = unnamed_function_7014(param2,&uStack_60);
    uVar2 = unnamed_function_7010(uVar1);
    iVar7 = *(int *)(param1 + 0x2c);
    if ((iVar7 != 0) && (*(byte *)(iVar7 + 0x90) != uVar2)) {
      *(char *)(iVar7 + 0x90) = (char)uVar2;
      uRam001f2fd8 = 0;
    }
    if (uVar2 != 0) {
      unnamed_function_8890
                (*(undefined4 *)(param1 + 0x30),FLOOR((dRam001de1b0 + -520.0) * 0.5 + 0.5),
                 FLOOR((dRam001de1b8 + -164.0) * 0.5 + 0.5));
      uStack_1c = 5;
      uStack_20 = 0x13188f;
      uVar1 = *(undefined4 *)(param1 + 0x34);
      uStack_68 = 0x50013188f;
      pcVar3 = (char *)unnamed_function_7014(param2,&uStack_68);
      uStack_21 = 0;
      auStack_2c[0] = 0;
      puVar10 = *(undefined8 **)(pcVar3 + 0x10);
      if (*pcVar3 != '\x03') {
        puVar10 = (undefined8 *)auStack_2c;
      }
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_18,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
      }
      else {
        iStack_10 = *(int *)(puVar10 + 1);
        uStack_18 = *puVar10;
      }
      unnamed_function_8889(uVar1,&uStack_18);
      if (iStack_10 < 0) {
        unnamed_function_14769((undefined4)uStack_18);
      }
      uStack_30 = 2;
      uStack_34 = 0x1392ee;
      iVar7 = *(int *)(param1 + 0x38);
      uStack_70 = 0x2001392ee;
      uVar1 = unnamed_function_7014(param2,&uStack_70);
      uVar2 = unnamed_function_7010(uVar1);
      if ((iVar7 != 0) && (*(byte *)(iVar7 + 0x90) != uVar2)) {
        *(char *)(iVar7 + 0x90) = (char)uVar2;
        uRam001f2fd8 = 0;
      }
      uStack_38 = 7;
      uStack_3c = 0x12f207;
      uStack_78 = 0x70012f207;
      uVar1 = unnamed_function_7014(param2,&uStack_78);
      uVar2 = unnamed_function_7010(uVar1);
      iVar7 = *(int *)(param1 + 0x3c);
      uVar9 = (undefined1)uVar2;
      if ((iVar7 != 0) && (*(byte *)(iVar7 + 0x90) != uVar2)) {
        *(undefined1 *)(iVar7 + 0x90) = uVar9;
        uRam001f2fd8 = 0;
      }
      uStack_40 = 4;
      uStack_44 = 0x13b45a;
      iVar7 = *(int *)(param1 + 0x40);
      uStack_80 = 0x40013b45a;
      uVar1 = unnamed_function_7014(param2,&uStack_80);
      uVar4 = unnamed_function_7010(uVar1);
      if ((iVar7 != 0) && (*(byte *)(iVar7 + 0x90) != uVar4)) {
        *(char *)(iVar7 + 0x90) = (char)uVar4;
        uRam001f2fd8 = 0;
      }
      iVar7 = *(int *)(param1 + 0x44);
      if ((iVar7 != 0) && (*(byte *)(iVar7 + 0x90) != uVar2)) {
        *(undefined1 *)(iVar7 + 0x90) = uVar9;
        uRam001f2fd8 = 0;
      }
      iVar7 = *(int *)(param1 + 0x48);
      if ((iVar7 != 0) && (*(byte *)(iVar7 + 0x90) != uVar2)) {
        *(undefined1 *)(iVar7 + 0x90) = uVar9;
        uRam001f2fd8 = 0;
      }
      if (uVar2 != 0) {
        uStack_48 = 5;
        uStack_4c = 0x13ba28;
        uVar1 = *(undefined4 *)(param1 + 0x48);
        uStack_88 = 0x50013ba28;
        pcVar3 = (char *)unnamed_function_7014(param2,&uStack_88);
        uStack_21 = 0;
        auStack_2c[0] = 0;
        puVar10 = *(undefined8 **)(pcVar3 + 0x10);
        if (*pcVar3 != '\x03') {
          puVar10 = (undefined8 *)auStack_2c;
        }
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_18,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
        }
        else {
          iStack_10 = *(int *)(puVar10 + 1);
          uStack_18 = *puVar10;
        }
        unnamed_function_8888(uVar1,&uStack_18);
        if (iStack_10 < 0) {
          unnamed_function_14769((undefined4)uStack_18);
        }
      }
      uStack_50 = 4;
      uStack_54 = 0x131e43;
      uStack_90 = 0x400131e43;
      uVar1 = unnamed_function_7014(param2,&uStack_90);
      iVar7 = unnamed_function_7010(uVar1);
      *(char *)(param1 + 0x4c) = (char)iVar7;
      dVar8 = 0.5;
      if (iVar7 == 0) {
        dVar8 = 1.0;
      }
      iVar7 = *(int *)(param1 + 0x30);
      if ((iVar7 != 0) && (*(double *)(iVar7 + 0x98) != dVar8)) {
        *(double *)(iVar7 + 0x98) = dVar8;
        uRam001f2fd8 = 0;
      }
      iVar7 = *(int *)(param1 + 0x40);
      iVar5 = *(int *)(param1 + 0x3c);
      iVar6 = *(int *)(param1 + 0x38);
      if ((iVar6 != 0) && (*(byte *)(iVar6 + 0x2a8) == *(byte *)(param1 + 0x4c))) {
        *(byte *)(iVar6 + 0x2a8) = *(byte *)(iVar6 + 0x2a8) ^ 1;
        uRam001f2fd8 = 0;
      }
      if ((iVar5 != 0) && (*(byte *)(iVar5 + 0x2a8) == *(byte *)(param1 + 0x4c))) {
        *(byte *)(iVar5 + 0x2a8) = *(byte *)(iVar5 + 0x2a8) ^ 1;
        uRam001f2fd8 = 0;
      }
      if ((iVar7 != 0) && (*(byte *)(iVar7 + 0x2a8) == *(byte *)(param1 + 0x4c))) {
        *(byte *)(iVar7 + 0x2a8) = *(byte *)(iVar7 + 0x2a8) ^ 1;
        uRam001f2fd8 = 0;
      }
    }
  }
  else {
    iVar7 = *(int *)(param1 + 0x2c);
    if ((iVar7 != 0) && (*(char *)(iVar7 + 0x90) != '\0')) {
      *(undefined1 *)(iVar7 + 0x90) = 0;
      uRam001f2fd8 = 0;
    }
  }
  return;
}



/* F9266   WASM index 9266  Address 0x80904efc */

void unnamed_function_9266(undefined8 *param1,char *param2)

{
  char cVar1;
  char *pcVar2;
  double dVar3;
  double param3;
  undefined4 param2_00;
  uint auStack_c [2];
  char cStack_1;
  
  if (*param2 == '\x04') {
    pcVar2 = (char *)unnamed_function_7012(param2,0);
    dVar3 = *(double *)(pcVar2 + 8);
    cVar1 = *pcVar2;
    pcVar2 = (char *)unnamed_function_7012(param2,1);
    param3 = *(double *)(pcVar2 + 8);
    auStack_c[0] = auStack_c[0] & 0xffffff00;
    cStack_1 = '\0';
    param2_00 = (undefined4)(longlong)dVar3;
    if (1 < (byte)(cVar1 - 1U)) {
      param2_00 = 0;
    }
    if (1 < (byte)(*pcVar2 - 1U)) {
      param3 = 0.0;
    }
    unnamed_function_8287(param1,param2_00,param3,auStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
  }
  else {
    *(undefined4 *)(param1 + 1) = 0;
    *param1 = 0;
  }
  return;
}



/* F9267   WASM index 9267  Address 0x80904fb7 */

void unnamed_function_9267(int *param1)

{
  bool bVar1;
  int iVar2;
  int param1_00;
  
  iVar2 = ((int *)*param1)[2];
  if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != -1)) {
    bVar1 = false;
    param1_00 = *(int *)*param1;
    iVar2 = *(int *)(param1_00 + 0x88);
    if (-1 < *(char *)(param1_00 + 0x8f)) {
      iVar2 = (int)*(char *)(param1_00 + 0x8f);
    }
    if (iVar2 != 0) {
      iVar2 = *(int *)(param1_00 + 0x94);
      if (-1 < *(char *)(param1_00 + 0x9b)) {
        iVar2 = (int)*(char *)(param1_00 + 0x9b);
      }
      bVar1 = iVar2 != 0;
    }
    *(bool *)(param1_00 + 0x58) = bVar1;
    unnamed_function_9257(param1_00);
  }
  return;
}



/* F9268   WASM index 9268  Address 0x8090501d */

void unnamed_function_9268(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  
  iVar1 = ((undefined4 *)*param2)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    unnamed_function_9270(*(undefined4 *)*param2);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9269   WASM index 9269  Address 0x8090507b */

void unnamed_function_9269(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 param2_00;
  int iVar1;
  undefined4 param1_00;
  
  iVar1 = ((undefined4 *)*param2)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    param1_00 = *(undefined4 *)*param2;
    param2_00 = unnamed_function_7012(param3,0);
    unnamed_function_9271(param1_00,param2_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9270   WASM index 9270  Address 0x809050e3 */

void unnamed_function_9270(int param1)

{
  undefined1 auVar1 [16];
  int param2;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  double dVar6;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 *puStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  undefined1 uStack_77;
  undefined1 uStack_76;
  char cStack_75;
  undefined4 uStack_74;
  undefined2 uStack_70;
  undefined2 uStack_6e;
  int *piStack_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [16];
  undefined8 **ppuStack_48;
  undefined4 uStack_44;
  undefined8 *puStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 **ppuStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  if (*(char *)(param1 + 0x54) == '\0') {
    *(undefined2 *)(param1 + 0x54) = 1;
    dVar6 = import::h::now();
    *(undefined8 *)(param1 + 0x68) = 0;
    *(double *)(param1 + 0x60) = dVar6 / 1000.0;
    cStack_75 = '\t';
    uStack_77 = 0;
    puStack_80 = (undefined8 *)uRam00133920;
    uStack_7c = (undefined4)((ulonglong)uRam00133920 >> 0x20);
    uStack_78 = uRam00133928;
    unnamed_function_11891(&puStack_80);
    if (cStack_75 < '\0') {
      unnamed_function_14769(puStack_80);
    }
    param2 = iRam001f541c;
    if (iRam001f541c != 0) {
      *(undefined1 *)(iRam001f541c + 2) = 1;
    }
    uStack_78 = 0;
    puStack_80 = (undefined8 *)0x6c726f77;
    uStack_7c = 0x70614d64;
    cStack_75 = '\b';
    iVar4 = unnamed_function_8936(&puStack_80);
    if (cStack_75 < '\0') {
      unnamed_function_14769(puStack_80);
    }
    if (iVar4 != 0) {
      puStack_40 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_40 + 0xd) = 0;
      *puStack_40 = CONCAT35(uRam00138f95,uRam00138f90);
      *(ulonglong *)((int)puStack_40 + 5) = CONCAT53(uRam00138f98,uRam00138f95);
      uStack_3c = 0xd;
      iStack_38 = -0x7ffffff0;
      _auStack_68 = ZEXT216(0);
      uStack_78 = 0;
      uStack_77 = 0;
      uStack_76 = 0;
      cStack_75 = '\0';
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6e = 0;
      piStack_6c = (int *)0x0;
      puStack_80 = (undefined8 *)CONCAT31(puStack_80._1_3_,4);
      puVar5 = (undefined4 *)export::_Znwm(0x18);
      puVar5[5] = 0;
      *puVar5 = 0x1743b8;
      *(undefined1 (*) [16])(puVar5 + 1) = ZEXT216(0);
      auStack_64._0_4_ = puVar5;
      auStack_68 = (undefined1  [4])(puVar5 + 3);
      unnamed_function_11890(&puStack_40,&puStack_80);
      uVar3 = auStack_64._8_4_;
      if (((int *)auStack_64._8_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(auStack_64._8_4_);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_64._0_4_;
      if (((int *)auStack_64._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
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
      if (iStack_38 < 0) {
        unnamed_function_14769(puStack_40);
      }
    }
    uStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)uStack_c + 0xd) = 0;
    *(ulonglong *)((int)uStack_c + 5) = CONCAT53(uRam001446f5,uRam001446f2);
    *uStack_c = CONCAT35(uRam001446f2,uRam001446ed);
    uStack_10 = 1;
    uStack_8 = -0x7fffffeffffffff3;
    ppuStack_14 = &puStack_40;
    uStack_88 = CONCAT44(1,ppuStack_14);
    puStack_40 = (undefined8 *)CONCAT31(puStack_40._1_3_,1);
    iStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    piStack_2c = (int *)0x0;
    _auStack_28 = ZEXT216(0);
    unnamed_function_5755(&puStack_80,&uStack_88);
    unnamed_function_11890(&uStack_c,&puStack_80);
    uVar3 = auStack_64._8_4_;
    if (((int *)auStack_64._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(auStack_64._8_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uVar3 = auStack_64._0_4_;
    if (((int *)auStack_64._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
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
    piVar2 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
    piVar2 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (uStack_8 < 0) {
      unnamed_function_14769(uStack_c);
    }
    puStack_80 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_80 + 0xb) = 0;
    *puStack_80 = CONCAT17((undefined1)uRam0013ab02,uRam0013aafb);
    *(undefined4 *)((int)puStack_80 + 7) = uRam0013ab02;
    uStack_7c = 0xb;
    uStack_78 = 0x10;
    uStack_77 = 0;
    uStack_76 = 0;
    cStack_75 = -0x80;
    unnamed_function_9296(&puStack_80);
    if (cStack_75 < '\0') {
      unnamed_function_14769(puStack_80);
    }
    uStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)uStack_c + 0xc) = 0;
    *(undefined4 *)(uStack_c + 1) = uRam00144a03;
    *uStack_c = uRam001449fb;
    uStack_44 = 1;
    uStack_8 = -0x7fffffeffffffff4;
    ppuStack_48 = &puStack_40;
    uStack_90 = CONCAT44(1,ppuStack_48);
    uStack_30 = 0;
    piStack_2c = (int *)0x0;
    iStack_38 = 0;
    uStack_34 = 0x3ff00000;
    puStack_40 = (undefined8 *)CONCAT31(puStack_40._1_3_,1);
    _auStack_28 = ZEXT216(0);
    unnamed_function_5755(&puStack_80,&uStack_90);
    unnamed_function_11890(&uStack_c,&puStack_80);
    uVar3 = auStack_64._8_4_;
    if (((int *)auStack_64._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(auStack_64._8_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uVar3 = auStack_64._0_4_;
    if (((int *)auStack_64._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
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
    piVar2 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
    piVar2 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (uStack_8 < 0) {
      unnamed_function_14769(uStack_c);
    }
    if ((param2 != 0) && (iVar4 = *(int *)(param2 + 0x140), iVar4 != 0)) {
      auStack_64[4] = 0;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = auStack_64._4_8_;
      _auStack_68 = auVar1 << 0x40;
      uStack_78 = 0;
      uStack_77 = 0;
      uStack_76 = 0;
      cStack_75 = '\0';
      uStack_74 = 0;
      puStack_80 = (undefined8 *)((uint)puStack_80 & 0xffffff00);
      auStack_58 = ZEXT216(0);
      uStack_70 = 1;
      uStack_8 = CONCAT17(3,(undefined7)uStack_8);
      uStack_c = (undefined8 *)(uint)CONCAT12(uRam00144cc7,uRam00144cc5);
      unnamed_function_13499(&puStack_40,param2,&uStack_c);
      unnamed_function_732(iVar4,&puStack_40,&puStack_80);
      if (iStack_38 < 0) {
        unnamed_function_14769(puStack_40);
      }
      if (uStack_8 < 0) {
        unnamed_function_14769(uStack_c);
      }
    }
    if (*(char *)(param1 + 0x83) < '\0') {
      **(undefined1 **)(param1 + 0x78) = 0;
      *(undefined4 *)(param1 + 0x7c) = 0;
    }
    else {
      *(undefined1 *)(param1 + 0x83) = 0;
      *(undefined1 *)(param1 + 0x78) = 0;
    }
    unnamed_function_9257(param1);
  }
  return;
}



/* F9271   WASM index 9271  Address 0x80905a91 */

void unnamed_function_9271(int param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined1 auVar3 [4];
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uStack_218;
  undefined8 uStack_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  double dStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined1 *puStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined2 uStack_118;
  undefined1 uStack_116;
  char cStack_111;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined7 uStack_107;
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 (**ppauStack_60) [16];
  undefined4 uStack_5c;
  undefined1 (*pauStack_58) [16];
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 (**ppauStack_30) [16];
  undefined4 uStack_2c;
  undefined8 *puStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined8 uStack_8;
  
  if (*(char *)(param1 + 0x54) == '\x01') {
    *(undefined2 *)(param1 + 0x54) = 0;
    iVar8 = iRam001f541c;
    if (iRam001f541c != 0) {
      *(undefined1 *)(iRam001f541c + 2) = 0;
      if (*(int *)(iVar8 + 0x230) != 0) {
        unnamed_function_13669(*(int *)(iVar8 + 0x230));
      }
    }
    puStack_28 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_28 + 0xf) = 0;
    *puStack_28 = CONCAT17(uRam0013878d,uRam00138786);
    *(ulonglong *)((int)puStack_28 + 7) = CONCAT71(uRam0013878e,uRam0013878d);
    uStack_24 = 0xf;
    iStack_20 = -0x7ffffff0;
    unnamed_function_9296(&puStack_28);
    if (iStack_20 < 0) {
      unnamed_function_14769(puStack_28);
    }
    puVar4 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar4 + 0xc) = 0;
    *(undefined4 *)(puVar4 + 1) = uRam00144a03;
    *puVar4 = uRam001449fb;
    uStack_2c = 1;
    auStack_150._0_12_ = ZEXT812(0x800000100000000c) << 0x20;
    auStack_150._0_4_ = puVar4;
    ppauStack_30 = &pauStack_58;
    uStack_158 = CONCAT44(1,ppauStack_30);
    pauStack_58 = (undefined1 (*) [16])CONCAT31(pauStack_58._1_3_,1);
    iStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    _auStack_40 = ZEXT816(0);
    unnamed_function_5755(&puStack_28,&uStack_158);
    unnamed_function_11890(auStack_150,&puStack_28);
    piVar2 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    auVar3 = auStack_c;
    if ((auStack_c != (undefined1  [4])0x0) &&
       (iVar8 = *(int *)((int)auStack_c + 4), *(int *)((int)auStack_c + 4) = iVar8 + -1, iVar8 == 0)
       ) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c + 8) * 4))(auStack_c);
      iVar8 = *(int *)((int)auVar3 + 8);
      if ((iVar8 == 0) || (*(int *)((int)auVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auVar3 + 0x10) * 4))(auVar3);
      }
    }
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar6 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar8 = *(int *)(uVar6 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar6 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (auStack_150[0xb] < '\0') {
      unnamed_function_14769(auStack_150._0_4_);
    }
    puStack_28 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_28 + 0xc) = 0;
    *puStack_28 = uRam0013ab07;
    *(undefined4 *)(puStack_28 + 1) = uRam0013ab0f;
    uStack_24 = 0xc;
    iStack_20 = -0x7ffffff0;
    unnamed_function_9296(&puStack_28);
    if (iStack_20 < 0) {
      unnamed_function_14769(puStack_28);
    }
    puVar4 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar4 + 0xd) = 0;
    *(ulonglong *)((int)puVar4 + 5) = CONCAT53(uRam001446f5,uRam001446f2);
    *puVar4 = CONCAT35(uRam001446f2,uRam001446ed);
    uStack_5c = 1;
    auStack_150._0_12_ = ZEXT812(0x800000100000000d) << 0x20;
    auStack_150._0_4_ = puVar4;
    ppauStack_60 = &pauStack_58;
    uStack_160 = CONCAT44(1,ppauStack_60);
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    iStack_50 = 0;
    uStack_4c = 0x3ff00000;
    pauStack_58 = (undefined1 (*) [16])CONCAT31(pauStack_58._1_3_,1);
    _auStack_40 = ZEXT816(0);
    unnamed_function_5755(&puStack_28,&uStack_160);
    unnamed_function_11890(auStack_150,&puStack_28);
    piVar2 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if ((auStack_c != (undefined1  [4])0x0) &&
       (iVar8 = *(int *)((int)auStack_c + 4), *(int *)((int)auStack_c + 4) = iVar8 + -1, iVar8 == 0)
       ) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c + 8) * 4))(auStack_c);
      iVar8 = *(int *)((int)auStack_c + 8);
      if ((iVar8 == 0) || (*(int *)((int)auStack_c + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c + 0x10) * 4))(auStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar8 = piStack_14[2];
      if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar6 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar8 = *(int *)(uVar6 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar6 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (auStack_150[0xb] < '\0') {
      unnamed_function_14769(auStack_150._0_4_);
    }
    pauStack_58 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_58[1][0] = 0;
    *pauStack_58 = auRam00140b6f;
    uStack_54 = 0x10;
    iStack_50 = -0x7fffffe0;
    _auStack_10 = ZEXT816(0);
    iStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    puStack_28 = (undefined8 *)CONCAT31(puStack_28._1_3_,4);
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    puVar5[5] = 0;
    *puVar5 = 0x1743b8;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    auStack_c = (undefined1  [4])puVar5;
    auStack_10 = (undefined1  [4])(puVar5 + 3);
    unnamed_function_11890(&pauStack_58,&puStack_28);
    piVar2 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    auVar3 = auStack_c;
    if ((auStack_c != (undefined1  [4])0x0) &&
       (iVar8 = *(int *)((int)auStack_c + 4), *(int *)((int)auStack_c + 4) = iVar8 + -1, iVar8 == 0)
       ) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c + 8) * 4))(auStack_c);
      iVar8 = *(int *)((int)auVar3 + 8);
      if ((iVar8 == 0) || (*(int *)((int)auVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auVar3 + 0x10) * 4))(auVar3);
      }
    }
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (iStack_50 < 0) {
      unnamed_function_14769(pauStack_58);
    }
    unnamed_function_9257(param1);
    uStack_64 = 0xb;
    uStack_68 = 0x14824f;
    uStack_168 = 0xb0014824f;
    uVar6 = unnamed_function_7014(param2,&uStack_168);
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uStack_8;
    _auStack_10 = auVar1 << 0x40;
    iStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    puStack_28 = (undefined8 *)CONCAT31(puStack_28._1_3_,5);
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    puVar5[5] = 0;
    *puVar5 = 0x174360;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    uStack_9c = 2;
    uStack_a0 = 0x150296;
    uStack_6c = 1;
    uStack_70 = 0x12f853;
    uStack_8._0_4_ = puVar5 + 3;
    uStack_8._4_4_ = puVar5;
    uStack_170 = 0x200150296;
    uVar7 = unnamed_function_7014(uVar6,&uStack_170);
    dStack_198 = unnamed_function_5753(uVar7);
    uStack_98 = 2;
    uStack_88 = 0;
    auStack_80 = ZEXT816(0);
    uStack_190 = 0;
    auStack_188 = ZEXT816(0);
    dStack_198 = dStack_198 / 100.0;
    uStack_178 = CONCAT44(uStack_6c,uStack_70);
    uStack_1a0 = CONCAT71(uStack_97,2);
    dStack_90 = dStack_198;
    unnamed_function_7016(&puStack_28,&uStack_178,&uStack_1a0);
    uStack_d4 = 2;
    uStack_d8 = 0x14fe05;
    uStack_a4 = 1;
    uStack_a8 = 0x12f06b;
    uStack_1a8 = 0x20014fe05;
    uVar7 = unnamed_function_7014(uVar6,&uStack_1a8);
    dStack_1d0 = unnamed_function_5753(uVar7);
    uStack_d0 = 2;
    uStack_c0 = 0;
    auStack_b8 = ZEXT816(0);
    uStack_1c8 = 0;
    auStack_1c0 = ZEXT816(0);
    dStack_1d0 = dStack_1d0 / 100.0;
    uStack_1b0 = CONCAT44(uStack_a4,uStack_a8);
    uStack_1d8 = CONCAT71(uStack_cf,2);
    dStack_c8 = dStack_1d0;
    unnamed_function_7016(&puStack_28,&uStack_1b0,&uStack_1d8);
    uStack_10c = 2;
    uStack_110 = 0x14fec9;
    uStack_dc = 1;
    uStack_e0 = 0x12e198;
    uStack_1e0 = 0x20014fec9;
    uVar6 = unnamed_function_7014(uVar6,&uStack_1e0);
    dStack_208 = unnamed_function_5753(uVar6);
    uStack_108 = 2;
    uStack_f8 = 0;
    auStack_f0 = ZEXT816(0);
    uStack_200 = 0;
    auStack_1f8 = ZEXT816(0);
    dStack_208 = dStack_208 / 100.0;
    uStack_1e8 = CONCAT44(uStack_dc,uStack_e0);
    uStack_210 = CONCAT71(uStack_107,2);
    dStack_100 = dStack_208;
    unnamed_function_7016(&puStack_28,&uStack_1e8,&uStack_210);
    cStack_111 = '\x06';
    uStack_11c = uRam0013948a;
    uStack_118 = uRam0013948e;
    uStack_116 = 0;
    auStack_150._4_4_ = uStack_24;
    auStack_150._0_4_ = puStack_28;
    auStack_150._8_4_ = iStack_20;
    auStack_150._12_4_ = uStack_1c;
    uStack_140 = uStack_18;
    piStack_13c = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_138 = auStack_10;
    piStack_134 = (int *)auStack_c;
    if (auStack_c != (undefined1  [4])0x0) {
      *(int *)((int)auStack_c + 4) = *(int *)((int)auStack_c + 4) + 1;
    }
    uStack_130 = (undefined4)uStack_8;
    piStack_12c = uStack_8._4_4_;
    if (uStack_8._4_4_ != (int *)0x0) {
      uStack_8._4_4_[1] = uStack_8._4_4_[1] + 1;
    }
    uStack_120 = 1;
    puStack_124 = auStack_150;
    uStack_218 = CONCAT44(1,puStack_124);
    unnamed_function_5755(&pauStack_58,&uStack_218);
    unnamed_function_11890(&uStack_11c,&pauStack_58);
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar6 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar8 = *(int *)(uVar6 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar6 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_12c;
    if ((piStack_12c != (int *)0x0) &&
       (iVar8 = piStack_12c[1], piStack_12c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_134;
    if ((piStack_134 != (int *)0x0) &&
       (iVar8 = piStack_134[1], piStack_134[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_13c;
    if ((piStack_13c != (int *)0x0) &&
       (iVar8 = piStack_13c[1], piStack_13c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (cStack_111 < '\0') {
      unnamed_function_14769(uStack_11c);
    }
    piVar2 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    auVar3 = auStack_c;
    if ((auStack_c != (undefined1  [4])0x0) &&
       (iVar8 = *(int *)((int)auStack_c + 4), *(int *)((int)auStack_c + 4) = iVar8 + -1, iVar8 == 0)
       ) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c + 8) * 4))(auStack_c);
      iVar8 = *(int *)((int)auVar3 + 8);
      if ((iVar8 == 0) || (*(int *)((int)auVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auVar3 + 0x10) * 4))(auVar3);
      }
    }
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F9272   WASM index 9272  Address 0x80906a52 */

undefined4 * unnamed_function_9272(undefined4 param1)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined1 uVar3;
  undefined3 uVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined4 *param3;
  undefined4 *param4;
  undefined1 (*param2) [16];
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined4 uStack_ec;
  undefined3 uStack_e8;
  undefined1 uStack_e5;
  undefined4 uStack_e4;
  int iStack_e0;
  undefined8 *puStack_dc;
  uint uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  undefined4 *puStack_4;
  
  param3 = (undefined4 *)export::_Znwm(0x78);
  uVar4 = uRam00137e45;
  uVar3 = uRam00137e41._3_1_;
  *(uint *)((int)param3 + 7) = CONCAT31(uRam00137e45,uRam00137e41._3_1_);
  uVar2 = uRam00137e41;
  param3[1] = uRam00137e41;
  *(undefined8 *)(param3 + 5) = 0;
  *(undefined1 *)((int)param3 + 0xf) = 7;
  *(undefined1 *)((int)param3 + 0xb) = 0;
  param3[4] = param3 + 5;
  param3[7] = param3 + 8;
  *param3 = 0x1c9358;
  *(undefined1 (*) [16])(param3 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0xc) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x10) = 0;
  *(undefined8 *)(param3 + 0x11) = 0;
  *(undefined1 *)(param3 + 0x16) = 0;
  *(undefined8 *)(param3 + 0x14) = 0;
  *(undefined1 (*) [16])(param3 + 0x17) = ZEXT816(0);
  *(undefined8 *)(param3 + 0x1b) = 0;
  uStack_28 = 0;
  auStack_38 = ZEXT816(0);
  auStack_40[0] = 5;
  piStack_1c = (int *)export::_Znwm(0x18);
  piStack_1c[5] = 0;
  *piStack_1c = 0x174360;
  *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
  uStack_44 = 6;
  uStack_48 = 0x14414c;
  piStack_20 = piStack_1c + 3;
  uStack_70 = 1;
  uStack_60 = 0;
  auStack_58 = ZEXT816(0);
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  dStack_118 = (double)bRam001de1a4;
  uStack_f8 = 0x60014414c;
  uStack_120 = CONCAT71(uStack_6f,1);
  dStack_68 = dStack_118;
  unnamed_function_7016(auStack_40,&uStack_f8,&uStack_120);
  uStack_74 = 10;
  uStack_78 = 0x144c11;
  uStack_a0 = 2;
  uStack_98 = 0x3ff3333333333333;
  uStack_90 = 0;
  auStack_88 = ZEXT816(0);
  uStack_148 = 0x3ff3333333333333;
  uStack_140 = 0;
  auStack_138 = ZEXT816(0);
  uStack_128 = 0xa00144c11;
  uStack_150 = CONCAT71(uStack_9f,2);
  unnamed_function_7016(auStack_40,&uStack_128,&uStack_150);
  uStack_a4 = 9;
  uStack_a8 = 0x138989;
  uStack_d0 = 2;
  uStack_c8 = 0x402c000000000000;
  uStack_c0 = 0;
  auStack_b8 = ZEXT816(0);
  uStack_178 = 0x402c000000000000;
  uStack_170 = 0;
  auStack_168 = ZEXT816(0);
  uStack_158 = 0x900138989;
  uStack_180 = CONCAT71(uStack_cf,2);
  unnamed_function_7016(auStack_40,&uStack_158,&uStack_180);
  param4 = (undefined4 *)export::_Znwm(0x80);
  memory_fill(0,0x80,0,param4);
  *param4 = 0x1c937c;
  memory_fill(0,0x4d,0,param4 + 0xb);
  param3[0x12] = param4;
  uStack_e4._3_1_ = '\a';
  uStack_ec = CONCAT13(uVar3,(int3)uVar2);
  uStack_e8 = uVar4;
  uStack_e5 = 0;
  unnamed_function_12898(param3 + 10,&uStack_ec,auStack_40,param4);
  if (uStack_e4._3_1_ < '\0') {
    unnamed_function_14769(uStack_ec);
  }
  param2 = (undefined1 (*) [16])export::_Znwm(0x20);
  param2[1][5] = 0;
  *(ulonglong *)(*param2 + 0xd) = CONCAT53(uRam0013dea4,uRam0013dea1);
  auVar1._13_3_ = uRam0013dea1;
  auVar1._0_13_ = auRam0013de94;
  *param2 = auVar1;
  puStack_dc = (undefined8 *)export::_Znwm(0xc);
  uStack_d4 = 1;
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puStack_dc,param2,0x15);
  iStack_e0 = 0x1743cc;
  uStack_e4 = 0x8a4;
  uStack_d8 = 1;
  unnamed_function_11902(&puStack_dc,&uStack_ec,param3);
  if (*(uint *)(iStack_e0 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_e0 + 4) * 4))(uStack_ec);
  }
  puVar5 = puStack_dc;
  if (puStack_dc != (undefined8 *)0x0) {
    if (uStack_d8 != 0) {
      iVar9 = uStack_d8 * 0xc;
      do {
        if (*(char *)((int)puVar5 + iVar9 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar5 + iVar9 + -0xc));
        }
        iVar9 = iVar9 + -0xc;
      } while (iVar9 != 0);
    }
    uStack_d8 = ((int)puVar5 - (int)puStack_dc) / 0xc;
    unnamed_function_14769(puStack_dc);
  }
  unnamed_function_14769(param2);
  uStack_d4 = CONCAT13(7,(undefined3)uStack_d4);
  puStack_dc = puRam00146362;
  uStack_d8 = (uint)uRam00146366;
  ppuStack_10 = &puStack_dc;
  puStack_4 = param3 + 4;
  unnamed_function_8679(aiStack_c,&puStack_4,ppuStack_10,&ppuStack_10);
  iVar9 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar7 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar8 = *(uint *)(iVar7 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar9 + 0x28) = 0x1c93b8;
  *(undefined4 *)(iVar9 + 0x24) = 0x280a;
  *(undefined4 **)(iVar9 + 0x1c) = param3;
  if (uStack_d4 < 0) {
    unnamed_function_14769(puStack_dc);
  }
  puStack_dc = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_dc + 0xb) = 0;
  *puStack_dc = CONCAT17((undefined1)uRam00132da1,uRam00132d9a);
  *(undefined4 *)((int)puStack_dc + 7) = uRam00132da1;
  uStack_d8 = 0xb;
  uStack_d4 = -0x7ffffff0;
  ppuStack_10 = &puStack_dc;
  puStack_4 = param3 + 4;
  unnamed_function_8679(aiStack_c,&puStack_4,ppuStack_10,&ppuStack_10);
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar9 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar8 = *(uint *)(iVar9 + 4);
  if (uVar8 != 0) {
    (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1c93c8;
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0x280b;
  *(undefined4 **)(aiStack_c[0] + 0x1c) = param3;
  if (uStack_d4 < 0) {
    unnamed_function_14769(puStack_dc);
  }
  piVar6 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar2 = auStack_38._12_4_;
  if (((int *)auStack_38._12_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_38._12_4_ + 4), *(int *)(auStack_38._12_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))(auStack_38._12_4_);
    iVar9 = *(int *)(uVar2 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return param3;
}



/* F9273   WASM index 9273  Address 0x80907196 */

void unnamed_function_9273(undefined8 *param1,int *param2,undefined4 param3)

{
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 3) = ZEXT816(0);
  *(undefined8 *)(*param2 + 0x50) = 0x4000000000000000;
  return;
}



/* F9274   WASM index 9274  Address 0x809071e4 */

void unnamed_function_9274(undefined1 *param1,int *param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  
  dVar4 = 0.0;
  iVar2 = *param2;
  iVar1 = unnamed_function_12901(iVar2 + 0x28);
  if (((iVar1 != 0) && (iVar1 = *(int *)(iVar2 + 0x48), iVar1 != 0)) &&
     ((*(byte *)(iVar2 + 0x58) & 1) != 0)) {
    iVar3 = *(int *)(iVar2 + 0x60);
    if (-1 < *(char *)(iVar2 + 0x67)) {
      iVar3 = (int)*(char *)(iVar2 + 0x67);
    }
    if (iVar3 == 0) {
      iVar3 = *(int *)(iVar2 + 0x6c);
      if (-1 < *(char *)(iVar2 + 0x73)) {
        iVar3 = (int)*(char *)(iVar2 + 0x73);
      }
      if (iVar3 == 0) goto code_r0x80907253;
    }
    dVar4 = *(double *)(iVar1 + 0x68) + 10.0 + *(double *)(iVar1 + 0x70);
  }
code_r0x80907253:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar4;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F9275   WASM index 9275  Address 0x80907283 */

undefined4 * unnamed_function_9275(undefined4 *param1)

{
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c9358;
  if (*(char *)((int)param1 + 0x73) < '\0') {
    unnamed_function_14769(param1[0x1a]);
  }
  if (*(char *)((int)param1 + 0x67) < '\0') {
    unnamed_function_14769(param1[0x17]);
  }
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



/* F9276   WASM index 9276  Address 0x80907338 */

void unnamed_function_9276(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_9275(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F9277   WASM index 9277  Address 0x80907344 */

void unnamed_function_9277(int param1,double param2)

{
  double param6;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int param1_00;
  undefined1 (**ppauVar6) [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 (*pauStack_40) [16];
  longlong lStack_3c;
  undefined1 (*pauStack_34) [16];
  ulonglong uStack_30;
  ulonglong uStack_28;
  undefined1 (*pauStack_20) [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_12901(param1 + 0x28);
  if ((iVar1 != 0) && (iVar1 = *(int *)(param1 + 0x48), iVar1 != 0)) {
    param6 = -1.0;
    if (0.0 < *(double *)(param1 + 0x50)) {
      param6 = *(double *)(param1 + 0x50) - param2;
      *(double *)(param1 + 0x50) = param6;
      if (param6 <= 0.0) {
        *(undefined8 *)(param1 + 0x50) = 0;
        param6 = -1.0;
      }
    }
    pcVar5 = pcRam001f541c;
    if ((pcRam001f541c != (char *)0x0) && (*(int *)(pcRam001f541c + 0x25c) != 0)) {
      uStack_4 = 5;
      uStack_8 = 0x13cd2b;
      uStack_60 = 0x50013cd2b;
      param1_00 = *(int *)(pcRam001f541c + 0x25c) + 8;
      uVar2 = unnamed_function_7014(param1_00,&uStack_60);
      iVar3 = unnamed_function_7010(uVar2);
      if (iVar3 != 0) {
        uStack_c = 6;
        uStack_10 = 0x141179;
        uStack_68 = 0x600141179;
        uVar4 = unnamed_function_7014(param1_00,&uStack_68);
        iVar3 = unnamed_function_7011(uVar4);
        if (iVar3 != 0) {
          uVar4 = unnamed_function_1581();
          uStack_14 = 0x11;
          uStack_18 = 0x141132;
          uStack_70 = 0x1100141132;
          uVar4 = unnamed_function_7014(uVar4,&uStack_70);
          iVar3 = unnamed_function_7010(uVar4);
          if ((iVar3 != 0) && (*pcVar5 != '\x01')) {
            *(undefined1 *)(param1 + 0x58) = 1;
            uStack_44 = 5;
            uStack_48 = 0x143e3b;
            uStack_78 = 0x500143e3b;
            pcVar5 = (char *)unnamed_function_7014(uVar2,&uStack_78);
            uStack_30 = uStack_30 & 0xffffffffffffff;
            pauStack_34 = (undefined1 (*) [16])((uint)pauStack_34 & 0xffffff00);
            ppauVar6 = *(undefined1 (***) [16])(pcVar5 + 0x10);
            if (*pcVar5 != '\x03') {
              ppauVar6 = &pauStack_34;
            }
            if (*(char *)((int)ppauVar6 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_28,*ppauVar6,ppauVar6[1]);
            }
            else {
              pauStack_20 = ppauVar6[2];
              uStack_28 = *(ulonglong *)ppauVar6;
            }
            if (*(char *)(param1 + 0x67) < '\0') {
              unnamed_function_14769(*(undefined4 *)(param1 + 0x5c));
            }
            *(undefined1 (**) [16])(param1 + 100) = pauStack_20;
            *(ulonglong *)(param1 + 0x5c) = uStack_28;
            uStack_4c = 4;
            uStack_50 = 0x12ebad;
            uStack_80 = 0x40012ebad;
            pcVar5 = (char *)unnamed_function_7014(uVar2,&uStack_80);
            uStack_30 = uStack_30 & 0xffffffffffffff;
            pauStack_34 = (undefined1 (*) [16])((uint)pauStack_34 & 0xffffff00);
            ppauVar6 = *(undefined1 (***) [16])(pcVar5 + 0x10);
            if (*pcVar5 != '\x03') {
              ppauVar6 = &pauStack_34;
            }
            if (*(char *)((int)ppauVar6 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_28,*ppauVar6,ppauVar6[1]);
            }
            else {
              pauStack_20 = ppauVar6[2];
              uStack_28 = *(ulonglong *)ppauVar6;
            }
            if (*(char *)(param1 + 0x73) < '\0') {
              unnamed_function_14769(*(undefined4 *)(param1 + 0x68));
            }
            *(undefined1 (**) [16])(param1 + 0x70) = pauStack_20;
            *(ulonglong *)(param1 + 0x68) = uStack_28;
            uStack_54 = 1;
            uStack_58 = 0x147fbe;
            uStack_88 = 0x100147fbe;
            uVar2 = unnamed_function_7014(uVar2,&uStack_88);
            pauStack_34 = (undefined1 (*) [16])export::_Znwm(0x20);
            pauStack_34[1][0] = 0;
            *pauStack_34 = auRam0016c4e1;
            uStack_30 = -0x7fffffdffffffff0;
            unnamed_function_10386(&uStack_28,uVar2,&pauStack_34);
            unnamed_function_9278
                      (iVar1,1,(ulonglong *)(param1 + 0x5c),(ulonglong *)(param1 + 0x68),&uStack_28,
                       param6);
            if ((int)pauStack_20 < 0) {
              unnamed_function_14769((undefined4)uStack_28);
            }
            if (-1 < (longlong)uStack_30) {
              return;
            }
            unnamed_function_14769(pauStack_34);
            return;
          }
        }
      }
    }
    *(bool *)(param1 + 0x58) = 0.0 < *(double *)(param1 + 0x50);
    if (*(char *)(param1 + 0x67) < '\0') {
      **(undefined1 **)(param1 + 0x5c) = 0;
      *(undefined4 *)(param1 + 0x60) = 0;
    }
    else {
      *(undefined1 *)(param1 + 0x67) = 0;
      *(undefined1 *)(param1 + 0x5c) = 0;
    }
    if (*(char *)(param1 + 0x73) < '\0') {
      **(undefined1 **)(param1 + 0x68) = 0;
      *(undefined4 *)(param1 + 0x6c) = 0;
    }
    else {
      *(undefined1 *)(param1 + 0x73) = 0;
      *(undefined1 *)(param1 + 0x68) = 0;
    }
    uStack_28 = uStack_28 & 0xffffffffffffff00;
    pauStack_20 = (undefined1 (*) [16])((uint)pauStack_20 & 0xffffff);
    pauStack_34 = (undefined1 (*) [16])((uint)pauStack_34 & 0xffffff00);
    uStack_30 = uStack_30 & 0xffffffffffffff;
    pauStack_40 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_40[1][0] = 0;
    *pauStack_40 = auRam0016c4e1;
    lStack_3c = -0x7fffffdffffffff0;
    unnamed_function_9278(iVar1,0,&uStack_28,&pauStack_34,&pauStack_40,param6);
    if (lStack_3c < 0) {
      unnamed_function_14769(pauStack_40);
    }
    if ((longlong)uStack_30 < 0) {
      unnamed_function_14769(pauStack_34);
    }
    if ((int)pauStack_20 < 0) {
      unnamed_function_14769((undefined4)uStack_28);
    }
  }
  return;
}



/* F9278   WASM index 9278  Address 0x809077bc */

void unnamed_function_9278(int param1,uint param2,int *param3,int *param4,int *param5,double param6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  int iVar14;
  int iVar15;
  double dVar16;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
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
  
  dVar13 = dRam001de1b0 + -187.0;
  dVar16 = *(double *)(*(int *)(param1 + 0x2c) + 0x20);
  unnamed_function_8890(*(int *)(param1 + 0x2c),dVar13,dVar16);
  uVar4 = (uint)(0.0 < param6);
  iVar5 = *(int *)(param1 + 0x30);
  if ((iVar5 != 0) && (*(byte *)(iVar5 + 0x90) != uVar4)) {
    *(bool *)(iVar5 + 0x90) = 0.0 < param6;
    uRam001f2fd8 = 0;
  }
  if (uVar4 != 0) {
    if (1.0 <= param6) {
      param6 = 1.0;
    }
    iVar5 = *(int *)(param1 + 0x30);
    if ((iVar5 != 0) && (*(double *)(iVar5 + 0x98) != param6)) {
      *(double *)(iVar5 + 0x98) = param6;
      uRam001f2fd8 = 0;
    }
  }
  iVar5 = *(int *)(param1 + 0x2c);
  if ((iVar5 != 0) && ((uint)*(byte *)(iVar5 + 0x90) != (param2 | uVar4))) {
    *(char *)(iVar5 + 0x90) = (char)(param2 | uVar4);
    uRam001f2fd8 = 0;
  }
  piVar6 = (int *)(param1 + 0x44);
  iVar7 = param3[1];
  iVar9 = (int)*(char *)((int)param3 + 0xb);
  iVar5 = iVar7;
  if (-1 < iVar9) {
    iVar5 = iVar9;
  }
  iVar14 = (int)*(char *)(param1 + 0x4f);
  iVar3 = *(int *)(param1 + 0x48);
  if (-1 < iVar14) {
    iVar3 = iVar14;
  }
  if (iVar5 == iVar3) {
    piVar8 = (int *)*param3;
    if (-1 < iVar9) {
      piVar8 = param3;
    }
    piVar10 = (int *)*piVar6;
    if (-1 < iVar14) {
      piVar10 = piVar6;
    }
    uVar1 = (undefined4)((ulonglong)dVar13 >> 0x20);
    uVar2 = (undefined4)((ulonglong)dVar16 >> 0x20);
    iVar3 = unnamed_function_14743(piVar8,piVar10,iVar5);
    if (iVar3 != 0) goto code_r0x80907942;
    iVar11 = (int)*(char *)((int)param4 + 0xb);
    iVar3 = param4[1];
    if (-1 < iVar11) {
      iVar3 = iVar11;
    }
    iVar15 = (int)*(char *)(param1 + 0x5b);
    iVar12 = *(int *)(param1 + 0x54);
    if (-1 < iVar15) {
      iVar12 = iVar15;
    }
    if (iVar3 != iVar12) goto code_r0x80907942;
    piVar8 = (int *)*param4;
    if (-1 < iVar11) {
      piVar8 = param4;
    }
    iVar11 = *(int *)(param1 + 0x50);
    if (-1 < iVar15) {
      iVar11 = param1 + 0x50;
    }
    iVar3 = unnamed_function_14743(piVar8,iVar11,iVar3);
    if (iVar3 != 0) goto code_r0x80907942;
  }
  else {
code_r0x80907942:
    if (piVar6 != param3) {
      if (iVar14 < 0) {
        piVar8 = (int *)*param3;
        if (-1 < iVar9) {
          piVar8 = param3;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (piVar6,piVar8,iVar5);
      }
      else if (iVar9 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar6,*param3,iVar7);
      }
      else {
        *(int *)(param1 + 0x4c) = param3[2];
        *(undefined8 *)piVar6 = *(undefined8 *)param3;
      }
    }
    piVar6 = (int *)(param1 + 0x50);
    if (piVar6 != param4) {
      iVar5 = (int)*(char *)((int)param4 + 0xb);
      if (*(char *)(param1 + 0x5b) < '\0') {
        piVar8 = (int *)*param4;
        if (-1 < iVar5) {
          piVar8 = param4;
        }
        iVar7 = param4[1];
        if (-1 < iVar5) {
          iVar7 = iVar5;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (piVar6,piVar8,iVar7);
      }
      else if (iVar5 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar6,*param4,param4[1]);
      }
      else {
        *(int *)(param1 + 0x58) = param4[2];
        *(undefined8 *)piVar6 = *(undefined8 *)param4;
      }
    }
    unnamed_function_10545(*(undefined4 *)(param1 + 0x3c),param3);
    unnamed_function_10545(*(undefined4 *)(param1 + 0x34),param3);
    unnamed_function_10545(*(undefined4 *)(param1 + 0x40),param4);
    unnamed_function_10545(*(undefined4 *)(param1 + 0x38),param4);
    dVar13 = 212.0;
    iVar5 = *(int *)(param1 + 0x3c);
    if (iVar5 != 0) {
      iVar7 = *(int *)(iVar5 + 0x3ac);
      if (-1 < *(char *)(iVar5 + 0x3b3)) {
        iVar7 = (int)*(char *)(iVar5 + 0x3b3);
      }
      if (iVar7 != 0) {
        unnamed_function_11223
                  (iVar5,iVar5 + 0x3a8,*(double *)(iVar5 + 0x28) - *(double *)(iVar5 + 0x370),0.0);
        dVar13 = *(double *)(iVar5 + 0x1e0) * (double)*(uint *)(iVar5 + 0x4dc) + 202.0 + 10.0;
      }
    }
    unnamed_function_8890
              (*(int *)(param1 + 0x38),*(double *)(*(int *)(param1 + 0x38) + 0x18),dVar13);
    dVar16 = *(double *)(*(int *)(param1 + 0x40) + 0x18);
    dVar13 = dVar13 + -1.0;
    unnamed_function_8890(*(int *)(param1 + 0x40),dVar16,dVar13);
    uVar2 = (undefined4)((ulonglong)dVar13 >> 0x20);
    uVar1 = (undefined4)((ulonglong)dVar16 >> 0x20);
  }
  piVar6 = (int *)(param1 + 0x5c);
  iVar7 = param5[1];
  iVar9 = (int)*(char *)((int)param5 + 0xb);
  iVar5 = iVar7;
  if (-1 < iVar9) {
    iVar5 = iVar9;
  }
  iVar14 = (int)*(char *)(param1 + 0x67);
  iVar3 = *(int *)(param1 + 0x60);
  if (-1 < iVar14) {
    iVar3 = iVar14;
  }
  if (iVar5 == iVar3) {
    piVar8 = (int *)*param5;
    if (-1 < iVar9) {
      piVar8 = param5;
    }
    piVar10 = (int *)*piVar6;
    if (-1 < iVar14) {
      piVar10 = piVar6;
    }
    iVar3 = unnamed_function_14743(piVar8,piVar10,iVar5);
    if (iVar3 == 0) goto code_r0x80907e1b;
  }
  if (*(int *)(*(int *)(param1 + 0x3c) + 800) != 0) {
    if (piVar6 != param5) {
      if (iVar14 < 0) {
        piVar8 = (int *)*param5;
        if (-1 < iVar9) {
          piVar8 = param5;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (piVar6,piVar8,iVar5);
      }
      else if (iVar9 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar6,*param5,iVar7);
      }
      else {
        *(int *)(param1 + 100) = param5[2];
        *(undefined8 *)piVar6 = *(undefined8 *)param5;
      }
    }
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 5;
    uStack_30 = 0x137288;
    piStack_8 = piStack_4 + 3;
    if (*(char *)((int)param5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_68,*param5,param5[1]);
    }
    else {
      iStack_60 = param5[2];
      uStack_68 = *(undefined8 *)param5;
    }
    uStack_50 = 0;
    uStack_58 = 3;
    puStack_44 = (undefined4 *)export::_Znwm(0x18);
    *puStack_44 = 0x174328;
    *(undefined8 *)(puStack_44 + 1) = 0;
    puStack_44[5] = iStack_60;
    *(undefined8 *)(puStack_44 + 3) = uStack_68;
    auStack_80 = ZEXT816(0);
    puStack_48 = puStack_44 + 3;
    uStack_68 = 0;
    iStack_60 = 0;
    auStack_98._1_7_ = uStack_57;
    auStack_98[0] = uStack_58;
    auStack_98._8_8_ = uStack_50;
    uStack_70 = CONCAT44(uStack_2c,uStack_30);
    uStack_88 = CONCAT44(puStack_44,puStack_48);
    auStack_40 = auStack_80;
    unnamed_function_7016(auStack_28,&uStack_70,auStack_98);
    if (iStack_60 < 0) {
      unnamed_function_14769((undefined4)uStack_68);
    }
    piVar6 = *(int **)(*(int *)(param1 + 0x3c) + 800);
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))
              (piVar6,CONCAT44(uVar1,*(int *)(param1 + 0x3c)),CONCAT44(uVar2,auStack_28));
    piVar6 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar5 = piVar6[2];
      if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar5 = piVar6[2];
      if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar1 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar5 = *(int *)(uVar1 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
code_r0x80907e1b:
  dVar13 = 0.0;
  dVar16 = 0.0;
  iVar5 = *(int *)(param1 + 0x3c);
  if (iVar5 != 0) {
    iVar7 = *(int *)(iVar5 + 0x3ac);
    if (-1 < *(char *)(iVar5 + 0x3b3)) {
      iVar7 = (int)*(char *)(iVar5 + 0x3b3);
    }
    if (iVar7 == 0) {
      dVar16 = 0.0;
    }
    else {
      unnamed_function_11223
                (iVar5,iVar5 + 0x3a8,*(double *)(iVar5 + 0x28) - *(double *)(iVar5 + 0x370),0.0);
      dVar16 = *(double *)(iVar5 + 0x1e0) * (double)*(uint *)(iVar5 + 0x4dc);
    }
  }
  *(double *)(param1 + 0x68) = dVar16;
  iVar5 = *(int *)(param1 + 0x40);
  if (iVar5 != 0) {
    iVar7 = *(int *)(iVar5 + 0x3ac);
    if (-1 < *(char *)(iVar5 + 0x3b3)) {
      iVar7 = (int)*(char *)(iVar5 + 0x3b3);
    }
    if (iVar7 != 0) {
      unnamed_function_11223
                (iVar5,iVar5 + 0x3a8,*(double *)(iVar5 + 0x28) - *(double *)(iVar5 + 0x370),0.0);
      dVar13 = *(double *)(iVar5 + 0x1e0) * (double)*(uint *)(iVar5 + 0x4dc);
    }
  }
  *(double *)(param1 + 0x70) = dVar13;
  return;
}



/* F9279   WASM index 9279  Address 0x80907ef7 */

undefined4 * unnamed_function_9279(undefined4 *param1)

{
  *param1 = 0x1c937c;
  if (*(char *)((int)param1 + 0x67) < '\0') {
    unnamed_function_14769(param1[0x17]);
  }
  if (*(char *)((int)param1 + 0x5b) < '\0') {
    unnamed_function_14769(param1[0x14]);
  }
  if (*(char *)((int)param1 + 0x4f) < '\0') {
    unnamed_function_14769(param1[0x11]);
  }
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



/* F9280   WASM index 9280  Address 0x80907f92 */

void unnamed_function_9280(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_9279(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F9281   WASM index 9281  Address 0x80907f9e */

void unnamed_function_9281(int param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined8 uVar6;
  double dVar7;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  uint auStack_f4 [2];
  char cStack_e9;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 *puStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined1 uStack_bf;
  undefined1 uStack_be;
  char cStack_bd;
  undefined1 auStack_b8 [20];
  int *piStack_a4;
  int *piStack_9c;
  int *piStack_94;
  undefined1 auStack_90 [20];
  int *piStack_7c;
  int *piStack_74;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [12];
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 6;
  uStack_8 = 0x14414c;
  uStack_100 = 0x60014414c;
  uVar3 = unnamed_function_7014(param2,&uStack_100);
  uVar3 = unnamed_function_7010(uVar3);
  *(char *)(param1 + 0x78) = (char)uVar3;
  uStack_64._7_1_ = '\x03';
  uStack_68 = (undefined1 (*) [16])(uint)CONCAT12(uRam0013c758,uRam0013c756);
  register0x50000018 = 0x407dd00000000000;
  auStack_30._0_8_ = 0x4067600000000000;
  auStack_40 = ZEXT816(0xc010000000000000) << 0x40;
  uVar3 = unnamed_function_8881(*(undefined4 *)(param1 + 0x10),&uStack_68,auStack_40);
  *(undefined4 *)(param1 + 0x2c) = uVar3;
  if (uStack_64._7_1_ < '\0') {
    unnamed_function_14769(uStack_68);
  }
  if (*(char *)(param1 + 0x78) == '\0') {
    iVar5 = *(int *)(param1 + 0x2c);
  }
  else {
    uStack_c = 10;
    uStack_10 = 0x144c11;
    uStack_108 = 0xa00144c11;
    pcVar4 = (char *)unnamed_function_7014(param2,&uStack_108);
    uVar6 = *(undefined8 *)(pcVar4 + 8);
    iVar5 = *(int *)(param1 + 0x2c);
    *(undefined8 *)(iVar5 + 0xf8) = 0;
    *(undefined8 *)(iVar5 + 0xf0) = 0x3ff0000000000000;
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar6 = 0x3ff0000000000000;
    }
    *(undefined8 *)(iVar5 + 0xe8) = uVar6;
    *(undefined8 *)(iVar5 + 0xe0) = uVar6;
    uStack_14 = 9;
    uStack_18 = 0x138989;
    uStack_110 = 0x900138989;
    pcVar4 = (char *)unnamed_function_7014(param2,&uStack_110);
    iVar5 = *(int *)(param1 + 0x2c);
    dVar7 = *(double *)(pcVar4 + 8) + -4.0;
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar7 = 10.0;
    }
    *(double *)(iVar5 + 0x20) = dVar7;
  }
  *(undefined1 *)(iVar5 + 0x90) = 0;
  auStack_40[0xb] = 9;
  auVar1 = auStack_40;
  auStack_40[8] = uRam00130a6f;
  auStack_40._0_8_ = uRam00130a67;
  auStack_40._10_6_ = auVar1._10_6_;
  auStack_40[9] = 0;
  uStack_68 = (undefined1 (*) [16])export::_Znwm(0x20);
  uStack_68[1][5] = 0;
  auVar1._13_3_ = uRam0013dea1;
  auVar1._0_13_ = auRam0013de94;
  *uStack_68 = auVar1;
  *(ulonglong *)(*uStack_68 + 0xd) = CONCAT53(uRam0013dea4,uRam0013dea1);
  uStack_64 = -0x7fffffdfffffffeb;
  uVar3 = unnamed_function_8882(iVar5,auStack_40,0x1c9398,&uStack_68);
  *(undefined4 *)(param1 + 0x30) = uVar3;
  if (uStack_64 < 0) {
    unnamed_function_14769(uStack_68);
  }
  if (auStack_40[0xb] < '\0') {
    unnamed_function_14769(auStack_40._0_4_);
  }
  *(undefined1 *)(*(int *)(param1 + 0x30) + 0x90) = 0;
  unnamed_function_8884(auStack_40,10.0,uRam001de168,0x16c4e1,0x1332a9,1);
  unnamed_function_8884(&uStack_68,12.0,uRam001de16c,0x16bce0,0x1332a9,1);
  unnamed_function_8884(auStack_90,10.0,uRam001de168,0x16c5bd,0x1332a9,1);
  unnamed_function_8884(auStack_b8,12.0,uRam001de16c,0x16c5bd,0x1332a9,1);
  uVar3 = *(undefined4 *)(param1 + 0x2c);
  puStack_c8 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c8 + 0xf) = 0;
  *puStack_c8 = CONCAT17(uRam00143e71,uRam00143e6a);
  *(ulonglong *)((int)puStack_c8 + 7) = CONCAT71(uRam00143e72,uRam00143e71);
  uStack_c4 = 0xf;
  uStack_c0 = 0x10;
  uStack_bf = 0;
  uStack_be = 0;
  cStack_bd = -0x80;
  auStack_d8 = ZEXT816(0x4062800000000000);
  auStack_e8._8_8_ = 0x4069400000000000;
  auStack_e8._0_8_ = 0x403d000000000000;
  auStack_f4[0] = auStack_f4[0] & 0xffffff00;
  cStack_e9 = '\0';
  uVar3 = unnamed_function_8883(uVar3,&puStack_c8,auStack_e8,auStack_f4,auStack_90);
  *(undefined4 *)(param1 + 0x34) = uVar3;
  if (cStack_e9 < '\0') {
    unnamed_function_14769(auStack_f4[0]);
  }
  if (cStack_bd < '\0') {
    unnamed_function_14769(puStack_c8);
  }
  uVar3 = *(undefined4 *)(param1 + 0x2c);
  puStack_c8 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c8 + 0xe) = 0;
  *puStack_c8 = CONCAT26(uRam0012ebb8,uRam0012ebb2);
  *(ulonglong *)((int)puStack_c8 + 6) = CONCAT62(uRam0012ebba,uRam0012ebb8);
  uStack_c4 = 0xe;
  uStack_c0 = 0x10;
  uStack_bf = 0;
  uStack_be = 0;
  cStack_bd = -0x80;
  auStack_d8 = ZEXT816(0x4062800000000000);
  auStack_e8._8_8_ = 0x4069400000000000;
  auStack_e8._0_8_ = 0x403d000000000000;
  auStack_f4[0] = auStack_f4[0] & 0xffffff00;
  cStack_e9 = '\0';
  uVar3 = unnamed_function_8883(uVar3,&puStack_c8,auStack_e8,auStack_f4,auStack_b8);
  *(undefined4 *)(param1 + 0x38) = uVar3;
  if (cStack_e9 < '\0') {
    unnamed_function_14769(auStack_f4[0]);
  }
  if (cStack_bd < '\0') {
    unnamed_function_14769(puStack_c8);
  }
  cStack_bd = '\t';
  puStack_c8 = (undefined8 *)uRam00143e1d;
  uStack_c4 = (undefined4)((ulonglong)uRam00143e1d >> 0x20);
  uStack_c0 = uRam00143e25;
  uStack_bf = 0;
  auStack_d8 = ZEXT816(0x4062800000000000);
  auStack_e8._8_8_ = 0x4069200000000000;
  auStack_e8._0_8_ = 0x403c000000000000;
  auStack_f4[0] = auStack_f4[0] & 0xffffff00;
  cStack_e9 = '\0';
  uVar3 = unnamed_function_8883
                    (*(undefined4 *)(param1 + 0x2c),&puStack_c8,auStack_e8,auStack_f4,auStack_40);
  *(undefined4 *)(param1 + 0x3c) = uVar3;
  if (cStack_e9 < '\0') {
    unnamed_function_14769(auStack_f4[0]);
  }
  if (cStack_bd < '\0') {
    unnamed_function_14769(puStack_c8);
  }
  uStack_c0 = 0;
  puStack_c8 = (undefined8 *)0x2e6b7274;
  uStack_c4 = 0x79646f62;
  cStack_bd = '\b';
  auStack_d8 = ZEXT816(0x4062800000000000);
  auStack_e8._8_8_ = 0x4069200000000000;
  auStack_e8._0_8_ = 0x403c000000000000;
  auStack_f4[0] = auStack_f4[0] & 0xffffff00;
  cStack_e9 = '\0';
  uVar3 = unnamed_function_8883
                    (*(undefined4 *)(param1 + 0x2c),&puStack_c8,auStack_e8,auStack_f4,&uStack_68);
  *(undefined4 *)(param1 + 0x40) = uVar3;
  if (cStack_e9 < '\0') {
    unnamed_function_14769(auStack_f4[0]);
  }
  if (cStack_bd < '\0') {
    unnamed_function_14769(puStack_c8);
  }
  if ((piStack_94 != (int *)0x0) && (iVar5 = piStack_94[1], piStack_94[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar5 = piStack_94[2];
    if ((iVar5 == 0) || (piStack_94[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
    }
  }
  if ((piStack_9c != (int *)0x0) && (iVar5 = piStack_9c[1], piStack_9c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar5 = piStack_9c[2];
    if ((iVar5 == 0) || (piStack_9c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
    }
  }
  if ((piStack_a4 != (int *)0x0) && (iVar5 = piStack_a4[1], piStack_a4[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar5 = piStack_a4[2];
    if ((iVar5 == 0) || (piStack_a4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(piStack_a4);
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
  if ((piStack_7c != (int *)0x0) && (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar5 = piStack_7c[2];
    if ((iVar5 == 0) || (piStack_7c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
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
  if ((piStack_54 != (int *)0x0) && (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar5 = piStack_54[2];
    if ((iVar5 == 0) || (piStack_54[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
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
  piVar2 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar3 = auStack_30._4_4_;
  if (((int *)auStack_30._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))(auStack_30._4_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  return;
}



/* F9282   WASM index 9282  Address 0x809089ed */

void unnamed_function_9282(undefined4 param1)

{
  if (iRam001f1190 < 0) {
    unnamed_function_14769(uRam001f1188);
  }
  return;
}



/* F9283   WASM index 9283  Address 0x80908a12 */

int unnamed_function_9283(int param1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param1 == 0) {
    return 0;
  }
  uVar1 = unnamed_function_10547(1);
  iVar2 = unnamed_function_9284(uVar1,param1);
  if (iVar2 == 0) {
    uVar1 = unnamed_function_10547(0);
    iVar2 = unnamed_function_9284(uVar1,param1);
  }
  return iVar2;
}



/* F9284   WASM index 9284  Address 0x80908a3c */

int * unnamed_function_9284(int *param1,int param2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*param1 != param2) {
    if (param1[0x10e] == 0) {
      return (int *)0;
    }
    iVar1 = param1[0x10e] << 2;
    puVar2 = (undefined4 *)param1[0x10d];
    while (param1 = (int *)unnamed_function_9284((int *)*puVar2,param2), param1 == (int *)0x0) {
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + -4;
      if (iVar1 == 0) {
        return (int *)0;
      }
    }
  }
  return param1;
}



/* F9285   WASM index 9285  Address 0x80908a92 */

int unnamed_function_9285(void)

{
  undefined4 uVar1;
  int param1;
  int iVar2;
  
  iVar2 = iRam001f1194;
  if (iRam001f1194 == 0) {
    param1 = 0;
  }
  else {
    uVar1 = unnamed_function_10547(1);
    param1 = unnamed_function_9284(uVar1,iVar2);
    if (param1 == 0) {
      uVar1 = unnamed_function_10547(0);
      param1 = unnamed_function_9284(uVar1,iVar2);
      if (param1 == 0) {
        return 0;
      }
    }
    iVar2 = unnamed_function_10546(param1);
    if (iVar2 == 0) {
      param1 = 0;
    }
  }
  return param1;
}



/* F9286   WASM index 9286  Address 0x80908ad7 */

void unnamed_function_9286(int param1,undefined8 *param2)

{
  int *piVar1;
  int param3;
  int iVar2;
  int iVar3;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  undefined8 uStack_b8;
  undefined1 uStack_b0;
  char cStack_ad;
  undefined8 uStack_a8;
  int iStack_a0;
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
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  piVar1 = *(int **)(param1 + 800);
  if ((piVar1 == (int *)0x0) ||
     (iVar3 = (**(code **)((ulonglong)*(uint *)(*piVar1 + 0xc) * 4))(piVar1,param1,param2),
     iVar3 == 0)) {
    if (*(char *)(*(int *)(param1 + 0x31c) + 8) == '\0') {
      (**(code **)((ulonglong)*(uint *)(param1 + 0x318) * 4))(param1 + 0x310,param1,param2);
    }
    else {
      param3 = *(int *)(param1 + 8);
      iVar2 = (int)*(char *)(param1 + 0xf);
      iVar3 = param3;
      if (-1 < iVar2) {
        iVar3 = iVar2;
      }
      if (iVar3 != 0) {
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
        uStack_30 = 0x146670;
        piStack_8 = piStack_4 + 3;
        if (-1 < iVar2) {
          iStack_60 = *(undefined4 *)(param1 + 0xc);
          uStack_68 = *(undefined8 *)(param1 + 4);
        }
        else {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_68,*(undefined4 *)(param1 + 4),param3);
        }
        uStack_50 = 0;
        uStack_58 = 3;
        puStack_44 = (undefined4 *)export::_Znwm(0x18);
        *puStack_44 = 0x174328;
        *(undefined8 *)(puStack_44 + 1) = 0;
        puStack_44[5] = iStack_60;
        *(undefined8 *)(puStack_44 + 3) = uStack_68;
        auStack_f8 = ZEXT816(0);
        puStack_48 = puStack_44 + 3;
        uStack_68 = 0;
        iStack_60 = 0;
        auStack_110._1_7_ = uStack_57;
        auStack_110[0] = uStack_58;
        auStack_110._8_8_ = uStack_50;
        uStack_e8 = CONCAT44(uStack_2c,uStack_30);
        uStack_100 = CONCAT44(puStack_44,puStack_48);
        auStack_40 = auStack_f8;
        unnamed_function_7016(&uStack_28,&uStack_e8,auStack_110);
        if (iStack_60 < 0) {
          unnamed_function_14769((undefined4)uStack_68);
        }
        uStack_6c = 4;
        uStack_70 = 0x142bfb;
        if (*(char *)((int)param2 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_a8,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
        }
        else {
          iStack_a0 = *(int *)(param2 + 1);
          uStack_a8 = *param2;
        }
        uStack_90 = 0;
        uStack_98 = 3;
        puStack_84 = (undefined4 *)export::_Znwm(0x18);
        *puStack_84 = 0x174328;
        *(undefined8 *)(puStack_84 + 1) = 0;
        puStack_84[5] = iStack_a0;
        *(undefined8 *)(puStack_84 + 3) = uStack_a8;
        auStack_128 = ZEXT816(0);
        puStack_88 = puStack_84 + 3;
        uStack_a8 = 0;
        iStack_a0 = 0;
        auStack_140._1_7_ = uStack_97;
        auStack_140[0] = uStack_98;
        auStack_140._8_8_ = uStack_90;
        uStack_118 = CONCAT44(uStack_6c,uStack_70);
        uStack_130 = CONCAT44(puStack_84,puStack_88);
        auStack_80 = auStack_128;
        unnamed_function_7016(&uStack_28,&uStack_118,auStack_140);
        if (iStack_a0 < 0) {
          unnamed_function_14769((undefined4)uStack_a8);
        }
        uStack_b0 = 0;
        uStack_b8 = 0x746e6576652e6975;
        cStack_ad = '\b';
        auStack_168._1_7_ = uStack_27;
        auStack_168[0] = uStack_28;
        auStack_168._8_8_ = uStack_20;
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
        uStack_148 = CONCAT44(piStack_4,piStack_8);
        auStack_158._4_4_ = piStack_14;
        auStack_158._0_4_ = uStack_18;
        auStack_158._8_4_ = (undefined4)uStack_10;
        auStack_158._12_4_ = uStack_10._4_4_;
        auStack_e0 = auStack_168;
        unnamed_function_10563(&uStack_b8,auStack_168);
        if (cStack_ad < '\0') {
          unnamed_function_14769((undefined4)uStack_b8);
        }
        piVar1 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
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
        piVar1 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
    }
  }
  return;
}



/* F9287   WASM index 9287  Address 0x80909000 */

void unnamed_function_9287(int *param1)

{
  if ((param1 != (int *)0x0) && (*param1 == iRam001f1194)) {
    unnamed_function_9288(param1);
  }
  return;
}



/* F9288   WASM index 9288  Address 0x80909021 */

void unnamed_function_9288(uint *param1)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar6;
  double dVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  double dVar12;
  undefined1 auVar10 [16];
  double dVar13;
  undefined1 auVar11 [16];
  int iVar15;
  double dVar16;
  double dVar17;
  undefined1 auStack_6b8 [16];
  undefined1 auStack_6a8 [16];
  undefined8 uStack_698;
  undefined8 uStack_690;
  double dStack_688;
  undefined8 uStack_680;
  undefined1 auStack_678 [16];
  undefined8 uStack_668;
  undefined1 auStack_660 [16];
  undefined8 uStack_650;
  undefined1 auStack_648 [16];
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined1 auStack_618 [16];
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  double dStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  double dStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  double dStack_568;
  undefined8 uStack_560;
  undefined1 auStack_558 [16];
  undefined8 uStack_548;
  undefined8 uStack_540;
  double dStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  double dStack_508;
  undefined8 uStack_500;
  undefined1 auStack_4f8 [16];
  undefined8 uStack_4e8;
  undefined1 auStack_4e0 [16];
  undefined8 uStack_4d0;
  undefined1 auStack_4c8 [16];
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  double dStack_4a8;
  undefined8 uStack_4a0;
  undefined1 auStack_498 [16];
  undefined8 uStack_488;
  undefined8 uStack_480;
  double dStack_478;
  undefined8 uStack_470;
  undefined1 auStack_468 [16];
  undefined8 uStack_458;
  undefined8 uStack_450;
  double dStack_448;
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined8 uStack_428;
  undefined8 uStack_420;
  double dStack_418;
  undefined8 uStack_410;
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined1 auStack_3f0 [16];
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  double dStack_3b8;
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [16];
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined4 uStack_380;
  int *piStack_37c;
  undefined4 uStack_378;
  int iStack_374;
  int *piStack_370;
  int *piStack_36c;
  undefined8 uStack_368;
  undefined1 uStack_360;
  char cStack_35d;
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
  undefined1 uStack_2e8;
  undefined7 uStack_2e7;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined1 uStack_2b8;
  undefined7 uStack_2b7;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined1 uStack_288;
  undefined7 uStack_287;
  double dStack_280;
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined1 uStack_258;
  undefined7 uStack_257;
  double dStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined1 uStack_228;
  undefined7 uStack_227;
  double dStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 uStack_1f8;
  undefined7 uStack_1f7;
  double dStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 uStack_1c8;
  undefined7 uStack_1c7;
  double dStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 uStack_198;
  uint uStack_190;
  undefined1 uStack_188;
  undefined7 uStack_187;
  undefined8 uStack_180;
  undefined4 *puStack_178;
  undefined4 *puStack_174;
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
  undefined1 auStack_110 [16];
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
  uint uStack_90;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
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
  double dVar5;
  double dVar14;
  
  unnamed_function_10555();
  auVar11._8_8_ = *(double *)(param1 + 0xf2);
  dVar2 = *(double *)(param1 + 0x114);
  dVar3 = *(double *)(param1 + 0xf4);
  dVar4 = *(double *)(param1 + 0x116);
  auVar8 = *(undefined1 (*) [16])(param1 + 0x120);
  auVar9 = *(undefined1 (*) [16])(param1 + 0x118);
  dVar6 = *(double *)(param1 + 0xf6);
  dVar12 = auVar9._8_8_;
  auVar10 = *(undefined1 (*) [16])(param1 + 0x11c);
  dVar7 = *(double *)(param1 + 0xf0);
  dVar13 = auVar10._8_8_;
  uStack_10 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 3;
  uStack_30 = 0x146550;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_3a8 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_398 = 0x300146550;
  uStack_3c0 = CONCAT71(uStack_57,2);
  dStack_3b8 = (double)*param1;
  uStack_3b0 = 0;
  dStack_50 = dStack_3b8;
  auStack_40 = auStack_3a8;
  unnamed_function_7016(&uStack_28,&uStack_398,&uStack_3c0);
  uStack_5c = 2;
  uStack_60 = 0x146670;
  dVar16 = auVar9._0_8_;
  dVar17 = auVar10._0_8_;
  dVar5 = auVar8._0_8_;
  dVar14 = auVar8._8_8_;
  auVar11._0_8_ = dVar5 + dVar16 * (dVar2 - auVar11._8_8_) + dVar17 * (dVar4 - dVar3);
  auVar11._8_8_ = dVar14 + dVar12 * (dVar2 - auVar11._8_8_) + dVar13 * (dVar4 - dVar3);
  auVar9._0_8_ = dVar5 + dVar16 * dVar6 + dVar7 * dVar17;
  auVar9._8_8_ = dVar14 + dVar12 * dVar6 + dVar7 * dVar13;
  auVar8 = f64x2_lt(auVar9,auVar11);
  dVar6 = auVar11._8_8_ - auVar9._8_8_;
  dVar7 = auVar11._0_8_ - auVar9._0_8_;
  if (*(char *)((int)param1 + 0xf) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_98,param1[1],param1[2]);
  }
  else {
    uStack_90 = param1[3];
    uStack_98 = *(undefined8 *)(param1 + 1);
  }
  uStack_80 = 0;
  uStack_88 = 3;
  puStack_74 = (undefined4 *)export::_Znwm(0x18);
  *puStack_74 = 0x174328;
  *(undefined8 *)(puStack_74 + 1) = 0;
  puStack_74[5] = uStack_90;
  *(undefined8 *)(puStack_74 + 3) = uStack_98;
  auStack_3d8 = ZEXT816(0);
  puStack_78 = puStack_74 + 3;
  uStack_98 = 0;
  uStack_90 = 0;
  auStack_3f0._1_7_ = uStack_87;
  auStack_3f0[0] = uStack_88;
  auStack_3f0._8_8_ = uStack_80;
  uStack_3c8 = CONCAT44(uStack_5c,uStack_60);
  uStack_3e0 = CONCAT44(puStack_74,puStack_78);
  auStack_70 = auStack_3d8;
  unnamed_function_7016(&uStack_28,&uStack_3c8,auStack_3f0);
  if ((int)uStack_90 < 0) {
    unnamed_function_14769((undefined4)uStack_98);
  }
  uStack_9c = 1;
  uStack_a0 = 0x12f853;
  uStack_c8 = 2;
  uStack_b8 = 0;
  if ((auVar8._0_4_ & 1) == 0) {
    auVar11._0_8_ = auVar9._0_8_;
  }
  auStack_b0 = ZEXT816(0);
  uStack_410 = 0;
  auStack_408 = ZEXT816(0);
  uStack_3f8 = 0x10012f853;
  uStack_420 = CONCAT71(uStack_c7,2);
  dStack_418 = auVar11._0_8_;
  dStack_c0 = auVar11._0_8_;
  unnamed_function_7016(&uStack_28,&uStack_3f8,&uStack_420);
  uStack_cc = 1;
  uStack_d0 = 0x12f06b;
  uStack_f8 = 2;
  if ((auVar8._8_4_ & 1) == 0) {
    auVar11._8_8_ = auVar9._8_8_;
  }
  uStack_e8 = 0;
  auStack_e0 = ZEXT816(0);
  uStack_440 = 0;
  auStack_438 = ZEXT816(0);
  uStack_428 = 0x10012f06b;
  uStack_450 = CONCAT71(uStack_f7,2);
  dStack_448 = auVar11._8_8_;
  dStack_f0 = auVar11._8_8_;
  unnamed_function_7016(&uStack_28,&uStack_428,&uStack_450);
  uStack_fc = 1;
  uStack_100 = 0x130162;
  uStack_128 = 2;
  dStack_478 = ABS(dVar7);
  uStack_118 = 0;
  auStack_110 = ZEXT816(0);
  uStack_470 = 0;
  auStack_468 = ZEXT816(0);
  uStack_458 = 0x100130162;
  uStack_480 = CONCAT71(uStack_127,2);
  dStack_120 = dStack_478;
  unnamed_function_7016(&uStack_28,&uStack_458,&uStack_480);
  uStack_12c = 1;
  uStack_130 = 0x13daef;
  uStack_158 = 2;
  dStack_4a8 = ABS(dVar6);
  uStack_148 = 0;
  auStack_140 = ZEXT816(0);
  uStack_4a0 = 0;
  auStack_498 = ZEXT816(0);
  uStack_488 = 0x10013daef;
  uStack_4b0 = CONCAT71(uStack_157,2);
  dStack_150 = dStack_4a8;
  unnamed_function_7016(&uStack_28,&uStack_488,&uStack_4b0);
  uStack_15c = 5;
  uStack_160 = 0x14147f;
  if (*(char *)((int)param1 + 0x3b3) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_198,param1[0xea],param1[0xeb]);
  }
  else {
    uStack_190 = param1[0xec];
    uStack_198 = *(undefined8 *)(param1 + 0xea);
  }
  uStack_180 = 0;
  uStack_188 = 3;
  puStack_174 = (undefined4 *)export::_Znwm(0x18);
  *puStack_174 = 0x174328;
  *(undefined8 *)(puStack_174 + 1) = 0;
  puStack_174[5] = uStack_190;
  *(undefined8 *)(puStack_174 + 3) = uStack_198;
  auStack_4c8 = ZEXT816(0);
  puStack_178 = puStack_174 + 3;
  uStack_198 = 0;
  uStack_190 = 0;
  auStack_4e0._1_7_ = uStack_187;
  auStack_4e0[0] = uStack_188;
  auStack_4e0._8_8_ = uStack_180;
  uStack_4b8 = CONCAT44(uStack_15c,uStack_160);
  uStack_4d0 = CONCAT44(puStack_174,puStack_178);
  auStack_170 = auStack_4c8;
  unnamed_function_7016(&uStack_28,&uStack_4b8,auStack_4e0);
  if ((int)uStack_190 < 0) {
    unnamed_function_14769((undefined4)uStack_198);
  }
  uStack_1c8 = 1;
  uStack_19c = 8;
  uStack_1a0 = 0x145c42;
  uStack_1b8 = 0;
  auStack_1b0 = ZEXT816(0);
  auStack_4f8 = ZEXT816(0);
  uStack_500 = 0;
  dStack_508 = (double)(byte)param1[0xf8];
  uStack_510 = CONCAT71(uStack_1c7,1);
  uStack_4e8 = 0x800145c42;
  dStack_1c0 = dStack_508;
  unnamed_function_7016(&uStack_28,&uStack_4e8,&uStack_510);
  auStack_1e0 = ZEXT816(0);
  uStack_1f8 = 2;
  uStack_1cc = 9;
  uStack_1d0 = 0x13d3b9;
  uStack_1e8 = 0;
  uStack_520 = 0;
  uStack_530 = 0;
  uStack_528 = 0;
  dStack_538 = (double)(int)param1[0xf9];
  uStack_540 = CONCAT71(uStack_1f7,2);
  uStack_518 = 0x90013d3b9;
  dStack_1f0 = dStack_538;
  unnamed_function_7016(&uStack_28,&uStack_518,&uStack_540);
  uStack_1fc = 4;
  uStack_200 = 0x131a8f;
  uStack_228 = 2;
  uStack_218 = 0;
  auStack_210 = ZEXT816(0);
  uStack_548 = 0x400131a8f;
  uStack_560 = 0;
  auStack_558 = ZEXT816(0);
  dStack_568 = *(double *)(param1 + 0x66) * dRam001de1a8;
  uStack_570 = CONCAT71(uStack_227,2);
  dStack_220 = dStack_568;
  unnamed_function_7016(&uStack_28,&uStack_548,&uStack_570);
  auStack_240 = ZEXT816(0);
  uStack_258 = 2;
  uStack_22c = 8;
  uStack_230 = 0x1311f1;
  uStack_248 = 0;
  uStack_580 = 0;
  uStack_590 = 0;
  uStack_588 = 0;
  dStack_598 = (double)(int)param1[0xfa];
  uStack_5a0 = CONCAT71(uStack_257,2);
  uStack_578 = 0x8001311f1;
  dStack_250 = dStack_598;
  unnamed_function_7016(&uStack_28,&uStack_578,&uStack_5a0);
  auStack_270 = ZEXT816(0);
  uStack_288 = 2;
  uStack_25c = 6;
  uStack_260 = 0x14635b;
  uStack_278 = 0;
  uStack_5b0 = 0;
  uStack_5c0 = 0;
  uStack_5b8 = 0;
  dStack_5c8 = (double)(int)param1[0xfb];
  uStack_5d0 = CONCAT71(uStack_287,2);
  uStack_5a8 = 0x60014635b;
  dStack_280 = dStack_5c8;
  unnamed_function_7016(&uStack_28,&uStack_5a8,&uStack_5d0);
  auStack_2a0 = ZEXT816(0);
  uStack_2b8 = 1;
  uStack_28c = 8;
  uStack_290 = 0x146d61;
  uStack_2a8 = 0;
  uStack_5e0 = 0;
  uStack_5f0 = 0;
  uStack_5e8 = 0;
  uStack_600 = CONCAT71(uStack_2b7,1);
  uStack_5d8 = 0x800146d61;
  uStack_5f8 = 0x3ff0000000000000;
  if ((param1[0xab] & 8) == 0) {
    uStack_5f8 = 0;
  }
  uStack_2b0 = uStack_5f8;
  unnamed_function_7016(&uStack_28,&uStack_5d8,&uStack_600);
  if ((char)param1[0xfe] == '\x01') {
    uStack_2bc = 9;
    uStack_2c0 = 0x143332;
    uStack_2e8 = 1;
    uStack_2d8 = 0;
    uStack_2e0 = 0x3ff0000000000000;
    auStack_2d0 = ZEXT816(0);
    uStack_628 = 0x3ff0000000000000;
    uStack_620 = 0;
    auStack_618 = ZEXT816(0);
    uStack_608 = 0x900143332;
    uStack_630 = CONCAT71(uStack_2e7,1);
    unnamed_function_7016(&uStack_28,&uStack_608,&uStack_630);
    uStack_2ec = 3;
    uStack_2f0 = 0x1347a2;
    unnamed_function_11195(&uStack_328,param1 + 0x5e);
    uStack_310 = 0;
    uStack_318 = 3;
    puStack_304 = (undefined4 *)export::_Znwm(0x18);
    *puStack_304 = 0x174328;
    *(undefined8 *)(puStack_304 + 1) = 0;
    puStack_304[5] = iStack_320;
    *(undefined8 *)(puStack_304 + 3) = uStack_328;
    auStack_648 = ZEXT816(0);
    puStack_308 = puStack_304 + 3;
    uStack_328 = 0;
    iStack_320 = 0;
    auStack_660._1_7_ = uStack_317;
    auStack_660[0] = uStack_318;
    auStack_660._8_8_ = uStack_310;
    uStack_638 = CONCAT44(uStack_2ec,uStack_2f0);
    uStack_650 = CONCAT44(puStack_304,puStack_308);
    auStack_300 = auStack_648;
    unnamed_function_7016(&uStack_28,&uStack_638,auStack_660);
    if (iStack_320 < 0) {
      unnamed_function_14769((undefined4)uStack_328);
    }
    uStack_32c = 10;
    uStack_330 = 0x132dc5;
    uStack_358 = 2;
    uStack_348 = 0;
    auStack_340 = ZEXT816(0);
    uStack_668 = 0xa00132dc5;
    uStack_680 = 0;
    auStack_678 = ZEXT816(0);
    dStack_688 = *(double *)(param1 + 0x78) * dRam001de1a8;
    uStack_690 = CONCAT71(uStack_357,2);
    dStack_350 = dStack_688;
    unnamed_function_7016(&uStack_28,&uStack_668,&uStack_690);
  }
  uStack_360 = 0;
  uStack_368 = 0x7375636f662e6975;
  cStack_35d = '\b';
  auStack_6b8._1_7_ = uStack_27;
  auStack_6b8[0] = uStack_28;
  auStack_6b8._8_8_ = uStack_20;
  uStack_380 = uStack_18;
  piStack_37c = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_378 = (undefined4)uStack_10;
  iStack_374 = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_370 = piStack_8;
  piStack_36c = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_698 = CONCAT44(piStack_4,piStack_8);
  auStack_6a8._4_4_ = piStack_14;
  auStack_6a8._0_4_ = uStack_18;
  auStack_6a8._8_4_ = (undefined4)uStack_10;
  auStack_6a8._12_4_ = uStack_10._4_4_;
  auStack_390 = auStack_6b8;
  unnamed_function_10563(&uStack_368,auStack_6b8);
  if (cStack_35d < '\0') {
    unnamed_function_14769((undefined4)uStack_368);
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar15 = piStack_4[1], piStack_4[1] = iVar15 + -1, iVar15 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar15 = piVar1[2];
    if ((iVar15 == 0) || (piVar1[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar15 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar15 = piVar1[2];
    if ((iVar15 == 0) || (piVar1[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar15 = piStack_14[1], piStack_14[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar15 = piVar1[2];
    if ((iVar15 == 0) || (piVar1[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F9289   WASM index 9289  Address 0x80909f19 */

void unnamed_function_9289(int *param1)

{
  undefined4 uVar1;
  int *param1_00;
  int iVar2;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  char cStack_1;
  
  iVar2 = iRam001f1194;
  if (iRam001f1194 == 0) {
    param1_00 = (int *)0x0;
  }
  else {
    uVar1 = unnamed_function_10547(1);
    param1_00 = (int *)unnamed_function_9284(uVar1,iVar2);
    if (param1_00 == (int *)0x0) {
      uVar1 = unnamed_function_10547(0);
      param1_00 = (int *)unnamed_function_9284(uVar1,iVar2);
      if (param1_00 == (int *)0x0) {
        param1_00 = (int *)0x0;
        goto code_r0x80909f67;
      }
    }
    iVar2 = unnamed_function_10546(param1_00);
    if (iVar2 == 0) {
      param1_00 = (int *)0x0;
    }
  }
code_r0x80909f67:
  if (param1_00 == param1) {
    if (param1 != (int *)0x0) {
      dRam001f1198 = unnamed_function_10562();
      unnamed_function_9288(param1);
    }
  }
  else {
    if (param1_00 != (int *)0x0) {
      unnamed_function_11200(param1_00,4,0);
      iRam001f1194 = 0;
      uStack_8 = 0;
      uStack_c = 0x72756c62;
      cStack_1 = '\x04';
      unnamed_function_9286(param1_00,&uStack_c);
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
    }
    if (param1 == (int *)0x0) {
      cStack_1 = '\a';
      uStack_5 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_20 = 0;
      uStack_38 = 5;
      uStack_c = uRam00136f29;
      uStack_8 = (undefined1)uRam00136f2d;
      uStack_7 = (undefined1)((uint3)uRam00136f2d >> 8);
      uStack_6 = (undefined1)((uint3)uRam00136f2d >> 0x10);
      puStack_14 = (undefined4 *)export::_Znwm(0x18);
      puStack_14[5] = 0;
      *puStack_14 = 0x174360;
      *(undefined1 (*) [16])(puStack_14 + 1) = ZEXT816(0);
      puStack_18 = puStack_14 + 3;
      uStack_60 = CONCAT71(uStack_37,uStack_38);
      auStack_58._8_8_ = uStack_28;
      auStack_58._0_8_ = uStack_30;
      auStack_48._8_4_ = puStack_18;
      auStack_48._0_8_ = uStack_20;
      auStack_48._12_4_ = puStack_14;
      unnamed_function_10563(&uStack_c,&uStack_60);
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
    }
    else {
      iRam001f1194 = *param1;
      dRam001f1198 = unnamed_function_10562();
      unnamed_function_11200(param1,4,1);
      unnamed_function_9288(param1);
      cStack_1 = '\x05';
      uStack_c = uRam00134188;
      uStack_8 = uRam0013418c;
      uStack_7 = 0;
      unnamed_function_9286(param1,&uStack_c);
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
    }
    uRam001f2fd8 = 0;
  }
  return;
}



/* F9290   WASM index 9290  Address 0x8090a141 */

void unnamed_function_9290(int param1,int *param2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  if (*(char *)(param1 + 0x90) == '\x01') {
    if ((*(char *)(param1 + 0x2ab) == '\x01') && ((*(byte *)(param1 + 0x2ac) & 8) == 0)) {
      piStack_14 = (int *)(*param2 + param2[1] * 4);
      piStack_c = &iStack_18;
      ppiStack_10 = &piStack_14;
      iStack_18 = param1;
      piStack_8 = param2;
      if (param2[1] == param2[2]) {
        unnamed_function_350(&ppiStack_10);
        piVar3 = piStack_14;
      }
      else {
        *piStack_14 = param1;
        piVar3 = piStack_14 + 1;
      }
      param2[1] = (int)piVar3 - *param2 >> 2;
    }
    if (*(int *)(param1 + 0x438) != 0) {
      iVar1 = *(int *)(param1 + 0x438) << 2;
      puVar2 = *(undefined4 **)(param1 + 0x434);
      do {
        unnamed_function_9290(*puVar2,param2);
        puVar2 = puVar2 + 1;
        iVar1 = iVar1 + -4;
      } while (iVar1 != 0);
    }
  }
  return;
}



/* F9291   WASM index 9291  Address 0x8090a228 */

void unnamed_function_9291(undefined4 param1)

{
  if (iRam001f11a8 < 0) {
    unnamed_function_14769(uRam001f11a0);
  }
  return;
}



/* F9292   WASM index 9292  Address 0x8090a24e */

void unnamed_function_9292(int *param1)

{
  int iVar1;
  int param3;
  int param3_00;
  int *piVar2;
  int iVar3;
  undefined4 param2;
  int iVar4;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  int iStack_40;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  param3 = param1[1];
  iVar3 = (int)*(char *)((int)param1 + 0xb);
  param3_00 = param3;
  if (-1 < iVar3) {
    param3_00 = iVar3;
  }
  iVar4 = (int)iRam001f1190._3_1_;
  iVar1 = uRam001f1188._4_4_;
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  if (param3_00 == iVar1) {
    piVar2 = (int *)*param1;
    if (-1 < iVar3) {
      piVar2 = param1;
    }
    param2 = (undefined4)uRam001f1188;
    if (-1 < iVar4) {
      param2 = 0x1f1188;
    }
    iVar1 = unnamed_function_14743(piVar2,param2,param3_00);
    if (iVar1 == 0) {
      return;
    }
  }
  if (param1 != (int *)0x1f1188) {
    if (iVar4 < 0) {
      piVar2 = (int *)*param1;
      if (-1 < iVar3) {
        piVar2 = param1;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (0x1f1188,piVar2,param3_00);
    }
    else if (iVar3 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (0x1f1188,*param1,param3);
    }
    else {
      iRam001f1190 = param1[2];
      uRam001f1188 = *(undefined8 *)param1;
    }
  }
  cStack_5 = '\t';
  uStack_7 = 0;
  uStack_10 = uRam00137165;
  uStack_8 = uRam0013716d;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_48,*param1,param1[1]);
  }
  else {
    iStack_40 = param1[2];
    uStack_48 = *(undefined8 *)param1;
  }
  uStack_30 = 0;
  uStack_38 = 3;
  puStack_24 = (undefined4 *)export::_Znwm(0x18);
  *puStack_24 = 0x174328;
  *(undefined8 *)(puStack_24 + 1) = 0;
  puStack_24[5] = iStack_40;
  *(undefined8 *)(puStack_24 + 3) = uStack_48;
  auStack_58 = ZEXT816(0);
  puStack_28 = puStack_24 + 3;
  uStack_48 = 0;
  iStack_40 = 0;
  auStack_70._1_7_ = uStack_37;
  auStack_70[0] = uStack_38;
  auStack_70._8_8_ = uStack_30;
  uStack_60 = CONCAT44(puStack_24,puStack_28);
  auStack_20 = auStack_58;
  unnamed_function_10563(&uStack_10,auStack_70);
  if (iStack_40 < 0) {
    unnamed_function_14769((undefined4)uStack_48);
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F9293   WASM index 9293  Address 0x8090a44f */

int unnamed_function_9293(undefined8 *param1)

{
  int *piVar1;
  int iVar2;
  
  if (cRam001f11f4 == '\0') {
    unnamed_function_14685(0x2815);
    cRam001f11f4 = '\x01';
  }
  iRam001f11b4 = iRam001f11b4 + 1;
  if (iRam001f11ec == iRam001f11f0) {
    piVar1 = (int *)unnamed_function_9120(0x1f11e8,0x1f11b4,param1);
  }
  else {
    piVar1 = (int *)(iRam001f11e8 + iRam001f11ec * 0x14);
    *piVar1 = iRam001f11b4;
    *(undefined8 *)(piVar1 + 1) = *param1;
    piVar1[3] = *(int *)(param1 + 1);
    iVar2 = *(int *)((int)param1 + 0xc);
    piVar1[4] = iVar2;
    if (*(int *)(iVar2 + 4) != 0) {
      *(undefined4 *)(param1 + 1) = 0;
      *(undefined4 *)((int)param1 + 0xc) = 0x1743cc;
    }
    piVar1 = piVar1 + 5;
  }
  iRam001f11ec = ((int)piVar1 - iRam001f11e8) / 0x14;
  return iRam001f11b4;
}



/* F9294   WASM index 9294  Address 0x8090a520 */

void unnamed_function_9294(undefined4 param1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar2 = uRam001f11ec;
  puVar1 = puRam001f11e8;
  if (puRam001f11e8 != (undefined4 *)0x0) {
    if (uRam001f11ec != 0) {
      puVar4 = puRam001f11e8 + uRam001f11ec * 5;
      puVar3 = puVar4;
      if ((uRam001f11ec & 1) != 0) {
        puVar3 = puVar4 + -5;
        if (*(uint *)(puVar4[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar4[-1] + 4) * 4))(puVar4[-4]);
        }
      }
      if ((uVar2 & 0x3fffffff) != 1) {
        puVar3 = puVar3 + -9;
        do {
          if (*(uint *)(puVar3[8] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar3[8] + 4) * 4))(puVar3[5]);
          }
          if (*(uint *)(puVar3[3] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar3[3] + 4) * 4))(*puVar3);
          }
          puVar4 = puVar3 + -1;
          puVar3 = puVar3 + -10;
        } while (puVar4 != puVar1);
      }
    }
    uRam001f11ec = ((int)puVar1 - (int)puRam001f11e8) / 0x14;
    unnamed_function_14769(puRam001f11e8);
  }
  return;
}



/* F9295   WASM index 9295  Address 0x8090a60b */

void unnamed_function_9295(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  
  iVar8 = 0;
  iVar11 = iRam001f11ec;
  if (cRam001f11f4 == '\0') {
    unnamed_function_14685(0x2815);
    cRam001f11f4 = '\x01';
    iVar11 = iRam001f11ec;
  }
  while( true ) {
    iVar1 = iRam001f11e8;
    if (iVar11 == 0) {
      return;
    }
    piVar9 = (int *)(iVar8 + iRam001f11e8);
    if (param1 == *piVar9) break;
    iVar8 = iVar8 + 0x14;
    iVar11 = iVar11 + -1;
  }
  iVar10 = iRam001f11ec * 0x14 + -0x14;
  piVar2 = piVar9;
  iVar11 = iVar8;
  if (iVar8 != iVar10) {
    do {
      puVar5 = (undefined4 *)(iVar11 + iVar1);
      puVar5[3] = 0;
      *puVar5 = puVar5[5];
      piVar2 = puVar5 + 4;
      iVar3 = *piVar2;
      *piVar2 = 0x1743cc;
      if (*(uint *)(iVar3 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puVar5[1]);
      }
      *(undefined8 *)(puVar5 + 1) = *(undefined8 *)(puVar5 + 6);
      uVar4 = puVar5[8];
      puVar5[8] = 0;
      puVar5[3] = uVar4;
      iVar3 = puVar5[9];
      puVar5[9] = 0x1743cc;
      *piVar2 = iVar3;
      iVar11 = iVar11 + 0x14;
    } while (iVar10 != iVar11);
    piVar2 = (int *)(iVar11 + iVar1);
  }
  puVar5 = (undefined4 *)((int)piVar9 + (int)piVar2 + (-iVar8 - iVar1));
  if (puVar5 != (undefined4 *)(iRam001f11e8 + iRam001f11ec * 0x14)) {
    puVar6 = (undefined4 *)(iRam001f11e8 + iRam001f11ec * 0x14 + -0x10);
    do {
      if (*(uint *)(puVar6[3] + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(puVar6[3] + 4) * 4))(*puVar6);
      }
      puVar7 = puVar6 + -1;
      puVar6 = puVar6 + -5;
    } while (puVar7 != puVar5);
  }
  iRam001f11ec = ((int)piVar2 - iRam001f11e8) / 0x14;
  return;
}



/* F9296   WASM index 9296  Address 0x8090a7ae */

void unnamed_function_9296(undefined8 *param1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int *piStack_80;
  int *piStack_7c;
  undefined8 uStack_78;
  undefined1 uStack_70;
  char cStack_6d;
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
  uStack_2c = 4;
  uStack_30 = 0x1439bf;
  piStack_8 = piStack_4 + 3;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_60 = *(int *)(param1 + 1);
    uStack_68 = *param1;
  }
  uStack_50 = 0;
  uStack_58 = 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  puStack_44[5] = iStack_60;
  *(undefined8 *)(puStack_44 + 3) = uStack_68;
  auStack_b8 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_d0._1_7_ = uStack_57;
  auStack_d0[0] = uStack_58;
  auStack_d0._8_8_ = uStack_50;
  uStack_a8 = CONCAT44(uStack_2c,uStack_30);
  uStack_c0 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_b8;
  unnamed_function_7016(&uStack_28,&uStack_a8,auStack_d0);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  uStack_70 = 0;
  uStack_78 = 0x646e756f732e6975;
  cStack_6d = '\b';
  auStack_f8._1_7_ = uStack_27;
  auStack_f8[0] = uStack_28;
  auStack_f8._8_8_ = uStack_20;
  uStack_90 = uStack_18;
  piStack_8c = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_88 = (undefined4)uStack_10;
  iStack_84 = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_80 = piStack_8;
  piStack_7c = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_d8 = CONCAT44(piStack_4,piStack_8);
  auStack_e8._4_4_ = piStack_14;
  auStack_e8._0_4_ = uStack_18;
  auStack_e8._8_4_ = (undefined4)uStack_10;
  auStack_e8._12_4_ = uStack_10._4_4_;
  auStack_a0 = auStack_f8;
  unnamed_function_10563(&uStack_78,auStack_f8);
  if (cStack_6d < '\0') {
    unnamed_function_14769((undefined4)uStack_78);
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F9297   WASM index 9297  Address 0x8090ab52 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_9297(int param1,undefined4 *param2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  int *piVar13;
  uint uVar14;
  undefined8 uStack_24;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  undefined8 *puStack_8;
  int **ppiStack_4;
  
  iVar4 = 0;
  uVar2 = uRam001f11fc;
  iStack_18 = param1;
  if (cRam001f1204 == '\0') {
    unnamed_function_14685(0x2816);
    cRam001f1204 = '\x01';
    uVar2 = uRam001f11fc;
  }
  while( true ) {
    piVar8 = piRam001f11f8;
    if (uVar2 == 0) goto code_r0x8090acf2;
    piVar9 = (int *)(iVar4 + (int)piRam001f11f8);
    if (param1 == *piVar9) break;
    iVar4 = iVar4 + 0x10;
    uVar2 = uVar2 - 1;
  }
  piVar13 = piVar9;
  if (uVar2 != 1) {
    iVar6 = uRam001f11fc * 0x10;
    iVar3 = iVar4;
    do {
      puVar7 = (undefined4 *)(iVar3 + (int)piVar8);
      *puVar7 = puVar7[4];
      iVar10 = puVar7[1];
      if (iVar10 != 0) {
        puVar7[2] = 0;
        unnamed_function_14769(iVar10);
      }
      piVar13 = puVar7 + 5;
      puVar7[1] = *piVar13;
      uVar12 = *(undefined8 *)(puVar7 + 6);
      puVar7[7] = 0;
      piVar13[0] = 0;
      piVar13[1] = 0;
      *(undefined8 *)(puVar7 + 2) = uVar12;
      iVar3 = iVar3 + 0x10;
    } while (iVar6 + -0x10 != iVar3);
    piVar13 = (int *)(iVar3 + (int)piVar8);
  }
  piVar9 = (int *)((int)piVar9 + (int)piVar13 + (-iVar4 - (int)piVar8));
  if (piVar9 != piRam001f11f8 + uRam001f11fc * 4) {
    piVar8 = piRam001f11f8 + uRam001f11fc * 4 + -3;
    do {
      if (*piVar8 != 0) {
        piVar8[1] = 0;
        unnamed_function_14769(*piVar8);
      }
      piVar5 = piVar8 + -1;
      piVar8 = piVar8 + -4;
    } while (piVar5 != piVar9);
  }
  uRam001f11fc = (int)piVar13 - (int)piRam001f11f8 >> 4;
code_r0x8090acf2:
  iVar4 = 0;
  iStack_1c = 0;
  uStack_24 = 0;
  if (param2[1] != 0) {
    iVar6 = param2[1] << 2;
    puVar7 = (undefined4 *)*param2;
    iVar3 = 0;
    do {
      piVar8 = (int *)*puVar7;
      if (piVar8 != (int *)0x0) {
        piStack_14 = (int *)(iVar4 + iVar3 * 4);
        puStack_8 = &uStack_24;
        ppiStack_10 = &piStack_14;
        piStack_c = piVar8;
        if (iVar3 == iStack_1c) {
          unnamed_function_350(&ppiStack_10);
          piVar8 = piStack_14;
        }
        else {
          *piStack_14 = *piVar8;
          piVar8 = piStack_14 + 1;
        }
        iVar3 = (int)piVar8 - (int)uStack_24 >> 2;
        uStack_24 = CONCAT44(iVar3,(int)uStack_24);
        iVar4 = (int)uStack_24;
      }
      iVar10 = iStack_1c;
      uVar2 = uRam001f11fc;
      puVar7 = puVar7 + 1;
      iVar6 = iVar6 + -4;
    } while (iVar6 != 0);
    if (iVar3 != 0) {
      piStack_14 = piRam001f11f8 + uRam001f11fc * 4;
      ppiStack_4 = &piRam001f11f8;
      puStack_8 = &uStack_24;
      piStack_c = &iStack_18;
      ppiStack_10 = &piStack_14;
      if (uRam001f1200 == uRam001f11fc) {
        iVar4 = 0;
        uVar11 = uRam001f11fc + 1;
        if (0xfffffff < uVar11) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar14 = uRam001f1200 << 1;
        if (uRam001f1200 << 1 <= uVar11) {
          uVar14 = uVar11;
        }
        uVar11 = 0xfffffff;
        if (uRam001f1200 < 0x7ffffff) {
          uVar11 = uVar14;
        }
        if (uVar11 != 0) {
          if (0xfffffff < uVar11) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar4 = export::_Znwm(uVar11 << 4);
        }
        iVar6 = iStack_1c;
        iVar3 = uStack_24._4_4_;
                    /* WARNING: Ignoring partial resolution of indirect */
        uStack_24._4_4_ = 0;
        piVar13 = (int *)(iVar4 + uVar2 * 0x10);
        piVar13[2] = iVar3;
        iStack_1c = 0;
        iVar4 = (int)uStack_24;
                    /* WARNING: Ignoring partial resolution of indirect */
        uStack_24._0_4_ = 0;
        piVar13[3] = iVar6;
        *piVar13 = iStack_18;
        piVar13[1] = iVar4;
        piVar8 = piRam001f11f8;
        iVar4 = uRam001f11fc * 0x10;
        piVar9 = piVar13 + uRam001f11fc * -4;
        if (iVar4 != 0) {
          memory_copy(0,0,iVar4,piRam001f11f8,piVar9);
        }
        uRam001f11fc = iVar4 + 0x10 >> 4;
        bVar1 = piRam001f11f8 != (int *)0x0;
        piRam001f11f8 = piVar9;
        uRam001f1200 = uVar11;
        if (bVar1) {
          unnamed_function_14769(piVar8);
        }
        *ppiStack_10 = piVar13 + 4;
        piVar8 = piStack_14;
      }
      else {
        uStack_24 = 0;
        piStack_14[2] = iVar3;
        *piStack_14 = iStack_18;
        piStack_14[1] = iVar4;
        iStack_1c = 0;
        piStack_14[3] = iVar10;
        piVar8 = piStack_14 + 4;
      }
      uRam001f11fc = (int)piVar8 - (int)piRam001f11f8 >> 4;
      iVar4 = (int)uStack_24;
    }
    if (iVar4 != 0) {
      uStack_24 = uStack_24 & 0xffffffff;
      unnamed_function_14769(iVar4);
    }
  }
  return;
}



/* F9298   WASM index 9298  Address 0x8090afb4 */

void unnamed_function_9298(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int param1_00;
  
  iVar1 = iRam001f11f8;
  if (iRam001f11f8 != 0) {
    if (iRam001f11fc != 0) {
      iVar2 = iRam001f11fc << 4;
      do {
        iVar3 = iVar2 + iVar1;
        param1_00 = *(int *)(iVar3 + -0xc);
        if (param1_00 != 0) {
          *(undefined4 *)(iVar3 + -8) = 0;
          unnamed_function_14769(param1_00);
        }
        iVar2 = iVar2 + -0x10;
      } while (iVar2 != 0);
    }
    iRam001f11fc = iVar1 - iRam001f11f8 >> 4;
    unnamed_function_14769(iRam001f11f8);
  }
  return;
}



/* F9299   WASM index 9299  Address 0x8090b03b */

undefined4 unnamed_function_9299(double param1,double param2,int *param3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  iVar3 = unnamed_function_9300();
  if (iVar3 != 0) {
    for (piVar4 = (int *)unnamed_function_10559(param1,param2); piVar4 != (int *)0x0;
        piVar4 = (int *)piVar4[0x10c]) {
      bVar1 = bRam001f1204;
      bVar2 = bRam001f1204;
      if ((char)piVar4[0xaa] != '\0') {
        do {
          if ((bVar1 & 1) == 0) {
            unnamed_function_14685(0x2816);
            bRam001f1204 = 1;
            bVar2 = 1;
          }
          if (iRam001f11fc != 0) {
            iVar3 = iRam001f11f8;
            do {
              if (*(int *)(iVar3 + 8) != 0) {
                iVar5 = *(int *)(iVar3 + 8) << 2;
                piVar6 = *(int **)(iVar3 + 4);
                do {
                  if (*piVar6 == *piVar4) {
                    iVar3 = iRam001f11f8;
                    iVar5 = iRam001f11fc;
                    if (param3 == (int *)0x0) {
                      return 1;
                    }
                    do {
                      if ((bVar2 & 1) == 0) {
                        unnamed_function_14685(0x2816);
                        bRam001f1204 = 1;
                        iVar3 = iRam001f11f8;
                        iVar5 = iRam001f11fc;
                      }
                      if (iVar5 != 0) {
                        iVar8 = iVar3;
                        do {
                          if (*(int *)(iVar8 + 8) != 0) {
                            iVar7 = *(int *)(iVar8 + 8) << 2;
                            piVar4 = *(int **)(iVar8 + 4);
                            do {
                              if (*piVar4 == *param3) {
                                return 0;
                              }
                              piVar4 = piVar4 + 1;
                              iVar7 = iVar7 + -4;
                            } while (iVar7 != 0);
                          }
                          iVar8 = iVar8 + 0x10;
                        } while (iVar8 != iVar3 + iVar5 * 0x10);
                      }
                      bVar2 = 1;
                      param3 = (int *)param3[0x10c];
                    } while (param3 != (int *)0x0);
                    return 1;
                  }
                  piVar6 = piVar6 + 1;
                  iVar5 = iVar5 + -4;
                } while (iVar5 != 0);
              }
              iVar3 = iVar3 + 0x10;
            } while (iVar3 != iRam001f11f8 + iRam001f11fc * 0x10);
          }
          piVar4 = (int *)piVar4[0x10c];
          bVar1 = 1;
        } while (piVar4 != (int *)0x0);
        return 0;
      }
    }
  }
  return 0;
}


