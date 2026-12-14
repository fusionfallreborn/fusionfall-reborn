
/* F5000   WASM index 5000  Address 0x804db049 */

void unnamed_function_5000(undefined4 param1)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uStack_34;
  undefined8 uStack_30;
  int iStack_28;
  uint *puStack_24;
  uint **ppuStack_20;
  uint *puStack_1c;
  undefined8 *puStack_18;
  undefined8 uStack_c;
  uint uStack_4;
  
  uVar2 = uRam001e40b0;
  uVar1 = uRam001e40ac;
  uStack_c._0_4_ = (uint *)0x0;
  uStack_c._4_4_ = 0;
  uStack_4 = 0;
  if (uRam001e40b0 != 0) {
    if (0x3fffffff < uRam001e40b0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = uRam001e40b0 << 2;
    uStack_c._0_4_ = (uint *)export::_Znwm(iVar5);
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,uVar1,(uint *)uStack_c);
    }
    uStack_c._4_4_ = uVar2;
  }
  uRam001e4104 = 0;
  uRam001e40b0 = 0;
  uStack_4 = uStack_c._4_4_;
  unnamed_function_5207();
  iStack_28 = 0;
  uStack_30 = 0;
  if (uStack_c._4_4_ != 0) {
    iVar6 = uStack_c._4_4_ << 2;
    iVar4 = 0;
    puVar3 = (uint *)uStack_c;
    iVar5 = 0;
    do {
      uStack_34 = *puVar3 | 0x80000000;
      puStack_24 = (uint *)(iVar5 + iVar4 * 4);
      puStack_18 = &uStack_30;
      puStack_1c = &uStack_34;
      ppuStack_20 = &puStack_24;
      if (iVar4 == iStack_28) {
        unnamed_function_350(&ppuStack_20);
        puVar7 = puStack_24;
      }
      else {
        *puStack_24 = uStack_34;
        puVar7 = puStack_24 + 1;
      }
      iVar4 = (int)puVar7 - (int)uStack_30 >> 2;
      uStack_30 = CONCAT44(iVar4,(int)uStack_30);
      puVar3 = puVar3 + 1;
      iVar6 = iVar6 + -4;
      iVar5 = (int)uStack_30;
    } while (iVar6 != 0);
  }
  unnamed_function_6494(&uStack_30);
  iVar5 = (int)uStack_30;
  if ((int)uStack_30 != 0) {
    uStack_30 = uStack_30 & 0xffffffff;
    unnamed_function_14769(iVar5);
  }
  puVar3 = (uint *)uStack_c;
  if ((uint *)uStack_c != (uint *)0x0) {
    uStack_c = ZEXT48((uint *)uStack_c);
    unnamed_function_14769(puVar3);
  }
  return;
}



/* F5001   WASM index 5001  Address 0x804db1f3 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_5001(char *param1)

{
  bool bVar1;
  int ******ppppppiVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *****pppppiVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 in_register_20000004;
  undefined8 uVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  undefined1 (*pauVar12) [16];
  undefined4 uVar13;
  undefined8 *puVar14;
  int *****pppppiVar15;
  undefined4 *puVar16;
  longlong lVar17;
  double dVar18;
  int iVar19;
  int param1_00;
  int *piVar20;
  int *piVar21;
  int *******pppppppiVar22;
  int iVar23;
  int *****pppppiVar24;
  int iVar25;
  undefined1 auVar26 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  int *******pppppppiStack_118;
  undefined4 uStack_114;
  undefined4 auStack_110 [5];
  int *piStack_fc;
  int *piStack_f4;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  int *******pppppppiStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [16];
  int ******ppppppiStack_8c;
  undefined8 uStack_88;
  int *******pppppppiStack_80;
  int ******ppppppiStack_7c;
  int ******ppppppiStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int *******pppppppiStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int ******ppppppiStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  iStack_8 = 0;
  uStack_10 = 0;
  piVar20 = (int *)0x1c0b78;
  if (*param1 == '\x04') {
    piVar20 = *(int **)(param1 + 0x18);
  }
  if (piVar20[1] == 0) {
code_r0x804dbd53:
    if (cRam001e4100 == '\0') {
      uRam001e40f4 = 0x1e40f8;
      uRam001e40f8 = 0;
      unnamed_function_14685(0x1809);
      cRam001e4100 = '\x01';
    }
    uStack_88 = 0;
    piVar20 = (int *)0x0;
    ppppppiStack_8c = (int ******)&uStack_88;
    if (uRam001e40f8._4_4_ != 0) {
      uVar8 = CONCAT44(in_register_20000004,&ppppppiStack_8c);
      pppppiVar15 = (int *****)
                    unnamed_function_4386
                              (&ppppppiStack_8c,(undefined4)uRam001e40f8,&ppppppiStack_8c);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      pppppiVar15[2] = (int ****)&uStack_88;
      pppppiVar5 = pppppiVar15;
      do {
        pppppiVar24 = pppppiVar5;
        pppppiVar5 = (int *****)*pppppiVar24;
      } while ((int *****)*pppppiVar24 != (int *****)0x0);
      uStack_88 = CONCAT44(uRam001e40f8._4_4_,pppppiVar15);
      ppppppiStack_8c = (int ******)pppppiVar24;
      while (pppppiVar24 != (int *****)&uStack_88) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),pppppiVar24 + 5);
        (**(code **)(ZEXT48(pppppiVar24[7]) * 4))(uVar8,&uStack_10);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        pppppiVar5 = pppppiVar24;
        pppppiVar15 = (int *****)pppppiVar24[1];
        if ((int *****)pppppiVar24[1] == (int *****)0x0) {
          do {
            pppppiVar24 = (int *****)pppppiVar5[2];
            bVar1 = pppppiVar5 != (int *****)*pppppiVar24;
            pppppiVar5 = pppppiVar24;
          } while (bVar1);
        }
        else {
          do {
            pppppiVar24 = pppppiVar15;
            pppppiVar15 = (int *****)*pppppiVar24;
          } while ((int *****)*pppppiVar24 != (int *****)0x0);
        }
      }
    }
    _auStack_a0 = ZEXT816(0);
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_a8 = 0;
    piStack_a4 = (int *)0x0;
    pppppppiStack_b8 = (int *******)CONCAT31(pppppppiStack_b8._1_3_,4);
    puVar16 = (undefined4 *)export::_Znwm(0x18);
    puVar16[5] = 0;
    *puVar16 = 0x1743b8;
    *(undefined1 (*) [16])(puVar16 + 1) = ZEXT816(0);
    auStack_9c._0_4_ = puVar16;
    auStack_a0 = (undefined1  [4])(puVar16 + 3);
    uVar9 = 0;
    if (uStack_10._4_4_ != 0) {
      iVar25 = uStack_10._4_4_ << 2;
      uStack_d0 = 0;
      uStack_e0 = 2;
      auStack_c8 = ZEXT816(0);
      piVar6 = (int *)uStack_10;
      do {
        uStack_178 = CONCAT71(uStack_df,uStack_e0);
        uStack_168 = uStack_d0;
        auStack_160 = auStack_c8;
        dStack_170 = (double)*piVar6;
        piVar6 = piVar6 + 1;
        dStack_d8 = dStack_170;
        unnamed_function_7013(&pppppppiStack_b8,&uStack_178);
        iVar25 = iVar25 + -4;
        uVar9 = uStack_a8;
        piVar20 = piStack_a4;
      } while (iVar25 != 0);
    }
    uStack_e4 = 0x12;
    uStack_e8 = 0x133ff3;
    pppppppiStack_80 = (int *******)0x13586a;
    ppppppiStack_78 = (int ******)pppppppiStack_b8;
    uStack_70 = uStack_b0;
    piStack_6c = (int *)uStack_ac;
    if (piVar20 != (int *)0x0) {
      piVar20[1] = piVar20[1] + 1;
    }
    uStack_60 = auStack_a0;
    piStack_5c = (int *)auStack_9c._0_4_;
    if ((int *)auStack_9c._0_4_ != (int *)0x0) {
      *(int *)(auStack_9c._0_4_ + 4) = *(int *)(auStack_9c._0_4_ + 4) + 1;
    }
    uStack_58 = auStack_a0._8_8_;
    if (auStack_9c._8_4_ != 0) {
      *(int *)(auStack_9c._8_4_ + 4) = *(int *)(auStack_9c._8_4_ + 4) + 1;
    }
    uStack_114 = 1;
    pppppppiStack_118 = (int *******)&pppppppiStack_80;
    uStack_180 = CONCAT44(1,pppppppiStack_118);
    uStack_68 = uVar9;
    piStack_64 = piVar20;
    unnamed_function_5756(auStack_110,&uStack_180);
    uStack_188 = CONCAT44(uStack_e4,uStack_e8);
    unnamed_function_6993(&uStack_188,auStack_110);
    if ((piStack_ec != (int *)0x0) &&
       (iVar25 = piStack_ec[1], piStack_ec[1] = iVar25 + -1, iVar25 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_ec);
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar25 = piStack_ec[2];
      if ((iVar25 == 0) || (piStack_ec[2] = iVar25 + -1, iVar25 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_ec);
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    if ((piStack_f4 != (int *)0x0) &&
       (iVar25 = piStack_f4[1], piStack_f4[1] = iVar25 + -1, iVar25 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar25 = piStack_f4[2];
      if ((iVar25 == 0) || (piStack_f4[2] = iVar25 + -1, iVar25 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    if ((piStack_fc != (int *)0x0) &&
       (iVar25 = piStack_fc[1], piStack_fc[1] = iVar25 + -1, iVar25 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar25 = piStack_fc[2];
      if ((iVar25 == 0) || (piStack_fc[2] = iVar25 + -1, iVar25 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar20 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar25 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,uStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar25 = piVar20[2];
      if ((iVar25 == 0) || (piVar20[2] = iVar25 + -1, iVar25 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar20 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar25 = piStack_5c[1], piStack_5c[1] = iVar25 + -1, iVar25 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar25 = piVar20[2];
      if ((iVar25 == 0) || (piVar20[2] = iVar25 + -1, iVar25 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar20 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar25 = piStack_64[1], piStack_64[1] = iVar25 + -1, iVar25 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar25 = piVar20[2];
      if ((iVar25 == 0) || (piVar20[2] = iVar25 + -1, iVar25 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    uVar9 = auStack_9c._8_4_;
    if (((int *)auStack_9c._8_4_ != (int *)0x0) &&
       (iVar25 = *(int *)(auStack_9c._8_4_ + 4), *(int *)(auStack_9c._8_4_ + 4) = iVar25 + -1,
       iVar25 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,auStack_9c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_9c._8_4_ + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar25 = *(int *)(uVar9 + 8);
      if ((iVar25 == 0) || (*(int *)(uVar9 + 8) = iVar25 + -1, iVar25 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    uVar9 = auStack_9c._0_4_;
    if (((int *)auStack_9c._0_4_ != (int *)0x0) &&
       (iVar25 = *(int *)(auStack_9c._0_4_ + 4), *(int *)(auStack_9c._0_4_ + 4) = iVar25 + -1,
       iVar25 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,auStack_9c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_9c._0_4_ + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar25 = *(int *)(uVar9 + 8);
      if ((iVar25 == 0) || (*(int *)(uVar9 + 8) = iVar25 + -1, iVar25 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar20 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar25 = piStack_a4[1], piStack_a4[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_a4));
      iVar25 = piVar20[2];
      if ((iVar25 == 0) || (piVar20[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    pppppppiStack_80 = &ppppppiStack_8c;
    unnamed_function_4323(&pppppppiStack_80,(int ****)uStack_88);
    iVar25 = (int)(int *)uStack_10;
    if ((int *)uStack_10 != (int *)0x0) {
      uStack_10 = uStack_10 & 0xffffffff;
      unnamed_function_14769(iVar25);
    }
    return;
  }
  iVar25 = *piVar20;
  iVar19 = iVar25 + piVar20[1] * 0x28;
  do {
    uVar9 = unnamed_function_7012(iVar25,0);
    iVar10 = unnamed_function_5749(uVar9);
    if (iVar10 == 0) {
      dVar18 = unnamed_function_5753(uVar9);
    }
    else {
      lVar17 = unnamed_function_5751(uVar9);
      dVar18 = (double)lVar17;
    }
    ppppppiStack_14 = (int ******)unnamed_function_5280(dVar18);
    in_register_20000004 = (undefined4)((ulonglong)dVar18 >> 0x20);
    pcVar11 = (char *)unnamed_function_7012(iVar25,1);
    ppppppiVar2 = ppppppiStack_14;
    if (*pcVar11 == '\x04') {
      uStack_18 = 4;
      uStack_1c = 0x136169;
      uStack_120 = 0x400136169;
      pauVar12 = (undefined1 (*) [16])unnamed_function_7014(0x1e4040,&uStack_120);
      auVar26 = *pauVar12;
      pppppppiStack_80 = auVar26._0_4_;
      ppppppiStack_7c = auVar26._4_4_;
      ppppppiStack_78 = auVar26._8_4_;
      uStack_74 = auVar26._12_4_;
      uStack_70 = *(undefined4 *)pauVar12[1];
      piStack_6c = *(int **)(pauVar12[1] + 4);
      if (piStack_6c != (int *)0x0) {
        piStack_6c[1] = piStack_6c[1] + 1;
      }
      uStack_68 = *(undefined4 *)(pauVar12[1] + 8);
      piStack_64 = *(int **)(pauVar12[1] + 0xc);
      if (piStack_64 != (int *)0x0) {
        piStack_64[1] = piStack_64[1] + 1;
      }
      uStack_60 = *(undefined4 *)pauVar12[2];
      piStack_5c = *(int **)(pauVar12[2] + 4);
      if (piStack_5c != (int *)0x0) {
        piStack_5c[1] = piStack_5c[1] + 1;
      }
      export::_ZNSt3__29to_stringEi(&pppppppiStack_b8,ppppppiStack_14);
      pppppppiStack_24 = pppppppiStack_b8;
      iStack_20 = iStack_b4;
      if (-1 < uStack_b0._3_1_) {
        pppppppiStack_24 = (int *******)&pppppppiStack_b8;
        iStack_20 = (int)uStack_b0._3_1_;
      }
      pauVar12 = (undefined1 (*) [16])unnamed_function_7012(iVar25,1);
      uStack_50 = SUB168(*pauVar12,0);
      uStack_48 = SUB168(*pauVar12,8);
      uStack_40 = *(undefined4 *)pauVar12[1];
      iStack_3c = *(int *)(pauVar12[1] + 4);
      if (iStack_3c != 0) {
        *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
      }
      uStack_38 = *(undefined4 *)(pauVar12[1] + 8);
      iStack_34 = *(int *)(pauVar12[1] + 0xc);
      uVar8 = *(undefined8 *)(pauVar12[1] + 8);
      if (iStack_34 != 0) {
        *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
      }
      uStack_30 = *(undefined4 *)pauVar12[2];
      iStack_2c = *(int *)(pauVar12[2] + 4);
      if (iStack_2c != 0) {
        *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
      }
      uStack_128 = CONCAT44(iStack_20,pppppppiStack_24);
      uStack_150 = uStack_50;
      auStack_148._8_4_ = uStack_40;
      auStack_148._0_8_ = uStack_48;
      auStack_148._12_4_ = iStack_3c;
      auStack_138._8_4_ = uStack_30;
      auStack_138._0_8_ = uVar8;
      auStack_138._12_4_ = iStack_2c;
      unnamed_function_7016(&pppppppiStack_80,&uStack_128,&uStack_150);
      if (uStack_b0 < 0) {
        unnamed_function_14769(pppppppiStack_b8);
      }
      piVar20 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar10 = piStack_5c[1], piStack_5c[1] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = piVar20[2];
        if ((iVar10 == 0) || (piVar20[2] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar20 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar10 = piStack_64[1], piStack_64[1] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_64);
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = piVar20[2];
        if ((iVar10 == 0) || (piVar20[2] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar20 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar10 = piStack_6c[1], piStack_6c[1] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = piVar20[2];
        if ((iVar10 == 0) || (piVar20[2] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar9 = unnamed_function_7012(iVar25,2);
      dVar18 = unnamed_function_5753(uVar9);
      if ((0.0 <= dVar18) && (pcVar11 = (char *)unnamed_function_7012(iVar25,3), *pcVar11 != '\0'))
      {
        uVar9 = unnamed_function_7012(iVar25,2);
        uVar13 = unnamed_function_7012(iVar25,3);
        unnamed_function_5002(0x13546b,uVar9,uVar13);
      }
      uVar9 = unnamed_function_7012(iVar25,2);
      dVar18 = unnamed_function_5753(uVar9);
      if ((0.0 <= dVar18) && (pcVar11 = (char *)unnamed_function_7012(iVar25,4), *pcVar11 != '\0'))
      {
        uVar9 = unnamed_function_7012(iVar25,2);
        uVar13 = unnamed_function_7012(iVar25,4);
        unnamed_function_5002(0x1343bb,uVar9,uVar13);
      }
      uVar9 = unnamed_function_7012(iVar25,5);
      dVar18 = unnamed_function_5753(uVar9);
      if ((0.0 < dVar18) && (pcVar11 = (char *)unnamed_function_7012(iVar25,6), *pcVar11 != '\0')) {
        uVar9 = unnamed_function_7012(iVar25,5);
        uVar13 = unnamed_function_7012(iVar25,6);
        unnamed_function_5002(0x13494b,uVar9,uVar13);
      }
      uVar9 = unnamed_function_7012(iVar25,7);
      iVar10 = unnamed_function_5754(uVar9);
      ppppppiVar2 = ppppppiStack_14;
      if (iVar10 != 0) {
        puVar16 = puRam001e406c;
        if (puRam001e406c == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x1e406c;
          puVar7 = (undefined4 *)0x1e406c;
        }
        else {
          do {
            while (puVar4 = puVar16, (int)ppppppiStack_14 < (int)puVar4[4]) {
              puVar16 = (undefined4 *)*puVar4;
              puVar7 = puVar4;
              if ((undefined4 *)*puVar4 == (undefined4 *)0x0) goto code_r0x804db68b;
            }
            if ((int ******)puVar4[4] == ppppppiStack_14) goto code_r0x804db6e9;
            puVar16 = (undefined4 *)puVar4[1];
          } while ((undefined4 *)puVar4[1] != (undefined4 *)0x0);
          puVar7 = puVar4 + 1;
        }
code_r0x804db68b:
        puVar14 = (undefined8 *)export::_Znwm(0x14);
        *puVar14 = 0;
        *puVar7 = puVar14;
        *(int *******)(puVar14 + 2) = ppppppiVar2;
        *(undefined4 **)(puVar14 + 1) = puVar4;
        piVar20 = (int *)*piRam001e4068;
        if ((int *)*piRam001e4068 == (int *)0x0) {
          piVar20 = piRam001e4068;
        }
        piRam001e4068 = piVar20;
        unnamed_function_395(puRam001e406c,puVar14);
        iRam001e4070 = iRam001e4070 + 1;
      }
code_r0x804db6e9:
      uVar9 = unnamed_function_7012(iVar25,8);
      dVar18 = unnamed_function_5753(uVar9);
      if ((0.0 <= dVar18) && (pcVar11 = (char *)unnamed_function_7012(iVar25,9), *pcVar11 != '\0'))
      {
        uVar9 = unnamed_function_7012(iVar25,8);
        uVar13 = unnamed_function_7012(iVar25,9);
        unnamed_function_5002(0x135cbd,uVar9,uVar13);
        uVar9 = unnamed_function_7012(iVar25,8);
        unnamed_function_5761(&pppppppiStack_80,uVar9);
        unnamed_function_5003(0x1e4024,&pppppppiStack_80);
        if ((int)ppppppiStack_78 < 0) {
          unnamed_function_14769(pppppppiStack_80);
        }
      }
      uVar9 = unnamed_function_7012(iVar25,10);
      dVar18 = unnamed_function_5753(uVar9);
      if ((0.0 <= dVar18) && (pcVar11 = (char *)unnamed_function_7012(iVar25,0xb), *pcVar11 != '\0')
         ) {
        uVar9 = unnamed_function_7012(iVar25,10);
        uVar13 = unnamed_function_7012(iVar25,0xb);
        unnamed_function_5002(0x134e40,uVar9,uVar13);
      }
      uVar9 = unnamed_function_7012(iVar25,0xc);
      dVar18 = unnamed_function_5753(uVar9);
      if ((0.0 <= dVar18) && (pcVar11 = (char *)unnamed_function_7012(iVar25,0xd), *pcVar11 != '\0')
         ) {
        uVar9 = unnamed_function_7012(iVar25,0xc);
        uVar13 = unnamed_function_7012(iVar25,0xd);
        unnamed_function_5002(0x147bfb,uVar9,uVar13);
      }
      uVar9 = unnamed_function_7012(iVar25,0xe);
      iVar10 = unnamed_function_5754(uVar9);
      if (iVar10 != 0) {
        pauVar12 = (undefined1 (*) [16])unnamed_function_7012(iVar25,0xe);
        lRam001e4108 = lRam001e4108 + 1;
        auVar26 = *pauVar12;
        uStack_70 = *(undefined4 *)pauVar12[1];
        piStack_6c = *(int **)(pauVar12[1] + 4);
        pppppppiStack_80 = auVar26._0_4_;
        ppppppiStack_7c = auVar26._4_4_;
        ppppppiStack_78 = auVar26._8_4_;
        uStack_74 = auVar26._12_4_;
        if (piStack_6c != (int *)0x0) {
          piStack_6c[1] = piStack_6c[1] + 1;
        }
        uStack_68 = *(undefined4 *)(pauVar12[1] + 8);
        piStack_64 = *(int **)(pauVar12[1] + 0xc);
        if (piStack_64 != (int *)0x0) {
          piStack_64[1] = piStack_64[1] + 1;
        }
        uStack_60 = *(undefined4 *)pauVar12[2];
        piStack_5c = *(int **)(pauVar12[2] + 4);
        if (piStack_5c != (int *)0x0) {
          piStack_5c[1] = piStack_5c[1] + 1;
        }
        uStack_58 = lRam001e4108;
        ppppppiStack_8c = (int ******)&ppppppiStack_14;
        auStack_110[0] = 0x1e4074;
        unnamed_function_5004(&pppppppiStack_b8,auStack_110,ppppppiStack_8c,&ppppppiStack_8c);
        pppppppiVar22 = pppppppiStack_b8;
        unnamed_function_240(pppppppiStack_b8 + 4,&pppppppiStack_80);
        piVar20 = piStack_5c;
        *(longlong *)(pppppppiVar22 + 0xe) = uStack_58;
        if ((piStack_5c != (int *)0x0) &&
           (iVar10 = piStack_5c[1], piStack_5c[1] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piStack_5c);
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar10 = piVar20[2];
          if ((iVar10 == 0) || (piVar20[2] = iVar10 + -1, iVar10 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          }
        }
        piVar20 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar10 = piStack_64[1], piStack_64[1] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piStack_64);
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar10 = piVar20[2];
          if ((iVar10 == 0) || (piVar20[2] = iVar10 + -1, iVar10 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          }
        }
        piVar20 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar10 = piStack_6c[1], piStack_6c[1] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piStack_6c);
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar10 = piVar20[2];
          if ((iVar10 == 0) || (piVar20[2] = iVar10 + -1, iVar10 == 0)) {
            uVar8 = CONCAT44(in_register_20000004,piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar8);
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          }
        }
      }
    }
    else {
      puVar16 = puRam001e408c;
      if (puRam001e408c == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x1e408c;
        puVar7 = (undefined4 *)0x1e408c;
      }
      else {
        do {
          while (puVar4 = puVar16, (int)ppppppiStack_14 < (int)puVar4[4]) {
            puVar16 = (undefined4 *)*puVar4;
            puVar7 = puVar4;
            if ((undefined4 *)*puVar4 == (undefined4 *)0x0) goto code_r0x804dba4e;
          }
          if ((int ******)puVar4[4] == ppppppiStack_14) goto code_r0x804dbaaa;
          puVar16 = (undefined4 *)puVar4[1];
        } while ((undefined4 *)puVar4[1] != (undefined4 *)0x0);
        puVar7 = puVar4 + 1;
      }
code_r0x804dba4e:
      puVar14 = (undefined8 *)export::_Znwm(0x14);
      *puVar14 = 0;
      *puVar7 = puVar14;
      *(int *******)(puVar14 + 2) = ppppppiVar2;
      *(undefined4 **)(puVar14 + 1) = puVar4;
      piVar20 = (int *)*piRam001e4088;
      if ((int *)*piRam001e4088 == (int *)0x0) {
        piVar20 = piRam001e4088;
      }
      piRam001e4088 = piVar20;
      unnamed_function_395(puRam001e408c,puVar14);
      iRam001e4090 = iRam001e4090 + 1;
    }
code_r0x804dbaaa:
    export::_ZNSt3__29to_stringEi(&pppppppiStack_80,ppppppiStack_14);
    unnamed_function_5003(0x1e4018,&pppppppiStack_80);
    piVar20 = (int *)iRam001e4098;
    if ((int)ppppppiStack_78 < 0) {
      unnamed_function_14769(pppppppiStack_80);
      piVar20 = (int *)iRam001e4098;
    }
    for (; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
      while (piVar20[4] <= (int)ppppppiStack_14) {
        if (ppppppiStack_14 == (int ******)piVar20[4]) {
          if (piVar20 != (int *)0x1e4098) {
            piVar6 = piVar20;
            piVar3 = (int *)piVar20[1];
            if ((int *)piVar20[1] == (int *)0x0) {
              do {
                piVar21 = (int *)piVar6[2];
                bVar1 = piVar6 != (int *)*piVar21;
                piVar6 = piVar21;
              } while (bVar1);
            }
            else {
              do {
                piVar21 = piVar3;
                piVar3 = (int *)*piVar21;
              } while ((int *)*piVar21 != (int *)0x0);
            }
            if (piVar20 != piRam001e4094) {
              piVar21 = piRam001e4094;
            }
            piRam001e4094 = piVar21;
            iRam001e409c = iRam001e409c + -1;
            unnamed_function_867(iRam001e4098,piVar20);
            unnamed_function_14769(piVar20);
          }
          goto code_r0x804dbba1;
        }
        piVar20 = (int *)piVar20[1];
        if (piVar20 == (int *)0x0) goto code_r0x804dbba1;
      }
    }
code_r0x804dbba1:
    pppppppiStack_b8 = (int *******)((int)(int *)uStack_10 + uStack_10._4_4_ * 4);
    ppppppiStack_78 = (int ******)&uStack_10;
    ppppppiStack_7c = (int ******)&ppppppiStack_14;
    pppppppiStack_80 = (int *******)&pppppppiStack_b8;
    if (uStack_10._4_4_ == iStack_8) {
      unnamed_function_350(&pppppppiStack_80);
      pppppppiVar22 = pppppppiStack_b8;
    }
    else {
      *pppppppiStack_b8 = ppppppiStack_14;
      pppppppiVar22 = pppppppiStack_b8 + 1;
    }
    uStack_10 = CONCAT44((int)pppppppiVar22 - (int)(int *)uStack_10 >> 2,(int *)uStack_10);
    for (piVar20 = piRam001e40a4; piVar20 != (int *)0x0; piVar20 = (int *)piVar20[1]) {
      while ((int)ppppppiStack_14 < piVar20[4]) {
        piVar20 = (int *)*piVar20;
        if (piVar20 == (int *)0x0) goto code_r0x804dbd45;
      }
      if (ppppppiStack_14 == (int ******)piVar20[4]) {
        if (piVar20 != (int *)0x1e40a4) {
          param1_00 = piVar20[5];
          iVar10 = piVar20[6];
          piVar20[5] = 0;
          piVar20[6] = 0;
          piVar20[7] = 0;
          uVar8 = CONCAT44(in_register_20000004,0x1e40a0);
          unnamed_function_4845(0x1e40a0,piVar20);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          if (iVar10 == 0) {
            if (param1_00 != 0) goto code_r0x804dbd3f;
          }
          else {
            iVar10 = iVar10 << 3;
            iVar23 = 0;
            do {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),iVar23 + param1_00);
              unnamed_function_192(iVar23 + param1_00);
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar23 = iVar23 + 8;
            } while (iVar10 != iVar23);
            if (param1_00 != 0) {
              do {
                piVar20 = *(int **)(iVar10 + param1_00 + -4);
                if ((piVar20 != (int *)0x0) &&
                   (iVar23 = piVar20[1], piVar20[1] = iVar23 + -1, iVar23 == 0)) {
                  uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar20);
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(uVar8);
                  iVar23 = piVar20[2];
                  if ((iVar23 == 0) || (piVar20[2] = iVar23 + -1, iVar23 == 0)) {
                    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar20);
                    (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar8);
                  }
                }
                in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
                iVar10 = iVar10 + -8;
              } while (iVar10 != 0);
code_r0x804dbd3f:
              unnamed_function_14769(param1_00);
            }
          }
        }
        break;
      }
    }
code_r0x804dbd45:
    iVar25 = iVar25 + 0x28;
    if (iVar25 == iVar19) goto code_r0x804dbd53;
  } while( true );
}



/* F5002   WASM index 5002  Address 0x804dc3af */

void unnamed_function_5002(undefined4 param1,undefined4 param2,undefined1 (*param3) [16])

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  longlong lVar4;
  double param1_00;
  int iVar5;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 ***pppuStack_44;
  int iStack_40;
  char cStack_39;
  undefined4 ***pppuStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_30 = param1;
  uStack_2c = unnamed_function_14745(param1);
  uStack_78 = CONCAT44(uStack_2c,uStack_30);
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(0x1e4040,&uStack_78);
  auStack_28 = *pauVar3;
  uStack_18 = *(undefined4 *)pauVar3[1];
  piStack_14 = *(int **)(pauVar3[1] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_c = *(int **)(pauVar3[1] + 0xc);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)pauVar3[2];
  piStack_4 = *(int **)(pauVar3[2] + 4);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  if (auStack_28[0] == '\x04') {
    iVar5 = unnamed_function_5749(param2);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(param2);
    }
    else {
      lVar4 = unnamed_function_5751(param2);
      param1_00 = (double)lVar4;
    }
    iVar5 = unnamed_function_5280(param1_00);
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5036(auStack_28,(longlong)iVar5,param3);
  }
  else {
    unnamed_function_5761(&pppuStack_44,param2);
    uStack_70 = SUB168(*param3,0);
    uStack_68 = SUB168(*param3,8);
    uStack_60 = *(undefined4 *)param3[1];
    iStack_5c = *(int *)(param3[1] + 4);
    pppuStack_38 = pppuStack_44;
    iStack_34 = iStack_40;
    if (-1 < cStack_39) {
      pppuStack_38 = &pppuStack_44;
      iStack_34 = (int)cStack_39;
    }
    if (iStack_5c != 0) {
      *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
    }
    uStack_58 = *(undefined4 *)(param3[1] + 8);
    iStack_54 = *(int *)(param3[1] + 0xc);
    uVar2 = *(undefined8 *)(param3[1] + 8);
    if (iStack_54 != 0) {
      *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
    }
    uStack_50 = *(undefined4 *)param3[2];
    iStack_4c = *(int *)(param3[2] + 4);
    if (iStack_4c != 0) {
      *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
    }
    uStack_80 = CONCAT44(iStack_34,pppuStack_38);
    uStack_a8 = uStack_70;
    auStack_a0._8_4_ = uStack_60;
    auStack_a0._0_8_ = uStack_68;
    auStack_a0._12_4_ = iStack_5c;
    auStack_90._8_4_ = uStack_50;
    auStack_90._0_8_ = uVar2;
    auStack_90._12_4_ = iStack_4c;
    unnamed_function_7016(auStack_28,&uStack_80,&uStack_a8);
    if (cStack_39 < '\0') {
      unnamed_function_14769(pppuStack_44);
    }
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5003   WASM index 5003  Address 0x804dc6c8 */

undefined4 unnamed_function_5003(int *param1,int *param2)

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
    return 0;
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
      if (iVar3 < 0) goto code_r0x804dc75e;
code_r0x804dc7de:
      param2_00 = (int *)param2_00[1];
      if (param2_00 == (int *)0x0) {
        return 0;
      }
    }
    if (uVar4 == uVar8) {
      if (param2_00 == param1 + 1) {
        return 0;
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
      unnamed_function_205(param2_00 + 4);
      unnamed_function_14769(param2_00);
      return 1;
    }
    if (uVar8 <= uVar4) goto code_r0x804dc7de;
code_r0x804dc75e:
    param2_00 = (int *)*param2_00;
    if (param2_00 == (int *)0x0) {
      return 0;
    }
  } while( true );
}



/* F5004   WASM index 5004  Address 0x804dc7ed */

void unnamed_function_5004(undefined4 *param1,int *param2,uint *param3,undefined4 *param4)

{
  int *piVar1;
  uint uVar2;
  undefined1 uVar3;
  int *param1_00;
  uint uVar4;
  int iVar5;
  uint uVar6;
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
    uVar6 = popcnt(uVar4);
    if ((1 < uVar6) && (uVar9 = uVar2, uVar4 <= uVar2)) {
      uVar9 = uVar2 % uVar4;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar1 = (int *)*puVar7, piVar1 != (int *)0x0)) {
      do {
        uVar10 = piVar1[1];
        if (uVar2 == uVar10) {
          if (piVar1[2] == uVar2) {
            uVar3 = 0;
            goto code_r0x804dcad0;
          }
        }
        else {
          if (uVar6 < 2) {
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
  piVar1 = (int *)export::_Znwm(0x40);
  iVar5 = *(int *)*param4;
  *(undefined1 (*) [16])(piVar1 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0xc) = ZEXT816(0);
  piVar1[1] = uVar2;
  *piVar1 = 0;
  piVar1[2] = iVar5;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x804dca33;
  uVar9 = 2;
  uVar6 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar10 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar6 <= uVar10) {
    uVar6 = uVar10;
  }
  if ((uVar6 != 1) && (uVar9 = uVar6, (uVar6 & uVar6 - 1) != 0)) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar6);
    uVar4 = param1_00[1];
  }
  if (uVar4 < uVar9) {
code_r0x804dc9f7:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar4) {
    uVar6 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar10 = popcnt(uVar4), 1 < uVar10)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar5 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar5 & 0x1f);
      }
    }
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (uVar9 < uVar4) goto code_r0x804dc9f7;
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
code_r0x804dca33:
  iVar5 = *param1_00;
  puVar7 = (undefined4 *)(iVar5 + uVar9 * 4);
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
      *(int **)(iVar5 + uVar9 * 4) = piVar1;
    }
  }
  else {
    *piVar1 = *piVar8;
    *piVar8 = (int)piVar1;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x804dcad0:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar1;
  return;
}



/* F5005   WASM index 5005  Address 0x804dcadd */

void unnamed_function_5005(undefined4 *param1,char *param2,double param3)

{
  undefined4 param2_00;
  undefined4 *puVar1;
  longlong lVar2;
  double param1_00;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  iStack_2c = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  piVar6 = (int *)0x1c0b78;
  if (*param2 == '\x04') {
    piVar6 = *(int **)(param2 + 0x18);
  }
  if (piVar6[1] != 0) {
    iVar5 = piVar6[1] * 0x28;
    iVar3 = *piVar6;
    do {
      iVar4 = unnamed_function_5749(iVar3);
      if (iVar4 == 0) {
        param1_00 = unnamed_function_5753(iVar3);
      }
      else {
        lVar2 = unnamed_function_5751(iVar3);
        param1_00 = (double)lVar2;
      }
      param2_00 = unnamed_function_5280(param1_00);
      unnamed_function_4998(&uStack_28,param2_00);
      if (auStack_20[0] == '\x01') {
        if (iStack_30 == iStack_2c) {
          puVar1 = (undefined4 *)unnamed_function_711(&iStack_34,&uStack_28);
        }
        else {
          puVar1 = (undefined4 *)(iStack_34 + iStack_30 * 8);
          *puVar1 = uStack_28;
          puVar1[1] = piStack_24;
          if (piStack_24 != (int *)0x0) {
            piStack_24[1] = piStack_24[1] + 1;
          }
          puVar1 = puVar1 + 2;
        }
        piVar6 = piStack_24;
        iStack_30 = (int)puVar1 - iStack_34 >> 3;
        if (((auStack_20[0] == '\x01') && (piStack_24 != (int *)0x0)) &&
           (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar4 = piVar6[2];
          if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
      }
      iVar3 = iVar3 + 0x28;
      iVar5 = iVar5 + -0x28;
    } while (iVar5 != 0);
    if (iStack_30 != 0) {
      unnamed_function_4872(param1,&iStack_34,param3);
      goto code_r0x804dccf1;
    }
  }
  puVar1 = (undefined4 *)export::_Znwm(0x68);
  *puVar1 = 0x17430c;
  *(undefined8 *)(puVar1 + 1) = 0;
  memory_fill(0,0x58,0,puVar1 + 4);
  param1[1] = puVar1;
  *param1 = puVar1 + 4;
  uStack_28 = CONCAT31(uStack_28._1_3_,1);
  auStack_20 = ZEXT816(0);
  auStack_10 = ZEXT816(0);
  auStack_58 = ZEXT816(0);
  auStack_48 = ZEXT816(0);
  uStack_60 = CONCAT44(piStack_24,uStack_28);
  unnamed_function_178(param1,&uStack_60);
code_r0x804dccf1:
  iVar3 = iStack_34;
  if (iStack_34 != 0) {
    if (iStack_30 != 0) {
      iVar4 = iStack_34 + -4;
      iVar5 = iStack_30 << 3;
      do {
        piVar6 = *(int **)(iVar5 + iVar4);
        if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar7 = piVar6[2];
          if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar5 = iVar5 + -8;
      } while (iVar5 != 0);
    }
    _iStack_34 = CONCAT44(iVar3 - iStack_34 >> 3,iStack_34);
    unnamed_function_14769(iStack_34);
  }
  return;
}



/* F5006   WASM index 5006  Address 0x804dcda1 */

void unnamed_function_5006(undefined4 *param1)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  if (cRam001e46c4 != '\0') {
    unnamed_function_4992(param1);
    return;
  }
  if (cRam001e40c5 != '\0') {
    *param1 = puRam001e4038;
    piVar2 = piRam001e403c;
    param1[1] = piRam001e403c;
    if (piVar2 == (int *)0x0) {
      return;
    }
    piVar2[1] = piVar2[1] + 1;
    return;
  }
  cRam001e40c5 = 1;
  puVar6 = (undefined4 *)export::_Znwm(0x68);
  *puVar6 = 0x17430c;
  *(undefined8 *)(puVar6 + 1) = 0;
  piVar2 = piRam001e403c;
  puVar5 = puVar6 + 4;
  memory_fill(0,0x58,0,puVar5);
  puRam001e4038 = puVar5;
  if (piRam001e403c == (int *)0x0) {
    piRam001e403c = puVar6;
    param1[1] = puVar6;
    *param1 = puVar5;
  }
  else {
    iVar8 = piRam001e403c[1];
    piVar1 = piRam001e403c + 1;
    piRam001e403c = puVar6;
    *piVar1 = iVar8 + -1;
    if (iVar8 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    puVar6 = piRam001e403c;
    param1[1] = piRam001e403c;
    puVar5 = puRam001e4038;
    *param1 = puRam001e4038;
    if (puVar6 == (undefined4 *)0x0) goto code_r0x804dcef0;
  }
  puVar6[1] = puVar6[1] + 1;
code_r0x804dcef0:
  unnamed_function_4992(&pcStack_18);
  unnamed_function_6475(&uStack_20,0x68);
  piVar2 = piStack_1c;
  iVar8 = param1[1];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  iStack_24 = 0x19259c;
  uStack_28 = 0x180c;
  puStack_30 = (undefined4 *)export::_Znwm(0x10);
  pcVar3 = pcStack_18;
  puStack_30[3] = piVar2;
  puStack_30[2] = uStack_20;
  puStack_30[1] = iVar8;
  *puStack_30 = puVar5;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_5007(&puStack_30,&puStack_40);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x40) == *(int *)(pcStack_18 + 0x44)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x3c,&puStack_30);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_18 + 0x3c) + *(int *)(pcStack_18 + 0x40) * 0x10);
      *puVar7 = CONCAT44(uStack_2c,puStack_30);
      *(undefined4 *)(puVar7 + 1) = uStack_28;
      *(int *)((int)puVar7 + 0xc) = iStack_24;
      if (*(int *)(iStack_24 + 4) != 0) {
        uStack_28 = 0;
        iStack_24 = 0x1743cc;
      }
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcVar3 + 0x40) = (int)puVar7 - *(int *)(pcVar3 + 0x3c) >> 4;
  }
  iVar8 = param1[1];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iVar4 = 0x1925ac;
  iStack_34 = 0x1925ac;
  uStack_38 = 0x180d;
  puVar6 = (undefined4 *)export::_Znwm(8);
  puVar6[1] = iVar8;
  *puVar6 = puVar5;
  puStack_40 = puVar6;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0x30),*(undefined4 *)(pcStack_18 + 0x34))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x38);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0x30);
      }
      unnamed_function_244(puVar6,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x4c) == *(int *)(pcStack_18 + 0x50)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x48,&puStack_40);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_18 + 0x48) + *(int *)(pcStack_18 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar7 + 0xc) = 0x1925ac;
      *puVar7 = CONCAT44(uStack_3c,puVar6);
      *(undefined4 *)(puVar7 + 1) = 0x180d;
      iStack_34 = 0x1743cc;
      uStack_38 = 0;
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcStack_18 + 0x4c) = (int)puVar7 - *(int *)(pcStack_18 + 0x48) >> 4;
    iVar4 = iStack_34;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_40);
  }
  if (*(uint *)(iStack_24 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(puStack_30);
  }
  if ((piStack_1c != (int *)0x0) && (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar8 = piStack_1c[2];
    if ((iVar8 == 0) || (piStack_1c[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar8 = piStack_14[2];
    if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F5007   WASM index 5007  Address 0x804dd22e */

void unnamed_function_5007(int *param1,undefined4 param2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  puVar3 = (undefined4 *)*param1;
  uVar4 = *puVar3;
  iVar5 = puVar3[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar1 = 0x19258c;
  iStack_4 = 0x19258c;
  uStack_8 = 0x180e;
  puStack_10 = (undefined4 *)export::_Znwm(8);
  *puStack_10 = uVar4;
  puStack_10[1] = iVar5;
  pcVar6 = (char *)puVar3[2];
  if (*pcVar6 == '\x01') {
    if (pcVar6[1] == '\0') {
      unnamed_function_5064(&puStack_10,pcVar6 + 8);
    }
  }
  else {
    if (*(int *)(pcVar6 + 0x40) == *(int *)(pcVar6 + 0x44)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcVar6 + 0x3c,&puStack_10);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcVar6 + 0x3c) + *(int *)(pcVar6 + 0x40) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x19258c;
      *puVar2 = CONCAT44(uStack_c,puStack_10);
      *(undefined4 *)(puVar2 + 1) = 0x180e;
      iStack_4 = 0x1743cc;
      uStack_8 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar6 + 0x40) = (int)puVar2 - *(int *)(pcVar6 + 0x3c) >> 4;
    iVar1 = iStack_4;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_10);
  }
  return;
}



/* F5008   WASM index 5008  Address 0x804dd34f */

void unnamed_function_5008(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 (*pauVar7) [16];
  undefined4 param2_00;
  double dVar8;
  longlong lVar9;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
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
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [8];
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [8];
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 *puStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  int *piStack_44;
  undefined8 uStack_40;
  undefined1 *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  uStack_2c = 4;
  uStack_30 = 0x13d5b4;
  uStack_188 = 0x40013d5b4;
  uVar4 = unnamed_function_7014(0x1e3ff0,&uStack_188);
  iVar5 = unnamed_function_5749(param3);
  if (iVar5 == 0) {
    dVar8 = unnamed_function_5753(param3);
  }
  else {
    lVar9 = unnamed_function_5751(param3);
    dVar8 = (double)lVar9;
  }
  uVar6 = unnamed_function_5280(dVar8);
  export::_ZNSt3__29to_stringEi(auStack_60,uVar6);
  iVar5 = (int)auStack_60[0xb];
  iStack_34 = auStack_60._4_4_;
  if (-1 < iVar5) {
    iStack_34 = iVar5;
  }
  puStack_38 = (undefined1 *)auStack_60._0_4_;
  if (-1 < iVar5) {
    puStack_38 = auStack_60;
  }
  uStack_190 = CONCAT44(iStack_34,puStack_38);
  pauVar7 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_190);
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
  iVar5 = *(int *)(pauVar7[2] + 4);
  uStack_8 = *(undefined8 *)pauVar7[2];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  if (auStack_60[0xb] < '\0') {
    unnamed_function_14769(auStack_60._0_4_);
  }
  uStack_64 = 4;
  uStack_68 = 0x142bfb;
  uStack_198 = 0x400142bfb;
  uVar4 = unnamed_function_7014(0x1e3ff0,&uStack_198);
  iVar5 = unnamed_function_5749(param2);
  if (iVar5 == 0) {
    dVar8 = unnamed_function_5753(param2);
  }
  else {
    lVar9 = unnamed_function_5751(param2);
    dVar8 = (double)lVar9;
  }
  param2_00 = unnamed_function_5280(dVar8);
  uVar6 = (undefined4)((ulonglong)dVar8 >> 0x20);
  export::_ZNSt3__29to_stringEi(auStack_d8,param2_00);
  iVar5 = (int)auStack_d8[0xb];
  iStack_6c = auStack_d8._4_4_;
  if (-1 < iVar5) {
    iStack_6c = iVar5;
  }
  puStack_70 = (undefined1 *)auStack_d8._0_4_;
  if (-1 < iVar5) {
    puStack_70 = auStack_d8;
  }
  uStack_1a0 = CONCAT44(iStack_6c,puStack_70);
  pauVar7 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_1a0);
  auStack_60 = *pauVar7;
  iVar5 = *(int *)(pauVar7[1] + 4);
  auStack_50 = *(undefined1 (*) [8])pauVar7[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uStack_48 = *(undefined4 *)(pauVar7[1] + 8);
  piStack_44 = *(int **)(pauVar7[1] + 0xc);
  if (piStack_44 != (int *)0x0) {
    *(int *)((int)piStack_44 + 4) = *(int *)((int)piStack_44 + 4) + 1;
  }
  iVar5 = *(int *)(pauVar7[2] + 4);
  uStack_40 = *(undefined8 *)pauVar7[2];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  if (auStack_d8[0xb] < '\0') {
    unnamed_function_14769(auStack_d8._0_4_);
  }
  iVar5 = unnamed_function_5754(auStack_28);
  if (iVar5 == 0) {
    auStack_28 = ZEXT716(auStack_28._1_7_) << 8;
    uVar4 = auStack_18._4_4_;
    piVar1 = piStack_c;
    _auStack_18 = ZEXT816(0);
    piVar2 = uStack_8._4_4_;
    uStack_8 = 0;
    if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar6,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piVar1 != (int *)0x0) && (iVar5 = piVar1[1], piVar1[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar6,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if (((int *)uVar4 != (int *)0x0) &&
       (iVar5 = *(int *)(uVar4 + 4), *(int *)(uVar4 + 4) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 8) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar4 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar6,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar3);
        uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
  }
  iVar5 = unnamed_function_5754(auStack_60);
  if (iVar5 == 0) {
    auStack_60 = ZEXT716(auStack_60._1_7_) << 8;
    uVar4 = auStack_50._4_4_;
    piVar1 = piStack_44;
    _auStack_50 = ZEXT816(0);
    piVar2 = uStack_40._4_4_;
    uStack_40 = 0;
    if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar6,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piVar1 != (int *)0x0) && (iVar5 = piVar1[1], piVar1[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar6,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if (((int *)uVar4 != (int *)0x0) &&
       (iVar5 = *(int *)(uVar4 + 4), *(int *)(uVar4 + 4) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 8) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar4 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar6,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar3);
        uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
  }
  if (auStack_28[0] == '\0' && auStack_60[0] == '\0') {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    goto code_r0x804de35c;
  }
  unnamed_function_5009(param1,auStack_28,auStack_60);
  iVar5 = unnamed_function_5754(auStack_28);
  if (iVar5 == 0) {
code_r0x804dd8fe:
    iVar5 = unnamed_function_5754(auStack_60);
    if (iVar5 != 0) {
      uStack_7c = 5;
      uStack_80 = 0x134ba4;
      uStack_1b0 = 0x500134ba4;
      uVar4 = unnamed_function_7014(auStack_60,&uStack_1b0);
      iVar5 = unnamed_function_5754(uVar4);
      if (iVar5 != 0) goto code_r0x804dd93d;
    }
  }
  else {
    uStack_74 = 5;
    uStack_78 = 0x134ba4;
    uStack_1a8 = 0x500134ba4;
    uVar4 = unnamed_function_7014(auStack_28,&uStack_1a8);
    iVar5 = unnamed_function_5754(uVar4);
    if (iVar5 == 0) goto code_r0x804dd8fe;
code_r0x804dd93d:
    uStack_84 = 5;
    uStack_88 = 0x134ba4;
    iVar5 = unnamed_function_5754(auStack_28);
    if (iVar5 == 0) {
code_r0x804dda4a:
      uStack_b8 = 0;
      _auStack_c8 = ZEXT816(0);
      auStack_d8 = ZEXT816(0);
    }
    else {
      uStack_dc = 5;
      uStack_e0 = 0x134ba4;
      uStack_1b8 = 0x500134ba4;
      uVar4 = unnamed_function_7014(auStack_28,&uStack_1b8);
      iVar5 = unnamed_function_5754(uVar4);
      if (iVar5 == 0) goto code_r0x804dda4a;
      uStack_e4 = 5;
      uStack_e8 = 0x134ba4;
      uStack_1c0 = 0x500134ba4;
      pauVar7 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_1c0);
      auStack_d8 = *pauVar7;
      iVar5 = *(int *)(pauVar7[1] + 4);
      auStack_c8 = *(undefined1 (*) [8])pauVar7[1];
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      uStack_c0 = *(undefined4 *)(pauVar7[1] + 8);
      piStack_bc = *(int **)(pauVar7[1] + 0xc);
      if (piStack_bc != (int *)0x0) {
        *(int *)((int)piStack_bc + 4) = *(int *)((int)piStack_bc + 4) + 1;
      }
      iVar5 = *(int *)(pauVar7[2] + 4);
      uStack_b8 = *(undefined8 *)pauVar7[2];
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
    }
    iVar5 = unnamed_function_5754(auStack_60);
    if (iVar5 == 0) {
code_r0x804ddb7f:
      uStack_f0 = 0;
      _auStack_100 = ZEXT816(0);
      auStack_110 = ZEXT816(0);
    }
    else {
      uStack_114 = 5;
      uStack_118 = 0x134ba4;
      uStack_1c8 = 0x500134ba4;
      uVar4 = unnamed_function_7014(auStack_60,&uStack_1c8);
      iVar5 = unnamed_function_5754(uVar4);
      if (iVar5 == 0) goto code_r0x804ddb7f;
      uStack_11c = 5;
      uStack_120 = 0x134ba4;
      uStack_1d0 = 0x500134ba4;
      pauVar7 = (undefined1 (*) [16])unnamed_function_7014(auStack_60,&uStack_1d0);
      auStack_110 = *pauVar7;
      iVar5 = *(int *)(pauVar7[1] + 4);
      auStack_100 = *(undefined1 (*) [8])pauVar7[1];
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      uStack_f8 = *(undefined4 *)(pauVar7[1] + 8);
      piStack_f4 = *(int **)(pauVar7[1] + 0xc);
      if (piStack_f4 != (int *)0x0) {
        *(int *)((int)piStack_f4 + 4) = *(int *)((int)piStack_f4 + 4) + 1;
      }
      iVar5 = *(int *)(pauVar7[2] + 4);
      uStack_f0 = *(undefined8 *)pauVar7[2];
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
    }
    unnamed_function_5009(&uStack_b0,auStack_d8,auStack_110);
    uStack_1d8 = CONCAT44(uStack_84,uStack_88);
    uStack_200 = uStack_b0;
    auStack_1f8 = auStack_a8;
    auStack_1e8 = auStack_98;
    unnamed_function_7016(param1,&uStack_1d8,&uStack_200);
    piVar1 = uStack_f0._4_4_;
    if ((uStack_f0._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,uStack_f0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar6,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar5 = piStack_f4[1], piStack_f4[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar6,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar4 = auStack_100._4_4_;
    if (((int *)auStack_100._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,auStack_100._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar4 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar6,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar3);
        uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_b8._4_4_;
    if ((uStack_b8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,uStack_b8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar6,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar6,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar4 = auStack_c8._4_4_;
    if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,auStack_c8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar4 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar6,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar3);
        uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
  }
  iVar5 = unnamed_function_5754(auStack_28);
  if (iVar5 == 0) {
code_r0x804dde52:
    iVar5 = unnamed_function_5754(auStack_60);
    if (iVar5 == 0) goto code_r0x804de35c;
    uStack_12c = 7;
    uStack_130 = 0x13499b;
    uStack_210 = 0x70013499b;
    uVar4 = unnamed_function_7014(auStack_60,&uStack_210);
    iVar5 = unnamed_function_5754(uVar4);
    if (iVar5 == 0) goto code_r0x804de35c;
  }
  else {
    uStack_124 = 7;
    uStack_128 = 0x13499b;
    uStack_208 = 0x70013499b;
    uVar4 = unnamed_function_7014(auStack_28,&uStack_208);
    iVar5 = unnamed_function_5754(uVar4);
    if (iVar5 == 0) goto code_r0x804dde52;
  }
  uStack_134 = 7;
  uStack_138 = 0x13499b;
  iVar5 = unnamed_function_5754(auStack_28);
  if (iVar5 == 0) {
code_r0x804ddf9a:
    uStack_b8 = 0;
    _auStack_c8 = ZEXT816(0);
    auStack_d8 = ZEXT816(0);
  }
  else {
    uStack_164 = 7;
    uStack_168 = 0x13499b;
    uStack_218 = 0x70013499b;
    uVar4 = unnamed_function_7014(auStack_28,&uStack_218);
    iVar5 = unnamed_function_5754(uVar4);
    if (iVar5 == 0) goto code_r0x804ddf9a;
    uStack_16c = 7;
    uStack_170 = 0x13499b;
    uStack_220 = 0x70013499b;
    pauVar7 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_220);
    auStack_d8 = *pauVar7;
    iVar5 = *(int *)(pauVar7[1] + 4);
    auStack_c8 = *(undefined1 (*) [8])pauVar7[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uStack_c0 = *(undefined4 *)(pauVar7[1] + 8);
    piStack_bc = *(int **)(pauVar7[1] + 0xc);
    if (piStack_bc != (int *)0x0) {
      *(int *)((int)piStack_bc + 4) = *(int *)((int)piStack_bc + 4) + 1;
    }
    iVar5 = *(int *)(pauVar7[2] + 4);
    uStack_b8 = *(undefined8 *)pauVar7[2];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
  }
  iVar5 = unnamed_function_5754(auStack_60);
  if (iVar5 == 0) {
code_r0x804de0cb:
    uStack_f0 = 0;
    _auStack_100 = ZEXT816(0);
    auStack_110 = ZEXT816(0);
  }
  else {
    uStack_174 = 7;
    uStack_178 = 0x13499b;
    uStack_228 = 0x70013499b;
    uVar4 = unnamed_function_7014(auStack_60,&uStack_228);
    iVar5 = unnamed_function_5754(uVar4);
    if (iVar5 == 0) goto code_r0x804de0cb;
    uStack_17c = 7;
    uStack_180 = 0x13499b;
    uStack_230 = 0x70013499b;
    pauVar7 = (undefined1 (*) [16])unnamed_function_7014(auStack_60,&uStack_230);
    auStack_110 = *pauVar7;
    iVar5 = *(int *)(pauVar7[1] + 4);
    auStack_100 = *(undefined1 (*) [8])pauVar7[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uStack_f8 = *(undefined4 *)(pauVar7[1] + 8);
    piStack_f4 = *(int **)(pauVar7[1] + 0xc);
    if (piStack_f4 != (int *)0x0) {
      *(int *)((int)piStack_f4 + 4) = *(int *)((int)piStack_f4 + 4) + 1;
    }
    iVar5 = *(int *)(pauVar7[2] + 4);
    uStack_f0 = *(undefined8 *)pauVar7[2];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
  }
  unnamed_function_5009(&uStack_160,auStack_d8,auStack_110);
  uStack_238 = CONCAT44(uStack_134,uStack_138);
  uStack_260 = uStack_160;
  auStack_258 = auStack_158;
  auStack_248 = auStack_148;
  unnamed_function_7016(param1,&uStack_238,&uStack_260);
  piVar1 = uStack_f0._4_4_;
  if ((uStack_f0._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar6,uStack_f0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar3);
    uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) && (iVar5 = piStack_f4[1], piStack_f4[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar6,piStack_f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar3);
    uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar4 = auStack_100._4_4_;
  if (((int *)auStack_100._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar6,auStack_100._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar3);
    uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = uStack_b8._4_4_;
  if ((uStack_b8._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar6,uStack_b8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uVar3);
    uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar6,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
    uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar4 = auStack_c8._4_4_;
  if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar6,auStack_c8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(uVar3);
    uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
code_r0x804de35c:
  piVar1 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar6,uStack_40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uVar3);
    uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar6,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
    uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar4 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar6,auStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar3);
    uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar6,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar3);
    uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar6,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar6,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar4 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(uVar6,auStack_18._4_4_));
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  return;
}



/* F5009   WASM index 5009  Address 0x804de569 */

void unnamed_function_5009(undefined1 *param1,char *param2,char *param3)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x174360;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar3;
  *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
  piVar6 = (int *)0x1c0b84;
  if (*param2 == '\x05') {
    piVar6 = *(int **)(param2 + 0x20);
  }
  iVar4 = piVar6[1];
  if (iVar4 != 0) {
    iVar5 = *piVar6;
    iVar2 = 0;
    do {
      piVar6 = (int *)(iVar2 + iVar5);
      uStack_30 = SUB168(*(undefined1 (*) [16])(piVar6 + 4),0);
      uStack_28 = SUB168(*(undefined1 (*) [16])(piVar6 + 4),8);
      iStack_20 = piVar6[8];
      iStack_1c = piVar6[9];
      iVar7 = (int)*(char *)((int)piVar6 + 0xb);
      iStack_4 = piVar6[1];
      if (-1 < iVar7) {
        iStack_4 = iVar7;
      }
      iStack_8 = *piVar6;
      if (-1 < iVar7) {
        iStack_8 = (int)piVar6;
      }
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      iStack_18 = piVar6[10];
      iStack_14 = piVar6[0xb];
      uVar1 = *(undefined8 *)(piVar6 + 10);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      iStack_10 = piVar6[0xc];
      iStack_c = piVar6[0xd];
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      uStack_68 = CONCAT44(iStack_4,iStack_8);
      uStack_90 = uStack_30;
      auStack_88._8_4_ = iStack_20;
      auStack_88._0_8_ = uStack_28;
      auStack_88._12_4_ = iStack_1c;
      auStack_78._8_4_ = iStack_10;
      auStack_78._0_8_ = uVar1;
      auStack_78._12_4_ = iStack_c;
      unnamed_function_7016(param1,&uStack_68,&uStack_90);
      iVar2 = iVar2 + 0x38;
    } while (iVar4 * 0x38 != iVar2);
  }
  piVar6 = (int *)0x1c0b84;
  if (*param3 == '\x05') {
    piVar6 = *(int **)(param3 + 0x20);
  }
  iVar4 = piVar6[1];
  if (iVar4 != 0) {
    iVar5 = *piVar6;
    iVar2 = 0;
    do {
      piVar6 = (int *)(iVar2 + iVar5);
      uStack_60 = SUB168(*(undefined1 (*) [16])(piVar6 + 4),0);
      uStack_58 = SUB168(*(undefined1 (*) [16])(piVar6 + 4),8);
      iStack_50 = piVar6[8];
      iStack_4c = piVar6[9];
      iVar7 = (int)*(char *)((int)piVar6 + 0xb);
      iStack_34 = piVar6[1];
      if (-1 < iVar7) {
        iStack_34 = iVar7;
      }
      iStack_38 = *piVar6;
      if (-1 < iVar7) {
        iStack_38 = (int)piVar6;
      }
      if (iStack_4c != 0) {
        *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
      }
      iStack_48 = piVar6[10];
      iStack_44 = piVar6[0xb];
      uVar1 = *(undefined8 *)(piVar6 + 10);
      if (iStack_44 != 0) {
        *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
      }
      iStack_40 = piVar6[0xc];
      iStack_3c = piVar6[0xd];
      if (iStack_3c != 0) {
        *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
      }
      uStack_98 = CONCAT44(iStack_34,iStack_38);
      uStack_c0 = uStack_60;
      auStack_b8._8_4_ = iStack_50;
      auStack_b8._0_8_ = uStack_58;
      auStack_b8._12_4_ = iStack_4c;
      auStack_a8._8_4_ = iStack_40;
      auStack_a8._0_8_ = uVar1;
      auStack_a8._12_4_ = iStack_3c;
      unnamed_function_7016(param1,&uStack_98,&uStack_c0);
      iVar2 = iVar2 + 0x38;
    } while (iVar4 * 0x38 != iVar2);
  }
  return;
}



/* F5010   WASM index 5010  Address 0x804de882 */

void unnamed_function_5010(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  double param1_00;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar1 = unnamed_function_5749(param2);
  if (iVar1 == 0) {
    param1_00 = unnamed_function_5753(param2);
  }
  else {
    lVar3 = unnamed_function_5751(param2);
    param1_00 = (double)lVar3;
  }
  uVar2 = unnamed_function_5280(param1_00);
  if ((uRam001e4078 != 0) && (iRam001e4080 != 0)) {
    uVar5 = uRam001e4078 - 1 & uVar2;
    uVar7 = popcnt(uRam001e4078);
    if ((1 < uVar7) && (uVar5 = uVar2, uRam001e4078 <= uVar2)) {
      uVar5 = uVar2 % uRam001e4078;
    }
    piVar4 = *(int **)(iRam001e4074 + uVar5 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar6 = piVar4[1];
        if (uVar2 == uVar6) {
          if (piVar4[2] == uVar2) {
            *param1 = *(undefined1 (*) [16])(piVar4 + 4);
            *(int *)param1[1] = piVar4[8];
            iVar1 = piVar4[9];
            *(int *)(param1[1] + 4) = iVar1;
            if (iVar1 != 0) {
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
            }
            *(int *)(param1[1] + 8) = piVar4[10];
            iVar1 = piVar4[0xb];
            *(int *)(param1[1] + 0xc) = iVar1;
            if (iVar1 != 0) {
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
            }
            *(int *)param1[2] = piVar4[0xc];
            iVar1 = piVar4[0xd];
            *(int *)(param1[2] + 4) = iVar1;
            if (iVar1 != 0) {
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
            }
            return;
          }
        }
        else {
          if (uVar7 < 2) {
            uVar6 = uVar6 & uRam001e4078 - 1;
          }
          else if (uRam001e4078 <= uVar6) {
            uVar6 = uVar6 % uRam001e4078;
          }
          if (uVar6 != uVar5) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5011   WASM index 5011  Address 0x804dea21 */

void unnamed_function_5011(undefined1 (*param1) [16],undefined4 param2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 param1_00;
  undefined4 param2_00;
  uint uVar5;
  undefined1 (*pauVar6) [16];
  double dVar7;
  longlong lVar8;
  undefined4 ****param1_01;
  int *piVar9;
  int *param2_01;
  uint uVar10;
  undefined1 auVar11 [16];
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined1 auStack_58 [16];
  undefined4 ***pppuStack_44;
  int iStack_40;
  char cStack_39;
  undefined4 ***pppuStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 ***pppuStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 ***pppuStack_18;
  uint uStack_14;
  char cStack_d;
  undefined4 ***pppuStack_8;
  undefined4 uStack_4;
  
  iVar2 = unnamed_function_5754(0x1e3fc8);
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar2 = unnamed_function_5749(param2);
    if (iVar2 == 0) {
      dVar7 = unnamed_function_5753(param2);
    }
    else {
      lVar8 = unnamed_function_5751(param2);
      dVar7 = (double)lVar8;
    }
    uVar3 = unnamed_function_5280(dVar7);
    export::_ZNSt3__29to_stringEi(&pppuStack_18,uVar3);
    if (piRam001e401c != (int *)0x0) {
      piVar9 = piRam001e401c;
      uVar10 = uStack_14;
      param1_01 = (undefined4 ****)pppuStack_18;
      if (-1 < cStack_d) {
        uVar10 = (int)cStack_d;
        param1_01 = &pppuStack_18;
      }
      do {
        while( true ) {
          uVar5 = (uint)*(char *)((int)piVar9 + 0x1b);
          param2_01 = (int *)piVar9[4];
          if (-1 < (int)uVar5) {
            param2_01 = piVar9 + 4;
          }
          uVar1 = piVar9[5];
          if (-1 < (int)uVar5) {
            uVar1 = uVar5;
          }
          uVar5 = uVar1;
          if (uVar10 <= uVar1) {
            uVar5 = uVar10;
          }
          iVar2 = unnamed_function_14743(param1_01,param2_01,uVar5);
          if (iVar2 != 0) break;
          if (uVar10 == uVar1) {
            if (piVar9 != (int *)0x1e401c) {
              *param1 = *(undefined1 (*) [16])(piVar9 + 8);
              *(int *)param1[1] = piVar9[0xc];
              iVar2 = piVar9[0xd];
              *(int *)(param1[1] + 4) = iVar2;
              if (iVar2 != 0) {
                *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
              }
              *(int *)(param1[1] + 8) = piVar9[0xe];
              iVar2 = piVar9[0xf];
              *(int *)(param1[1] + 0xc) = iVar2;
              if (iVar2 != 0) {
                *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
              }
              *(int *)param1[2] = piVar9[0x10];
              iVar2 = piVar9[0x11];
              *(int *)(param1[2] + 4) = iVar2;
              if (iVar2 != 0) {
                *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
              }
              goto code_r0x804deefb;
            }
            goto code_r0x804debcf;
          }
          if (uVar10 < uVar1) goto code_r0x804deb27;
code_r0x804debc4:
          piVar9 = (int *)piVar9[1];
          if (piVar9 == (int *)0x0) goto code_r0x804debcf;
        }
        if (-1 < iVar2) goto code_r0x804debc4;
code_r0x804deb27:
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
code_r0x804debcf:
    uStack_1c = 4;
    uStack_20 = 0x136169;
    uStack_78 = 0x400136169;
    uVar3 = unnamed_function_7014(0x1e3fc8,&uStack_78);
    pppuStack_28 = pppuStack_18;
    uStack_24 = uStack_14;
    if (-1 < cStack_d) {
      pppuStack_28 = &pppuStack_18;
      uStack_24 = (int)cStack_d;
    }
    uStack_80 = CONCAT44(uStack_24,pppuStack_28);
    uVar3 = unnamed_function_7014(uVar3,&uStack_80);
    iVar2 = unnamed_function_5754(uVar3);
    if (iVar2 == 0) {
      iVar2 = unnamed_function_5749(param2);
      if (iVar2 == 0) {
        dVar7 = unnamed_function_5753(param2);
      }
      else {
        lVar8 = unnamed_function_5751(param2);
        dVar7 = (double)lVar8;
      }
      uVar3 = unnamed_function_5280(dVar7);
      unnamed_function_4999(uVar3);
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
      uStack_2c = 6;
      uStack_30 = 0x135fc6;
      uStack_88 = 0x600135fc6;
      param1_00 = unnamed_function_7014(0x1e3fc8,&uStack_88);
      iVar2 = unnamed_function_7011(param1_00);
      if (iVar2 != 0) {
        uVar10 = 0;
        do {
          param2_00 = unnamed_function_7012(param1_00,uVar10);
          unnamed_function_5761(&pppuStack_44,param2_00);
          pppuStack_38 = pppuStack_44;
          iStack_34 = iStack_40;
          if (-1 < cStack_39) {
            pppuStack_38 = &pppuStack_44;
            iStack_34 = (int)cStack_39;
          }
          uVar5 = unnamed_function_7011(uVar3);
          if (uVar10 < uVar5) {
            pauVar6 = (undefined1 (*) [16])unnamed_function_7012(uVar3,uVar10);
            auVar11 = *pauVar6;
            uStack_70 = auVar11[0];
            uStack_6f = auVar11._1_7_;
            uStack_68 = auVar11._8_8_;
            uStack_60 = *(undefined4 *)pauVar6[1];
            iStack_5c = *(int *)(pauVar6[1] + 4);
            if (iStack_5c != 0) {
              *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
            }
            iVar2 = *(int *)(pauVar6[1] + 0xc);
            auStack_58._0_8_ = *(undefined8 *)(pauVar6[1] + 8);
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            }
            auStack_58._8_4_ = *(undefined4 *)pauVar6[2];
            auStack_58._12_4_ = *(undefined4 *)(pauVar6[2] + 4);
            if (auStack_58._12_4_ != 0) {
              *(int *)(auStack_58._12_4_ + 4) = *(int *)(auStack_58._12_4_ + 4) + 1;
            }
          }
          else {
            uStack_68 = 0;
            uStack_60 = 0;
            iStack_5c = 0;
            auStack_58 = ZEXT816(0);
            uStack_70 = 2;
          }
          uStack_90 = CONCAT44(iStack_34,pppuStack_38);
          uStack_b8 = CONCAT71(uStack_6f,uStack_70);
          auStack_b0._8_4_ = uStack_60;
          auStack_b0._0_8_ = uStack_68;
          auStack_b0._12_4_ = iStack_5c;
          auStack_a0 = auStack_58;
          unnamed_function_7016(param1,&uStack_90,&uStack_b8);
          if (cStack_39 < '\0') {
            unnamed_function_14769(pppuStack_44);
          }
          uVar5 = unnamed_function_7011(param1_00);
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar5);
      }
      pppuStack_8 = &pppuStack_18;
      uStack_4 = 0x1e4018;
      unnamed_function_4909(&pppuStack_44,&uStack_4,pppuStack_8,&pppuStack_8);
      unnamed_function_241(pppuStack_44 + 8,param1);
    }
code_r0x804deefb:
    if (cStack_d < '\0') {
      unnamed_function_14769(pppuStack_18);
    }
  }
  return;
}



/* F5012   WASM index 5012  Address 0x804def22 */

void unnamed_function_5012(undefined1 *param1)

{
  undefined4 uVar1;
  uint param4;
  int *piVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int param5;
  longlong lVar7;
  double param1_00;
  undefined8 *puVar8;
  int iVar9;
  uint param6;
  undefined8 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  int iStack_68;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 *puStack_2c;
  int iStack_28;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  undefined8 *puStack_8;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar4;
  *(undefined4 **)(param1 + 0x18) = puVar4 + 3;
  iVar5 = unnamed_function_5754(0x1e3fc8);
  if (iVar5 != 0) {
    uStack_30 = 4;
    uStack_34 = 0x136169;
    iStack_18 = 0;
    uStack_20 = 0;
    uStack_a0 = 0x400136169;
    uVar6 = unnamed_function_7014(0x1e3fc8,&uStack_a0);
    unnamed_function_4920(&puStack_2c,uVar6);
    if (iStack_28 != 0) {
      iVar5 = iStack_28 * 0xc;
      puVar8 = puStack_2c;
      do {
        if (*(char *)((int)puVar8 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_70,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
        }
        else {
          iStack_68 = *(int *)(puVar8 + 1);
          uStack_70 = *puVar8;
        }
        uStack_58 = 0;
        auStack_60[0] = 3;
        piStack_4c = (int *)export::_Znwm(0x18);
        *piStack_4c = 0x174328;
        piStack_4c[1] = 0;
        piStack_4c[2] = 0;
        _auStack_48 = ZEXT816(0);
        *(undefined8 *)(piStack_4c + 3) = uStack_70;
        piStack_4c[5] = iStack_68;
        uStack_70 = 0;
        iStack_68 = 0;
        piStack_50 = piStack_4c + 3;
        iVar9 = unnamed_function_5749(auStack_60);
        if (iVar9 == 0) {
          param1_00 = unnamed_function_5753(auStack_60);
        }
        else {
          lVar7 = unnamed_function_5751(auStack_60);
          param1_00 = (double)lVar7;
        }
        uStack_38 = unnamed_function_5280(param1_00);
        uVar6 = (undefined4)((ulonglong)param1_00 >> 0x20);
        puStack_14 = (undefined4 *)((int)(int *)uStack_20 + uStack_20._4_4_ * 4);
        puStack_8 = &uStack_20;
        puStack_c = &uStack_38;
        ppuStack_10 = &puStack_14;
        if (uStack_20._4_4_ == iStack_18) {
          unnamed_function_350(&ppuStack_10);
          puVar4 = puStack_14;
        }
        else {
          *puStack_14 = uStack_38;
          puVar4 = puStack_14 + 1;
        }
        uStack_20 = CONCAT44((int)puVar4 - (int)(int *)uStack_20 >> 2,(int *)uStack_20);
        piVar2 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar9 = piStack_3c[1], piStack_3c[1] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar6,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar6,piVar2);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar1 = auStack_48._4_4_;
        if (((int *)auStack_48._4_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          uVar3 = CONCAT44(uVar6,auStack_48._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar3);
          uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = *(int *)(uVar1 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar6,uVar1);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar3);
            uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar2 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar9 = piStack_4c[1], piStack_4c[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(CONCAT44(uVar6,piStack_4c));
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        if (iStack_68 < 0) {
          unnamed_function_14769((undefined4)uStack_70);
        }
        puVar8 = (undefined8 *)((int)puVar8 + 0xc);
        iVar5 = iVar5 + -0xc;
      } while (iVar5 != 0);
    }
    puVar8 = puStack_2c;
    if (puStack_2c != (undefined8 *)0x0) {
      if (iStack_28 != 0) {
        iVar5 = iStack_28 * 0xc;
        do {
          if (*(char *)((int)puVar8 + iVar5 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)puVar8 + iVar5 + -0xc));
          }
          iVar5 = iVar5 + -0xc;
        } while (iVar5 != 0);
      }
      iStack_28 = ((int)puVar8 - (int)puStack_2c) / 0xc;
      unnamed_function_14769(puStack_2c);
    }
    iVar5 = (int)(int *)uStack_20;
    param4 = uStack_20._4_4_;
    iVar9 = (int)(int *)uStack_20 + uStack_20._4_4_ * 4;
    param6 = uStack_20._4_4_;
    if (0x80 < (int)uStack_20._4_4_) {
      do {
        param5 = export::_ZnwmRKSt9nothrow_t(param6 << 2,0x1d7f6e);
        if (param5 != 0) {
          unnamed_function_5013(iVar5,iVar9,auStack_60,param4,param5,param6);
          unnamed_function_14769(param5);
          goto code_r0x804df38a;
        }
        param6 = param6 >> 1;
      } while (param6 != 0);
    }
    unnamed_function_5013(iVar5,iVar9,auStack_60,param4,0,0);
code_r0x804df38a:
    piVar2 = (int *)uStack_20;
    if (uStack_20._4_4_ != 0) {
      iVar5 = uStack_20._4_4_ << 2;
      uStack_88 = 0;
      uStack_98 = 2;
      auStack_80 = ZEXT816(0);
      do {
        uStack_c8 = CONCAT71(uStack_97,uStack_98);
        uStack_b8 = uStack_88;
        auStack_b0 = auStack_80;
        dStack_c0 = (double)*piVar2;
        dStack_90 = dStack_c0;
        unnamed_function_7013(param1,&uStack_c8);
        piVar2 = piVar2 + 1;
        iVar5 = iVar5 + -4;
      } while (iVar5 != 0);
      piVar2 = (int *)uStack_20;
    }
    if (piVar2 != (int *)0x0) {
      uStack_20 = uStack_20 & 0xffffffff;
      unnamed_function_14769(piVar2);
    }
  }
  return;
}



/* F5013   WASM index 5013  Address 0x804df44c */

void unnamed_function_5013
               (uint *param1,uint *param2,undefined4 param3,uint param4,uint *param5,int param6)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint *param5_00;
  int aiStack_1020 [256];
  int aiStack_c20 [256];
  int aiStack_820 [256];
  int aiStack_420 [264];
  
  iVar3 = 0;
  if (param4 == 0) {
    return;
  }
  if (param4 == 1) {
    return;
  }
  if (param4 == 2) {
    uVar5 = param2[-1];
    uVar10 = *param1;
    if ((int)uVar10 <= (int)uVar5) {
      return;
    }
    *param1 = uVar5;
    param2[-1] = uVar10;
    return;
  }
  if ((int)param4 < 0x81) {
    puVar2 = param1;
    if (param1 == param2) {
      return;
    }
    do {
      if (puVar2 + 1 == param2) {
        return;
      }
      uVar5 = puVar2[1];
      if ((int)uVar5 < (int)*puVar2) {
        puVar2[1] = *puVar2;
        iVar16 = iVar3;
        puVar9 = param1;
        if (param1 != puVar2) {
          do {
            puVar9 = (uint *)((int)param1 + iVar16);
            if ((int)puVar9[-1] <= (int)uVar5) break;
            *puVar9 = puVar9[-1];
            iVar16 = iVar16 + -4;
            puVar9 = param1;
          } while (iVar16 != 0);
        }
        *puVar9 = uVar5;
      }
      iVar3 = iVar3 + 4;
      puVar2 = puVar2 + 1;
    } while( true );
  }
  if (param6 < (int)param4) {
    uVar5 = param4 >> 1;
    puVar2 = param1 + uVar5;
    unnamed_function_5013(param1,puVar2,param3,uVar5,param5,param6);
    unnamed_function_5013(puVar2,param2,param3,param4 - uVar5,param5,param6);
    unnamed_function_5066(param1,puVar2,param2,param3,uVar5,param4 - uVar5,param5,param6);
    return;
  }
  if (param4 - 0x10001 < 0xffff03ff) {
    uVar5 = param4 >> 1;
    unnamed_function_5065(param1,param1 + uVar5,param3,uVar5,param5);
    param5_00 = param5 + uVar5;
    unnamed_function_5065(param1 + uVar5,param2,param3,param4 - uVar5,param5_00);
    puVar7 = param5 + param4;
    puVar2 = param1;
    puVar9 = param5;
    puVar8 = param5_00;
    while (puVar4 = puVar8, puVar4 != puVar7) {
      bVar1 = (int)*puVar9 <= (int)*puVar4;
      uVar10 = *puVar4;
      if (bVar1) {
        uVar10 = *puVar9;
      }
      *param1 = uVar10;
      puVar2 = puVar2 + 1;
      param1 = param1 + 1;
      iVar3 = 4;
      if (bVar1) {
        iVar3 = 0;
      }
      puVar8 = (uint *)((int)puVar4 + iVar3);
      iVar16 = 0;
      if (bVar1) {
        iVar16 = 4;
      }
      puVar9 = (uint *)((int)puVar9 + iVar16);
      if (puVar9 == param5_00) {
        if (puVar8 == puVar7) {
          return;
        }
        iVar3 = (int)puVar4 + iVar3;
        uVar5 = (int)param5 + (param4 * 4 - iVar3) + -4;
        if ((0x2b < uVar5) && ((uint)(iVar3 - (int)puVar2) < 0xfffffff1)) {
          uVar10 = (uVar5 >> 2) + 1;
          uVar17 = uVar10 & 0x7ffffffc;
          puVar8 = puVar8 + uVar17;
          iVar16 = 0;
          uVar5 = uVar17;
          do {
            *(undefined1 (*) [16])((int)param1 + iVar16) = *(undefined1 (*) [16])(iVar16 + iVar3);
            iVar16 = iVar16 + 0x10;
            uVar5 = uVar5 - 4;
          } while (uVar5 != 0);
          param1 = param1 + uVar17;
          if (uVar17 == uVar10) {
            return;
          }
        }
        do {
          *param1 = *puVar8;
          param1 = param1 + 1;
          puVar8 = puVar8 + 1;
        } while (puVar8 != puVar7);
        return;
      }
    }
    if (puVar9 == param5_00) {
      return;
    }
    uVar5 = (int)param5 + (uVar5 * 4 - (int)puVar9) + -4;
    if ((0x2b < uVar5) && ((uint)((int)puVar9 - (int)puVar2) < 0xfffffff1)) {
      uVar10 = (uVar5 >> 2) + 1;
      uVar17 = uVar10 & 0x7ffffffc;
      iVar3 = 0;
      uVar5 = uVar17;
      do {
        *(undefined1 (*) [16])((int)param1 + iVar3) = *(undefined1 (*) [16])((int)puVar9 + iVar3);
        iVar3 = iVar3 + 0x10;
        uVar5 = uVar5 - 4;
      } while (uVar5 != 0);
      puVar9 = puVar9 + uVar17;
      param1 = param1 + uVar17;
      if (uVar17 == uVar10) {
        return;
      }
    }
    do {
      *param1 = *puVar9;
      param1 = param1 + 1;
      puVar9 = puVar9 + 1;
    } while (puVar9 != param5_00);
    return;
  }
  memory_fill(0,0x1000,0,aiStack_1020);
  if (param2 == param1) {
    bVar1 = true;
  }
  else {
    bVar1 = true;
    uVar5 = 0;
    puVar2 = param1;
    do {
      uVar10 = *puVar2;
      piVar6 = aiStack_1020 + (uVar10 & 0xff);
      *piVar6 = *piVar6 + 1;
      piVar6 = (int *)((int)aiStack_c20 + (uVar10 >> 6 & 0x3fc));
      *piVar6 = *piVar6 + 1;
      piVar6 = (int *)((int)aiStack_820 + (uVar10 >> 0xe & 0x3fc));
      *piVar6 = *piVar6 + 1;
      uVar10 = uVar10 ^ 0x80000000;
      piVar6 = (int *)((int)aiStack_420 + (uVar10 >> 0x16 & 0x3fc));
      *piVar6 = *piVar6 + 1;
      bVar1 = (bool)(bVar1 & uVar5 <= uVar10);
      puVar2 = puVar2 + 1;
      uVar5 = uVar10;
    } while (puVar2 != param2);
  }
  iVar16 = 0;
  iVar3 = aiStack_1020[0];
  do {
    piVar6 = (int *)((int)aiStack_1020 + iVar16 + 4);
    iVar11 = *piVar6;
    *piVar6 = iVar11 + iVar3;
    piVar6 = (int *)((int)aiStack_1020 + iVar16 + 8);
    iVar12 = *piVar6;
    iVar3 = iVar12 + iVar11 + iVar3;
    *piVar6 = iVar3;
    piVar6 = (int *)((int)aiStack_1020 + iVar16 + 0xc);
    iVar13 = *piVar6;
    iVar3 = iVar13 + iVar3;
    *piVar6 = iVar3;
    if (aiStack_1020[0] <= iVar11) {
      aiStack_1020[0] = iVar11;
    }
    if (aiStack_1020[0] <= iVar12) {
      aiStack_1020[0] = iVar12;
    }
    if (aiStack_1020[0] <= iVar13) {
      aiStack_1020[0] = iVar13;
    }
    iVar16 = iVar16 + 0xc;
  } while (iVar16 != 0x3fc);
  iVar16 = 0;
  iVar3 = aiStack_c20[0];
  do {
    piVar6 = (int *)((int)aiStack_c20 + iVar16 + 4);
    iVar11 = *piVar6;
    *piVar6 = iVar11 + iVar3;
    piVar6 = (int *)((int)aiStack_c20 + iVar16 + 8);
    iVar12 = *piVar6;
    iVar3 = iVar12 + iVar11 + iVar3;
    *piVar6 = iVar3;
    piVar6 = (int *)((int)aiStack_c20 + iVar16 + 0xc);
    iVar13 = *piVar6;
    iVar3 = iVar13 + iVar3;
    *piVar6 = iVar3;
    if (aiStack_c20[0] <= iVar11) {
      aiStack_c20[0] = iVar11;
    }
    if (aiStack_c20[0] <= iVar12) {
      aiStack_c20[0] = iVar12;
    }
    if (aiStack_c20[0] <= iVar13) {
      aiStack_c20[0] = iVar13;
    }
    iVar16 = iVar16 + 0xc;
  } while (iVar16 != 0x3fc);
  iVar16 = 0;
  iVar3 = aiStack_820[0];
  do {
    piVar6 = (int *)((int)aiStack_820 + iVar16 + 4);
    iVar11 = *piVar6;
    *piVar6 = iVar11 + aiStack_820[0];
    piVar6 = (int *)((int)aiStack_820 + iVar16 + 8);
    iVar12 = *piVar6;
    iVar13 = iVar12 + iVar11 + aiStack_820[0];
    *piVar6 = iVar13;
    piVar6 = (int *)((int)aiStack_820 + iVar16 + 0xc);
    iVar14 = *piVar6;
    aiStack_820[0] = iVar14 + iVar13;
    *piVar6 = aiStack_820[0];
    if (iVar3 <= iVar11) {
      iVar3 = iVar11;
    }
    if (iVar3 <= iVar12) {
      iVar3 = iVar12;
    }
    if (iVar3 <= iVar14) {
      iVar3 = iVar14;
    }
    iVar16 = iVar16 + 0xc;
  } while (iVar16 != 0x3fc);
  iVar11 = 0;
  iVar16 = aiStack_420[0];
  do {
    piVar6 = (int *)((int)aiStack_420 + iVar11 + 4);
    iVar12 = *piVar6;
    *piVar6 = iVar12 + aiStack_420[0];
    piVar6 = (int *)((int)aiStack_420 + iVar11 + 8);
    iVar13 = *piVar6;
    iVar14 = iVar13 + iVar12 + aiStack_420[0];
    *piVar6 = iVar14;
    piVar6 = (int *)((int)aiStack_420 + iVar11 + 0xc);
    iVar15 = *piVar6;
    aiStack_420[0] = iVar15 + iVar14;
    *piVar6 = aiStack_420[0];
    if (iVar16 <= iVar12) {
      iVar16 = iVar12;
    }
    if (iVar16 <= iVar13) {
      iVar16 = iVar13;
    }
    if (iVar16 <= iVar15) {
      iVar16 = iVar15;
    }
    iVar11 = iVar11 + 0xc;
  } while (iVar11 != 0x3fc);
  if (bVar1) {
    return;
  }
  iVar11 = (int)param2 - (int)param1;
  iVar12 = iVar11 >> 2;
  if (aiStack_1020[0] != iVar12 || aiStack_c20[0] != iVar12) {
    iVar13 = iVar11;
    if (aiStack_1020[0] == iVar12) {
      if (iVar11 != 0) {
        memory_copy(0,0,iVar11,param1,param5);
      }
      if (iVar12 != aiStack_c20[0]) {
        if (param2 != param1) {
code_r0x804df96c:
          do {
            uVar5 = *(uint *)((int)param5 + iVar13 + -4);
            piVar6 = (int *)((int)aiStack_c20 + (uVar5 >> 6 & 0x3fc));
            iVar14 = *piVar6 + -1;
            *piVar6 = iVar14;
            param1[iVar14] = uVar5;
            iVar13 = iVar13 + -4;
          } while (iVar13 != 0);
        }
        goto code_r0x804df9a7;
      }
    }
    else {
      puVar2 = param2;
      if (param2 == param1) {
        if (iVar12 != aiStack_c20[0]) goto code_r0x804df9a7;
      }
      else {
        do {
          puVar2 = puVar2 + -1;
          uVar5 = *puVar2;
          iVar14 = aiStack_1020[uVar5 & 0xff] + -1;
          aiStack_1020[uVar5 & 0xff] = iVar14;
          param5[iVar14] = uVar5;
        } while (puVar2 != param1);
        if (iVar12 != aiStack_c20[0]) goto code_r0x804df96c;
      }
    }
    if (iVar11 != 0) {
      memory_copy(0,0,iVar11,param5,param1);
    }
  }
code_r0x804df9a7:
  if (iVar12 == iVar3 && iVar16 == iVar12) {
    return;
  }
  if (iVar12 == iVar3) {
    if (iVar11 != 0) {
      memory_copy(0,0,iVar11,param1,param5);
    }
    if (iVar16 != iVar12) {
      if (param2 == param1) {
        return;
      }
code_r0x804dfa4f:
      do {
        uVar5 = *(uint *)((int)param5 + iVar11 + -4);
        piVar6 = (int *)((int)aiStack_420 + (uVar5 >> 0x16 & 0x3fc ^ 0x200));
        iVar3 = *piVar6 + -1;
        *piVar6 = iVar3;
        param1[iVar3] = uVar5;
        iVar11 = iVar11 + -4;
      } while (iVar11 != 0);
      return;
    }
  }
  else if (param2 == param1) {
    if (iVar16 != iVar12) {
      return;
    }
  }
  else {
    do {
      param2 = param2 + -1;
      uVar5 = *param2;
      piVar6 = (int *)((int)aiStack_820 + (uVar5 >> 0xe & 0x3fc));
      iVar3 = *piVar6 + -1;
      *piVar6 = iVar3;
      param5[iVar3] = uVar5;
    } while (param2 != param1);
    if (iVar16 != iVar12) goto code_r0x804dfa4f;
  }
  if (iVar11 != 0) {
    memory_copy(0,0,iVar11,param5,param1);
  }
  return;
}



/* F5014   WASM index 5014  Address 0x804dfcff */

void unnamed_function_5014(undefined1 (*param1) [16],undefined4 param2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 param1_00;
  undefined4 param2_00;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  longlong lVar8;
  double param1_01;
  undefined4 ****param1_02;
  int *piVar9;
  int *param2_01;
  undefined1 auVar10 [16];
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined1 auStack_58 [16];
  undefined4 ***pppuStack_44;
  int iStack_40;
  char cStack_39;
  undefined4 ***pppuStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 ***pppuStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 ***pppuStack_18;
  uint uStack_14;
  char cStack_d;
  undefined4 ***pppuStack_8;
  undefined4 uStack_4;
  
  iVar3 = unnamed_function_5754(0x1e3fc8);
  if (iVar3 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar3 = unnamed_function_5749(param2);
    if (iVar3 == 0) {
      param1_01 = unnamed_function_5753(param2);
    }
    else {
      lVar8 = unnamed_function_5751(param2);
      param1_01 = (double)lVar8;
    }
    uVar4 = unnamed_function_5280(param1_01);
    export::_ZNSt3__29to_stringEi(&pppuStack_18,uVar4);
    if (piRam001e4028 != (int *)0x0) {
      piVar9 = piRam001e4028;
      uVar2 = uStack_14;
      param1_02 = (undefined4 ****)pppuStack_18;
      if (-1 < cStack_d) {
        uVar2 = (int)cStack_d;
        param1_02 = &pppuStack_18;
      }
      do {
        while( true ) {
          uVar6 = (uint)*(char *)((int)piVar9 + 0x1b);
          param2_01 = (int *)piVar9[4];
          if (-1 < (int)uVar6) {
            param2_01 = piVar9 + 4;
          }
          uVar1 = piVar9[5];
          if (-1 < (int)uVar6) {
            uVar1 = uVar6;
          }
          uVar6 = uVar1;
          if (uVar2 <= uVar1) {
            uVar6 = uVar2;
          }
          iVar3 = unnamed_function_14743(param1_02,param2_01,uVar6);
          if (iVar3 != 0) break;
          if (uVar2 == uVar1) {
            if (piVar9 != (int *)0x1e4028) {
              *param1 = *(undefined1 (*) [16])(piVar9 + 8);
              *(int *)param1[1] = piVar9[0xc];
              iVar3 = piVar9[0xd];
              *(int *)(param1[1] + 4) = iVar3;
              if (iVar3 != 0) {
                *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
              }
              *(int *)(param1[1] + 8) = piVar9[0xe];
              iVar3 = piVar9[0xf];
              *(int *)(param1[1] + 0xc) = iVar3;
              if (iVar3 != 0) {
                *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
              }
              *(int *)param1[2] = piVar9[0x10];
              iVar3 = piVar9[0x11];
              *(int *)(param1[2] + 4) = iVar3;
              if (iVar3 != 0) {
                *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
              }
              goto code_r0x804e0233;
            }
            goto code_r0x804dfead;
          }
          if (uVar2 < uVar1) goto code_r0x804dfe05;
code_r0x804dfea2:
          piVar9 = (int *)piVar9[1];
          if (piVar9 == (int *)0x0) goto code_r0x804dfead;
        }
        if (-1 < iVar3) goto code_r0x804dfea2;
code_r0x804dfe05:
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
code_r0x804dfead:
    uStack_1c = 6;
    uStack_20 = 0x135cbd;
    uStack_78 = 0x600135cbd;
    uVar4 = unnamed_function_7014(0x1e3fc8,&uStack_78);
    pppuStack_28 = pppuStack_18;
    uStack_24 = uStack_14;
    if (-1 < cStack_d) {
      pppuStack_28 = &pppuStack_18;
      uStack_24 = (int)cStack_d;
    }
    uStack_80 = CONCAT44(uStack_24,pppuStack_28);
    uVar4 = unnamed_function_7014(uVar4,&uStack_80);
    iVar3 = unnamed_function_5754(uVar4);
    if (iVar3 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      *(undefined8 *)(param1[1] + 8) = 0;
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 5;
      puVar5 = (undefined4 *)export::_Znwm(0x18);
      puVar5[5] = 0;
      *puVar5 = 0x174360;
      *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[2] + 4) = puVar5;
      *(undefined4 **)param1[2] = puVar5 + 3;
      uStack_2c = 10;
      uStack_30 = 0x136013;
      uStack_88 = 0xa00136013;
      param1_00 = unnamed_function_7014(0x1e3fc8,&uStack_88);
      iVar3 = unnamed_function_7011(param1_00);
      if (iVar3 != 0) {
        uVar2 = 0;
        do {
          param2_00 = unnamed_function_7012(param1_00,uVar2);
          unnamed_function_5761(&pppuStack_44,param2_00);
          pppuStack_38 = pppuStack_44;
          iStack_34 = iStack_40;
          if (-1 < cStack_39) {
            pppuStack_38 = &pppuStack_44;
            iStack_34 = (int)cStack_39;
          }
          uVar6 = unnamed_function_7011(uVar4);
          if (uVar2 < uVar6) {
            pauVar7 = (undefined1 (*) [16])unnamed_function_7012(uVar4,uVar2);
            auVar10 = *pauVar7;
            uStack_70 = auVar10[0];
            uStack_6f = auVar10._1_7_;
            uStack_68 = auVar10._8_8_;
            puStack_60 = *(undefined4 **)pauVar7[1];
            puStack_5c = *(undefined4 **)(pauVar7[1] + 4);
            if (puStack_5c != (undefined4 *)0x0) {
              puStack_5c[1] = puStack_5c[1] + 1;
            }
            iVar3 = *(int *)(pauVar7[1] + 0xc);
            auStack_58._0_8_ = *(undefined8 *)(pauVar7[1] + 8);
            if (iVar3 != 0) {
              *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            }
            auStack_58._8_4_ = *(undefined4 *)pauVar7[2];
            auStack_58._12_4_ = *(undefined4 *)(pauVar7[2] + 4);
            if (auStack_58._12_4_ != 0) {
              *(int *)(auStack_58._12_4_ + 4) = *(int *)(auStack_58._12_4_ + 4) + 1;
            }
          }
          else if (uVar2 == 6) {
            uStack_68 = 0;
            puStack_60 = (undefined4 *)0x0;
            puStack_5c = (undefined4 *)0x0;
            auStack_58 = ZEXT816(0);
            uStack_70 = 2;
          }
          else {
            uStack_68 = 0;
            uStack_70 = 3;
            puStack_5c = (undefined4 *)export::_Znwm(0x18);
            *(undefined1 *)((int)puStack_5c + 0x17) = 4;
            *puStack_5c = 0x174328;
            *(undefined8 *)(puStack_5c + 1) = 0;
            *(undefined1 *)(puStack_5c + 4) = 0;
            puStack_5c[3] = 0x6c6c756e;
            auStack_58 = ZEXT816(0);
            puStack_60 = puStack_5c + 3;
          }
          uStack_90 = CONCAT44(iStack_34,pppuStack_38);
          uStack_b8 = CONCAT71(uStack_6f,uStack_70);
          auStack_b0._8_4_ = puStack_60;
          auStack_b0._0_8_ = uStack_68;
          auStack_b0._12_4_ = puStack_5c;
          auStack_a0 = auStack_58;
          unnamed_function_7016(param1,&uStack_90,&uStack_b8);
          if (cStack_39 < '\0') {
            unnamed_function_14769(pppuStack_44);
          }
          uVar6 = unnamed_function_7011(param1_00);
          uVar2 = uVar2 + 1;
        } while (uVar2 < uVar6);
      }
      pppuStack_8 = &pppuStack_18;
      uStack_4 = 0x1e4024;
      unnamed_function_4909(&pppuStack_44,&uStack_4,pppuStack_8,&pppuStack_8);
      unnamed_function_241(pppuStack_44 + 8,param1);
    }
code_r0x804e0233:
    if (cStack_d < '\0') {
      unnamed_function_14769(pppuStack_18);
    }
  }
  return;
}



/* F5015   WASM index 5015  Address 0x804e025a */

double unnamed_function_5015(undefined4 param1,undefined4 param2)

{
  double dVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  double dVar5;
  double dVar6;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar1 = 0.0;
  iVar2 = unnamed_function_5754(param1);
  if (iVar2 != 0) {
    uStack_4 = 6;
    uStack_8 = 0x132d10;
    uStack_20 = 0x600132d10;
    uVar3 = unnamed_function_7014(param1,&uStack_20);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar5 = unnamed_function_5753(uVar3);
    }
    else {
      lVar4 = unnamed_function_5751(uVar3);
      dVar5 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar5);
    if (0.2 < (double)iVar2 * 0.01) {
      uStack_c = 5;
      uStack_10 = 0x144a02;
      uStack_28 = 0x500144a02;
      dVar1 = 1.0;
      uVar3 = unnamed_function_7014(param1,&uStack_28);
      dVar5 = unnamed_function_5753(uVar3);
      if (0.0 < dVar5) {
        uStack_14 = 5;
        uStack_18 = 0x144a02;
        uStack_30 = 0x500144a02;
        uVar3 = unnamed_function_7014(param1,&uStack_30);
        dVar1 = unnamed_function_5753(uVar3);
      }
      dVar6 = unnamed_function_5753(param2);
      dVar5 = dVar1;
      if (0.0 < dVar6) {
        dVar5 = unnamed_function_5753(param2);
      }
      dVar1 = (double)iVar2 * 0.01 * (dVar5 / dVar1);
    }
  }
  return dVar1;
}



/* F5016   WASM index 5016  Address 0x804e0361 */

void unnamed_function_5016(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  undefined4 param1_00;
  undefined4 param2_00;
  undefined1 (*param1_01) [16];
  undefined4 *puVar2;
  longlong lVar3;
  double param1_02;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 ***pppuStack_1c;
  int iStack_18;
  char cStack_11;
  undefined4 ***pppuStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e3fc8);
  if (iVar1 == 0) {
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar2 + 0x17) = 0;
    *puVar2 = 0x174328;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined1 *)(puVar2 + 3) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar2;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined4 **)param1[1] = puVar2 + 3;
  }
  else {
    uStack_4 = 7;
    uStack_8 = 0x13546b;
    uStack_28 = 0x70013546b;
    param1_00 = unnamed_function_7014(0x1e3fc8,&uStack_28);
    iVar1 = unnamed_function_5749(param2);
    if (iVar1 == 0) {
      param1_02 = unnamed_function_5753(param2);
    }
    else {
      lVar3 = unnamed_function_5751(param2);
      param1_02 = (double)lVar3;
    }
    param2_00 = unnamed_function_5280(param1_02);
    export::_ZNSt3__29to_stringEi(&pppuStack_1c,param2_00);
    pppuStack_10 = pppuStack_1c;
    iStack_c = iStack_18;
    if (-1 < cStack_11) {
      pppuStack_10 = &pppuStack_1c;
      iStack_c = (int)cStack_11;
    }
    uStack_30 = CONCAT44(iStack_c,pppuStack_10);
    param1_01 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_30);
    if (cStack_11 < '\0') {
      unnamed_function_14769(pppuStack_1c);
    }
    iVar1 = unnamed_function_5754(param1_01);
    if (iVar1 == 0) {
      *(undefined8 *)(*param1 + 8) = 0;
      (*param1)[0] = 3;
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar2 + 0x17) = 0;
      *puVar2 = 0x174328;
      *(undefined8 *)(puVar2 + 1) = 0;
      *(undefined1 *)(puVar2 + 3) = 0;
      *(undefined4 **)(param1[1] + 4) = puVar2;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined4 **)param1[1] = puVar2 + 3;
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



/* F5017   WASM index 5017  Address 0x804e056b */

void unnamed_function_5017(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  undefined4 param1_00;
  undefined4 param2_00;
  undefined1 (*param1_01) [16];
  longlong lVar2;
  double param1_02;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 ***pppuStack_1c;
  int iStack_18;
  char cStack_11;
  undefined4 ***pppuStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e3fc8);
  if (iVar1 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_4 = 5;
    uStack_8 = 0x134e40;
    uStack_28 = 0x500134e40;
    param1_00 = unnamed_function_7014(0x1e3fc8,&uStack_28);
    iVar1 = unnamed_function_5749(param2);
    if (iVar1 == 0) {
      param1_02 = unnamed_function_5753(param2);
    }
    else {
      lVar2 = unnamed_function_5751(param2);
      param1_02 = (double)lVar2;
    }
    param2_00 = unnamed_function_5280(param1_02);
    export::_ZNSt3__29to_stringEi(&pppuStack_1c,param2_00);
    pppuStack_10 = pppuStack_1c;
    iStack_c = iStack_18;
    if (-1 < cStack_11) {
      pppuStack_10 = &pppuStack_1c;
      iStack_c = (int)cStack_11;
    }
    uStack_30 = CONCAT44(iStack_c,pppuStack_10);
    param1_01 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_30);
    if (cStack_11 < '\0') {
      unnamed_function_14769(pppuStack_1c);
    }
    iVar1 = unnamed_function_5754(param1_01);
    if (iVar1 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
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



/* F5018   WASM index 5018  Address 0x804e072d */

void unnamed_function_5018(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  undefined4 param1_00;
  undefined4 param2_00;
  undefined1 (*param1_01) [16];
  longlong lVar2;
  double param1_02;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 ***pppuStack_1c;
  int iStack_18;
  char cStack_11;
  undefined4 ***pppuStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e3fc8);
  if (iVar1 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_4 = 7;
    uStack_8 = 0x13494b;
    uStack_28 = 0x70013494b;
    param1_00 = unnamed_function_7014(0x1e3fc8,&uStack_28);
    iVar1 = unnamed_function_5749(param2);
    if (iVar1 == 0) {
      param1_02 = unnamed_function_5753(param2);
    }
    else {
      lVar2 = unnamed_function_5751(param2);
      param1_02 = (double)lVar2;
    }
    param2_00 = unnamed_function_5280(param1_02);
    export::_ZNSt3__29to_stringEi(&pppuStack_1c,param2_00);
    pppuStack_10 = pppuStack_1c;
    iStack_c = iStack_18;
    if (-1 < cStack_11) {
      pppuStack_10 = &pppuStack_1c;
      iStack_c = (int)cStack_11;
    }
    uStack_30 = CONCAT44(iStack_c,pppuStack_10);
    param1_01 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_30);
    if (cStack_11 < '\0') {
      unnamed_function_14769(pppuStack_1c);
    }
    iVar1 = unnamed_function_5754(param1_01);
    if (iVar1 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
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



/* F5019   WASM index 5019  Address 0x804e08ef */

void unnamed_function_5019(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 param2_00;
  undefined1 (*param1_00) [16];
  longlong lVar4;
  double param1_01;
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
  
  iVar1 = unnamed_function_5754(0x1e3fc8);
  if (iVar1 != 0) {
    uStack_4 = 10;
    uStack_8 = 0x13594e;
    uStack_30 = 0xa0013594e;
    uVar2 = unnamed_function_7014(0x1e3fc8,&uStack_30);
    iVar1 = unnamed_function_5754(uVar2);
    if (iVar1 != 0) {
      uStack_c = 10;
      uStack_10 = 0x13594e;
      uStack_38 = 0xa0013594e;
      uVar2 = unnamed_function_7014(0x1e3fc8,&uStack_38);
      iVar1 = unnamed_function_5749(param2);
      if (iVar1 == 0) {
        param1_01 = unnamed_function_5753(param2);
      }
      else {
        lVar4 = unnamed_function_5751(param2);
        param1_01 = (double)lVar4;
      }
      param2_00 = unnamed_function_5280(param1_01);
      export::_ZNSt3__29to_stringEi(&ppppppuStack_24,param2_00);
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
        *(undefined8 *)(*param1 + 8) = 0;
        (*param1)[0] = 3;
        puVar3 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puVar3 + 0x17) = 0;
        *puVar3 = 0x174328;
        *(undefined8 *)(puVar3 + 1) = 0;
        *(undefined1 *)(puVar3 + 3) = 0;
        *(undefined4 **)(param1[1] + 4) = puVar3;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(undefined4 **)param1[1] = puVar3 + 3;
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
  *(undefined8 *)(*param1 + 8) = 0;
  (*param1)[0] = 3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar3 + 0x17) = 0;
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  *(undefined1 *)(puVar3 + 3) = 0;
  *(undefined4 **)(param1[1] + 4) = puVar3;
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  *(undefined4 **)param1[1] = puVar3 + 3;
  return;
}



/* F5020   WASM index 5020  Address 0x804e0b28 */

void unnamed_function_5020(undefined1 (*param1) [16],undefined4 param2)

{
  int *piVar1;
  int *piVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 (*pauVar7) [16];
  char *param1_00;
  double dVar8;
  longlong lVar9;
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
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [8];
  undefined4 uStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  undefined1 *puStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iVar4 = unnamed_function_5754(0x1e3fc8);
  if (iVar4 == 0) {
code_r0x804e0b75:
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  uStack_c = 4;
  uStack_10 = 0x147bfb;
  uStack_d0 = 0x400147bfb;
  uVar5 = unnamed_function_7014(0x1e3fc8,&uStack_d0);
  iVar4 = unnamed_function_5754(uVar5);
  if (iVar4 == 0) goto code_r0x804e0b75;
  uStack_3c = 4;
  uStack_40 = 0x147bfb;
  uStack_d8 = 0x400147bfb;
  uVar5 = unnamed_function_7014(0x1e3ff0,&uStack_d8);
  iVar4 = unnamed_function_5749(param2);
  if (iVar4 == 0) {
    dVar8 = unnamed_function_5753(param2);
  }
  else {
    lVar9 = unnamed_function_5751(param2);
    dVar8 = (double)lVar9;
  }
  uVar6 = unnamed_function_5280(dVar8);
  export::_ZNSt3__29to_stringEi(auStack_70,uVar6);
  iVar4 = (int)auStack_70[0xb];
  iStack_44 = auStack_70._4_4_;
  if (-1 < iVar4) {
    iStack_44 = iVar4;
  }
  puStack_48 = (undefined1 *)auStack_70._0_4_;
  if (-1 < iVar4) {
    puStack_48 = auStack_70;
  }
  uStack_e0 = CONCAT44(iStack_44,puStack_48);
  pauVar7 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_e0);
  auStack_38 = *pauVar7;
  uStack_28 = *(undefined4 *)pauVar7[1];
  piStack_24 = *(int **)(pauVar7[1] + 4);
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  uStack_20 = *(undefined4 *)(pauVar7[1] + 8);
  piStack_1c = *(int **)(pauVar7[1] + 0xc);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_18 = *(undefined4 *)pauVar7[2];
  piStack_14 = *(int **)(pauVar7[2] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  if (auStack_70[0xb] < '\0') {
    unnamed_function_14769(auStack_70._0_4_);
  }
  uStack_74 = 4;
  uStack_78 = 0x147bfb;
  uStack_e8 = 0x400147bfb;
  param1_00 = (char *)unnamed_function_7014(0x1e3fc8,&uStack_e8);
  iVar4 = unnamed_function_5749(param2);
  if (iVar4 == 0) {
    dVar8 = unnamed_function_5753(param2);
  }
  else {
    lVar9 = unnamed_function_5751(param2);
    dVar8 = (double)lVar9;
  }
  iVar4 = unnamed_function_5280(dVar8);
  uStack_90 = 0;
  piStack_8c = (int *)0x0;
  auStack_a0[0] = 2;
  uStack_88 = 0;
  piStack_84 = (int *)0x0;
  uStack_80 = 0;
  piStack_7c = (int *)0x0;
  auStack_a0._8_8_ = (double)iVar4;
  if (*param1_00 == '\x04') {
    iVar4 = unnamed_function_5749(auStack_a0);
    if (iVar4 == 0) {
      dVar8 = unnamed_function_5753(auStack_a0);
    }
    else {
      lVar9 = unnamed_function_5751(auStack_a0);
      dVar8 = (double)lVar9;
    }
    iVar4 = unnamed_function_5280(dVar8);
    uVar5 = (undefined4)((ulonglong)dVar8 >> 0x20);
    if (*param1_00 == '\x04') {
      if (iVar4 < 0) {
        pauVar7 = (undefined1 (*) [16])unnamed_function_7012(param1_00,0xffffffff);
      }
      else {
        pauVar7 = (undefined1 (*) [16])unnamed_function_7012(param1_00,iVar4);
      }
    }
    else {
      export::_ZNSt3__29to_stringEx(auStack_70,(longlong)iVar4);
      iVar4 = (int)auStack_70[0xb];
      iStack_4 = auStack_70._4_4_;
      if (-1 < iVar4) {
        iStack_4 = iVar4;
      }
      puStack_8 = (undefined1 *)auStack_70._0_4_;
      if (-1 < iVar4) {
        puStack_8 = auStack_70;
      }
      uStack_f8 = CONCAT44(iStack_4,puStack_8);
      pauVar7 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_f8);
      if (auStack_70[0xb] < '\0') {
        unnamed_function_14769(auStack_70._0_4_);
      }
    }
  }
  else {
    uVar5 = (undefined4)((ulonglong)dVar8 >> 0x20);
    unnamed_function_5761(auStack_70,auStack_a0);
    iVar4 = (int)auStack_70[0xb];
    iStack_4 = auStack_70._4_4_;
    if (-1 < iVar4) {
      iStack_4 = iVar4;
    }
    puStack_8 = (undefined1 *)auStack_70._0_4_;
    if (-1 < iVar4) {
      puStack_8 = auStack_70;
    }
    uStack_f0 = CONCAT44(iStack_4,puStack_8);
    pauVar7 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_f0);
    if (auStack_70[0xb] < '\0') {
      unnamed_function_14769(auStack_70._0_4_);
    }
  }
  piVar1 = piStack_7c;
  auStack_70 = *pauVar7;
  iVar4 = *(int *)(pauVar7[1] + 4);
  auStack_60 = *(undefined1 (*) [8])pauVar7[1];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uStack_58 = *(undefined4 *)(pauVar7[1] + 8);
  piStack_54 = *(int **)(pauVar7[1] + 0xc);
  if (piStack_54 != (int *)0x0) {
    *(int *)((int)piStack_54 + 4) = *(int *)((int)piStack_54 + 4) + 1;
  }
  iVar4 = *(int *)(pauVar7[2] + 4);
  uStack_50 = *(undefined8 *)pauVar7[2];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if ((piStack_7c != (int *)0x0) && (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_7c);
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_84);
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  iVar4 = unnamed_function_5754(auStack_70);
  if (iVar4 == 0) {
    auStack_70 = ZEXT716(auStack_70._1_7_) << 8;
    uVar6 = auStack_60._4_4_;
    piVar1 = piStack_54;
    _auStack_60 = ZEXT816(0);
    piVar2 = uStack_50._4_4_;
    uStack_50 = 0;
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if (((int *)uVar6 != (int *)0x0) &&
       (iVar4 = *(int *)(uVar6 + 4), *(int *)(uVar6 + 4) = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar6);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
  }
  if (auStack_70[0] == '\0') {
    iVar4 = unnamed_function_5749(param2);
    if (iVar4 == 0) {
      dVar8 = unnamed_function_5753(param2);
    }
    else {
      lVar9 = unnamed_function_5751(param2);
      dVar8 = (double)lVar9;
    }
    uVar6 = unnamed_function_5280(dVar8);
    uVar5 = (undefined4)((ulonglong)dVar8 >> 0x20);
    unnamed_function_5021(uVar6);
    if (auStack_70[0] != '\0') goto code_r0x804e12c1;
    iVar4 = unnamed_function_5754(auStack_38);
    if (iVar4 == 0) {
code_r0x804e1285:
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      uStack_a4 = 3;
      uStack_a8 = 0x1396d2;
      uStack_110 = 0x3001396d2;
      uVar6 = unnamed_function_7014(auStack_38,&uStack_110);
      iVar4 = unnamed_function_5754(uVar6);
      if (iVar4 == 0) goto code_r0x804e1285;
      uStack_ac = 4;
      uStack_b0 = 0x13c7ea;
      uStack_118 = 0x40013c7ea;
      uVar6 = unnamed_function_7014(auStack_38,&uStack_118);
      iVar4 = unnamed_function_5754(uVar6);
      if (iVar4 == 0) goto code_r0x804e1285;
      uStack_b4 = 4;
      uStack_b8 = 0x13c7ea;
      uStack_120 = 0x40013c7ea;
      uVar6 = unnamed_function_7014(auStack_38,&uStack_120);
      uStack_80 = 0;
      piStack_7c = (int *)0x0;
      uStack_90 = 0;
      piStack_8c = (int *)0x0;
      uStack_88 = 0;
      piStack_84 = (int *)0x0;
      auStack_a0 = ZEXT816(0);
      unnamed_function_5009(param1,uVar6,auStack_a0);
      unnamed_function_517(auStack_a0);
    }
  }
  else {
code_r0x804e12c1:
    iVar4 = unnamed_function_5754(auStack_38);
    if (iVar4 != 0) {
      uStack_bc = 4;
      uStack_c0 = 0x13c7ea;
      uStack_100 = 0x40013c7ea;
      uVar6 = unnamed_function_7014(auStack_38,&uStack_100);
      iVar4 = unnamed_function_5754(uVar6);
      if (iVar4 != 0) {
        uStack_c4 = 4;
        uStack_c8 = 0x13c7ea;
        uStack_108 = 0x40013c7ea;
        uVar6 = unnamed_function_7014(auStack_38,&uStack_108);
        unnamed_function_5009(param1,auStack_70,uVar6);
        goto code_r0x804e13b9;
      }
    }
    *param1 = auStack_70;
    *(undefined4 *)param1[1] = auStack_60._0_4_;
    *(undefined4 *)(param1[1] + 4) = auStack_60._4_4_;
    if (auStack_60._4_4_ != 0) {
      *(int *)(auStack_60._4_4_ + 4) = *(int *)(auStack_60._4_4_ + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = uStack_58;
    *(int **)(param1[1] + 0xc) = piStack_54;
    if (piStack_54 != (int *)0x0) {
      *(int *)((int)piStack_54 + 4) = *(int *)((int)piStack_54 + 4) + 1;
    }
    *(undefined4 *)param1[2] = (undefined4)uStack_50;
    *(int **)(param1[2] + 4) = uStack_50._4_4_;
    if (uStack_50._4_4_ == (int *)0x0) goto code_r0x804e140f;
    *(int *)((int)uStack_50._4_4_ + 4) = *(int *)((int)uStack_50._4_4_ + 4) + 1;
  }
code_r0x804e13b9:
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(uVar5,uStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
code_r0x804e140f:
  piVar1 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_60._4_4_;
  if (((int *)auStack_60._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar3 = CONCAT44(uVar5,auStack_60._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_24;
  if (piStack_24 == (int *)0x0) {
    return;
  }
  iVar4 = piStack_24[1];
  piStack_24[1] = iVar4 + -1;
  if (iVar4 != 0) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(CONCAT44(uVar5,piStack_24));
  iVar4 = piVar1[2];
  if ((iVar4 != 0) && (piVar1[2] = iVar4 + -1, iVar4 != 0)) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  return;
}



/* F5021   WASM index 5021  Address 0x804e15c4 */

void unnamed_function_5021(uint param1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *param1_00;
  undefined4 param1_01;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined8 *puStack_34;
  int iStack_30;
  char cStack_29;
  undefined8 *puStack_28;
  int iStack_24;
  char *pcStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if ((0 < (int)param1) && (cRam001e46c4 == '\0')) {
    uStack_18 = 0x147bfb;
    uStack_14 = 4;
    uStack_50 = 0x400147bfb;
    param1_00 = (char *)unnamed_function_7014(0x1e4040,&uStack_50);
    if (*param1_00 == '\x04') {
      param1_01 = unnamed_function_7012(param1_00,param1);
    }
    else {
      export::_ZNSt3__29to_stringEx(&uStack_10,(ulonglong)param1);
      iVar7 = (int)uStack_8._3_1_;
      iStack_30 = uStack_10._4_4_;
      if (-1 < iVar7) {
        iStack_30 = iVar7;
      }
      puStack_34 = (undefined8 *)uStack_10;
      if (-1 < iVar7) {
        puStack_34 = &uStack_10;
      }
      uStack_58 = CONCAT44(iStack_30,puStack_34);
      param1_01 = unnamed_function_7014(param1_00,&uStack_58);
      if (uStack_8._3_1_ < '\0') {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
    }
    iVar7 = unnamed_function_5754(param1_01);
    if (iVar7 == 0) {
      puVar5 = puRam001e40bc;
      if (puRam001e40bc == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x1e40bc;
        puVar5 = (undefined4 *)0x1e40bc;
      }
      else {
        do {
          if ((int)puVar5[4] <= (int)param1) {
            if (param1 == puVar5[4]) {
              return;
            }
            puVar5 = puVar5 + 1;
          }
          puVar5 = (undefined4 *)*puVar5;
          puVar1 = puRam001e40bc;
        } while (puVar5 != (undefined4 *)0x0);
        do {
          while (puVar3 = puVar1, (int)puVar3[4] <= (int)param1) {
            if (param1 == puVar3[4]) goto code_r0x804e1777;
            puVar1 = (undefined4 *)puVar3[1];
            if ((undefined4 *)puVar3[1] == (undefined4 *)0x0) {
              puVar5 = puVar3 + 1;
              goto code_r0x804e171b;
            }
          }
          puVar1 = (undefined4 *)*puVar3;
          puVar5 = puVar3;
        } while ((undefined4 *)*puVar3 != (undefined4 *)0x0);
      }
code_r0x804e171b:
      puVar4 = (undefined8 *)export::_Znwm(0x14);
      *puVar4 = 0;
      *puVar5 = puVar4;
      *(uint *)(puVar4 + 2) = param1;
      *(undefined4 **)(puVar4 + 1) = puVar3;
      piVar2 = (int *)*piRam001e40b8;
      if ((int *)*piRam001e40b8 == (int *)0x0) {
        piVar2 = piRam001e40b8;
      }
      piRam001e40b8 = piVar2;
      unnamed_function_395(puRam001e40bc,puVar4);
      iRam001e40c0 = iRam001e40c0 + 1;
code_r0x804e1777:
      export::_ZNSt3__29to_stringEi(&puStack_34,param1);
      puVar4 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&puStack_34,0,0x16a48c,9);
      iVar7 = *(int *)(puVar4 + 1);
      uVar6 = *puVar4;
      *(undefined4 *)(puVar4 + 1) = 0;
      *puVar4 = 0;
      uStack_10._4_4_ = (int)((ulonglong)uVar6 >> 0x20);
      uStack_8._3_1_ = (char)((uint)iVar7 >> 0x18);
      iVar8 = (int)uStack_8._3_1_;
      iStack_24 = uStack_10._4_4_;
      if (-1 < iVar8) {
        iStack_24 = iVar8;
      }
      uStack_10._0_4_ = (undefined8 *)uVar6;
      puStack_28 = (undefined8 *)uStack_10;
      if (-1 < iVar8) {
        puStack_28 = &uStack_10;
      }
      uStack_60 = CONCAT44(iStack_24,puStack_28);
      uStack_10 = uVar6;
      uStack_8 = iVar7;
      unnamed_function_5200(&pcStack_20,&uStack_60);
      iVar7 = 0x19239c;
      iStack_3c = 0x19239c;
      uStack_40 = 0x180f;
      uStack_48 = param1;
      if (*pcStack_20 == '\x01') {
        if (pcStack_20[1] == '\0') {
          unnamed_function_5022(&uStack_48,pcStack_20 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_20 + 0x24) == *(int *)(pcStack_20 + 0x28)) {
          puVar4 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x20,&uStack_48);
        }
        else {
          puVar4 = (undefined8 *)(*(int *)(pcStack_20 + 0x20) + *(int *)(pcStack_20 + 0x24) * 0x10);
          *(undefined4 *)((int)puVar4 + 0xc) = 0x19239c;
          *(undefined4 *)(puVar4 + 1) = 0x180f;
          *puVar4 = CONCAT44(uStack_44,param1);
          puVar4 = puVar4 + 2;
        }
        *(int *)(pcStack_20 + 0x24) = (int)puVar4 - *(int *)(pcStack_20 + 0x20) >> 4;
        iVar7 = iStack_3c;
      }
      if (*(uint *)(iVar7 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(uStack_48);
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar7 = piStack_1c[2];
        if ((iVar7 == 0) || (piStack_1c[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
      if (uStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
      if (cStack_29 < '\0') {
        unnamed_function_14769(puStack_34);
      }
    }
  }
  return;
}



/* F5022   WASM index 5022  Address 0x804e194d */

void unnamed_function_5022(int *param1,int *param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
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
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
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
  
  if (*param2 - 200U < 100) {
    bStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    _auStack_10 = ZEXT816(0);
    iVar3 = unnamed_function_5199(param2,&bStack_28,0);
    if (((iVar3 != 0) && (iVar3 = unnamed_function_5754(&bStack_28), iVar3 != 0)) &&
       ((bStack_28 & 0xfe) == 4)) {
      uStack_54 = 4;
      uStack_58 = 0x147bfb;
      uStack_a0 = 0x400147bfb;
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(0x1e4040,&uStack_a0);
      auStack_50 = *pauVar4;
      uStack_40 = *(undefined4 *)pauVar4[1];
      piStack_3c = *(int **)(pauVar4[1] + 4);
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
      uStack_38 = *(undefined4 *)(pauVar4[1] + 8);
      piStack_34 = *(int **)(pauVar4[1] + 0xc);
      if (piStack_34 != (int *)0x0) {
        piStack_34[1] = piStack_34[1] + 1;
      }
      uStack_30 = *(undefined4 *)pauVar4[2];
      piStack_2c = *(int **)(pauVar4[2] + 4);
      if (piStack_2c != (int *)0x0) {
        piStack_2c[1] = piStack_2c[1] + 1;
      }
      if (auStack_50[0] == '\x04') {
        unnamed_function_5036(auStack_50,(longlong)*param1,&bStack_28);
      }
      else {
        export::_ZNSt3__29to_stringEi(&pppuStack_6c,*param1);
        uStack_d0 = CONCAT71(uStack_27,bStack_28);
        uStack_90 = uStack_20;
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
        uStack_a8 = CONCAT44(iStack_5c,pppuStack_60);
        auStack_c8._8_4_ = uStack_18;
        auStack_c8._0_8_ = uStack_20;
        auStack_c8._12_4_ = piStack_14;
        auStack_b8 = _auStack_10;
        uStack_98 = uStack_d0;
        unnamed_function_7016(auStack_50,&uStack_a8,&uStack_d0);
        if (cStack_61 < '\0') {
          unnamed_function_14769(pppuStack_6c);
        }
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
      piVar1 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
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
    }
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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
  return;
}



/* F5023   WASM index 5023  Address 0x804e1dcb */

void unnamed_function_5023(undefined1 (*param1) [16],undefined4 param2)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 param2_00;
  undefined1 (*pauVar5) [16];
  uint uVar6;
  double dVar7;
  longlong lVar8;
  int *piVar9;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 ******ppppppuStack_70;
  int iStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 ******ppppppuStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar2 = unnamed_function_5754(param2);
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  uStack_2c = 4;
  uStack_30 = 0x142bfb;
  uStack_80 = 0x400142bfb;
  uVar3 = unnamed_function_7014(0x1e3ff0,&uStack_80);
  uStack_3c = 4;
  uStack_40 = 0x142bfb;
  uStack_88 = 0x400142bfb;
  uVar4 = unnamed_function_7014(param2,&uStack_88);
  iVar2 = unnamed_function_5749(uVar4);
  if (iVar2 == 0) {
    dVar7 = unnamed_function_5753(uVar4);
  }
  else {
    lVar8 = unnamed_function_5751(uVar4);
    dVar7 = (double)lVar8;
  }
  param2_00 = unnamed_function_5280(dVar7);
  uVar4 = (undefined4)((ulonglong)dVar7 >> 0x20);
  export::_ZNSt3__29to_stringEi(&ppppppuStack_70,param2_00);
  ppppppuStack_38 = ppppppuStack_70;
  iStack_34 = iStack_6c;
  if (-1 < uStack_68._3_1_) {
    ppppppuStack_38 = &ppppppuStack_70;
    iStack_34 = (int)uStack_68._3_1_;
  }
  uStack_90 = CONCAT44(iStack_34,ppppppuStack_38);
  pauVar5 = (undefined1 (*) [16])unnamed_function_7014(uVar3,&uStack_90);
  auStack_28 = *pauVar5;
  uStack_18 = *(undefined4 *)pauVar5[1];
  piStack_14 = *(int **)(pauVar5[1] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(pauVar5[1] + 8);
  piStack_c = *(int **)(pauVar5[1] + 0xc);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)pauVar5[2];
  piStack_4 = *(int **)(pauVar5[2] + 4);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  if (uStack_68._3_1_ < '\0') {
    unnamed_function_14769(ppppppuStack_70);
  }
  iVar2 = unnamed_function_5754(auStack_28);
  if (iVar2 != 0) {
    uStack_44 = 7;
    uStack_48 = 0x13aef5;
    uStack_98 = 0x70013aef5;
    uVar3 = unnamed_function_7014(auStack_28,&uStack_98);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar7 = unnamed_function_5753(uVar3);
    }
    else {
      lVar8 = unnamed_function_5751(uVar3);
      dVar7 = (double)lVar8;
    }
    uVar6 = unnamed_function_5280(dVar7);
    uVar4 = (undefined4)((ulonglong)dVar7 >> 0x20);
    if (0 < (int)uVar6) {
      uStack_60 = 0;
      ppppppuStack_70 = (undefined4 ******)CONCAT31(ppppppuStack_70._1_3_,2);
      _auStack_58 = ZEXT816(0);
      uStack_68 = (double)uVar6;
      unnamed_function_5020(param1,&ppppppuStack_70);
      piVar9 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar4,piStack_4c);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar1);
        uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar2 = piVar9[2];
        if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
          uVar1 = CONCAT44(uVar4,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
          uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar3 = auStack_58._4_4_;
      if (((int *)auStack_58._4_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        uVar1 = CONCAT44(uVar4,auStack_58._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar1);
        uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar2 = *(int *)(uVar3 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
          uVar1 = CONCAT44(uVar4,uVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar1);
          uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar9 = uStack_60._4_4_;
      if ((uStack_60._4_4_ != (int *)0x0) &&
         (iVar2 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar4,uStack_60._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar1);
        uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar2 = piVar9[2];
        if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
          uVar1 = CONCAT44(uVar4,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
          uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      iVar2 = unnamed_function_5754(param1);
      if (iVar2 != 0) goto code_r0x804e222d;
      piVar9 = *(int **)(param1[2] + 4);
      if ((piVar9 != (int *)0x0) && (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar4,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar1);
        uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar2 = piVar9[2];
        if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
          uVar1 = CONCAT44(uVar4,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
          uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar9 = *(int **)(param1[1] + 0xc);
      if ((piVar9 != (int *)0x0) && (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar4,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar1);
        uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar2 = piVar9[2];
        if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
          uVar1 = CONCAT44(uVar4,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
          uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar9 = *(int **)(param1[1] + 4);
      if ((piVar9 != (int *)0x0) && (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar4,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar1);
        uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar2 = piVar9[2];
        if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
          uVar1 = CONCAT44(uVar4,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
          uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
    }
  }
  uStack_74 = 7;
  uStack_78 = 0x13aef5;
  uStack_a0 = 0x70013aef5;
  uVar3 = unnamed_function_7014(param2,&uStack_a0);
  unnamed_function_5020(param1,uVar3);
code_r0x804e222d:
  piVar9 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar4,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar9[2];
    if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar4,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar4,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar9[2];
    if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar4,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
    iVar2 = piVar9[2];
    if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
}



/* F5024   WASM index 5024  Address 0x804e2336 */

void unnamed_function_5024(undefined4 param1,undefined4 param2)

{
  undefined1 uVar1;
  undefined4 in_register_20000004;
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int *piVar8;
  longlong lVar9;
  double param1_00;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 uVar15;
  int *piVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int *piVar19;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 ***pppuStack_b0;
  int iStack_ac;
  undefined1 uStack_a8;
  undefined2 uStack_a7;
  char cStack_a5;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  int *piStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  undefined1 uStack_78;
  undefined4 uStack_77;
  undefined3 uStack_73;
  undefined8 uStack_70;
  int *piStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 ***pppuStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined3 uStack_44;
  undefined3 uStack_40;
  undefined1 uStack_3d;
  undefined3 uStack_3c;
  undefined4 ***pppuStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  piVar12 = (int *)0x0;
  piVar14 = (int *)0x0;
  uVar11 = 0;
  uVar13 = 0;
  uVar15 = 0;
  uVar17 = 0;
  uVar18 = 0;
  iVar2 = unnamed_function_5754(0x1e3fc8);
  if (iVar2 == 0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    uStack_2c = 8;
    uStack_30 = 0x1343bb;
    uStack_b8 = 0x8001343bb;
    uVar4 = unnamed_function_7014(0x1e3fc8,&uStack_b8);
    iVar2 = unnamed_function_5749(param2);
    if (iVar2 == 0) {
      param1_00 = unnamed_function_5753(param2);
    }
    else {
      lVar9 = unnamed_function_5751(param2);
      param1_00 = (double)lVar9;
    }
    uVar6 = unnamed_function_5280(param1_00);
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    export::_ZNSt3__29to_stringEi(&pppuStack_b0,uVar6);
    pppuStack_38 = pppuStack_b0;
    iStack_34 = iStack_ac;
    if (-1 < cStack_a5) {
      pppuStack_38 = &pppuStack_b0;
      iStack_34 = (int)cStack_a5;
    }
    uStack_c0 = CONCAT44(iStack_34,pppuStack_38);
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_c0);
    auStack_28 = *pauVar3;
    iVar2 = *(int *)(pauVar3[1] + 4);
    auStack_18 = *(undefined1 (*) [8])pauVar3[1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar3[1] + 8);
    piStack_c = *(int **)(pauVar3[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    iVar2 = *(int *)(pauVar3[2] + 4);
    uStack_8 = *(undefined8 *)pauVar3[2];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    if (cStack_a5 < '\0') {
      unnamed_function_14769(pppuStack_b0);
    }
  }
  iVar2 = unnamed_function_5754(auStack_28);
  if (iVar2 == 0) {
code_r0x804e256d:
    piVar5 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piVar5 + 0x17) = 0;
    *piVar5 = 0x174328;
    piVar5[1] = 0;
    piVar5[2] = 0;
    *(undefined1 *)(piVar5 + 3) = 0;
    piVar10 = piVar5 + 3;
    uVar1 = 3;
    uVar4 = 0;
code_r0x804e259f:
    piVar19 = (int *)0x0;
  }
  else {
    uVar4 = unnamed_function_7012(auStack_28,0);
    iVar2 = unnamed_function_5754(uVar4);
    if (iVar2 == 0) goto code_r0x804e256d;
    puVar7 = (undefined1 *)unnamed_function_7012(auStack_28,0);
    uStack_40 = (undefined3)*(undefined4 *)(puVar7 + 1);
    uStack_3d = (undefined1)*(undefined4 *)(puVar7 + 4);
    uStack_3c = (undefined3)((uint)*(undefined4 *)(puVar7 + 4) >> 8);
    piVar10 = *(int **)(puVar7 + 0x10);
    uVar17 = *(undefined8 *)(puVar7 + 8);
    uVar1 = *puVar7;
    piVar5 = *(int **)(puVar7 + 0x14);
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    uVar11 = *(undefined4 *)(puVar7 + 0x18);
    piVar12 = *(int **)(puVar7 + 0x1c);
    if (piVar12 != (int *)0x0) {
      piVar12[1] = piVar12[1] + 1;
    }
    uVar4 = *(undefined4 *)(puVar7 + 0x20);
    piVar19 = *(int **)(puVar7 + 0x24);
    if (piVar19 == (int *)0x0) goto code_r0x804e259f;
    piVar19[1] = piVar19[1] + 1;
  }
  iVar2 = unnamed_function_5754(auStack_28);
  if (iVar2 == 0) {
code_r0x804e264f:
    piVar8 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piVar8 + 0x17) = 0;
    *piVar8 = 0x174328;
    piVar8[1] = 0;
    piVar8[2] = 0;
    *(undefined1 *)(piVar8 + 3) = 0;
    piStack_68 = piVar8 + 3;
    uStack_78 = 3;
  }
  else {
    uVar6 = unnamed_function_7012(auStack_28,1);
    iVar2 = unnamed_function_5754(uVar6);
    if (iVar2 == 0) goto code_r0x804e264f;
    puVar7 = (undefined1 *)unnamed_function_7012(auStack_28,1);
    uStack_48._0_3_ = (undefined3)*(undefined4 *)(puVar7 + 1);
    uStack_48._3_1_ = (undefined1)*(undefined4 *)(puVar7 + 4);
    uStack_44 = (undefined3)((uint)*(undefined4 *)(puVar7 + 4) >> 8);
    piStack_68 = *(int **)(puVar7 + 0x10);
    uVar18 = *(undefined8 *)(puVar7 + 8);
    uStack_78 = *puVar7;
    piVar8 = *(int **)(puVar7 + 0x14);
    if (piVar8 != (int *)0x0) {
      piVar8[1] = piVar8[1] + 1;
    }
    uVar13 = *(undefined4 *)(puVar7 + 0x18);
    piVar14 = *(int **)(puVar7 + 0x1c);
    if (piVar14 != (int *)0x0) {
      piVar14[1] = piVar14[1] + 1;
    }
    uVar15 = *(undefined4 *)(puVar7 + 0x20);
    piVar16 = *(int **)(puVar7 + 0x24);
    if (piVar16 != (int *)0x0) {
      piVar16[1] = piVar16[1] + 1;
      goto code_r0x804e2684;
    }
  }
  piVar16 = (int *)0x0;
code_r0x804e2684:
  pppuStack_b0 = (undefined4 ***)0x131ea9;
  uStack_a7 = (undefined2)_uStack_40;
  cStack_a5 = (char)((uint)_uStack_40 >> 0x10);
  uStack_a4 = CONCAT31(uStack_3c,uStack_3d);
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  if (piVar12 != (int *)0x0) {
    piVar12[1] = piVar12[1] + 1;
  }
  if (piVar19 != (int *)0x0) {
    piVar19[1] = piVar19[1] + 1;
  }
  uStack_80 = 0x14594d;
  uStack_77 = uStack_48;
  uStack_73 = uStack_44;
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  if (piVar14 != (int *)0x0) {
    piVar14[1] = piVar14[1] + 1;
  }
  if (piVar16 != (int *)0x0) {
    piVar16[1] = piVar16[1] + 1;
  }
  uStack_4c = 2;
  pppuStack_50 = &pppuStack_b0;
  uStack_c8 = CONCAT44(2,pppuStack_50);
  uStack_a8 = uVar1;
  uStack_a0 = uVar17;
  piStack_98 = piVar10;
  piStack_94 = piVar5;
  uStack_90 = uVar11;
  piStack_8c = piVar12;
  uStack_88 = uVar4;
  piStack_84 = piVar19;
  uStack_70 = uVar18;
  piStack_64 = piVar8;
  uStack_60 = uVar13;
  piStack_5c = piVar14;
  uStack_58 = uVar15;
  piStack_54 = piVar16;
  unnamed_function_5756(param1,&uStack_c8);
  piVar10 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar2 = piStack_54[1], piStack_54[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar17 = CONCAT44(in_register_20000004,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar17);
    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar17 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  piVar10 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar2 = piStack_5c[1], piStack_5c[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar17 = CONCAT44(in_register_20000004,piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar17);
    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar17 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  piVar10 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar17 = CONCAT44(in_register_20000004,piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar17);
    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar17 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  piVar10 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar2 = piStack_84[1], piStack_84[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar17 = CONCAT44(in_register_20000004,piStack_84);
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar17);
    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar17 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  piVar10 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar2 = piStack_8c[1], piStack_8c[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar17 = CONCAT44(in_register_20000004,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar17);
    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar17 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  piVar10 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar2 = piStack_94[1], piStack_94[1] = iVar2 + -1, iVar2 == 0))
  {
    uVar17 = CONCAT44(in_register_20000004,piStack_94);
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar17);
    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar2 = piVar10[2];
    if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
      uVar17 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  if ((piVar16 != (int *)0x0) && (iVar2 = piVar16[1], piVar16[1] = iVar2 + -1, iVar2 == 0)) {
    uVar17 = CONCAT44(in_register_20000004,piVar16);
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar17);
    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar2 = piVar16[2];
    if ((iVar2 == 0) || (piVar16[2] = iVar2 + -1, iVar2 == 0)) {
      uVar17 = CONCAT44(in_register_20000004,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  if ((piVar14 != (int *)0x0) && (iVar2 = piVar14[1], piVar14[1] = iVar2 + -1, iVar2 == 0)) {
    uVar17 = CONCAT44(in_register_20000004,piVar14);
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar17);
    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar2 = piVar14[2];
    if ((iVar2 == 0) || (piVar14[2] = iVar2 + -1, iVar2 == 0)) {
      uVar17 = CONCAT44(in_register_20000004,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  if ((piVar8 != (int *)0x0) && (iVar2 = piVar8[1], piVar8[1] = iVar2 + -1, iVar2 == 0)) {
    uVar17 = CONCAT44(in_register_20000004,piVar8);
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar17);
    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar2 = piVar8[2];
    if ((iVar2 == 0) || (piVar8[2] = iVar2 + -1, iVar2 == 0)) {
      uVar17 = CONCAT44(in_register_20000004,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  if ((piVar19 != (int *)0x0) && (iVar2 = piVar19[1], piVar19[1] = iVar2 + -1, iVar2 == 0)) {
    uVar17 = CONCAT44(in_register_20000004,piVar19);
    (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar17);
    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar2 = piVar19[2];
    if ((iVar2 == 0) || (piVar19[2] = iVar2 + -1, iVar2 == 0)) {
      uVar17 = CONCAT44(in_register_20000004,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  if ((piVar12 != (int *)0x0) && (iVar2 = piVar12[1], piVar12[1] = iVar2 + -1, iVar2 == 0)) {
    uVar17 = CONCAT44(in_register_20000004,piVar12);
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar17);
    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar2 = piVar12[2];
    if ((iVar2 == 0) || (piVar12[2] = iVar2 + -1, iVar2 == 0)) {
      uVar17 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
    uVar17 = CONCAT44(in_register_20000004,piVar5);
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar17);
    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      uVar17 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  piVar12 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    uVar17 = CONCAT44(in_register_20000004,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar17);
    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar2 = piVar12[2];
    if ((iVar2 == 0) || (piVar12[2] = iVar2 + -1, iVar2 == 0)) {
      uVar17 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  piVar12 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    uVar17 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar17);
    in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar2 = piVar12[2];
    if ((iVar2 == 0) || (piVar12[2] = iVar2 + -1, iVar2 == 0)) {
      uVar17 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  uVar11 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_18._4_4_));
    iVar2 = *(int *)(uVar11 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar11 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
    }
  }
  return;
}



/* F5025   WASM index 5025  Address 0x804e2cb3 */

/* WARNING: Removing unreachable block (ram,0x804e38a9) */

void unnamed_function_5025(undefined1 (*param1) [16],undefined4 param2,undefined4 param3,int param4)

{
  uint3 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *******pppppppuVar8;
  int *piVar9;
  undefined8 *puVar10;
  double dVar11;
  longlong lVar12;
  int *piVar13;
  undefined8 *puVar14;
  int iVar15;
  undefined1 uVar16;
  char cVar17;
  undefined1 uVar18;
  char cVar19;
  undefined1 uVar20;
  undefined2 uVar21;
  short sVar22;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a0;
  int *piStack_98;
  int *piStack_94;
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined4 uStack_80;
  undefined1 uStack_78;
  undefined8 uStack_70;
  int *piStack_68;
  int *piStack_64;
  undefined1 auStack_60 [12];
  int *piStack_54;
  undefined8 *puStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  uint3 uStack_40;
  char cStack_3d;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 ******ppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar3 = unnamed_function_5754(param2);
  if (iVar3 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT216(0);
    *param1 = ZEXT216(0);
    return;
  }
  uVar4 = unnamed_function_7012(param2,0);
  iVar3 = unnamed_function_5749(uVar4);
  if (iVar3 == 0) {
    dVar11 = unnamed_function_5753(uVar4);
  }
  else {
    lVar12 = unnamed_function_5751(uVar4);
    dVar11 = (double)lVar12;
  }
  uVar5 = unnamed_function_5280(dVar11);
  uVar4 = 0x1486fc;
  uVar16 = 0xbb;
  uVar6 = unnamed_function_7012(param2,1);
  iVar3 = unnamed_function_5749(uVar6);
  if (iVar3 == 0) {
    dVar11 = unnamed_function_5753(uVar6);
  }
  else {
    lVar12 = unnamed_function_5751(uVar6);
    dVar11 = (double)lVar12;
  }
  iVar3 = unnamed_function_5280(dVar11);
  if (iVar3 != 9) {
    uVar16 = 0xf3;
  }
  if (iVar3 != 8) {
    uVar4 = CONCAT22(0x14,CONCAT11(0x86,uVar16));
  }
  uVar6 = (undefined4)((ulonglong)dVar11 >> 0x20);
  uVar7 = unnamed_function_14745(uVar4);
  if (uVar7 < 0x7fffffef) {
    if (uVar7 < 0xb) {
      uStack_4 = CONCAT13((char)uVar7,(undefined3)uStack_4);
      pppppppuVar8 = &ppppppuStack_c;
    }
    else {
      pppppppuVar8 = (undefined4 *******)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar7 & 0x7ffffff0) + 0x80000010;
      ppppppuStack_c = pppppppuVar8;
      uStack_8 = uVar7;
    }
    if (uVar7 != 0) {
      memory_copy(0,0,uVar7,uVar4,pppppppuVar8);
    }
    uVar16 = 0;
    *(undefined1 *)(uVar7 + (int)pppppppuVar8) = 0;
    if ((int)uVar5 < 10) {
      export::_ZNSt3__29to_stringEi(&uStack_b0,uVar5);
      puVar10 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&uStack_b0,0,0x16717c,1);
      uStack_10 = *(int *)(puVar10 + 1);
      uStack_18 = *puVar10;
      *puVar10 = 0;
      *(undefined4 *)(puVar10 + 1) = 0;
      if ((int)uStack_a8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_b0);
      }
      piVar9 = (int *)0x0;
      piVar13 = (int *)0x0;
    }
    else {
      export::_ZNSt3__29to_stringEi(&uStack_18,uVar5);
      piVar9 = (int *)0x0;
      if (uVar5 < 0x89) {
        piVar13 = (int *)0x0;
        uVar16 = 0;
      }
      else {
        uVar5 = unnamed_function_14745(param3);
        if (0x7fffffee < uVar5) goto code_r0x804e38c0;
        if (uVar5 < 0xb) {
          uStack_30 = CONCAT13((char)uVar5,(undefined3)uStack_30);
          puVar10 = &uStack_38;
        }
        else {
          puVar10 = (undefined8 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
          uStack_30 = (uVar5 & 0x7ffffff0) + 0x80000010;
          uStack_38 = CONCAT44(uVar5,puVar10);
        }
        if (uVar5 != 0) {
          memory_copy(0,0,uVar5,param3,puVar10);
        }
        *(undefined1 *)(uVar5 + (int)puVar10) = 0;
        if (param4 == 0) {
          uVar1 = (uint3)_uStack_40;
          uStack_48 = 0x5f6e6f636963706e;
          _uStack_40 = CONCAT13(8,uVar1 & 0xffff00);
        }
        else if (uStack_4 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_48,ppppppuStack_c,uStack_8);
        }
        else {
          _uStack_40 = uStack_4;
          uStack_48 = CONCAT44(uStack_8,ppppppuStack_c);
        }
        puVar10 = (undefined8 *)uStack_48;
        if (-1 < _uStack_40) {
          puVar10 = &uStack_48;
        }
        uVar5 = uStack_48._4_4_;
        if (-1 < _uStack_40) {
          uVar5 = CONCAT22(cStack_3d >> 7,(short)cStack_3d);
        }
        iVar3 = (uStack_30 & 0x7fffffff) - 1;
        uVar16 = (undefined1)iVar3;
        uVar18 = (undefined1)((uint)iVar3 >> 8);
        uVar21 = (undefined2)((uint)iVar3 >> 0x10);
        iVar3 = (int)uStack_30._3_1_;
        if (-1 < iVar3) {
          uVar16 = 10;
          uVar18 = 0;
          uVar21 = 0;
        }
        iVar15 = uStack_38._4_4_;
        if (-1 < iVar3) {
          iVar15 = iVar3;
        }
        if ((uint)(CONCAT22(uVar21,CONCAT11(uVar18,uVar16)) - iVar15) < uVar5) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_38,CONCAT22(uVar21,CONCAT11(uVar18,uVar16)),
                     (uVar5 + iVar15) - CONCAT22(uVar21,CONCAT11(uVar18,uVar16)),iVar15,iVar15,0,
                     uVar5,puVar10);
        }
        else if (uVar5 != 0) {
          puVar14 = (undefined8 *)uStack_38;
          if (-1 < iVar3) {
            puVar14 = &uStack_38;
          }
          if (uVar5 != 0) {
            memory_copy(0,0,uVar5,puVar10,iVar15 + (int)puVar14);
          }
          iVar15 = uVar5 + iVar15;
          if ((int)uStack_30 < 0) {
            uStack_38 = CONCAT44(iVar15,(undefined8 *)uStack_38);
          }
          else {
            uStack_30 = CONCAT13((char)iVar15,(undefined3)uStack_30) & 0x7fffffff;
          }
          *(undefined1 *)(iVar15 + (int)puVar14) = 0;
        }
        uVar5 = uStack_30;
        uVar2 = uStack_38;
        uStack_20 = uStack_30;
        uStack_28 = uStack_38;
        uStack_38 = 0;
        uStack_30 = 0;
        puVar10 = (undefined8 *)uStack_18;
        if (-1 < uStack_10) {
          puVar10 = &uStack_18;
        }
        uVar7 = uStack_18._4_4_;
        if (-1 < uStack_10) {
          uVar7 = CONCAT22(uStack_10._3_1_ >> 7,(short)uStack_10._3_1_);
        }
        iVar3 = (uVar5 & 0x7fffffff) - 1;
        uVar16 = (undefined1)iVar3;
        uVar18 = (undefined1)((uint)iVar3 >> 8);
        uVar21 = (undefined2)((uint)iVar3 >> 0x10);
        uStack_20._3_1_ = (char)(uVar5 >> 0x18);
        iVar3 = (int)uStack_20._3_1_;
        if (-1 < iVar3) {
          uVar16 = 10;
          uVar18 = 0;
          uVar21 = 0;
        }
        uStack_28._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
        iVar15 = uStack_28._4_4_;
        if (-1 < iVar3) {
          iVar15 = iVar3;
        }
        uStack_28 = uVar2;
        uStack_20 = uVar5;
        if ((uint)(CONCAT22(uVar21,CONCAT11(uVar18,uVar16)) - iVar15) < uVar7) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_28,CONCAT22(uVar21,CONCAT11(uVar18,uVar16)),
                     (uVar7 + iVar15) - CONCAT22(uVar21,CONCAT11(uVar18,uVar16)),iVar15,iVar15,0,
                     uVar7,puVar10);
        }
        else if (uVar7 != 0) {
          uStack_28._0_4_ = (undefined8 *)uVar2;
          puVar14 = (undefined8 *)uStack_28;
          if (-1 < iVar3) {
            puVar14 = &uStack_28;
          }
          if (uVar7 != 0) {
            memory_copy(0,0,uVar7,puVar10,iVar15 + (int)puVar14);
          }
          iVar15 = uVar7 + iVar15;
          if ((int)uVar5 < 0) {
            uStack_28 = CONCAT44(iVar15,(undefined8 *)uStack_28);
          }
          else {
            uStack_20._0_3_ = (undefined3)uVar5;
            uStack_20 = CONCAT13((char)iVar15,(undefined3)uStack_20) & 0x7fffffff;
          }
          *(undefined1 *)(iVar15 + (int)puVar14) = 0;
        }
        uVar5 = uStack_20;
        uVar2 = uStack_28;
        uStack_a8 = uStack_20;
        uStack_b0 = uStack_28;
        uStack_28 = 0;
        uStack_20 = 0;
        iVar3 = (uVar5 & 0x7fffffff) - 1;
        uStack_a8._3_1_ = (char)(uVar5 >> 0x18);
        sVar22 = (short)((ulonglong)uVar2 >> 0x30);
        cVar19 = (char)((ulonglong)uVar2 >> 0x28);
        cVar17 = (char)((ulonglong)uVar2 >> 0x20);
        if (-1 < (int)uVar5) {
          iVar3 = 10;
          cVar19 = uStack_a8._3_1_ >> 7;
          sVar22 = (short)(uStack_a8._3_1_ >> 7);
          cVar17 = uStack_a8._3_1_;
        }
        iVar15 = CONCAT22(sVar22,CONCAT11(cVar19,cVar17));
        uStack_a8 = uVar5;
        if ((uint)(iVar3 - CONCAT22(sVar22,CONCAT11(cVar19,cVar17))) < 4) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_b0,iVar3,(iVar15 - iVar3) + 4,iVar15,iVar15,0,4,0x13f8b0);
        }
        else {
          uStack_b0._0_4_ = (undefined8 *)uVar2;
          puVar10 = (undefined8 *)uStack_b0;
          if (-1 < (int)uVar5) {
            puVar10 = &uStack_b0;
          }
          uStack_b0 = uVar2;
          *(undefined4 *)((int)puVar10 + CONCAT22(sVar22,CONCAT11(cVar19,cVar17))) = 0x676e702e;
          iVar15 = iVar15 + 4;
          if ((int)uStack_a8 < 0) {
            uStack_b0 = CONCAT44(iVar15,(undefined8 *)uStack_b0);
          }
          else {
            uStack_a8 = CONCAT13((char)iVar15,(undefined3)uStack_a8) & 0x7fffffff;
          }
          *(undefined1 *)(iVar15 + (int)puVar10) = 0;
        }
        uVar5 = uStack_a8;
        uVar2 = uStack_b0;
        uStack_b0 = 0;
        uStack_a8 = 0;
        piVar9 = (int *)export::_Znwm(0x18);
        piVar9[5] = uVar5;
        *(undefined8 *)(piVar9 + 3) = uVar2;
        *piVar9 = 0x174328;
        piVar9[1] = 0;
        piVar9[2] = 0;
        if ((int)uStack_20 < 0) {
          unnamed_function_14769((undefined8 *)uStack_28);
        }
        if (_uStack_40 < 0) {
          unnamed_function_14769((undefined8 *)uStack_48);
        }
        if ((int)uStack_30 < 0) {
          unnamed_function_14769((undefined8 *)uStack_38);
        }
        uVar16 = 3;
        piVar13 = piVar9 + 3;
      }
    }
    iVar3 = CONCAT22(uStack_4._3_1_ >> 7,(short)uStack_4._3_1_);
    uVar5 = iVar3 + 6;
    if (uVar5 < 0x7fffffef) {
      if (uVar5 < 0xb) {
        uStack_30 = CONCAT13((char)uVar5,(undefined3)uStack_30);
        puVar10 = &uStack_38;
      }
      else {
        puVar10 = (undefined8 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
        uStack_30 = (uVar5 & 0x7ffffff0) + 0x80000010;
        uStack_38 = CONCAT44(uVar5,puVar10);
      }
      *(undefined2 *)((int)puVar10 + 4) = uRam00167207;
      *(undefined4 *)puVar10 = uRam00167203;
      if (iVar3 != 0) {
        memory_copy(0,0,iVar3,&ppppppuStack_c,(int)puVar10 + 6);
      }
      *(undefined1 *)((int)puVar10 + 6 + iVar3) = 0;
      puVar10 = (undefined8 *)uStack_18;
      if (-1 < uStack_10) {
        puVar10 = &uStack_18;
      }
      uVar5 = uStack_18._4_4_;
      if (-1 < uStack_10) {
        uVar5 = CONCAT22(uStack_10._3_1_ >> 7,(short)uStack_10._3_1_);
      }
      iVar3 = (uStack_30 & 0x7fffffff) - 1;
      uVar18 = (undefined1)iVar3;
      uVar20 = (undefined1)((uint)iVar3 >> 8);
      uVar21 = (undefined2)((uint)iVar3 >> 0x10);
      iVar3 = (int)uStack_30._3_1_;
      if (-1 < iVar3) {
        uVar18 = 10;
        uVar20 = 0;
        uVar21 = 0;
      }
      iVar15 = uStack_38._4_4_;
      if (-1 < iVar3) {
        iVar15 = iVar3;
      }
      if ((uint)(CONCAT22(uVar21,CONCAT11(uVar20,uVar18)) - iVar15) < uVar5) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_38,CONCAT22(uVar21,CONCAT11(uVar20,uVar18)),
                   (uVar5 + iVar15) - CONCAT22(uVar21,CONCAT11(uVar20,uVar18)),iVar15,iVar15,0,uVar5
                   ,puVar10);
      }
      else if (uVar5 != 0) {
        puVar14 = (undefined8 *)uStack_38;
        if (-1 < iVar3) {
          puVar14 = &uStack_38;
        }
        if (uVar5 != 0) {
          memory_copy(0,0,uVar5,puVar10,iVar15 + (int)puVar14);
        }
        iVar15 = uVar5 + iVar15;
        if ((int)uStack_30 < 0) {
          uStack_38 = CONCAT44(iVar15,(undefined8 *)uStack_38);
        }
        else {
          uStack_30 = CONCAT13((char)iVar15,(undefined3)uStack_30) & 0x7fffffff;
        }
        *(undefined1 *)(iVar15 + (int)puVar14) = 0;
      }
      uVar5 = uStack_30;
      uVar2 = uStack_38;
      uStack_20 = uStack_30;
      uStack_28 = uStack_38;
      uStack_38 = 0;
      uStack_30 = 0;
      iVar3 = (uVar5 & 0x7fffffff) - 1;
      uStack_20._3_1_ = (char)(uVar5 >> 0x18);
      sVar22 = (short)((ulonglong)uVar2 >> 0x30);
      cVar19 = (char)((ulonglong)uVar2 >> 0x28);
      cVar17 = (char)((ulonglong)uVar2 >> 0x20);
      if (-1 < (int)uVar5) {
        iVar3 = 10;
        cVar19 = uStack_20._3_1_ >> 7;
        sVar22 = (short)(uStack_20._3_1_ >> 7);
        cVar17 = uStack_20._3_1_;
      }
      iVar15 = CONCAT22(sVar22,CONCAT11(cVar19,cVar17));
      uStack_20 = uVar5;
      if ((uint)(iVar3 - CONCAT22(sVar22,CONCAT11(cVar19,cVar17))) < 4) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_28,iVar3,(iVar15 - iVar3) + 4,iVar15,iVar15,0,4,0x13f8b0);
      }
      else {
        uStack_28._0_4_ = (undefined8 *)uVar2;
        puVar10 = (undefined8 *)uStack_28;
        if (-1 < (int)uVar5) {
          puVar10 = &uStack_28;
        }
        uStack_28 = uVar2;
        *(undefined4 *)((int)puVar10 + CONCAT22(sVar22,CONCAT11(cVar19,cVar17))) = 0x676e702e;
        iVar15 = iVar15 + 4;
        if ((int)uStack_20 < 0) {
          uStack_28 = CONCAT44(iVar15,(undefined8 *)uStack_28);
        }
        else {
          uStack_20 = CONCAT13((char)iVar15,(undefined3)uStack_20) & 0x7fffffff;
        }
        *(undefined1 *)(iVar15 + (int)puVar10) = 0;
      }
      uVar5 = uStack_20;
      uVar2 = uStack_28;
      uStack_28 = 0;
      uStack_20 = 0;
      uStack_a0 = 0;
      uStack_a8 = CONCAT31(uStack_a8._1_3_,3);
      uStack_b0 = CONCAT44(uStack_b0._4_4_,0x12eab4);
      piStack_94 = (int *)export::_Znwm(0x18);
      piStack_94[5] = uVar5;
      *(undefined8 *)(piStack_94 + 3) = uVar2;
      *piStack_94 = 0x174328;
      piStack_94[1] = 0;
      piStack_94[2] = 0;
      _auStack_90 = ZEXT216(0);
      uStack_70 = 0;
      uStack_80 = 0x13b139;
      piStack_98 = piStack_94 + 3;
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
      uStack_4c = 2;
      _auStack_60 = ZEXT216(0);
      puStack_50 = &uStack_b0;
      uStack_b8 = CONCAT44(2,puStack_50);
      uStack_78 = uVar16;
      piStack_68 = piVar13;
      piStack_64 = piVar9;
      unnamed_function_5756(param1,&uStack_b8);
      piVar13 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(uVar6,piStack_54);
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar2);
        uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar13[2];
        if ((iVar3 == 0) || (piVar13[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(uVar6,piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar2);
          uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar4 = auStack_60._4_4_;
      if (((int *)auStack_60._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        uVar2 = CONCAT44(uVar6,auStack_60._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(uVar2);
        uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(uVar6,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
          uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar13 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(uVar6,piStack_64);
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar2);
        uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar13[2];
        if ((iVar3 == 0) || (piVar13[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(uVar6,piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar2);
          uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar13 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(uVar6,piStack_84);
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar2);
        uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar13[2];
        if ((iVar3 == 0) || (piVar13[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(uVar6,piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar2);
          uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar4 = auStack_90._4_4_;
      if (((int *)auStack_90._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        uVar2 = CONCAT44(uVar6,auStack_90._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(uVar2);
        uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(uVar6,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
          uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar13 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(uVar6,piStack_94);
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
        uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar13[2];
        if ((iVar3 == 0) || (piVar13[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(uVar6,piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar2);
          uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((int)uStack_20 < 0) {
        unnamed_function_14769((undefined8 *)uStack_28);
      }
      if ((int)uStack_30 < 0) {
        unnamed_function_14769((undefined8 *)uStack_38);
      }
      if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(CONCAT44(uVar6,piVar9));
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      if (-1 < uStack_10) {
        return;
      }
      unnamed_function_14769((undefined8 *)uStack_18);
      return;
    }
  }
code_r0x804e38c0:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F5026   WASM index 5026  Address 0x804e38c7 */

void unnamed_function_5026(undefined4 param1,undefined4 param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  double dVar5;
  longlong lVar6;
  int *piVar7;
  int iVar8;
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
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [8];
  undefined4 uStack_1c8;
  int *piStack_1c4;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [4];
  int *apiStack_18c [3];
  undefined8 uStack_180;
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [12];
  int *piStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  int *piStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [12];
  int *piStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_2c = 0xd;
  uStack_30 = 0x15536d;
  uStack_1f8 = 0xd0015536d;
  uVar2 = unnamed_function_7014(param2,&uStack_1f8);
  iVar3 = unnamed_function_5754(uVar2);
  if (iVar3 == 0) {
    uStack_3c = 10;
    uStack_40 = 0x1373a6;
    uStack_200 = 0xa001373a6;
    uVar2 = unnamed_function_7014(param2,&uStack_200);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(uVar2);
    }
    else {
      lVar6 = unnamed_function_5751(uVar2);
      dVar5 = (double)lVar6;
    }
    iVar3 = unnamed_function_5280(dVar5);
    uVar2 = (undefined4)((ulonglong)dVar5 >> 0x20);
    unnamed_function_4353(auStack_28,0x190c60,(double)iVar3);
  }
  else {
    uStack_34 = 0xd;
    uStack_38 = 0x15536d;
    uStack_208 = 0xd0015536d;
    uVar2 = unnamed_function_7014(param2,&uStack_208);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(uVar2);
    }
    else {
      lVar6 = unnamed_function_5751(uVar2);
      dVar5 = (double)lVar6;
    }
    uVar4 = unnamed_function_5280(dVar5);
    uVar2 = (undefined4)((ulonglong)dVar5 >> 0x20);
    unnamed_function_4357(auStack_28,uVar4,25.0);
  }
  uStack_6c = 9;
  uStack_70 = 0x13751f;
  uStack_210 = 0x90013751f;
  uVar4 = unnamed_function_7014(param2,&uStack_210);
  iVar3 = unnamed_function_5754(uVar4);
  if (iVar3 == 0) {
    uStack_7c = 3;
    auStack_170 = ZEXT816(0x3fb999999999999a);
    auStack_178[0] = CONCAT31(auStack_178[0]._1_3_,2);
    _auStack_160 = ZEXT816(0);
    uStack_140 = 0;
    piStack_13c = (int *)0x0;
    uStack_148 = 0x3fb999999999999a;
    uStack_150 = CONCAT71(uStack_150._1_7_,2);
    uStack_138 = 0;
    piStack_134 = (int *)0x0;
    uStack_130 = 0;
    piStack_12c = (int *)0x0;
    uStack_118 = 0;
    uStack_120 = 0x3fb999999999999a;
    uStack_128 = CONCAT31(uStack_128._1_3_,2);
    _auStack_110 = ZEXT816(0);
    puStack_80 = auStack_178;
    uStack_218 = CONCAT44(3,puStack_80);
    unnamed_function_5755(auStack_68,&uStack_218);
    piVar7 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar3 = piStack_104[1], piStack_104[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_104);
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar7[2];
      if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar4 = auStack_110._4_4_;
    if (((int *)auStack_110._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_110._4_4_ + 4), *(int *)(auStack_110._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_110._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar7 = uStack_118._4_4_;
    if ((uStack_118._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_118._4_4_[1], uStack_118._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,uStack_118._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_118._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar7[2];
      if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar7 = piStack_12c;
    if ((piStack_12c != (int *)0x0) &&
       (iVar3 = piStack_12c[1], piStack_12c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_12c);
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar7[2];
      if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar7 = piStack_134;
    if ((piStack_134 != (int *)0x0) &&
       (iVar3 = piStack_134[1], piStack_134[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_134);
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar7[2];
      if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar7 = piStack_13c;
    if ((piStack_13c != (int *)0x0) &&
       (iVar3 = piStack_13c[1], piStack_13c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_13c);
      (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar7[2];
      if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar7 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar3 = piStack_154[1], piStack_154[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_154);
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar7[2];
      if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar4 = auStack_160._4_4_;
    if (((int *)auStack_160._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_160._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar4 = auStack_170._12_4_;
    if (((int *)auStack_170._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_170._12_4_ + 4), *(int *)(auStack_170._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_170._12_4_ + 8) * 4))
                (CONCAT44(uVar2,auStack_170._12_4_));
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
  }
  else {
    uStack_74 = 9;
    uStack_78 = 0x13751f;
    uStack_220 = 0x90013751f;
    uVar2 = unnamed_function_7014(param2,&uStack_220);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(uVar2);
    }
    else {
      lVar6 = unnamed_function_5751(uVar2);
      dVar5 = (double)lVar6;
    }
    uVar2 = unnamed_function_5280(dVar5);
    unnamed_function_4357(auStack_68,uVar2,10.0);
  }
  uStack_1a4 = 10;
  uStack_1a8 = 0x137453;
  uStack_228 = 0xa00137453;
  uVar2 = unnamed_function_7014(param2,&uStack_228);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar5 = unnamed_function_5753(uVar2);
  }
  else {
    lVar6 = unnamed_function_5751(uVar2);
    dVar5 = (double)lVar6;
  }
  iVar3 = unnamed_function_5280(dVar5);
  uVar2 = (undefined4)((ulonglong)dVar5 >> 0x20);
  unnamed_function_4353(auStack_1a0,0x190a80,(double)iVar3);
  uStack_150 = uStack_180;
  auStack_178[0] = 0x13a2cd;
  uStack_148 = CONCAT44(uStack_148._4_4_,0x137723);
  auStack_170 = auStack_1a0;
  _auStack_160 = _auStack_190;
  uStack_180 = 0;
  uStack_140 = auStack_28._0_4_;
  piStack_13c = auStack_28._4_4_;
  uStack_138 = auStack_28._8_4_;
  piStack_134 = auStack_28._12_4_;
  uStack_130 = uStack_18;
  piStack_12c = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_128 = uStack_10;
  piStack_124 = piStack_c;
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_118 = CONCAT44(uStack_118._4_4_,0x140f7a);
  _auStack_110 = auStack_68;
  uStack_100 = uStack_58;
  piStack_fc = piStack_54;
  if (piStack_54 != (int *)0x0) {
    piStack_54[1] = piStack_54[1] + 1;
  }
  uStack_f8 = uStack_50;
  piStack_f4 = piStack_4c;
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_f0 = uStack_48;
  piStack_ec = piStack_44;
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  auStack_1b8 = auStack_28;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_1e4 = 10;
  uStack_1e8 = 0x16662d;
  uStack_e8 = 0x1314bb;
  auStack_e0 = auStack_28;
  piStack_bc = piStack_4;
  uStack_c0 = uStack_8;
  piStack_c4 = piStack_c;
  uStack_c8 = uStack_10;
  piStack_cc = piStack_14;
  uStack_d0 = uStack_18;
  uStack_230 = 0xa0016662d;
  _auStack_190 = ZEXT816(0);
  uVar4 = unnamed_function_7014(param2,&uStack_230);
  iVar3 = unnamed_function_5754(uVar4);
  if (iVar3 == 0) {
    auStack_1e0 = auStack_68;
    auStack_1d0._4_4_ = piStack_54;
    auStack_1d0._0_4_ = uStack_58;
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    uStack_1c8 = uStack_50;
    piStack_1c4 = piStack_4c;
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    uStack_1c0 = CONCAT44(piStack_44,uStack_48);
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
  }
  else {
    uStack_1ec = 10;
    uStack_1f0 = 0x16662d;
    uStack_238 = 0xa0016662d;
    uVar2 = unnamed_function_7014(param2,&uStack_238);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(uVar2);
    }
    else {
      lVar6 = unnamed_function_5751(uVar2);
      dVar5 = (double)lVar6;
    }
    uVar4 = unnamed_function_5280(dVar5);
    uVar2 = (undefined4)((ulonglong)dVar5 >> 0x20);
    unnamed_function_4357(auStack_1e0,uVar4,10.0);
  }
  uStack_90 = uStack_1c0;
  uStack_84 = 5;
  uStack_b8 = 0x166759;
  auStack_b0 = auStack_1e0;
  auStack_a0 = _auStack_1d0;
  uStack_1c0 = 0;
  puStack_88 = auStack_178;
  uStack_240 = CONCAT44(5,puStack_88);
  uVar1 = CONCAT44(uVar2,param1);
  _auStack_1d0 = ZEXT816(0);
  unnamed_function_5756(param1,&uStack_240);
  iVar3 = 0xf0;
  do {
    piVar7 = *(int **)((int)auStack_178 + iVar3 + -4);
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar1);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
      }
    }
    piVar7 = *(int **)(auStack_190 + iVar3 + 0xc);
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar1);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
      }
    }
    piVar7 = *(int **)(auStack_190 + iVar3 + 4);
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar1);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
      }
    }
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = iVar3 + -0x30;
  } while (iVar3 != 0);
  piVar7 = uStack_1c0._4_4_;
  if ((uStack_1c0._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_1c0._4_4_[1], uStack_1c0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,uStack_1c0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_1c0._4_4_ + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar7[2];
    if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar7 = piStack_1c4;
  if ((piStack_1c4 != (int *)0x0) &&
     (iVar3 = piStack_1c4[1], piStack_1c4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_1c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar7[2];
    if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar4 = auStack_1d0._4_4_;
  if (((int *)auStack_1d0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_1d0._4_4_ + 4), *(int *)(auStack_1d0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,auStack_1d0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d0._4_4_ + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = *(int *)(uVar4 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar7 = uStack_180._4_4_;
  if ((uStack_180._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_180._4_4_[1], uStack_180._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,uStack_180._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_180._4_4_ + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar7[2];
    if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar7 = apiStack_18c[2];
  if ((apiStack_18c[2] != (int *)0x0) &&
     (iVar3 = apiStack_18c[2][1], apiStack_18c[2][1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,apiStack_18c[2]);
    (**(code **)((ulonglong)*(uint *)(*apiStack_18c[2] + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar7[2];
    if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar7 = apiStack_18c[0];
  if ((apiStack_18c[0] != (int *)0x0) &&
     (iVar3 = apiStack_18c[0][1], apiStack_18c[0][1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,apiStack_18c[0]);
    (**(code **)((ulonglong)*(uint *)(*apiStack_18c[0] + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar7[2];
    if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piStack_44[2];
    if ((iVar3 == 0) || (piStack_44[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piStack_4c[2];
    if ((iVar3 == 0) || (piStack_4c[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_54 != (int *)0x0) && (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piStack_54[2];
    if ((iVar3 == 0) || (piStack_54[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piStack_c[2];
    if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F5027   WASM index 5027  Address 0x804e4776 */

void unnamed_function_5027(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e40ec;
  if ((piRam001e40ec != (int *)0x0) &&
     (iVar2 = piRam001e40ec[1], piRam001e40ec[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e40e4;
  if ((piRam001e40e4 != (int *)0x0) &&
     (iVar2 = piRam001e40e4[1], piRam001e40e4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e40dc;
  if ((piRam001e40dc != (int *)0x0) &&
     (iVar2 = piRam001e40dc[1], piRam001e40dc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5028   WASM index 5028  Address 0x804e4884 */

void unnamed_function_5028(undefined1 (*param1) [16])

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  if ((*param1)[0] == '\x05') {
    auStack_28 = *param1;
    iVar3 = *(int *)(param1[1] + 4);
    auStack_18 = *(undefined1 (*) [8])param1[1];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(param1[1] + 8);
    piStack_c = *(int **)(param1[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    uStack_8 = *(undefined4 *)param1[2];
    piStack_4 = *(int **)(param1[2] + 4);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
  }
  else {
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  unnamed_function_241(0x1e40c8,auStack_28);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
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
  uRam001e40f0 = 1;
  return;
}



/* F5029   WASM index 5029  Address 0x804e4a7c */

void unnamed_function_5029(undefined4 param1,undefined1 (*param2) [16],undefined1 *param3)

{
  byte bVar1;
  bool bVar2;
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
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 ****param1_00;
  undefined8 uVar20;
  undefined4 in_register_20000004;
  undefined8 uVar21;
  undefined1 (*pauVar22) [16];
  undefined4 uVar23;
  char *pcVar24;
  uint uVar25;
  undefined4 *puVar26;
  undefined4 *****pppppuVar27;
  undefined8 *puVar28;
  undefined4 uVar29;
  int iVar30;
  undefined4 *****pppppuVar31;
  undefined1 *puVar32;
  int *piVar33;
  double dVar34;
  longlong lVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  undefined4 param1_01;
  int *piVar39;
  int *piVar40;
  int *piVar41;
  undefined8 uVar42;
  byte bVar43;
  int iVar44;
  undefined4 uVar45;
  uint uVar46;
  undefined4 uVar47;
  int iVar48;
  undefined1 auVar49 [16];
  int iVar50;
  undefined8 uStack_9f8;
  undefined8 uStack_9f0;
  undefined8 uStack_9e8;
  undefined8 uStack_9e0;
  undefined8 uStack_9d8;
  undefined8 uStack_9d0;
  undefined1 auStack_9c8 [16];
  undefined1 auStack_9b8 [16];
  undefined8 uStack_9a8;
  undefined8 uStack_9a0;
  undefined8 uStack_998;
  undefined1 auStack_990 [16];
  undefined1 auStack_980 [16];
  undefined8 uStack_970;
  undefined8 uStack_968;
  undefined1 auStack_960 [16];
  undefined1 auStack_950 [16];
  undefined8 uStack_940;
  undefined8 uStack_938;
  undefined8 uStack_930;
  undefined8 uStack_928;
  undefined8 uStack_920;
  undefined8 uStack_918;
  undefined8 uStack_910;
  undefined8 uStack_908;
  undefined1 auStack_900 [16];
  undefined1 auStack_8f0 [16];
  undefined8 uStack_8e0;
  undefined8 uStack_8d8;
  undefined8 uStack_8d0;
  undefined8 uStack_8c8;
  undefined8 uStack_8c0;
  undefined8 uStack_8b8;
  undefined1 auStack_8b0 [16];
  undefined1 auStack_8a0 [16];
  undefined8 uStack_890;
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
  undefined8 uStack_818;
  undefined8 uStack_810;
  undefined8 uStack_808;
  undefined8 uStack_800;
  undefined8 uStack_7f8;
  undefined8 uStack_7f0;
  undefined8 uStack_7e8;
  undefined1 auStack_7e0 [16];
  undefined1 auStack_7d0 [16];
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
  undefined8 uStack_770;
  undefined1 auStack_768 [16];
  undefined8 uStack_758;
  undefined1 auStack_750 [16];
  undefined8 uStack_740;
  undefined8 uStack_738;
  undefined8 uStack_730;
  undefined8 uStack_728;
  undefined8 uStack_720;
  undefined8 uStack_718;
  undefined8 uStack_710;
  undefined1 auStack_708 [16];
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  undefined1 auStack_6e0 [16];
  undefined1 auStack_6d0 [16];
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  undefined1 auStack_6a8 [16];
  undefined1 auStack_698 [16];
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined1 auStack_670 [16];
  undefined1 auStack_660 [16];
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined4 uStack_628;
  int aiStack_624 [5];
  undefined1 uStack_610;
  undefined2 uStack_60f;
  char cStack_60d;
  undefined4 uStack_60c;
  int *piStack_608;
  int *piStack_604;
  int *piStack_600;
  int *piStack_5fc;
  int iStack_5f8;
  int *piStack_5f4;
  undefined4 uStack_5f0;
  int *piStack_5ec;
  undefined4 uStack_5e8;
  undefined1 uStack_5e0;
  undefined4 uStack_5df;
  undefined3 uStack_5db;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined1 auStack_5c8 [4];
  undefined1 auStack_5c4 [12];
  undefined4 uStack_5b8;
  undefined1 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined1 auStack_598 [16];
  undefined4 uStack_588;
  undefined1 uStack_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined1 auStack_568 [16];
  int *piStack_558;
  undefined4 uStack_554;
  undefined1 *puStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined1 auStack_538 [16];
  int *piStack_528;
  int *piStack_524;
  int *piStack_520;
  int *piStack_51c;
  int iStack_518;
  int *piStack_514;
  undefined1 uStack_510;
  undefined7 uStack_50f;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined1 auStack_4f8 [16];
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined1 *puStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  int *piStack_4b8;
  undefined4 uStack_4b4;
  undefined1 *puStack_4b0;
  undefined4 uStack_4ac;
  undefined1 auStack_4a8 [16];
  undefined1 auStack_498 [16];
  undefined8 uStack_488;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined1 *puStack_460;
  undefined4 uStack_45c;
  undefined1 auStack_458 [16];
  undefined1 auStack_448 [16];
  undefined8 uStack_438;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined1 auStack_420 [16];
  int *piStack_410;
  int *piStack_40c;
  int *piStack_408;
  int *piStack_404;
  int iStack_400;
  int *piStack_3fc;
  undefined1 *puStack_3f8;
  undefined4 uStack_3f4;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined1 *puStack_3c0;
  undefined4 uStack_3bc;
  undefined8 uStack_3b8;
  undefined1 auStack_3b0 [16];
  undefined1 auStack_3a0 [16];
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined1 *puStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  int aiStack_354 [5];
  undefined1 auStack_340 [16];
  undefined1 auStack_330 [8];
  undefined8 uStack_328;
  undefined1 auStack_320 [8];
  undefined8 uStack_318;
  undefined4 uStack_310;
  undefined1 uStack_308;
  undefined7 uStack_307;
  double dStack_300;
  int *piStack_2f8;
  int *piStack_2f4;
  undefined4 uStack_2f0;
  int *piStack_2ec;
  undefined4 uStack_2e8;
  int *piStack_2e4;
  undefined4 uStack_2e0;
  undefined1 auStack_2d8 [16];
  int *piStack_2c8;
  int *piStack_2c4;
  undefined4 uStack_2c0;
  int *piStack_2bc;
  undefined4 uStack_2b8;
  int *piStack_2b4;
  undefined4 uStack_2b0;
  undefined1 auStack_2a8 [8];
  double dStack_2a0;
  int *piStack_298;
  int *piStack_294;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined4 uStack_280;
  undefined1 auStack_278 [16];
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined4 uStack_250;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [8];
  undefined4 uStack_230;
  int *piStack_22c;
  undefined8 uStack_228;
  undefined4 uStack_220;
  undefined1 auStack_218 [16];
  undefined4 uStack_208;
  int *piStack_204;
  undefined4 uStack_200;
  int *piStack_1fc;
  undefined4 uStack_1f8;
  int *piStack_1f4;
  undefined1 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 uStack_188;
  undefined7 uStack_187;
  undefined8 uStack_180;
  undefined4 uStack_178;
  int *piStack_174;
  undefined8 uStack_170;
  int *piStack_168;
  int *piStack_164;
  undefined4 auStack_15c [2];
  char cStack_151;
  undefined4 auStack_150 [2];
  char cStack_145;
  undefined4 auStack_144 [2];
  char cStack_139;
  undefined8 uStack_138;
  int iStack_130;
  undefined4 ****ppppuStack_128;
  uint uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int *piStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 ****ppppuStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [12];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar44 = 0;
  uVar42 = 0;
  if (cRam001e40c8 == '\x05') {
    uStack_4 = 3;
    uStack_8 = 0x133d68;
    uStack_630 = 0x300133d68;
    pauVar22 = (undefined1 (*) [16])unnamed_function_7014(0x1e40c8,&uStack_630);
    auStack_340 = *pauVar22;
    iVar30 = *(int *)(pauVar22[1] + 4);
    auStack_330 = *(undefined1 (*) [8])pauVar22[1];
    if (iVar30 != 0) {
      *(int *)(iVar30 + 4) = *(int *)(iVar30 + 4) + 1;
    }
    uStack_328._0_4_ = *(undefined4 *)(pauVar22[1] + 8);
    uStack_328._4_4_ = *(int **)(pauVar22[1] + 0xc);
    if (uStack_328._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_328._4_4_ + 4) = *(int *)((int)uStack_328._4_4_ + 4) + 1;
    }
    iVar30 = *(int *)(pauVar22[2] + 4);
    auStack_320 = (undefined1  [8])*(undefined8 *)pauVar22[2];
    if (iVar30 != 0) {
      *(int *)(iVar30 + 4) = *(int *)(iVar30 + 4) + 1;
    }
    if (auStack_340[0] != '\x05') goto code_r0x804e5428;
    uStack_c = 4;
    uStack_10 = 0x13d5b4;
    uStack_638 = 0x40013d5b4;
    uVar23 = unnamed_function_7014(auStack_340,&uStack_638);
    iVar30 = unnamed_function_5030(uVar23);
    if (iVar30 == 0) goto code_r0x804e5428;
    uStack_14 = 3;
    uStack_18 = 0x12f4d9;
    uStack_640 = 0x30012f4d9;
    uVar23 = unnamed_function_7014(auStack_340,&uStack_640);
    iVar30 = unnamed_function_5030(uVar23);
    if (iVar30 == 0) goto code_r0x804e5428;
    uStack_1c = 10;
    uStack_20 = 0x13d5e8;
    uStack_648 = 0xa0013d5e8;
    uVar23 = unnamed_function_7014(param2,&uStack_648);
    iVar30 = unnamed_function_5030(uVar23);
    if (iVar30 != 0) goto code_r0x804e5428;
    uStack_170 = 0;
    uStack_180 = 0;
    uStack_178 = 0;
    piStack_174 = (int *)0x0;
    uStack_188 = 5;
    piStack_164 = (int *)export::_Znwm(0x18);
    piStack_164[5] = 0;
    *piStack_164 = 0x174360;
    *(undefined1 (*) [16])(piStack_164 + 1) = ZEXT816(0);
    piStack_168 = piStack_164 + 3;
    piVar33 = (int *)0x1c0b84;
    if ((*param2)[0] == '\x05') {
      piVar33 = *(int **)param2[2];
    }
    iVar30 = piVar33[1];
    if (iVar30 != 0) {
      iVar48 = *piVar33;
      do {
        piVar33 = (int *)(iVar44 + iVar48);
        auVar49 = *(undefined1 (*) [16])(piVar33 + 4);
        aiStack_624[3] = auVar49._0_4_;
        aiStack_624[4] = auVar49._4_4_;
        uStack_610 = auVar49[8];
        uStack_60f = auVar49._9_2_;
        cStack_60d = auVar49[0xb];
        uStack_60c = auVar49._12_4_;
        piStack_608 = (int *)piVar33[8];
        piStack_604 = (int *)piVar33[9];
        iVar50 = (int)*(char *)((int)piVar33 + 0xb);
        iStack_24 = piVar33[1];
        if (-1 < iVar50) {
          iStack_24 = iVar50;
        }
        iStack_28 = *piVar33;
        if (-1 < iVar50) {
          iStack_28 = (int)piVar33;
        }
        if (piStack_604 != (int *)0x0) {
          piStack_604[1] = piStack_604[1] + 1;
        }
        piStack_600 = (int *)piVar33[10];
        piStack_5fc = (int *)piVar33[0xb];
        uVar20 = *(undefined8 *)(piVar33 + 10);
        if (piStack_5fc != (int *)0x0) {
          piStack_5fc[1] = piStack_5fc[1] + 1;
        }
        iStack_5f8 = piVar33[0xc];
        piStack_5f4 = (int *)piVar33[0xd];
        if (piStack_5f4 != (int *)0x0) {
          piStack_5f4[1] = piStack_5f4[1] + 1;
        }
        uStack_650 = CONCAT44(iStack_24,iStack_28);
        uStack_678 = auVar49._0_8_;
        auStack_670._8_4_ = piStack_608;
        auStack_670._0_8_ = auVar49._8_8_;
        auStack_670._12_4_ = piStack_604;
        auStack_660._8_4_ = iStack_5f8;
        auStack_660._0_8_ = uVar20;
        auStack_660._12_4_ = piStack_5f4;
        unnamed_function_7016(&uStack_188,&uStack_650,&uStack_678);
        iVar44 = iVar44 + 0x38;
      } while (iVar30 * 0x38 != iVar44);
    }
    uStack_5c = 4;
    uStack_60 = 0x13d5b4;
    uStack_2c = 10;
    uStack_30 = 0x13d5e8;
    uStack_680 = 0x40013d5b4;
    pauVar22 = (undefined1 (*) [16])unnamed_function_7014(auStack_340,&uStack_680);
    uStack_58 = SUB168(*pauVar22,0);
    uStack_50 = SUB168(*pauVar22,8);
    uStack_48 = *(undefined4 *)pauVar22[1];
    piStack_44 = *(int **)(pauVar22[1] + 4);
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    uStack_40 = *(undefined4 *)(pauVar22[1] + 8);
    piStack_3c = *(int **)(pauVar22[1] + 0xc);
    uVar20 = *(undefined8 *)(pauVar22[1] + 8);
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    uStack_38 = *(undefined4 *)pauVar22[2];
    piStack_34 = *(int **)(pauVar22[2] + 4);
    if (piStack_34 != (int *)0x0) {
      piStack_34[1] = piStack_34[1] + 1;
    }
    uStack_688 = CONCAT44(uStack_2c,uStack_30);
    uStack_6b0 = uStack_58;
    auStack_6a8._8_4_ = uStack_48;
    auStack_6a8._0_8_ = uStack_50;
    auStack_6a8._12_4_ = piStack_44;
    auStack_698._8_4_ = uStack_38;
    auStack_698._0_8_ = uVar20;
    auStack_698._12_4_ = piStack_34;
    unnamed_function_7016(&uStack_188,&uStack_688,&uStack_6b0);
    uStack_94 = 3;
    uStack_98 = 0x12f4d9;
    uStack_64 = 0xe;
    uStack_68 = 0x151e06;
    uStack_6b8 = 0x30012f4d9;
    pauVar22 = (undefined1 (*) [16])unnamed_function_7014(auStack_340,&uStack_6b8);
    auVar49 = *pauVar22;
    uStack_90 = auVar49[0];
    uStack_8f = auVar49._1_7_;
    uStack_88 = auVar49._8_8_;
    uStack_80 = *(undefined4 *)pauVar22[1];
    piStack_7c = *(int **)(pauVar22[1] + 4);
    if (piStack_7c != (int *)0x0) {
      *(int *)((int)piStack_7c + 4) = *(int *)((int)piStack_7c + 4) + 1;
    }
    iVar44 = *(int *)(pauVar22[1] + 0xc);
    _auStack_78 = *(undefined8 *)(pauVar22[1] + 8);
    if (iVar44 != 0) {
      *(int *)(iVar44 + 4) = *(int *)(iVar44 + 4) + 1;
    }
    auStack_74._4_4_ = *(undefined4 *)pauVar22[2];
    auStack_74._8_4_ = *(undefined4 *)(pauVar22[2] + 4);
    if (auStack_74._8_4_ != 0) {
      *(int *)(auStack_74._8_4_ + 4) = *(int *)(auStack_74._8_4_ + 4) + 1;
    }
    uStack_6c0 = CONCAT44(uStack_64,uStack_68);
    uStack_6e8 = auVar49._0_8_;
    auStack_6e0._8_4_ = uStack_80;
    auStack_6e0._0_8_ = uStack_88;
    auStack_6e0._12_4_ = piStack_7c;
    auStack_6d0 = _auStack_78;
    unnamed_function_7016(&uStack_188,&uStack_6c0,&uStack_6e8);
    uStack_9c = 4;
    uStack_a0 = 0x134bfc;
    uStack_6f0 = 0x400134bfc;
    uVar23 = unnamed_function_7014(auStack_340,&uStack_6f0);
    iVar44 = unnamed_function_5754(uVar23);
    if (iVar44 != 0) {
      uStack_a4 = 7;
      uStack_a8 = 0x134c01;
      ppppuStack_d0 = (undefined4 ****)CONCAT31(ppppuStack_d0._1_3_,1);
      piStack_c0 = (int *)0x0;
      piStack_bc = (int *)0x0;
      uStack_c8 = 0;
      uStack_c4 = 0x3ff00000;
      uStack_b8 = 0;
      piStack_b4 = (int *)0x0;
      uStack_b0 = 0;
      piStack_ac = (int *)0x0;
      uStack_718 = 0x3ff0000000000000;
      uStack_710 = 0;
      auStack_708 = ZEXT816(0);
      uStack_6f8 = 0x700134c01;
      uStack_720 = CONCAT44(uStack_cc,ppppuStack_d0);
      unnamed_function_7016(&uStack_188,&uStack_6f8,&uStack_720);
    }
    uStack_d4 = 4;
    uStack_d8 = 0x137723;
    uStack_728 = 0x400137723;
    uVar23 = unnamed_function_7014(auStack_340,&uStack_728);
    iVar44 = unnamed_function_5749(uVar23);
    if (iVar44 == 0) {
      dVar34 = unnamed_function_5753(uVar23);
    }
    else {
      lVar35 = unnamed_function_5751(uVar23);
      dVar34 = (double)lVar35;
    }
    iVar44 = unnamed_function_5280(dVar34);
    uStack_ec = 0xb;
    uStack_f0 = 0x13d61a;
    uStack_730 = 0xb0013d61a;
    in_register_20000004 = (undefined4)((ulonglong)dVar34 >> 0x20);
    uVar23 = unnamed_function_7014(param2,&uStack_730);
    iVar30 = unnamed_function_5030(uVar23);
    if (iVar30 == 0) {
      uStack_e0 = 0;
      uStack_e8 = 0;
    }
    else {
      uStack_f4 = 0xb;
      uStack_f8 = 0x13d61a;
      uStack_738 = 0xb0013d61a;
      uVar23 = unnamed_function_7014(param2,&uStack_738);
      unnamed_function_5761(&uStack_e8,uVar23);
    }
    if (iVar44 - 2U < 8) {
      iVar30 = 0;
      uVar46 = (uint)uStack_e0._3_1_;
      uVar25 = uStack_e8._4_4_;
      if (-1 < (int)uVar46) {
        uVar25 = uVar46;
      }
      if (10 < uVar25) {
        puVar28 = (undefined8 *)(char *)uStack_e8;
        if (-1 < (int)uVar46) {
          puVar28 = &uStack_e8;
        }
        while( true ) {
          bVar1 = *(byte *)((int)puVar28 + iVar30 + (uVar25 - 0xb));
          bVar43 = bVar1 | 0x20;
          if (0x19 < (byte)(bVar1 + 0xbf)) {
            bVar43 = bVar1;
          }
          if (*(byte *)(iVar30 + 0x140606) != bVar43) goto code_r0x804e53cf;
          if (iVar30 == 10) break;
          bVar1 = *(byte *)((int)puVar28 + iVar30 + (uVar25 - 10));
          bVar43 = bVar1 | 0x20;
          if (0x19 < (byte)(bVar1 + 0xbf)) {
            bVar43 = bVar1;
          }
          if (*(byte *)(iVar30 + 0x140607) != bVar43) goto code_r0x804e53cf;
          iVar30 = iVar30 + 2;
        }
        uStack_fc = 0xb;
        uStack_100 = 0x13d61a;
        unnamed_function_2476(auStack_150,&uStack_e8,0,uVar25 - 5);
        export::_ZNSt3__29to_stringEi(auStack_15c,iVar44);
        unnamed_function_624(auStack_144,auStack_150,auStack_15c);
        unnamed_function_549(&uStack_138,auStack_144,0x140624);
        uStack_120 = 0;
        uStack_11c = 0;
        ppppuStack_128 = (undefined4 ****)CONCAT31(ppppuStack_128._1_3_,3);
        piStack_114 = (int *)export::_Znwm(0x18);
        *piStack_114 = 0x174328;
        piStack_114[1] = 0;
        piStack_114[2] = 0;
        piStack_114[5] = iStack_130;
        *(undefined8 *)(piStack_114 + 3) = uStack_138;
        uStack_110 = 0;
        piStack_10c = (int *)0x0;
        uStack_108 = 0;
        piStack_104 = (int *)0x0;
        piStack_118 = piStack_114 + 3;
        uStack_138 = 0;
        iStack_130 = 0;
        auStack_768._4_4_ = uStack_124;
        auStack_768._0_4_ = ppppuStack_128;
        auStack_768._8_4_ = uStack_120;
        auStack_768._12_4_ = uStack_11c;
        uStack_740 = CONCAT44(uStack_fc,uStack_100);
        auStack_750._12_4_ = 0;
        auStack_750._0_12_ = ZEXT812(0);
        uStack_758 = CONCAT44(piStack_114,piStack_118);
        unnamed_function_7016(&uStack_188,&uStack_740,auStack_768);
        if (iStack_130 < 0) {
          unnamed_function_14769((undefined4)uStack_138);
        }
        if (cStack_139 < '\0') {
          unnamed_function_14769(auStack_144[0]);
        }
        if (cStack_151 < '\0') {
          unnamed_function_14769(auStack_15c[0]);
        }
        if (cStack_145 < '\0') {
          unnamed_function_14769(auStack_150[0]);
        }
      }
    }
code_r0x804e53cf:
    if (uStack_e0 < 0) {
      unnamed_function_14769((char *)uStack_e8);
    }
  }
  else {
    auVar49._8_8_ = 0;
    auVar49._0_8_ = uStack_318;
    _auStack_320 = auVar49 << 0x40;
    _auStack_330 = ZEXT816(0);
    auStack_340 = ZEXT816(0);
code_r0x804e5428:
    auVar49 = *param2;
    uStack_188 = auVar49[0];
    uStack_187 = auVar49._1_7_;
    uStack_180 = auVar49._8_8_;
    uStack_178 = *(undefined4 *)param2[1];
    piStack_174 = *(int **)(param2[1] + 4);
    if (piStack_174 != (int *)0x0) {
      piStack_174[1] = piStack_174[1] + 1;
    }
    iVar44 = *(int *)(param2[1] + 0xc);
    uStack_170 = *(undefined8 *)(param2[1] + 8);
    if (iVar44 != 0) {
      *(int *)(iVar44 + 4) = *(int *)(iVar44 + 4) + 1;
    }
    piStack_168 = *(int **)param2[2];
    piStack_164 = *(int **)(param2[2] + 4);
    if (piStack_164 != (int *)0x0) {
      piStack_164[1] = piStack_164[1] + 1;
    }
  }
  uVar23 = auStack_320._4_4_;
  if (((int *)auStack_320._4_4_ != (int *)0x0) &&
     (iVar44 = *(int *)(auStack_320._4_4_ + 4), *(int *)(auStack_320._4_4_ + 4) = iVar44 + -1,
     iVar44 == 0)) {
    uVar20 = CONCAT44(in_register_20000004,auStack_320._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_320._4_4_ + 8) * 4))(uVar20);
    in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar44 = *(int *)(uVar23 + 8);
    if ((iVar44 == 0) || (*(int *)(uVar23 + 8) = iVar44 + -1, iVar44 == 0)) {
      uVar20 = CONCAT44(in_register_20000004,uVar23);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar20);
      in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
    }
  }
  piVar33 = uStack_328._4_4_;
  if ((uStack_328._4_4_ != (int *)0x0) &&
     (iVar44 = uStack_328._4_4_[1], uStack_328._4_4_[1] = iVar44 + -1, iVar44 == 0)) {
    uVar20 = CONCAT44(in_register_20000004,uStack_328._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_328._4_4_ + 8) * 4))(uVar20);
    in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar44 = piVar33[2];
    if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
      uVar20 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar20);
      in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
    }
  }
  uVar23 = auStack_330._4_4_;
  if (((int *)auStack_330._4_4_ != (int *)0x0) &&
     (iVar44 = *(int *)(auStack_330._4_4_ + 4), *(int *)(auStack_330._4_4_ + 4) = iVar44 + -1,
     iVar44 == 0)) {
    uVar20 = CONCAT44(in_register_20000004,auStack_330._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_330._4_4_ + 8) * 4))(uVar20);
    in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar44 = *(int *)(uVar23 + 8);
    if ((iVar44 == 0) || (*(int *)(uVar23 + 8) = iVar44 + -1, iVar44 == 0)) {
      uVar20 = CONCAT44(in_register_20000004,uVar23);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar20);
      in_register_20000004 = (undefined4)((ulonglong)uVar20 >> 0x20);
    }
  }
  uStack_18c = 7;
  uStack_190 = 0x137fac;
  uStack_770 = 0x700137fac;
  uVar23 = unnamed_function_7014(&uStack_188,&uStack_770);
  dVar34 = unnamed_function_5753(uVar23);
  if (0.0 < dVar34) {
    uStack_194 = 7;
    uStack_198 = 0x137fac;
    uStack_780 = 0x700137fac;
    pcVar24 = (char *)unnamed_function_7014(&uStack_188,&uStack_780);
    if (*pcVar24 == '\x02') {
      uStack_19c = 7;
      uStack_1a0 = 0x137fac;
      uStack_788 = 0x700137fac;
      pcVar24 = (char *)unnamed_function_7014(&uStack_188,&uStack_788);
      if ((byte)(*pcVar24 - 1U) < 2 && *(double *)(pcVar24 + 8) == 2.0) goto code_r0x804e574b;
    }
code_r0x804e575e:
    uVar20 = 0x3ff0000000000000;
    uVar23 = 0x1360a2;
  }
  else {
    uStack_1a4 = 5;
    uStack_1a8 = 0x142dcc;
    uStack_778 = 0x500142dcc;
    uVar23 = unnamed_function_7014(&uStack_188,&uStack_778);
    iVar44 = unnamed_function_5749(uVar23);
    if (iVar44 == 0) {
      dVar34 = unnamed_function_5753(uVar23);
    }
    else {
      lVar35 = unnamed_function_5751(uVar23);
      dVar34 = (double)lVar35;
    }
    uVar25 = unnamed_function_5280(dVar34);
    in_register_20000004 = (undefined4)((ulonglong)dVar34 >> 0x20);
    if ((uVar25 & 1) != 0) goto code_r0x804e575e;
code_r0x804e574b:
    uVar20 = 0x4000000000000000;
    uVar23 = 0x1360ad;
  }
  cStack_60d = 8;
  uStack_610 = 0;
  aiStack_624[4] = 0x2f657275;
  aiStack_624[3] = 0x74786574;
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
            (aiStack_624 + 3,10,8,8,8,0,10,uVar23);
  auVar12._8_8_ = 0;
  auVar12._0_8_ = uStack_328;
  _auStack_330 = auVar12 << 0x40;
  auStack_340[8] = 3;
  auStack_340._0_4_ = 0x12eab4;
  uVar21 = CONCAT44(aiStack_624[4],aiStack_624[3]);
  aiStack_624[3] = 0;
  aiStack_624[4] = 0;
  uVar23 = CONCAT13(cStack_60d,CONCAT21(uStack_60f,uStack_610));
  uStack_610 = 0;
  uStack_60f = 0;
  cStack_60d = '\0';
  puVar26 = (undefined4 *)export::_Znwm(0x18);
  puVar26[5] = uVar23;
  *(undefined8 *)(puVar26 + 3) = uVar21;
  *puVar26 = 0x174328;
  *(undefined8 *)(puVar26 + 1) = 0;
  uStack_1ac = 2;
  _auStack_320 = ZEXT816(0);
  uStack_308 = 2;
  uStack_310 = 0x13b139;
  dStack_300 = 0.0;
  piStack_2f8 = (int *)0x0;
  piStack_2f4 = (int *)0x0;
  uStack_2f0 = 0;
  piStack_2ec = (int *)0x0;
  uStack_2e8 = 0;
  piStack_2e4 = (int *)0x0;
  uStack_328._0_4_ = puVar26 + 3;
  uStack_328._4_4_ = puVar26;
  puStack_1b0 = auStack_340;
  uStack_790 = CONCAT44(2,puStack_1b0);
  unnamed_function_5756(&uStack_58,&uStack_790);
  piVar33 = piStack_2e4;
  if ((piStack_2e4 != (int *)0x0) &&
     (iVar44 = piStack_2e4[1], piStack_2e4[1] = iVar44 + -1, iVar44 == 0)) {
    uVar21 = CONCAT44(in_register_20000004,piStack_2e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(uVar21);
    in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar44 = piVar33[2];
    if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
      uVar21 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  piVar33 = piStack_2ec;
  if ((piStack_2ec != (int *)0x0) &&
     (iVar44 = piStack_2ec[1], piStack_2ec[1] = iVar44 + -1, iVar44 == 0)) {
    uVar21 = CONCAT44(in_register_20000004,piStack_2ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(uVar21);
    in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar44 = piVar33[2];
    if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
      uVar21 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  piVar33 = piStack_2f4;
  if ((piStack_2f4 != (int *)0x0) &&
     (iVar44 = piStack_2f4[1], piStack_2f4[1] = iVar44 + -1, iVar44 == 0)) {
    uVar21 = CONCAT44(in_register_20000004,piStack_2f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(uVar21);
    in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar44 = piVar33[2];
    if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
      uVar21 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  piVar33 = uStack_318._4_4_;
  if ((uStack_318._4_4_ != (int *)0x0) &&
     (iVar44 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar44 + -1, iVar44 == 0)) {
    uVar21 = CONCAT44(in_register_20000004,uStack_318._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar21);
    in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar44 = piVar33[2];
    if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
      uVar21 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  uVar23 = auStack_320._4_4_;
  if (((int *)auStack_320._4_4_ != (int *)0x0) &&
     (iVar44 = *(int *)(auStack_320._4_4_ + 4), *(int *)(auStack_320._4_4_ + 4) = iVar44 + -1,
     iVar44 == 0)) {
    uVar21 = CONCAT44(in_register_20000004,auStack_320._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_320._4_4_ + 8) * 4))(uVar21);
    in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar44 = *(int *)(uVar23 + 8);
    if ((iVar44 == 0) || (*(int *)(uVar23 + 8) = iVar44 + -1, iVar44 == 0)) {
      uVar21 = CONCAT44(in_register_20000004,uVar23);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar21);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  piVar33 = uStack_328._4_4_;
  if ((uStack_328._4_4_ != (int *)0x0) &&
     (iVar44 = uStack_328._4_4_[1], uStack_328._4_4_[1] = iVar44 + -1, iVar44 == 0)) {
    uVar21 = CONCAT44(in_register_20000004,uStack_328._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_328._4_4_ + 8) * 4))(uVar21);
    in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar44 = piVar33[2];
    if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
      uVar21 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  if (cStack_60d < '\0') {
    unnamed_function_14769(aiStack_624[3]);
  }
  _auStack_78 = ZEXT816(0);
  uStack_88 = 0;
  uStack_80 = 0;
  piStack_7c = (int *)0x0;
  uStack_90 = 4;
  puVar26 = (undefined4 *)export::_Znwm(0x18);
  puVar26[5] = 0;
  *puVar26 = 0x1743b8;
  *(undefined1 (*) [16])(puVar26 + 1) = ZEXT816(0);
  uStack_1b4 = 0xb;
  uStack_1b8 = 0x13d61a;
  auStack_74._0_4_ = puVar26;
  auStack_78 = (undefined1  [4])(puVar26 + 3);
  uStack_798 = 0xb0013d61a;
  uVar23 = unnamed_function_7014(&uStack_188,&uStack_798);
  iVar44 = unnamed_function_5754(uVar23);
  if (iVar44 != 0) {
    uStack_1bc = 0xe;
    uStack_1c0 = 0x142807;
    uStack_7a0 = 0xe00142807;
    uVar23 = unnamed_function_7014(&uStack_188,&uStack_7a0);
    iVar44 = unnamed_function_5754(uVar23);
    if (iVar44 != 0) {
      auVar13._8_8_ = 0;
      auVar13._0_8_ = uStack_328;
      _auStack_330 = auVar13 << 0x40;
      auStack_340[8] = 3;
      auStack_340._0_4_ = 0x1460d2;
      puVar26 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar26 + 0x17) = 7;
      *puVar26 = 0x174328;
      *(undefined8 *)(puVar26 + 1) = 0;
      *(undefined1 *)((int)puVar26 + 0x13) = 0;
      puVar26[3] = uRam00146b72;
      *(uint *)((int)puVar26 + 0xf) = CONCAT31(uRam00146b76,uRam00146b72._3_1_);
      _auStack_320 = ZEXT816(0);
      piStack_2f8 = (int *)0x0;
      piStack_2f4 = (int *)0x0;
      dStack_300 = 4.0;
      uStack_308 = 2;
      uStack_310 = 0x12f5df;
      uStack_2f0 = 0;
      piStack_2ec = (int *)0x0;
      uStack_2e8 = 0;
      piStack_2e4 = (int *)0x0;
      auStack_2d8._8_8_ = 0;
      auStack_2d8[0] = 3;
      uStack_2e0 = 0x13c24a;
      uStack_328._0_4_ = puVar26 + 3;
      uStack_328._4_4_ = puVar26;
      piStack_2c4 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_2c4 + 0x17) = 4;
      *piStack_2c4 = 0x174328;
      piStack_2c4[1] = 0;
      piStack_2c4[2] = 0;
      *(undefined1 *)(piStack_2c4 + 4) = 0;
      piStack_2c4[3] = 0x72696168;
      uStack_2c0 = 0;
      piStack_2bc = (int *)0x0;
      uStack_2b8 = 0;
      piStack_2b4 = (int *)0x0;
      dStack_2a0 = 0.0;
      auStack_2a8[0] = 3;
      uStack_2b0 = 0x131aa8;
      piStack_2c8 = piStack_2c4 + 3;
      piStack_294 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_294 + 0x17) = 4;
      *piStack_294 = 0x174328;
      piStack_294[1] = 0;
      piStack_294[2] = 0;
      *(undefined1 *)(piStack_294 + 4) = 0;
      piStack_294[3] = 0x72696168;
      aiStack_354[4] = 0xb;
      aiStack_354[3] = 0x13d61a;
      uStack_290 = 0;
      uStack_288 = 0;
      piStack_298 = piStack_294 + 3;
      uStack_7a8 = 0xb0013d61a;
      uVar23 = unnamed_function_7014(&uStack_188,&uStack_7a8);
      unnamed_function_5031(aiStack_624 + 3,uVar23);
      aiStack_354[2] = 0xe;
      aiStack_354[1] = 0x142807;
      uStack_280 = 0x13d5b4;
      auStack_278._4_4_ = aiStack_624[4];
      auStack_278._0_4_ = aiStack_624[3];
      auStack_278[8] = uStack_610;
      auStack_278._9_2_ = uStack_60f;
      auStack_278[0xb] = cStack_60d;
      auStack_278._12_4_ = uStack_60c;
      uStack_268 = CONCAT44(piStack_604,piStack_608);
      auVar3._8_4_ = piStack_600;
      auVar3._0_8_ = uStack_268;
      auVar3._12_4_ = piStack_5fc;
      piStack_608 = (int *)0x0;
      piStack_604 = (int *)0x0;
      piStack_600 = (int *)0x0;
      piStack_5fc = (int *)0x0;
      uStack_260 = auVar3._8_8_;
      uStack_258 = CONCAT44(piStack_5f4,iStack_5f8);
      iStack_5f8 = 0;
      piStack_5f4 = (int *)0x0;
      uStack_7b0 = 0xe00142807;
      uVar23 = unnamed_function_7014(&uStack_188,&uStack_7b0);
      unnamed_function_5032(&ppppuStack_d0,uVar23);
      uStack_250 = 0x12f4d9;
      uStack_220 = 0x12f5bd;
      auStack_248._4_4_ = uStack_cc;
      auStack_248._0_4_ = ppppuStack_d0;
      auStack_248._8_4_ = uStack_c8;
      auStack_248._12_4_ = uStack_c4;
      auStack_238._4_4_ = piStack_bc;
      auStack_238._0_4_ = piStack_c0;
      uStack_230 = uStack_b8;
      piStack_22c = piStack_b4;
      piStack_c0 = (int *)0x0;
      piStack_bc = (int *)0x0;
      uStack_b8 = 0;
      piStack_b4 = (int *)0x0;
      uStack_228 = CONCAT44(piStack_ac,uStack_b0);
      uStack_b0 = 0;
      piStack_ac = (int *)0x0;
      auStack_218._8_8_ = uStack_50;
      auStack_218._0_8_ = uStack_58;
      uStack_208 = uStack_48;
      piStack_204 = piStack_44;
      if (piStack_44 != (int *)0x0) {
        piStack_44[1] = piStack_44[1] + 1;
      }
      uStack_200 = uStack_40;
      piStack_1fc = piStack_3c;
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
      uStack_1f8 = uStack_38;
      piStack_1f4 = piStack_34;
      if (piStack_34 != (int *)0x0) {
        piStack_34[1] = piStack_34[1] + 1;
      }
      uStack_1ec = 7;
      puStack_1f0 = auStack_340;
      uStack_7b8 = CONCAT44(7,puStack_1f0);
      unnamed_function_5756(auStack_1e8,&uStack_7b8);
      uStack_7c0 = uStack_1c8;
      auStack_7d0 = auStack_1d8;
      auStack_7e0 = auStack_1e8;
      uVar21 = CONCAT44(in_register_20000004,&uStack_90);
      unnamed_function_7013(&uStack_90,auStack_7e0);
      iVar44 = 0x150;
      do {
        piVar33 = *(int **)(auStack_340 + iVar44 + -4);
        if ((piVar33 != (int *)0x0) && (iVar30 = piVar33[1], piVar33[1] = iVar30 + -1, iVar30 == 0))
        {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar21);
          iVar30 = piVar33[2];
          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          }
        }
        piVar33 = *(int **)((int)aiStack_354 + iVar44 + 8);
        if ((piVar33 != (int *)0x0) && (iVar30 = piVar33[1], piVar33[1] = iVar30 + -1, iVar30 == 0))
        {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar21);
          iVar30 = piVar33[2];
          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          }
        }
        piVar33 = *(int **)((int)aiStack_354 + iVar44);
        if ((piVar33 != (int *)0x0) && (iVar30 = piVar33[1], piVar33[1] = iVar30 + -1, iVar30 == 0))
        {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar21);
          iVar30 = piVar33[2];
          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          }
        }
        piVar33 = piStack_ac;
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar44 = iVar44 + -0x30;
      } while (iVar44 != 0);
      if ((piStack_ac != (int *)0x0) &&
         (iVar44 = piStack_ac[1], piStack_ac[1] = iVar44 + -1, iVar44 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar33 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar44 = piStack_b4[1], piStack_b4[1] = iVar44 + -1, iVar44 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar33 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar44 = piStack_bc[1], piStack_bc[1] = iVar44 + -1, iVar44 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,piStack_bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar33 = piStack_5f4;
      if ((piStack_5f4 != (int *)0x0) &&
         (iVar44 = piStack_5f4[1], piStack_5f4[1] = iVar44 + -1, iVar44 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,piStack_5f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_5f4 + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar33 = piStack_5fc;
      if ((piStack_5fc != (int *)0x0) &&
         (iVar44 = piStack_5fc[1], piStack_5fc[1] = iVar44 + -1, iVar44 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,piStack_5fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_5fc + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar33 = piStack_604;
      if ((piStack_604 != (int *)0x0) &&
         (iVar44 = piStack_604[1], piStack_604[1] = iVar44 + -1, iVar44 == 0)) {
        uVar21 = CONCAT44(in_register_20000004,piStack_604);
        (**(code **)((ulonglong)*(uint *)(*piStack_604 + 8) * 4))(uVar21);
        in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar21 = CONCAT44(in_register_20000004,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
    }
  }
  aiStack_354[0] = 0xb;
  uStack_358 = 0x13d676;
  uStack_7e8 = 0xb0013d676;
  uVar23 = unnamed_function_7014(&uStack_188,&uStack_7e8);
  uVar21 = CONCAT44(in_register_20000004,uVar23);
  iVar44 = unnamed_function_5754(uVar23);
  if (iVar44 != 0) {
    uStack_35c = 0xe;
    uStack_360 = 0x142865;
    uStack_7f0 = 0xe00142865;
    uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
    uVar29 = unnamed_function_7014(&uStack_188,&uStack_7f0);
    uVar21 = CONCAT44(uVar23,uVar29);
    iVar44 = unnamed_function_5754(uVar29);
    if (iVar44 != 0) {
      auVar14._8_8_ = 0;
      auVar14._0_8_ = uStack_328;
      _auStack_330 = auVar14 << 0x40;
      auStack_340[8] = 3;
      auStack_340._0_4_ = 0x1460d2;
      uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
      puVar26 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar26 + 0x17) = 7;
      *puVar26 = 0x174328;
      *(undefined8 *)(puVar26 + 1) = 0;
      *(undefined1 *)((int)puVar26 + 0x13) = 0;
      puVar26[3] = uRam00146b72;
      *(uint *)((int)puVar26 + 0xf) = CONCAT31(uRam00146b76,uRam00146b72._3_1_);
      _auStack_320 = ZEXT816(0);
      piStack_2f8 = (int *)0x0;
      piStack_2f4 = (int *)0x0;
      dStack_300 = 3.0;
      uStack_308 = 2;
      uStack_310 = 0x12f5df;
      uStack_2f0 = 0;
      piStack_2ec = (int *)0x0;
      uStack_2e8 = 0;
      piStack_2e4 = (int *)0x0;
      auStack_2d8._8_8_ = 0;
      auStack_2d8[0] = 3;
      uStack_2e0 = 0x13c24a;
      uStack_328._0_4_ = puVar26 + 3;
      uStack_328._4_4_ = puVar26;
      piStack_2c4 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_2c4 + 0x17) = 4;
      *piStack_2c4 = 0x174328;
      piStack_2c4[1] = 0;
      piStack_2c4[2] = 0;
      *(undefined1 *)(piStack_2c4 + 4) = 0;
      piStack_2c4[3] = 0x65636166;
      uStack_36c = 0xb;
      uStack_370 = 0x13d676;
      uStack_2c0 = 0;
      piStack_2bc = (int *)0x0;
      uStack_2b8 = 0;
      piStack_2b4 = (int *)0x0;
      piStack_2c8 = piStack_2c4 + 3;
      uStack_7f8 = 0xb0013d676;
      uVar29 = unnamed_function_7014(&uStack_188,&uStack_7f8);
      unnamed_function_5031(&ppppuStack_d0,uVar29);
      uStack_374 = 0xe;
      uStack_378 = 0x142865;
      uStack_2b0 = 0x13d5b4;
      auStack_2a8._4_4_ = uStack_cc;
      auStack_2a8._0_4_ = ppppuStack_d0;
      unique0x100020fa = uStack_c8;
      unique0x100020fe = uStack_c4;
      auVar8._4_4_ = piStack_bc;
      auVar8._0_4_ = piStack_c0;
      auVar8._8_4_ = uStack_b8;
      auVar8._12_4_ = piStack_b4;
      uStack_b8 = 0;
      piStack_b4 = (int *)0x0;
      piStack_298 = piStack_c0;
      piStack_294 = piStack_bc;
      uStack_290 = auVar8._8_8_;
      uStack_288 = CONCAT44(piStack_ac,uStack_b0);
      uStack_b0 = 0;
      piStack_ac = (int *)0x0;
      uStack_800 = 0xe00142865;
      piStack_c0 = (int *)0x0;
      piStack_bc = (int *)0x0;
      uVar29 = unnamed_function_7014(&uStack_188,&uStack_800);
      unnamed_function_5032(&ppppuStack_128,uVar29);
      uStack_280 = 0x12f4d9;
      uStack_250 = 0x12f5bd;
      auStack_278._4_4_ = uStack_124;
      auStack_278._0_4_ = ppppuStack_128;
      auStack_278._8_4_ = uStack_120;
      auStack_278._12_4_ = uStack_11c;
      uStack_268 = CONCAT44(piStack_114,piStack_118);
      auVar5._8_4_ = uStack_110;
      auVar5._0_8_ = uStack_268;
      auVar5._12_4_ = piStack_10c;
      piStack_118 = (int *)0x0;
      piStack_114 = (int *)0x0;
      uStack_110 = 0;
      piStack_10c = (int *)0x0;
      uStack_260 = auVar5._8_8_;
      uStack_258 = CONCAT44(piStack_104,uStack_108);
      uStack_108 = 0;
      piStack_104 = (int *)0x0;
      auStack_248._8_8_ = uStack_50;
      auStack_248._0_8_ = uStack_58;
      auStack_238._4_4_ = piStack_44;
      auStack_238._0_4_ = uStack_48;
      if (piStack_44 != (int *)0x0) {
        piStack_44[1] = piStack_44[1] + 1;
      }
      uStack_230 = uStack_40;
      piStack_22c = piStack_3c;
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
      uStack_228 = CONCAT44(piStack_34,uStack_38);
      if (piStack_34 != (int *)0x0) {
        piStack_34[1] = piStack_34[1] + 1;
      }
      uStack_364 = 6;
      puStack_368 = auStack_340;
      uStack_808 = CONCAT44(6,puStack_368);
      uVar21 = CONCAT44(uVar23,aiStack_624 + 3);
      unnamed_function_5756(aiStack_624 + 3,&uStack_808);
      iVar44 = 0x120;
      do {
        piVar33 = *(int **)(auStack_340 + iVar44 + -4);
        if ((piVar33 != (int *)0x0) && (iVar30 = piVar33[1], piVar33[1] = iVar30 + -1, iVar30 == 0))
        {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar21);
          iVar30 = piVar33[2];
          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          }
        }
        piVar33 = *(int **)((int)aiStack_354 + iVar44 + 8);
        if ((piVar33 != (int *)0x0) && (iVar30 = piVar33[1], piVar33[1] = iVar30 + -1, iVar30 == 0))
        {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar21);
          iVar30 = piVar33[2];
          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          }
        }
        piVar33 = *(int **)((int)aiStack_354 + iVar44);
        if ((piVar33 != (int *)0x0) && (iVar30 = piVar33[1], piVar33[1] = iVar30 + -1, iVar30 == 0))
        {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar21);
          iVar30 = piVar33[2];
          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          }
        }
        piVar33 = piStack_104;
        uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar44 = iVar44 + -0x30;
      } while (iVar44 != 0);
      if ((piStack_104 != (int *)0x0) &&
         (iVar44 = piStack_104[1], piStack_104[1] = iVar44 + -1, iVar44 == 0)) {
        uVar21 = CONCAT44(uVar23,piStack_104);
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar21);
        uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar21 = CONCAT44(uVar23,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar33 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar44 = piStack_10c[1], piStack_10c[1] = iVar44 + -1, iVar44 == 0)) {
        uVar21 = CONCAT44(uVar23,piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar21);
        uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar21 = CONCAT44(uVar23,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar33 = piStack_114;
      if ((piStack_114 != (int *)0x0) &&
         (iVar44 = piStack_114[1], piStack_114[1] = iVar44 + -1, iVar44 == 0)) {
        uVar21 = CONCAT44(uVar23,piStack_114);
        (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar21);
        uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar21 = CONCAT44(uVar23,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar33 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar44 = piStack_ac[1], piStack_ac[1] = iVar44 + -1, iVar44 == 0)) {
        uVar21 = CONCAT44(uVar23,piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar21);
        uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar21 = CONCAT44(uVar23,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar33 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar44 = piStack_b4[1], piStack_b4[1] = iVar44 + -1, iVar44 == 0)) {
        uVar21 = CONCAT44(uVar23,piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar21);
        uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar21 = CONCAT44(uVar23,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar33 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar44 = piStack_bc[1], piStack_bc[1] = iVar44 + -1, iVar44 == 0)) {
        uVar21 = CONCAT44(uVar23,piStack_bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar21);
        uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar21 = CONCAT44(uVar23,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      uStack_37c = 0xe;
      uStack_380 = 0x142865;
      uStack_810 = 0xe00142865;
      uVar29 = unnamed_function_7014(&uStack_188,&uStack_810);
      unnamed_function_5761(&ppppuStack_d0,uVar29);
      uStack_384 = 9;
      uStack_388 = 0x13751f;
      uStack_818 = 0x90013751f;
      uVar29 = unnamed_function_7014(&uStack_188,&uStack_818);
      iVar44 = unnamed_function_5754(uVar29);
      pppppuVar31 = (undefined4 *****)ppppuStack_d0;
      if (iVar44 != 0) {
        uVar46 = (uint)uStack_c8._3_1_;
        bVar2 = -1 < (int)uVar46;
        uVar25 = uStack_cc;
        if (bVar2) {
          uVar25 = uVar46;
        }
        if (5 < uVar25) {
          uVar36 = uVar25 - 6;
          pppppuVar27 = (undefined4 *****)ppppuStack_d0;
          if (bVar2) {
            pppppuVar27 = &ppppuStack_d0;
          }
          if (*(char *)(uVar36 + (int)pppppuVar27) == '_') {
            pppppuVar27 = (undefined4 *****)ppppuStack_d0;
            if (bVar2) {
              pppppuVar27 = &ppppuStack_d0;
            }
            bVar1 = *(byte *)((int)pppppuVar27 + (uVar25 - 5));
            bVar43 = bVar1 | 0x20;
            if (0x19 < (byte)(bVar1 + 0xbf)) {
              bVar43 = bVar1;
            }
            if (bVar43 == 0x61) {
              bVar1 = *(byte *)((int)pppppuVar27 + (uVar25 - 4));
              bVar43 = bVar1 | 0x20;
              if (0x19 < (byte)(bVar1 + 0xbf)) {
                bVar43 = bVar1;
              }
              if (bVar43 == 0x2e) {
                bVar1 = *(byte *)((int)pppppuVar27 + (uVar25 - 3));
                bVar43 = bVar1 | 0x20;
                if (0x19 < (byte)(bVar1 + 0xbf)) {
                  bVar43 = bVar1;
                }
                if (bVar43 == 100) {
                  bVar1 = *(byte *)((int)pppppuVar27 + (uVar25 - 2));
                  bVar43 = bVar1 | 0x20;
                  if (0x19 < (byte)(bVar1 + 0xbf)) {
                    bVar43 = bVar1;
                  }
                  if (bVar43 == 100) {
                    bVar1 = *(byte *)((int)pppppuVar27 + (uVar25 - 1));
                    bVar43 = bVar1 | 0x20;
                    if (0x19 < (byte)(bVar1 + 0xbf)) {
                      bVar43 = bVar1;
                    }
                    if (bVar43 == 0x73) {
                      if (0x7fffffee < uVar36) {
code_r0x804ea057:
                        unnamed_function_209();
                        do {
                          halt_trap();
                        } while( true );
                      }
                      if (uVar36 < 0xb) {
                        uStack_120 = CONCAT13((char)uVar36,(undefined3)uStack_120);
                        pppppuVar27 = &ppppuStack_128;
                      }
                      else {
                        pppppuVar27 = (undefined4 *****)export::_Znwm((uVar36 & 0x7ffffff0) + 0x10);
                        uStack_120 = (uVar36 & 0x7ffffff0) + 0x80000010;
                        ppppuStack_128 = pppppuVar27;
                        uStack_124 = uVar36;
                      }
                      if (-1 < (int)uVar46) {
                        pppppuVar31 = &ppppuStack_d0;
                      }
                      if (uVar36 != 0) {
                        memory_copy(0,0,uVar36,pppppuVar31,pppppuVar27);
                      }
                      *(undefined1 *)(uVar36 + (int)pppppuVar27) = 0;
                      param1_00 = ppppuStack_128;
                      uStack_38c = 3;
                      uStack_390 = 0x12f4d9;
                      uVar36 = (uint)uStack_120._3_1_;
                      uVar46 = uStack_124;
                      if (-1 < (int)uVar36) {
                        uVar46 = uVar36;
                      }
                      uVar37 = uVar46 + 2;
                      if (0x7fffffee < uVar37) goto code_r0x804ea057;
                      if (uVar37 < 0xb) {
                        uStack_e0 = CONCAT13((char)uVar37,(undefined3)uStack_e0);
                        puVar28 = &uStack_e8;
                      }
                      else {
                        puVar28 = (undefined8 *)export::_Znwm((uVar37 & 0x7ffffff0) + 0x10);
                        uStack_e0 = (uVar37 & 0x7ffffff0) + 0x80000010;
                        uStack_e8 = CONCAT44(uVar37,puVar28);
                      }
                      auVar49 = auStack_340;
                      pppppuVar27 = (undefined4 *****)param1_00;
                      if (-1 < (int)uVar36) {
                        pppppuVar27 = &ppppuStack_128;
                      }
                      if (uVar46 != 0) {
                        memory_copy(0,0,uVar46,pppppuVar27,puVar28);
                      }
                      *(undefined1 *)((undefined2 *)((int)puVar28 + uVar46) + 1) = 0;
                      *(undefined2 *)((int)puVar28 + uVar46) = 0x615f;
                      iVar44 = uStack_e0;
                      uVar21 = uStack_e8;
                      auStack_340._0_4_ = 0x12eab4;
                      auVar12 = auStack_340;
                      auVar15._8_8_ = 0;
                      auVar15._0_8_ = uStack_328;
                      _auStack_330 = auVar15 << 0x40;
                      auStack_340._9_7_ = auVar49._9_7_;
                      auStack_340._0_8_ = auVar12._0_8_;
                      auStack_340[8] = 3;
                      uStack_e0 = 0;
                      uStack_e8 = 0;
                      puVar26 = (undefined4 *)export::_Znwm(0x18);
                      puVar26[5] = iVar44;
                      *(undefined8 *)(puVar26 + 3) = uVar21;
                      *puVar26 = 0x174328;
                      *(undefined8 *)(puVar26 + 1) = 0;
                      _auStack_320 = ZEXT816(0);
                      piStack_2f8 = (int *)0x0;
                      piStack_2f4 = (int *)0x0;
                      dStack_300 = 1.0;
                      uStack_308 = 2;
                      uStack_310 = 0x13b139;
                      uStack_2f0 = 0;
                      piStack_2ec = (int *)0x0;
                      uStack_2e8 = 0;
                      piStack_2e4 = (int *)0x0;
                      auStack_2d8._8_8_ = 0;
                      auStack_2d8[0] = 3;
                      uStack_2e0 = 0x144557;
                      uStack_328._0_4_ = puVar26 + 3;
                      uStack_328._4_4_ = puVar26;
                      piStack_2c4 = (int *)export::_Znwm(0x18);
                      *(undefined1 *)((int)piStack_2c4 + 0x17) = 9;
                      *piStack_2c4 = 0x174328;
                      piStack_2c4[1] = 0;
                      piStack_2c4[2] = 0;
                      *(undefined1 *)((int)piStack_2c4 + 0x15) = 0;
                      *(undefined8 *)(piStack_2c4 + 3) = uRam0013819e;
                      *(undefined1 *)(piStack_2c4 + 5) = uRam001381a6;
                      uStack_2c0 = 0;
                      piStack_2bc = (int *)0x0;
                      uStack_2b8 = 0;
                      piStack_2b4 = (int *)0x0;
                      piStack_2c8 = piStack_2c4 + 3;
                      if (0x7fffffe6 < uVar25) goto code_r0x804ea057;
                      uVar38 = uVar25 + 8 & 0x7ffffff0;
                      puVar28 = (undefined8 *)export::_Znwm(uVar38 + 0x10);
                      *puVar28 = 0x2f65727574786574;
                      if (uVar25 != 0) {
                        memory_copy(0,0,uVar25,pppppuVar31,puVar28 + 1);
                      }
                      *(undefined1 *)((int)(puVar28 + 1) + uVar25) = 0;
                      dStack_2a0 = 0.0;
                      auStack_2a8[0] = 3;
                      uStack_2b0 = 0x13cdaa;
                      piStack_294 = (int *)export::_Znwm(0x18);
                      piStack_294[5] = uVar38 + 0x80000010;
                      piStack_294[4] = uVar25 + 8;
                      piStack_294[3] = (int)puVar28;
                      *piStack_294 = 0x174328;
                      piStack_294[1] = 0;
                      piStack_294[2] = 0;
                      uStack_3bc = 4;
                      uStack_290 = 0;
                      uStack_288 = 0;
                      piStack_298 = piStack_294 + 3;
                      puStack_3c0 = auStack_340;
                      uStack_820 = CONCAT44(4,puStack_3c0);
                      unnamed_function_5756(&uStack_3b8,&uStack_820);
                      uStack_828 = CONCAT44(uStack_38c,uStack_390);
                      uStack_850 = uStack_3b8;
                      auStack_848 = auStack_3b0;
                      auStack_838 = auStack_3a0;
                      uVar21 = CONCAT44(uVar23,aiStack_624 + 3);
                      unnamed_function_7016(aiStack_624 + 3,&uStack_828,&uStack_850);
                      iVar44 = 0xc0;
                      do {
                        piVar33 = *(int **)(auStack_340 + iVar44 + -4);
                        if ((piVar33 != (int *)0x0) &&
                           (iVar30 = piVar33[1], piVar33[1] = iVar30 + -1, iVar30 == 0)) {
                          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
                          (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar21);
                          iVar30 = piVar33[2];
                          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
                            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
                            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
                          }
                        }
                        piVar33 = *(int **)((int)aiStack_354 + iVar44 + 8);
                        if ((piVar33 != (int *)0x0) &&
                           (iVar30 = piVar33[1], piVar33[1] = iVar30 + -1, iVar30 == 0)) {
                          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
                          (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar21);
                          iVar30 = piVar33[2];
                          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
                            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
                            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
                          }
                        }
                        piVar33 = *(int **)((int)aiStack_354 + iVar44);
                        if ((piVar33 != (int *)0x0) &&
                           (iVar30 = piVar33[1], piVar33[1] = iVar30 + -1, iVar30 == 0)) {
                          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
                          (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar21);
                          iVar30 = piVar33[2];
                          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
                            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
                            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
                          }
                        }
                        uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
                        iVar44 = iVar44 + -0x30;
                      } while (iVar44 != 0);
                      uStack_3c4 = 6;
                      uStack_3c8 = 0x12f5d8;
                      if (uVar37 < 0xb) {
                        uStack_e0 = CONCAT13((char)uVar37,(undefined3)uStack_e0);
                        puVar28 = &uStack_e8;
                      }
                      else {
                        puVar28 = (undefined8 *)export::_Znwm((uVar37 & 0x7ffffff0) + 0x10);
                        uStack_e0 = (uVar37 & 0x7ffffff0) + 0x80000010;
                        uStack_e8 = CONCAT44(uVar37,puVar28);
                      }
                      auVar49 = auStack_340;
                      if (uVar46 != 0) {
                        memory_copy(0,0,uVar46,pppppuVar27,puVar28);
                      }
                      *(undefined2 *)((int)puVar28 + uVar46) = 0x625f;
                      uVar21 = uStack_e8;
                      *(undefined1 *)((undefined2 *)((int)puVar28 + uVar46) + 1) = 0;
                      iVar44 = uStack_e0;
                      auStack_340._0_4_ = 0x12eab4;
                      auVar12 = auStack_340;
                      auVar16._8_8_ = 0;
                      auVar16._0_8_ = uStack_328;
                      _auStack_330 = auVar16 << 0x40;
                      auStack_340._9_7_ = auVar49._9_7_;
                      auStack_340._0_8_ = auVar12._0_8_;
                      auStack_340[8] = 3;
                      uStack_e0 = 0;
                      uStack_e8 = 0;
                      puVar26 = (undefined4 *)export::_Znwm(0x18);
                      puVar26[5] = iVar44;
                      *(undefined8 *)(puVar26 + 3) = uVar21;
                      *puVar26 = 0x174328;
                      *(undefined8 *)(puVar26 + 1) = 0;
                      _auStack_320 = ZEXT816(0);
                      piStack_2f8 = (int *)0x0;
                      piStack_2f4 = (int *)0x0;
                      dStack_300 = 1.0;
                      uStack_308 = 2;
                      uStack_310 = 0x13b139;
                      uStack_2f0 = 0;
                      piStack_2ec = (int *)0x0;
                      uStack_2e8 = 0;
                      piStack_2e4 = (int *)0x0;
                      auStack_2d8._8_8_ = 0;
                      auStack_2d8[0] = 3;
                      uStack_2e0 = 0x144557;
                      uStack_328._0_4_ = puVar26 + 3;
                      uStack_328._4_4_ = puVar26;
                      piStack_2c4 = (int *)export::_Znwm(0x18);
                      *(undefined1 *)((int)piStack_2c4 + 0x17) = 9;
                      *piStack_2c4 = 0x174328;
                      piStack_2c4[1] = 0;
                      piStack_2c4[2] = 0;
                      *(undefined1 *)((int)piStack_2c4 + 0x15) = 0;
                      *(undefined1 *)(piStack_2c4 + 5) = uRam001381a6;
                      *(undefined8 *)(piStack_2c4 + 3) = uRam0013819e;
                      uStack_3f4 = 3;
                      uStack_2c0 = 0;
                      piStack_2bc = (int *)0x0;
                      uStack_2b8 = 0;
                      piStack_2b4 = (int *)0x0;
                      piStack_2c8 = piStack_2c4 + 3;
                      puStack_3f8 = auStack_340;
                      uStack_858 = CONCAT44(3,puStack_3f8);
                      unnamed_function_5756(&uStack_3f0,&uStack_858);
                      uStack_860 = CONCAT44(uStack_3c4,uStack_3c8);
                      uStack_888 = uStack_3f0;
                      auStack_880 = auStack_3e8;
                      auStack_870 = auStack_3d8;
                      unnamed_function_7016(aiStack_624 + 3,&uStack_860,&uStack_888);
                      piVar33 = piStack_2b4;
                      if ((piStack_2b4 != (int *)0x0) &&
                         (iVar44 = piStack_2b4[1], piStack_2b4[1] = iVar44 + -1, iVar44 == 0)) {
                        uVar21 = CONCAT44(uVar23,piStack_2b4);
                        (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 8) * 4))(uVar21);
                        uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
                        iVar44 = piVar33[2];
                        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
                          uVar21 = CONCAT44(uVar23,piVar33);
                          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
                          uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
                        }
                      }
                      piVar33 = piStack_2bc;
                      if ((piStack_2bc != (int *)0x0) &&
                         (iVar44 = piStack_2bc[1], piStack_2bc[1] = iVar44 + -1, iVar44 == 0)) {
                        uVar21 = CONCAT44(uVar23,piStack_2bc);
                        (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(uVar21);
                        uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
                        iVar44 = piVar33[2];
                        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
                          uVar21 = CONCAT44(uVar23,piVar33);
                          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
                          uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
                        }
                      }
                      piVar33 = piStack_2c4;
                      if ((piStack_2c4 != (int *)0x0) &&
                         (iVar44 = piStack_2c4[1], piStack_2c4[1] = iVar44 + -1, iVar44 == 0)) {
                        uVar21 = CONCAT44(uVar23,piStack_2c4);
                        (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(uVar21);
                        uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
                        iVar44 = piVar33[2];
                        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
                          uVar21 = CONCAT44(uVar23,piVar33);
                          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
                          uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
                        }
                      }
                      piVar33 = piStack_2e4;
                      if ((piStack_2e4 != (int *)0x0) &&
                         (iVar44 = piStack_2e4[1], piStack_2e4[1] = iVar44 + -1, iVar44 == 0)) {
                        uVar21 = CONCAT44(uVar23,piStack_2e4);
                        (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(uVar21);
                        uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
                        iVar44 = piVar33[2];
                        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
                          uVar21 = CONCAT44(uVar23,piVar33);
                          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
                          uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
                        }
                      }
                      piVar33 = piStack_2ec;
                      if ((piStack_2ec != (int *)0x0) &&
                         (iVar44 = piStack_2ec[1], piStack_2ec[1] = iVar44 + -1, iVar44 == 0)) {
                        uVar21 = CONCAT44(uVar23,piStack_2ec);
                        (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(uVar21);
                        uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
                        iVar44 = piVar33[2];
                        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
                          uVar21 = CONCAT44(uVar23,piVar33);
                          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
                          uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
                        }
                      }
                      piVar33 = piStack_2f4;
                      if ((piStack_2f4 != (int *)0x0) &&
                         (iVar44 = piStack_2f4[1], piStack_2f4[1] = iVar44 + -1, iVar44 == 0)) {
                        uVar21 = CONCAT44(uVar23,piStack_2f4);
                        (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(uVar21);
                        uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
                        iVar44 = piVar33[2];
                        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
                          uVar21 = CONCAT44(uVar23,piVar33);
                          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
                          uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
                        }
                      }
                      piVar33 = uStack_318._4_4_;
                      if ((uStack_318._4_4_ != (int *)0x0) &&
                         (iVar44 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar44 + -1,
                         iVar44 == 0)) {
                        uVar21 = CONCAT44(uVar23,uStack_318._4_4_);
                        (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar21);
                        uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
                        iVar44 = piVar33[2];
                        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
                          uVar21 = CONCAT44(uVar23,piVar33);
                          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
                          uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
                        }
                      }
                      uVar29 = auStack_320._4_4_;
                      if (((int *)auStack_320._4_4_ != (int *)0x0) &&
                         (iVar44 = *(int *)(auStack_320._4_4_ + 4),
                         *(int *)(auStack_320._4_4_ + 4) = iVar44 + -1, iVar44 == 0)) {
                        uVar21 = CONCAT44(uVar23,auStack_320._4_4_);
                        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_320._4_4_ + 8) * 4))
                                  (uVar21);
                        uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
                        iVar44 = *(int *)(uVar29 + 8);
                        if ((iVar44 == 0) || (*(int *)(uVar29 + 8) = iVar44 + -1, iVar44 == 0)) {
                          uVar21 = CONCAT44(uVar23,uVar29);
                          (**(code **)((ulonglong)*(uint *)(*(int *)uVar29 + 0x10) * 4))(uVar21);
                          uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
                        }
                      }
                      piVar33 = uStack_328._4_4_;
                      if ((uStack_328._4_4_ != (int *)0x0) &&
                         (iVar44 = uStack_328._4_4_[1], uStack_328._4_4_[1] = iVar44 + -1,
                         iVar44 == 0)) {
                        uVar21 = CONCAT44(uVar23,uStack_328._4_4_);
                        (**(code **)((ulonglong)*(uint *)(*uStack_328._4_4_ + 8) * 4))(uVar21);
                        uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
                        iVar44 = piVar33[2];
                        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
                          uVar21 = CONCAT44(uVar23,piVar33);
                          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
                          uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
                        }
                      }
                      if ((int)uVar36 < 0) {
                        unnamed_function_14769(param1_00);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      auStack_8b0._4_4_ = aiStack_624[4];
      auStack_8b0._0_4_ = aiStack_624[3];
      auStack_8b0[8] = uStack_610;
      auStack_8b0._9_2_ = uStack_60f;
      auStack_8b0[0xb] = cStack_60d;
      auStack_8b0._12_4_ = uStack_60c;
      piStack_410 = piStack_608;
      piStack_40c = piStack_604;
      if (piStack_604 != (int *)0x0) {
        piStack_604[1] = piStack_604[1] + 1;
      }
      piStack_408 = piStack_600;
      piStack_404 = piStack_5fc;
      if (piStack_5fc != (int *)0x0) {
        piStack_5fc[1] = piStack_5fc[1] + 1;
      }
      iStack_400 = iStack_5f8;
      piStack_3fc = piStack_5f4;
      if (piStack_5f4 != (int *)0x0) {
        piStack_5f4[1] = piStack_5f4[1] + 1;
      }
      uStack_890 = CONCAT44(piStack_5f4,iStack_5f8);
      auStack_8a0._4_4_ = piStack_604;
      auStack_8a0._0_4_ = piStack_608;
      auStack_8a0._8_4_ = piStack_600;
      auStack_8a0._12_4_ = piStack_5fc;
      uVar21 = CONCAT44(uVar23,&uStack_90);
      auStack_420 = auStack_8b0;
      unnamed_function_7013(&uStack_90,auStack_8b0);
      if (uStack_c8 < 0) {
        uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),ppppuStack_d0);
        unnamed_function_14769(ppppuStack_d0);
      }
      piVar33 = piStack_5f4;
      if ((piStack_5f4 != (int *)0x0) &&
         (iVar44 = piStack_5f4[1], piStack_5f4[1] = iVar44 + -1, iVar44 == 0)) {
        uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piStack_5f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_5f4 + 8) * 4))(uVar21);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
        }
      }
      piVar33 = piStack_5fc;
      if ((piStack_5fc != (int *)0x0) &&
         (iVar44 = piStack_5fc[1], piStack_5fc[1] = iVar44 + -1, iVar44 == 0)) {
        uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piStack_5fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_5fc + 8) * 4))(uVar21);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
        }
      }
      piVar33 = piStack_604;
      if ((piStack_604 != (int *)0x0) &&
         (iVar44 = piStack_604[1], piStack_604[1] = iVar44 + -1, iVar44 == 0)) {
        uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piStack_604);
        (**(code **)((ulonglong)*(uint *)(*piStack_604 + 8) * 4))(uVar21);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
        }
      }
    }
  }
  iVar44 = 0;
  do {
    uVar45 = *(undefined4 *)(iVar44 + 0x1922a0);
    uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
    uStack_428 = uVar45;
    uStack_424 = unnamed_function_14745(uVar45);
    uStack_8b8 = CONCAT44(uStack_424,uStack_428);
    uVar29 = unnamed_function_7014(&uStack_188,&uStack_8b8);
    uVar21 = CONCAT44(uVar23,uVar29);
    iVar30 = unnamed_function_5754(uVar29);
    if (iVar30 != 0) {
      uVar47 = *(undefined4 *)(iVar44 + 0x1922a4);
      uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
      uStack_430 = uVar47;
      uStack_42c = unnamed_function_14745(uVar47);
      uStack_8c0 = CONCAT44(uStack_42c,uStack_430);
      uVar29 = unnamed_function_7014(&uStack_188,&uStack_8c0);
      uVar21 = CONCAT44(uVar23,uVar29);
      iVar30 = unnamed_function_5754(uVar29);
      if (iVar30 != 0) {
        auVar17._8_8_ = 0;
        auVar17._0_8_ = uStack_328;
        _auStack_330 = auVar17 << 0x40;
        auStack_340[8] = 3;
        auStack_340._0_4_ = 0x1460d2;
        uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
        puVar26 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puVar26 + 0x17) = 7;
        *puVar26 = 0x174328;
        *(undefined8 *)(puVar26 + 1) = 0;
        *(undefined1 *)((int)puVar26 + 0x13) = 0;
        _auStack_320 = ZEXT816(0);
        piStack_2f8 = (int *)0x0;
        piStack_2f4 = (int *)0x0;
        uStack_2f0 = 0;
        piStack_2ec = (int *)0x0;
        uStack_2e8 = 0;
        piStack_2e4 = (int *)0x0;
        puVar26[3] = uRam00146b72;
        *(uint *)((int)puVar26 + 0xf) = CONCAT31(uRam00146b76,uRam00146b72._3_1_);
        uStack_308 = 2;
        uStack_310 = 0x12f5df;
        uStack_2e0 = 0x13c24a;
        auStack_2d8[0] = 3;
        auStack_2d8._8_8_ = 0;
        uStack_328._0_4_ = puVar26 + 3;
        uStack_328._4_4_ = puVar26;
        dStack_300 = (double)*(int *)(iVar44 + 0x1922ac);
        piVar33 = (int *)export::_Znwm(0x18);
        *piVar33 = 0x174328;
        piVar33[1] = 0;
        piVar33[2] = 0;
        uVar29 = *(undefined4 *)(iVar44 + 0x1922a8);
        uVar25 = unnamed_function_14745(uVar29);
        if (0x7fffffee < uVar25) goto code_r0x804ea057;
        if (uVar25 < 0xb) {
          *(char *)((int)piVar33 + 0x17) = (char)uVar25;
          piVar41 = piVar33 + 3;
        }
        else {
          piVar41 = (int *)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
          piVar33[5] = (uVar25 & 0x7ffffff0) + 0x80000010;
          piVar33[4] = uVar25;
          piVar33[3] = (int)piVar41;
        }
        if (uVar25 != 0) {
          memory_copy(0,0,uVar25,uVar29,piVar41);
        }
        *(undefined1 *)(uVar25 + (int)piVar41) = 0;
        uStack_2c0 = 0;
        piStack_2bc = (int *)0x0;
        uStack_2b8 = 0;
        piStack_2b4 = (int *)0x0;
        uStack_468 = uVar45;
        piStack_2c8 = piVar33 + 3;
        piStack_2c4 = piVar33;
        uStack_464 = unnamed_function_14745(uVar45);
        uStack_8c8 = CONCAT44(uStack_464,uStack_468);
        uVar29 = unnamed_function_7014(&uStack_188,&uStack_8c8);
        unnamed_function_5031(aiStack_624 + 3,uVar29);
        auStack_2a8._4_4_ = aiStack_624[4];
        auStack_2a8._0_4_ = aiStack_624[3];
        unique0x10001940 = uStack_610;
        unique0x10001941 = uStack_60f;
        unique0x10001943 = cStack_60d;
        unique0x10001944 = uStack_60c;
        uStack_2b0 = 0x13d5b4;
        auVar4._4_4_ = piStack_604;
        auVar4._0_4_ = piStack_608;
        auVar4._8_4_ = piStack_600;
        auVar4._12_4_ = piStack_5fc;
        piStack_600 = (int *)0x0;
        piStack_5fc = (int *)0x0;
        piStack_298 = piStack_608;
        piStack_294 = piStack_604;
        uStack_290 = auVar4._8_8_;
        uStack_288 = CONCAT44(piStack_5f4,iStack_5f8);
        iStack_5f8 = 0;
        piStack_5f4 = (int *)0x0;
        piStack_608 = (int *)0x0;
        piStack_604 = (int *)0x0;
        uStack_470 = uVar47;
        uStack_46c = unnamed_function_14745(uVar47);
        uStack_8d0 = CONCAT44(uStack_46c,uStack_470);
        uVar29 = unnamed_function_7014(&uStack_188,&uStack_8d0);
        unnamed_function_5032(&ppppuStack_d0,uVar29);
        auStack_278._4_4_ = uStack_cc;
        auStack_278._0_4_ = ppppuStack_d0;
        auStack_278._8_4_ = uStack_c8;
        auStack_278._12_4_ = uStack_c4;
        auStack_248._8_8_ = uStack_50;
        auStack_248._0_8_ = uStack_58;
        uStack_280 = 0x12f4d9;
        uStack_250 = 0x12f5bd;
        uStack_268 = CONCAT44(piStack_bc,piStack_c0);
        auVar9._8_4_ = uStack_b8;
        auVar9._0_8_ = uStack_268;
        auVar9._12_4_ = piStack_b4;
        piStack_c0 = (int *)0x0;
        piStack_bc = (int *)0x0;
        uStack_b8 = 0;
        piStack_b4 = (int *)0x0;
        uStack_260 = auVar9._8_8_;
        uStack_258 = CONCAT44(piStack_ac,uStack_b0);
        uStack_b0 = 0;
        piStack_ac = (int *)0x0;
        auStack_238._4_4_ = piStack_44;
        auStack_238._0_4_ = uStack_48;
        if (piStack_44 != (int *)0x0) {
          piStack_44[1] = piStack_44[1] + 1;
        }
        uStack_230 = uStack_40;
        piStack_22c = piStack_3c;
        if (piStack_3c != (int *)0x0) {
          piStack_3c[1] = piStack_3c[1] + 1;
        }
        uStack_228 = CONCAT44(piStack_34,uStack_38);
        if (piStack_34 != (int *)0x0) {
          piStack_34[1] = piStack_34[1] + 1;
        }
        uStack_45c = 6;
        puStack_460 = auStack_340;
        uStack_8d8 = CONCAT44(6,puStack_460);
        unnamed_function_5756(auStack_458,&uStack_8d8);
        uStack_8e0 = uStack_438;
        auStack_8f0 = auStack_448;
        auStack_900 = auStack_458;
        uVar21 = CONCAT44(uVar23,&uStack_90);
        unnamed_function_7013(&uStack_90,auStack_900);
        iVar30 = 0x120;
        do {
          piVar33 = *(int **)(auStack_340 + iVar30 + -4);
          if ((piVar33 != (int *)0x0) &&
             (iVar48 = piVar33[1], piVar33[1] = iVar48 + -1, iVar48 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar21);
            iVar48 = piVar33[2];
            if ((iVar48 == 0) || (piVar33[2] = iVar48 + -1, iVar48 == 0)) {
              uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
            }
          }
          piVar33 = *(int **)((int)aiStack_354 + iVar30 + 8);
          if ((piVar33 != (int *)0x0) &&
             (iVar48 = piVar33[1], piVar33[1] = iVar48 + -1, iVar48 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar21);
            iVar48 = piVar33[2];
            if ((iVar48 == 0) || (piVar33[2] = iVar48 + -1, iVar48 == 0)) {
              uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
            }
          }
          piVar33 = *(int **)((int)aiStack_354 + iVar30);
          if ((piVar33 != (int *)0x0) &&
             (iVar48 = piVar33[1], piVar33[1] = iVar48 + -1, iVar48 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar21);
            iVar48 = piVar33[2];
            if ((iVar48 == 0) || (piVar33[2] = iVar48 + -1, iVar48 == 0)) {
              uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
            }
          }
          piVar33 = piStack_ac;
          iVar30 = iVar30 + -0x30;
        } while (iVar30 != 0);
        if ((piStack_ac != (int *)0x0) &&
           (iVar30 = piStack_ac[1], piStack_ac[1] = iVar30 + -1, iVar30 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piStack_ac);
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar21);
          iVar30 = piVar33[2];
          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          }
        }
        piVar33 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar30 = piStack_b4[1], piStack_b4[1] = iVar30 + -1, iVar30 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piStack_b4);
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar21);
          iVar30 = piVar33[2];
          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          }
        }
        piVar33 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar30 = piStack_bc[1], piStack_bc[1] = iVar30 + -1, iVar30 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piStack_bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar21);
          iVar30 = piVar33[2];
          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          }
        }
        piVar33 = piStack_5f4;
        if ((piStack_5f4 != (int *)0x0) &&
           (iVar30 = piStack_5f4[1], piStack_5f4[1] = iVar30 + -1, iVar30 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piStack_5f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_5f4 + 8) * 4))(uVar21);
          iVar30 = piVar33[2];
          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          }
        }
        piVar33 = piStack_5fc;
        if ((piStack_5fc != (int *)0x0) &&
           (iVar30 = piStack_5fc[1], piStack_5fc[1] = iVar30 + -1, iVar30 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piStack_5fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_5fc + 8) * 4))(uVar21);
          iVar30 = piVar33[2];
          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          }
        }
        piVar33 = piStack_604;
        if ((piStack_604 != (int *)0x0) &&
           (iVar30 = piStack_604[1], piStack_604[1] = iVar30 + -1, iVar30 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piStack_604);
          (**(code **)((ulonglong)*(uint *)(*piStack_604 + 8) * 4))(uVar21);
          iVar30 = piVar33[2];
          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          }
        }
      }
    }
    iVar44 = iVar44 + 0x10;
  } while (iVar44 != 0x30);
  iVar44 = 0;
  do {
    uVar45 = *(undefined4 *)(iVar44 + 0x1922d0);
    uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
    uStack_478 = uVar45;
    uStack_474 = unnamed_function_14745(uVar45);
    uStack_908 = CONCAT44(uStack_474,uStack_478);
    uVar29 = unnamed_function_7014(&uStack_188,&uStack_908);
    uVar21 = CONCAT44(uVar23,uVar29);
    iVar30 = unnamed_function_5754(uVar29);
    if (iVar30 != 0) {
      uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
      uStack_480 = uVar45;
      uStack_47c = unnamed_function_14745(uVar45);
      uStack_910 = CONCAT44(uStack_47c,uStack_480);
      uVar29 = unnamed_function_7014(&uStack_188,&uStack_910);
      unnamed_function_5761(&uStack_e8,uVar29);
      uVar46 = (uint)uStack_e0._3_1_;
      uVar25 = uStack_e8._4_4_;
      if (-1 < (int)uVar46) {
        uVar25 = uVar46;
      }
      if (uVar25 < 2) {
code_r0x804e881d:
        uVar47 = *(undefined4 *)(iVar44 + 0x1922d4);
        uStack_4c0 = uVar47;
        uStack_4bc = unnamed_function_14745(uVar47);
        uStack_918 = CONCAT44(uStack_4bc,uStack_4c0);
        uVar29 = unnamed_function_7014(&uStack_188,&uStack_918);
        uVar21 = CONCAT44(uVar23,uVar29);
        iVar30 = unnamed_function_5754(uVar29);
        if (iVar30 != 0) {
          auVar19._8_8_ = 0;
          auVar19._0_8_ = uStack_328;
          _auStack_330 = auVar19 << 0x40;
          auStack_340[8] = 3;
          auStack_340._0_4_ = 0x1460d2;
          uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
          puVar26 = (undefined4 *)export::_Znwm(0x18);
          *(undefined1 *)((int)puVar26 + 0x17) = 6;
          *puVar26 = 0x174328;
          *(undefined8 *)(puVar26 + 1) = 0;
          *(undefined1 *)((int)puVar26 + 0x12) = 0;
          _auStack_320 = ZEXT816(0);
          puVar26[3] = uRam0013da38;
          *(undefined2 *)(puVar26 + 4) = uRam0013da3c;
          dStack_300 = 0.0;
          uStack_308 = 3;
          uStack_310 = 0x13c24a;
          uStack_328._0_4_ = puVar26 + 3;
          uStack_328._4_4_ = puVar26;
          piVar33 = (int *)export::_Znwm(0x18);
          *piVar33 = 0x174328;
          piVar33[1] = 0;
          piVar33[2] = 0;
          uVar29 = *(undefined4 *)(iVar44 + 0x1922d8);
          uVar25 = unnamed_function_14745(uVar29);
          if (0x7fffffee < uVar25) goto code_r0x804ea057;
          if (uVar25 < 0xb) {
            *(char *)((int)piVar33 + 0x17) = (char)uVar25;
            piVar41 = piVar33 + 3;
          }
          else {
            piVar41 = (int *)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
            piVar33[5] = (uVar25 & 0x7ffffff0) + 0x80000010;
            piVar33[4] = uVar25;
            piVar33[3] = (int)piVar41;
          }
          if (uVar25 != 0) {
            memory_copy(0,0,uVar25,uVar29,piVar41);
          }
          *(undefined1 *)((int)piVar41 + uVar25) = 0;
          uStack_2f0 = 0;
          piStack_2ec = (int *)0x0;
          uStack_2e8 = 0;
          piStack_2e4 = (int *)0x0;
          auStack_2d8._8_8_ = 0;
          auStack_2d8._1_7_ = SUB87(auStack_2d8._0_8_,1);
          auStack_2d8[0] = 3;
          uStack_2e0 = 0x14314e;
          piStack_2f8 = piVar33 + 3;
          piStack_2f4 = piVar33;
          piVar33 = (int *)export::_Znwm(0x18);
          *piVar33 = 0x174328;
          piVar33[1] = 0;
          piVar33[2] = 0;
          param1_01 = *(undefined4 *)(iVar44 + 0x1922dc);
          uVar25 = unnamed_function_14745(param1_01);
          if (0x7fffffee < uVar25) goto code_r0x804ea057;
          if (uVar25 < 0xb) {
            *(char *)((int)piVar33 + 0x17) = (char)uVar25;
            piVar41 = piVar33 + 3;
          }
          else {
            piVar41 = (int *)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
            piVar33[5] = (uVar25 & 0x7ffffff0) + 0x80000010;
            piVar33[4] = uVar25;
            piVar33[3] = (int)piVar41;
          }
          if (uVar25 != 0) {
            memory_copy(0,0,uVar25,param1_01,piVar41);
          }
          *(undefined1 *)((int)piVar41 + uVar25) = 0;
          uStack_2c0 = 0;
          piStack_2bc = (int *)0x0;
          uStack_2b8 = 0;
          piStack_2b4 = (int *)0x0;
          uStack_4d0 = uVar45;
          piStack_2c8 = piVar33 + 3;
          piStack_2c4 = piVar33;
          uStack_4cc = unnamed_function_14745(uVar45);
          uStack_920 = CONCAT44(uStack_4cc,uStack_4d0);
          uVar45 = unnamed_function_7014(&uStack_188,&uStack_920);
          unnamed_function_5031(&ppppuStack_d0,uVar45);
          auStack_2a8._4_4_ = uStack_cc;
          auStack_2a8._0_4_ = ppppuStack_d0;
          unique0x10002166 = uStack_c8;
          unique0x1000216a = uStack_c4;
          uStack_2b0 = 0x13d5b4;
          auVar11._4_4_ = piStack_bc;
          auVar11._0_4_ = piStack_c0;
          auVar11._8_4_ = uStack_b8;
          auVar11._12_4_ = piStack_b4;
          uStack_b8 = 0;
          piStack_b4 = (int *)0x0;
          piStack_298 = piStack_c0;
          piStack_294 = piStack_bc;
          uStack_290 = auVar11._8_8_;
          uStack_288 = CONCAT44(piStack_ac,uStack_b0);
          uStack_b0 = 0;
          piStack_ac = (int *)0x0;
          uStack_4d8 = uVar47;
          piStack_c0 = (int *)0x0;
          piStack_bc = (int *)0x0;
          uStack_4d4 = unnamed_function_14745(uVar47);
          uStack_928 = CONCAT44(uStack_4d4,uStack_4d8);
          uVar45 = unnamed_function_7014(&uStack_188,&uStack_928);
          unnamed_function_5032(&ppppuStack_128,uVar45);
          auStack_278._4_4_ = uStack_124;
          auStack_278._0_4_ = ppppuStack_128;
          auStack_278._8_4_ = uStack_120;
          auStack_278._12_4_ = uStack_11c;
          uStack_4c4 = 5;
          uStack_280 = 0x12f4d9;
          uStack_268 = CONCAT44(piStack_114,piStack_118);
          auVar6._8_4_ = uStack_110;
          auVar6._0_8_ = uStack_268;
          auVar6._12_4_ = piStack_10c;
          piStack_118 = (int *)0x0;
          piStack_114 = (int *)0x0;
          uStack_110 = 0;
          piStack_10c = (int *)0x0;
          uStack_260 = auVar6._8_8_;
          uStack_258 = CONCAT44(piStack_104,uStack_108);
          uStack_108 = 0;
          piStack_104 = (int *)0x0;
          puStack_4c8 = auStack_340;
          uStack_930 = CONCAT44(5,puStack_4c8);
          uVar21 = CONCAT44(uVar23,aiStack_624 + 3);
          unnamed_function_5756(aiStack_624 + 3,&uStack_930);
          iVar30 = 0xf0;
          do {
            piVar33 = *(int **)(auStack_340 + iVar30 + -4);
            if ((piVar33 != (int *)0x0) &&
               (iVar48 = piVar33[1], piVar33[1] = iVar48 + -1, iVar48 == 0)) {
              uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar21);
              iVar48 = piVar33[2];
              if ((iVar48 == 0) || (piVar33[2] = iVar48 + -1, iVar48 == 0)) {
                uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
                (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
              }
            }
            piVar33 = *(int **)((int)aiStack_354 + iVar30 + 8);
            if ((piVar33 != (int *)0x0) &&
               (iVar48 = piVar33[1], piVar33[1] = iVar48 + -1, iVar48 == 0)) {
              uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar21);
              iVar48 = piVar33[2];
              if ((iVar48 == 0) || (piVar33[2] = iVar48 + -1, iVar48 == 0)) {
                uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
                (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
              }
            }
            piVar33 = *(int **)((int)aiStack_354 + iVar30);
            if ((piVar33 != (int *)0x0) &&
               (iVar48 = piVar33[1], piVar33[1] = iVar48 + -1, iVar48 == 0)) {
              uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar21);
              iVar48 = piVar33[2];
              if ((iVar48 == 0) || (piVar33[2] = iVar48 + -1, iVar48 == 0)) {
                uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
                (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
              }
            }
            piVar33 = piStack_104;
            uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
            iVar30 = iVar30 + -0x30;
          } while (iVar30 != 0);
          if ((piStack_104 != (int *)0x0) &&
             (iVar30 = piStack_104[1], piStack_104[1] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44(uVar23,piStack_104);
            (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar21);
            uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
            iVar30 = piVar33[2];
            if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
              uVar21 = CONCAT44(uVar23,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
              uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
            }
          }
          piVar33 = piStack_10c;
          if ((piStack_10c != (int *)0x0) &&
             (iVar30 = piStack_10c[1], piStack_10c[1] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44(uVar23,piStack_10c);
            (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar21);
            uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
            iVar30 = piVar33[2];
            if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
              uVar21 = CONCAT44(uVar23,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
              uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
            }
          }
          piVar33 = piStack_114;
          if ((piStack_114 != (int *)0x0) &&
             (iVar30 = piStack_114[1], piStack_114[1] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44(uVar23,piStack_114);
            (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar21);
            uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
            iVar30 = piVar33[2];
            if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
              uVar21 = CONCAT44(uVar23,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
              uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
            }
          }
          piVar33 = piStack_ac;
          if ((piStack_ac != (int *)0x0) &&
             (iVar30 = piStack_ac[1], piStack_ac[1] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44(uVar23,piStack_ac);
            (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar21);
            uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
            iVar30 = piVar33[2];
            if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
              uVar21 = CONCAT44(uVar23,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
              uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
            }
          }
          piVar33 = piStack_b4;
          if ((piStack_b4 != (int *)0x0) &&
             (iVar30 = piStack_b4[1], piStack_b4[1] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44(uVar23,piStack_b4);
            (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar21);
            uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
            iVar30 = piVar33[2];
            if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
              uVar21 = CONCAT44(uVar23,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
              uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
            }
          }
          piVar33 = piStack_bc;
          if ((piStack_bc != (int *)0x0) &&
             (iVar30 = piStack_bc[1], piStack_bc[1] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44(uVar23,piStack_bc);
            (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar21);
            uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
            iVar30 = piVar33[2];
            if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
              uVar21 = CONCAT44(uVar23,piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
              uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
            }
          }
          iVar30 = unnamed_function_14744(uVar29,0x133d68);
          if (iVar30 == 0) {
            uStack_4dc = 7;
            uStack_4e0 = 0x134c01;
            uStack_938 = 0x700134c01;
            uVar29 = unnamed_function_7014(&uStack_188,&uStack_938);
            iVar30 = unnamed_function_5754(uVar29);
            if (iVar30 != 0) {
              uStack_500 = 0;
              auStack_950 = ZEXT816(0);
              uStack_510 = 1;
              uStack_508 = 0x3ff0000000000000;
              uStack_4e4 = 4;
              uStack_4e8 = 0x134bfc;
              uStack_968 = CONCAT71(uStack_50f,1);
              auStack_960 = ZEXT816(0x3ff0000000000000);
              uStack_940 = 0x400134bfc;
              auStack_4f8 = auStack_950;
              unnamed_function_7016(aiStack_624 + 3,&uStack_940,&uStack_968);
            }
          }
          auStack_990._4_4_ = aiStack_624[4];
          auStack_990._0_4_ = aiStack_624[3];
          auStack_990[8] = uStack_610;
          auStack_990._9_2_ = uStack_60f;
          auStack_990[0xb] = cStack_60d;
          auStack_990._12_4_ = uStack_60c;
          piStack_528 = piStack_608;
          piStack_524 = piStack_604;
          if (piStack_604 != (int *)0x0) {
            piStack_604[1] = piStack_604[1] + 1;
          }
          piStack_520 = piStack_600;
          piStack_51c = piStack_5fc;
          if (piStack_5fc != (int *)0x0) {
            piStack_5fc[1] = piStack_5fc[1] + 1;
          }
          iStack_518 = iStack_5f8;
          piStack_514 = piStack_5f4;
          if (piStack_5f4 != (int *)0x0) {
            piStack_5f4[1] = piStack_5f4[1] + 1;
          }
          uStack_970 = CONCAT44(piStack_5f4,iStack_5f8);
          auStack_980._4_4_ = piStack_604;
          auStack_980._0_4_ = piStack_608;
          auStack_980._8_4_ = piStack_600;
          auStack_980._12_4_ = piStack_5fc;
          uVar21 = CONCAT44(uVar23,&uStack_90);
          auStack_538 = auStack_990;
          unnamed_function_7013(&uStack_90,auStack_990);
          piVar33 = piStack_5f4;
          if ((piStack_5f4 != (int *)0x0) &&
             (iVar30 = piStack_5f4[1], piStack_5f4[1] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piStack_5f4);
            (**(code **)((ulonglong)*(uint *)(*piStack_5f4 + 8) * 4))(uVar21);
            iVar30 = piVar33[2];
            if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
              uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
            }
          }
          piVar33 = piStack_5fc;
          if ((piStack_5fc != (int *)0x0) &&
             (iVar30 = piStack_5fc[1], piStack_5fc[1] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piStack_5fc);
            (**(code **)((ulonglong)*(uint *)(*piStack_5fc + 8) * 4))(uVar21);
            iVar30 = piVar33[2];
            if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
              uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
            }
          }
          piVar33 = piStack_604;
          if ((piStack_604 != (int *)0x0) &&
             (iVar30 = piStack_604[1], piStack_604[1] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piStack_604);
            (**(code **)((ulonglong)*(uint *)(*piStack_604 + 8) * 4))(uVar21);
            iVar30 = piVar33[2];
            if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
              uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
            }
          }
        }
      }
      else {
        pcVar24 = (char *)uStack_e8;
        if (-1 < (int)uVar46) {
          pcVar24 = (char *)&uStack_e8;
        }
        if (*pcVar24 != '@') goto code_r0x804e881d;
        auVar18._8_8_ = 0;
        auVar18._0_8_ = uStack_328;
        _auStack_330 = auVar18 << 0x40;
        auStack_340[8] = 3;
        auStack_340._0_4_ = 0x1460d2;
        puVar26 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puVar26 + 0x17) = 6;
        *puVar26 = 0x174328;
        *(undefined8 *)(puVar26 + 1) = 0;
        *(undefined1 *)((int)puVar26 + 0x12) = 0;
        _auStack_320 = ZEXT816(0);
        puVar26[3] = uRam0013da38;
        *(undefined2 *)(puVar26 + 4) = uRam0013da3c;
        dStack_300 = 0.0;
        uStack_308 = 3;
        uStack_310 = 0x13c24a;
        uStack_328._0_4_ = puVar26 + 3;
        uStack_328._4_4_ = puVar26;
        piVar33 = (int *)export::_Znwm(0x18);
        *piVar33 = 0x174328;
        piVar33[1] = 0;
        piVar33[2] = 0;
        uVar29 = *(undefined4 *)(iVar44 + 0x1922d8);
        uVar46 = unnamed_function_14745(uVar29);
        if (0x7fffffee < uVar46) goto code_r0x804ea057;
        if (uVar46 < 0xb) {
          *(char *)((int)piVar33 + 0x17) = (char)uVar46;
          piVar41 = piVar33 + 3;
        }
        else {
          piVar41 = (int *)export::_Znwm((uVar46 & 0x7ffffff0) + 0x10);
          piVar33[5] = (uVar46 & 0x7ffffff0) + 0x80000010;
          piVar33[4] = uVar46;
          piVar33[3] = (int)piVar41;
        }
        if (uVar46 != 0) {
          memory_copy(0,0,uVar46,uVar29,piVar41);
        }
        *(undefined1 *)((int)piVar41 + uVar46) = 0;
        uStack_2f0 = 0;
        piStack_2ec = (int *)0x0;
        uStack_2e8 = 0;
        piStack_2e4 = (int *)0x0;
        auStack_2d8._8_8_ = 0;
        auStack_2d8._1_7_ = SUB87(auStack_2d8._0_8_,1);
        auStack_2d8[0] = 3;
        uStack_2e0 = 0x14314e;
        piStack_2f8 = piVar33 + 3;
        piStack_2f4 = piVar33;
        piVar33 = (int *)export::_Znwm(0x18);
        *piVar33 = 0x174328;
        piVar33[1] = 0;
        piVar33[2] = 0;
        uVar29 = *(undefined4 *)(iVar44 + 0x1922dc);
        uVar46 = unnamed_function_14745(uVar29);
        if (0x7fffffee < uVar46) goto code_r0x804ea057;
        piVar41 = piVar33 + 3;
        if (uVar46 < 0xb) {
          *(char *)((int)piVar33 + 0x17) = (char)uVar46;
          piVar39 = piVar41;
        }
        else {
          piVar39 = (int *)export::_Znwm((uVar46 & 0x7ffffff0) + 0x10);
          piVar33[5] = (uVar46 & 0x7ffffff0) + 0x80000010;
          piVar33[4] = uVar46;
          piVar33[3] = (int)piVar39;
        }
        if (uVar46 != 0) {
          memory_copy(0,0,uVar46,uVar29,piVar39);
        }
        *(undefined1 *)((int)piVar39 + uVar46) = 0;
        uStack_2c0 = 0;
        piStack_2bc = (int *)0x0;
        uStack_2b8 = 0;
        piStack_2b4 = (int *)0x0;
        uVar46 = uVar25 - 1;
        piStack_2c8 = piVar41;
        piStack_2c4 = piVar33;
        if (0x7fffffee < uVar46) goto code_r0x804ea057;
        if (uVar25 < 0xc) {
          uStack_120 = CONCAT13((char)uVar46,(undefined3)uStack_120);
          pppppuVar31 = &ppppuStack_128;
        }
        else {
          pppppuVar31 = (undefined4 *****)export::_Znwm((uVar46 & 0x7ffffff0) + 0x10);
          uStack_120 = (uVar46 & 0x7ffffff0) + 0x80000010;
          ppppuStack_128 = pppppuVar31;
          uStack_124 = uVar46;
        }
        if (uVar46 != 0) {
          memory_copy(0,0,uVar46,pcVar24 + 1,pppppuVar31);
        }
        *(undefined1 *)(uVar46 + (int)pppppuVar31) = 0;
        iVar30 = uStack_120;
        aiStack_624[3] = 0x12ef09;
        piStack_608 = (int *)0x0;
        piStack_604 = (int *)0x0;
        uStack_610 = 3;
        uStack_120 = 0;
        uVar21 = CONCAT44(uStack_124,ppppuStack_128);
        ppppuStack_128 = (undefined4 *****)0x0;
        uStack_124 = 0;
        piStack_5fc = (int *)export::_Znwm(0x18);
        _auStack_5c8 = ZEXT816(0);
        uStack_5d0 = 0;
        piStack_5fc[5] = iVar30;
        *(undefined8 *)(piStack_5fc + 3) = uVar21;
        *piStack_5fc = 0x174328;
        piStack_5fc[1] = 0;
        piStack_5fc[2] = 0;
        iStack_5f8 = 0;
        piStack_5f4 = (int *)0x0;
        uStack_5f0 = 0;
        piStack_5ec = (int *)0x0;
        uStack_4b4 = 2;
        uStack_5e0 = 2;
        uStack_5e8 = 0x137fa5;
        piStack_600 = piStack_5fc + 3;
        piStack_4b8 = aiStack_624 + 3;
        uStack_998 = CONCAT44(2,piStack_4b8);
        uStack_5d8 = uVar20;
        unnamed_function_5756(&ppppuStack_d0,&uStack_998);
        auStack_2a8._4_4_ = uStack_cc;
        auStack_2a8._0_4_ = ppppuStack_d0;
        unique0x10002142 = uStack_c8;
        unique0x10002146 = uStack_c4;
        uStack_4ac = 4;
        uStack_2b0 = 0x13d5b4;
        auVar10._4_4_ = piStack_bc;
        auVar10._0_4_ = piStack_c0;
        auVar10._8_4_ = uStack_b8;
        auVar10._12_4_ = piStack_b4;
        uStack_b8 = 0;
        piStack_b4 = (int *)0x0;
        piStack_298 = piStack_c0;
        piStack_294 = piStack_bc;
        uStack_290 = auVar10._8_8_;
        uStack_288 = CONCAT44(piStack_ac,uStack_b0);
        uStack_b0 = 0;
        piStack_ac = (int *)0x0;
        puStack_4b0 = auStack_340;
        uStack_9a0 = CONCAT44(4,puStack_4b0);
        piStack_c0 = (int *)0x0;
        piStack_bc = (int *)0x0;
        unnamed_function_5756(auStack_4a8,&uStack_9a0);
        uStack_9a8 = uStack_488;
        auStack_9b8 = auStack_498;
        auStack_9c8 = auStack_4a8;
        uVar21 = CONCAT44(uVar23,&uStack_90);
        unnamed_function_7013(&uStack_90,auStack_9c8);
        iVar30 = 0xc0;
        do {
          piVar33 = *(int **)(auStack_340 + iVar30 + -4);
          if ((piVar33 != (int *)0x0) &&
             (iVar48 = piVar33[1], piVar33[1] = iVar48 + -1, iVar48 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar21);
            iVar48 = piVar33[2];
            if ((iVar48 == 0) || (piVar33[2] = iVar48 + -1, iVar48 == 0)) {
              uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
            }
          }
          piVar33 = *(int **)((int)aiStack_354 + iVar30 + 8);
          if ((piVar33 != (int *)0x0) &&
             (iVar48 = piVar33[1], piVar33[1] = iVar48 + -1, iVar48 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar21);
            iVar48 = piVar33[2];
            if ((iVar48 == 0) || (piVar33[2] = iVar48 + -1, iVar48 == 0)) {
              uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
            }
          }
          piVar33 = *(int **)((int)aiStack_354 + iVar30);
          if ((piVar33 != (int *)0x0) &&
             (iVar48 = piVar33[1], piVar33[1] = iVar48 + -1, iVar48 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar21);
            iVar48 = piVar33[2];
            if ((iVar48 == 0) || (piVar33[2] = iVar48 + -1, iVar48 == 0)) {
              uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
            }
          }
          piVar33 = piStack_ac;
          iVar30 = iVar30 + -0x30;
        } while (iVar30 != 0);
        if ((piStack_ac != (int *)0x0) &&
           (iVar30 = piStack_ac[1], piStack_ac[1] = iVar30 + -1, iVar30 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piStack_ac);
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar21);
          iVar30 = piVar33[2];
          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          }
        }
        piVar33 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar30 = piStack_b4[1], piStack_b4[1] = iVar30 + -1, iVar30 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piStack_b4);
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar21);
          iVar30 = piVar33[2];
          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          }
        }
        piVar33 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar30 = piStack_bc[1], piStack_bc[1] = iVar30 + -1, iVar30 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piStack_bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar21);
          iVar30 = piVar33[2];
          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          }
        }
        uVar23 = auStack_5c4._8_4_;
        if (((int *)auStack_5c4._8_4_ != (int *)0x0) &&
           (iVar30 = *(int *)(auStack_5c4._8_4_ + 4), *(int *)(auStack_5c4._8_4_ + 4) = iVar30 + -1,
           iVar30 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),auStack_5c4._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c4._8_4_ + 8) * 4))(uVar21);
          iVar30 = *(int *)(uVar23 + 8);
          if ((iVar30 == 0) || (*(int *)(uVar23 + 8) = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),uVar23);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar21);
          }
        }
        uVar23 = auStack_5c4._0_4_;
        if (((int *)auStack_5c4._0_4_ != (int *)0x0) &&
           (iVar30 = *(int *)(auStack_5c4._0_4_ + 4), *(int *)(auStack_5c4._0_4_ + 4) = iVar30 + -1,
           iVar30 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),auStack_5c4._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c4._0_4_ + 8) * 4))(uVar21);
          iVar30 = *(int *)(uVar23 + 8);
          if ((iVar30 == 0) || (*(int *)(uVar23 + 8) = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),uVar23);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar21);
          }
        }
        piVar33 = uStack_5d0._4_4_;
        if ((uStack_5d0._4_4_ != (int *)0x0) &&
           (iVar30 = uStack_5d0._4_4_[1], uStack_5d0._4_4_[1] = iVar30 + -1, iVar30 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),uStack_5d0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_5d0._4_4_ + 8) * 4))(uVar21);
          iVar30 = piVar33[2];
          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          }
        }
        piVar33 = piStack_5ec;
        if ((piStack_5ec != (int *)0x0) &&
           (iVar30 = piStack_5ec[1], piStack_5ec[1] = iVar30 + -1, iVar30 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piStack_5ec);
          (**(code **)((ulonglong)*(uint *)(*piStack_5ec + 8) * 4))(uVar21);
          iVar30 = piVar33[2];
          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          }
        }
        piVar33 = piStack_5f4;
        if ((piStack_5f4 != (int *)0x0) &&
           (iVar30 = piStack_5f4[1], piStack_5f4[1] = iVar30 + -1, iVar30 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piStack_5f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_5f4 + 8) * 4))(uVar21);
          iVar30 = piVar33[2];
          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          }
        }
        piVar33 = piStack_5fc;
        if ((piStack_5fc != (int *)0x0) &&
           (iVar30 = piStack_5fc[1], piStack_5fc[1] = iVar30 + -1, iVar30 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piStack_5fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_5fc + 8) * 4))(uVar21);
          iVar30 = piVar33[2];
          if ((iVar30 == 0) || (piVar33[2] = iVar30 + -1, iVar30 == 0)) {
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar21);
          }
        }
      }
      if (uStack_e0 < 0) {
        uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),(char *)uStack_e8);
        unnamed_function_14769((char *)uStack_e8);
      }
    }
    iVar44 = iVar44 + 0x10;
    if (iVar44 == 0x50) {
      iVar44 = unnamed_function_5754(param3);
      if (iVar44 == 0) {
        uStack_53c = 7;
        uStack_540 = 0x143ab8;
        uStack_9d0 = 0x700143ab8;
        uVar23 = unnamed_function_7014(&uStack_188,&uStack_9d0);
        iVar44 = unnamed_function_5754(uVar23);
        if (iVar44 == 0) {
          piVar40 = (int *)0x0;
          piVar33 = (int *)export::_Znwm(0x18);
          *(undefined1 *)((int)piVar33 + 0x17) = 0;
          *piVar33 = 0x174328;
          piVar33[1] = 0;
          piVar33[2] = 0;
          *(undefined1 *)(piVar33 + 3) = 0;
          piVar41 = piVar33 + 3;
          uStack_5e0 = 3;
          uVar29 = 0;
          piVar39 = (int *)0x0;
          uVar23 = 0;
        }
        else {
          uStack_544 = 7;
          uStack_548 = 0x143ab8;
          uStack_9d8 = 0x700143ab8;
          puVar32 = (undefined1 *)unnamed_function_7014(&uStack_188,&uStack_9d8);
          uStack_e8._0_3_ = (undefined3)*(undefined4 *)(puVar32 + 1);
          uStack_e8._0_7_ = CONCAT43(*(undefined4 *)(puVar32 + 4),(undefined3)uStack_e8);
          piVar41 = *(int **)(puVar32 + 0x10);
          uVar42 = *(undefined8 *)(puVar32 + 8);
          uStack_5e0 = *puVar32;
          piVar33 = *(int **)(puVar32 + 0x14);
          if (piVar33 != (int *)0x0) {
            piVar33[1] = piVar33[1] + 1;
          }
          uVar23 = *(undefined4 *)(puVar32 + 0x18);
          piVar39 = *(int **)(puVar32 + 0x1c);
          if (piVar39 != (int *)0x0) {
            piVar39[1] = piVar39[1] + 1;
          }
          uVar29 = *(undefined4 *)(puVar32 + 0x20);
          piVar40 = *(int **)(puVar32 + 0x24);
          if (piVar40 == (int *)0x0) {
            piVar40 = (int *)0x0;
          }
          else {
            piVar40[1] = piVar40[1] + 1;
          }
        }
      }
      else {
        uStack_e8._0_3_ = (undefined3)*(undefined4 *)(param3 + 1);
        uStack_e8._0_7_ = CONCAT43(*(undefined4 *)(param3 + 4),(undefined3)uStack_e8);
        piVar41 = *(int **)(param3 + 0x10);
        uVar42 = *(undefined8 *)(param3 + 8);
        uStack_5e0 = *param3;
        piVar33 = *(int **)(param3 + 0x14);
        if (piVar33 != (int *)0x0) {
          piVar33[1] = piVar33[1] + 1;
        }
        uVar23 = *(undefined4 *)(param3 + 0x18);
        piVar39 = *(int **)(param3 + 0x1c);
        if (piVar39 != (int *)0x0) {
          piVar39[1] = piVar39[1] + 1;
        }
        uVar29 = *(undefined4 *)(param3 + 0x20);
        piVar40 = *(int **)(param3 + 0x24);
        if (piVar40 == (int *)0x0) {
          piVar40 = (int *)0x0;
        }
        else {
          piVar40[1] = piVar40[1] + 1;
        }
      }
      auStack_340[8] = 2;
      auStack_340._0_4_ = 0x143d4d;
      _auStack_330 = ZEXT816(0);
      _auStack_320 = ZEXT816(0);
      uStack_610 = 2;
      aiStack_624[3] = 0x146670;
      piStack_608 = (int *)0x0;
      piStack_604 = (int *)0x0;
      piStack_600 = (int *)0x0;
      piStack_5fc = (int *)0x0;
      iStack_5f8 = 0;
      piStack_5f4 = (int *)0x0;
      uStack_5f0 = 0;
      piStack_5ec = (int *)0x0;
      uStack_5e8 = 0x1439bf;
      uStack_5db = (undefined3)((ulonglong)uStack_e8 >> 0x20);
      uStack_5d0 = CONCAT44(piVar33,piVar41);
      if (piVar33 != (int *)0x0) {
        piVar33[1] = piVar33[1] + 1;
      }
      auStack_5c4._0_4_ = piVar39;
      auStack_5c8 = (undefined1  [4])uVar23;
      if (piVar39 != (int *)0x0) {
        piVar39[1] = piVar39[1] + 1;
      }
      auStack_5c4._4_4_ = uVar29;
      auStack_5c4._8_4_ = piVar40;
      if (piVar40 != (int *)0x0) {
        piVar40[1] = piVar40[1] + 1;
      }
      uStack_554 = 4;
      uStack_5a0 = 0;
      uStack_5a8 = 0x3ff0000000000000;
      uStack_5b0 = 2;
      uStack_5b8 = 0x13bfeb;
      auStack_598 = ZEXT816(0);
      uStack_570 = 0;
      uStack_580 = 2;
      uStack_588 = 0x137fa5;
      auStack_568 = ZEXT816(0);
      piStack_558 = aiStack_624 + 3;
      uStack_9e0 = CONCAT44(4,piStack_558);
      uStack_5df = (char *)uStack_e8;
      uStack_5d8 = uVar42;
      uStack_578 = uVar20;
      unnamed_function_5756(&ppppuStack_d0,&uStack_9e0);
      piStack_2e4 = piStack_ac;
      uStack_2e8 = uStack_b0;
      piStack_2ec = piStack_b4;
      uStack_2f0 = uStack_b8;
      uStack_310 = 0x1377d7;
      auVar7._8_4_ = uStack_c8;
      auVar7._0_8_ = CONCAT44(uStack_cc,ppppuStack_d0);
      auVar7._12_4_ = uStack_c4;
      uStack_308 = SUB41(ppppuStack_d0,0);
      uStack_307 = (undefined7)(CONCAT44(uStack_cc,ppppuStack_d0) >> 8);
      dStack_300 = auVar7._8_8_;
      uStack_b8 = 0;
      piStack_b4 = (int *)0x0;
      piStack_2f8 = piStack_c0;
      piStack_2f4 = piStack_bc;
      uStack_b0 = 0;
      piStack_ac = (int *)0x0;
      piStack_c0 = (int *)0;
      piStack_bc = (int *)0x0;
      unnamed_function_5026(&ppppuStack_128,&uStack_188);
      piStack_2b4 = piStack_104;
      uStack_2b8 = uStack_108;
      piStack_2bc = piStack_10c;
      uStack_2c0 = uStack_110;
      aiStack_624[2] = 7;
      aiStack_624[1] = 0x132db2;
      uStack_2e0 = 0x134822;
      auStack_2d8._4_4_ = uStack_124;
      auStack_2d8._0_4_ = ppppuStack_128;
      auStack_2d8._8_4_ = uStack_120;
      auStack_2d8._12_4_ = uStack_11c;
      uStack_110 = 0;
      piStack_10c = (int *)0x0;
      piStack_2c8 = piStack_118;
      piStack_2c4 = piStack_114;
      uStack_108 = 0;
      piStack_104 = (int *)0x0;
      uStack_9e8 = 0x700132db2;
      piStack_118 = (int *)0;
      piStack_114 = (int *)0x0;
      uVar23 = unnamed_function_7014(&uStack_188,&uStack_9e8);
      iVar44 = unnamed_function_5749(uVar23);
      if (iVar44 == 0) {
        dVar34 = unnamed_function_5753(uVar23);
      }
      else {
        lVar35 = unnamed_function_5751(uVar23);
        dVar34 = (double)lVar35;
      }
      iVar44 = unnamed_function_5280(dVar34);
      aiStack_624[0] = 6;
      uStack_628 = 0x142fbf;
      piStack_298 = (int *)0x0;
      piStack_294 = (int *)0x0;
      auStack_2a8[0] = 2;
      uStack_2b0 = 0x132d10;
      uStack_290 = 0;
      uStack_288 = 0;
      uStack_9f0 = 0x600142fbf;
      dStack_2a0 = (double)iVar44 * -0.25 + 1.0;
      uVar23 = unnamed_function_7014(&uStack_188,&uStack_9f0);
      iVar44 = unnamed_function_5749(uVar23);
      if (iVar44 == 0) {
        dVar34 = unnamed_function_5753(uVar23);
      }
      else {
        lVar35 = unnamed_function_5751(uVar23);
        dVar34 = (double)lVar35;
      }
      iVar44 = unnamed_function_5280(dVar34);
      uStack_268 = 0;
      auStack_278[0] = 2;
      uStack_280 = 0x142f94;
      uStack_260 = 0;
      uStack_258 = 0;
      uStack_250 = 0x1341df;
      auStack_248._1_7_ = uStack_8f;
      auStack_248[0] = uStack_90;
      auStack_248._8_8_ = uStack_88;
      auStack_238._4_4_ = piStack_7c;
      auStack_238._0_4_ = uStack_80;
      auStack_278._8_8_ = (double)iVar44 * 0.5;
      if (piStack_7c != (int *)0x0) {
        piStack_7c[1] = piStack_7c[1] + 1;
      }
      uStack_230 = auStack_78;
      piStack_22c = (int *)auStack_74._0_4_;
      if (auStack_74._0_4_ != 0) {
        *(int *)(auStack_74._0_4_ + 4) = *(int *)(auStack_74._0_4_ + 4) + 1;
      }
      uStack_228 = auStack_78._8_8_;
      if (auStack_74._8_4_ != 0) {
        *(int *)(auStack_74._8_4_ + 4) = *(int *)(auStack_74._8_4_ + 4) + 1;
      }
      uStack_54c = 6;
      puStack_550 = auStack_340;
      uStack_9f8 = CONCAT44(6,puStack_550);
      uVar42 = CONCAT44((int)((ulonglong)dVar34 >> 0x20),param1);
      unnamed_function_5756(param1,&uStack_9f8);
      iVar44 = 0x120;
      do {
        piVar41 = *(int **)(auStack_340 + iVar44 + -4);
        if ((piVar41 != (int *)0x0) && (iVar30 = piVar41[1], piVar41[1] = iVar30 + -1, iVar30 == 0))
        {
          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar41);
          (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar42);
          iVar30 = piVar41[2];
          if ((iVar30 == 0) || (piVar41[2] = iVar30 + -1, iVar30 == 0)) {
            uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar41);
            (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar42);
          }
        }
        piVar41 = *(int **)((int)aiStack_354 + iVar44 + 8);
        if ((piVar41 != (int *)0x0) && (iVar30 = piVar41[1], piVar41[1] = iVar30 + -1, iVar30 == 0))
        {
          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar41);
          (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar42);
          iVar30 = piVar41[2];
          if ((iVar30 == 0) || (piVar41[2] = iVar30 + -1, iVar30 == 0)) {
            uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar41);
            (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar42);
          }
        }
        piVar41 = *(int **)((int)aiStack_354 + iVar44);
        if ((piVar41 != (int *)0x0) && (iVar30 = piVar41[1], piVar41[1] = iVar30 + -1, iVar30 == 0))
        {
          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar41);
          (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar42);
          iVar30 = piVar41[2];
          if ((iVar30 == 0) || (piVar41[2] = iVar30 + -1, iVar30 == 0)) {
            uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar41);
            (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar42);
          }
        }
        piVar41 = piStack_104;
        iVar44 = iVar44 + -0x30;
      } while (iVar44 != 0);
      if ((piStack_104 != (int *)0x0) &&
         (iVar44 = piStack_104[1], piStack_104[1] = iVar44 + -1, iVar44 == 0)) {
        uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piStack_104);
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar42);
        iVar44 = piVar41[2];
        if ((iVar44 == 0) || (piVar41[2] = iVar44 + -1, iVar44 == 0)) {
          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar41);
          (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar42);
        }
      }
      piVar41 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar44 = piStack_10c[1], piStack_10c[1] = iVar44 + -1, iVar44 == 0)) {
        uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar42);
        iVar44 = piVar41[2];
        if ((iVar44 == 0) || (piVar41[2] = iVar44 + -1, iVar44 == 0)) {
          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar41);
          (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar42);
        }
      }
      piVar41 = piStack_114;
      if ((piStack_114 != (int *)0x0) &&
         (iVar44 = piStack_114[1], piStack_114[1] = iVar44 + -1, iVar44 == 0)) {
        uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piStack_114);
        (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar42);
        iVar44 = piVar41[2];
        if ((iVar44 == 0) || (piVar41[2] = iVar44 + -1, iVar44 == 0)) {
          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar41);
          (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar42);
        }
      }
      piVar41 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar44 = piStack_ac[1], piStack_ac[1] = iVar44 + -1, iVar44 == 0)) {
        uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar42);
        iVar44 = piVar41[2];
        if ((iVar44 == 0) || (piVar41[2] = iVar44 + -1, iVar44 == 0)) {
          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar41);
          (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar42);
        }
      }
      piVar41 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar44 = piStack_b4[1], piStack_b4[1] = iVar44 + -1, iVar44 == 0)) {
        uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar42);
        iVar44 = piVar41[2];
        if ((iVar44 == 0) || (piVar41[2] = iVar44 + -1, iVar44 == 0)) {
          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar41);
          (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar42);
        }
      }
      piVar41 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar44 = piStack_bc[1], piStack_bc[1] = iVar44 + -1, iVar44 == 0)) {
        uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piStack_bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar42);
        iVar44 = piVar41[2];
        if ((iVar44 == 0) || (piVar41[2] = iVar44 + -1, iVar44 == 0)) {
          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar41);
          (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar42);
        }
      }
      iVar44 = 0xc0;
      do {
        piVar41 = *(int **)((int)aiStack_624 + iVar44 + 8);
        if ((piVar41 != (int *)0x0) && (iVar30 = piVar41[1], piVar41[1] = iVar30 + -1, iVar30 == 0))
        {
          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar41);
          (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar42);
          iVar30 = piVar41[2];
          if ((iVar30 == 0) || (piVar41[2] = iVar30 + -1, iVar30 == 0)) {
            uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar41);
            (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar42);
          }
        }
        piVar41 = *(int **)((int)aiStack_624 + iVar44);
        if ((piVar41 != (int *)0x0) && (iVar30 = piVar41[1], piVar41[1] = iVar30 + -1, iVar30 == 0))
        {
          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar41);
          (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar42);
          iVar30 = piVar41[2];
          if ((iVar30 == 0) || (piVar41[2] = iVar30 + -1, iVar30 == 0)) {
            uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar41);
            (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar42);
          }
        }
        piVar41 = *(int **)((int)&uStack_630 + iVar44 + 4);
        if ((piVar41 != (int *)0x0) && (iVar30 = piVar41[1], piVar41[1] = iVar30 + -1, iVar30 == 0))
        {
          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar41);
          (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(uVar42);
          iVar30 = piVar41[2];
          if ((iVar30 == 0) || (piVar41[2] = iVar30 + -1, iVar30 == 0)) {
            uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar41);
            (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(uVar42);
          }
        }
        uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        iVar44 = iVar44 + -0x30;
      } while (iVar44 != 0);
      if ((piVar40 != (int *)0x0) && (iVar44 = piVar40[1], piVar40[1] = iVar44 + -1, iVar44 == 0)) {
        uVar42 = CONCAT44(uVar23,piVar40);
        (**(code **)((ulonglong)*(uint *)(*piVar40 + 8) * 4))(uVar42);
        uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        iVar44 = piVar40[2];
        if ((iVar44 == 0) || (piVar40[2] = iVar44 + -1, iVar44 == 0)) {
          uVar42 = CONCAT44(uVar23,piVar40);
          (**(code **)((ulonglong)*(uint *)(*piVar40 + 0x10) * 4))(uVar42);
          uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        }
      }
      if ((piVar39 != (int *)0x0) && (iVar44 = piVar39[1], piVar39[1] = iVar44 + -1, iVar44 == 0)) {
        uVar42 = CONCAT44(uVar23,piVar39);
        (**(code **)((ulonglong)*(uint *)(*piVar39 + 8) * 4))(uVar42);
        uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        iVar44 = piVar39[2];
        if ((iVar44 == 0) || (piVar39[2] = iVar44 + -1, iVar44 == 0)) {
          uVar42 = CONCAT44(uVar23,piVar39);
          (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(uVar42);
          uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        }
      }
      if ((piVar33 != (int *)0x0) && (iVar44 = piVar33[1], piVar33[1] = iVar44 + -1, iVar44 == 0)) {
        uVar42 = CONCAT44(uVar23,piVar33);
        (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar42);
        uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar42 = CONCAT44(uVar23,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar42);
          uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        }
      }
      uVar29 = auStack_74._8_4_;
      if (((int *)auStack_74._8_4_ != (int *)0x0) &&
         (iVar44 = *(int *)(auStack_74._8_4_ + 4), *(int *)(auStack_74._8_4_ + 4) = iVar44 + -1,
         iVar44 == 0)) {
        uVar42 = CONCAT44(uVar23,auStack_74._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_74._8_4_ + 8) * 4))(uVar42);
        uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        iVar44 = *(int *)(uVar29 + 8);
        if ((iVar44 == 0) || (*(int *)(uVar29 + 8) = iVar44 + -1, iVar44 == 0)) {
          uVar42 = CONCAT44(uVar23,uVar29);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar29 + 0x10) * 4))(uVar42);
          uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        }
      }
      uVar29 = auStack_74._0_4_;
      if (((int *)auStack_74._0_4_ != (int *)0x0) &&
         (iVar44 = *(int *)(auStack_74._0_4_ + 4), *(int *)(auStack_74._0_4_ + 4) = iVar44 + -1,
         iVar44 == 0)) {
        uVar42 = CONCAT44(uVar23,auStack_74._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_74._0_4_ + 8) * 4))(uVar42);
        uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        iVar44 = *(int *)(uVar29 + 8);
        if ((iVar44 == 0) || (*(int *)(uVar29 + 8) = iVar44 + -1, iVar44 == 0)) {
          uVar42 = CONCAT44(uVar23,uVar29);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar29 + 0x10) * 4))(uVar42);
          uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        }
      }
      piVar33 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar44 = piStack_7c[1], piStack_7c[1] = iVar44 + -1, iVar44 == 0)) {
        uVar42 = CONCAT44(uVar23,piStack_7c);
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar42);
        uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar42 = CONCAT44(uVar23,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar42);
          uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        }
      }
      piVar33 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar44 = piStack_34[1], piStack_34[1] = iVar44 + -1, iVar44 == 0)) {
        uVar42 = CONCAT44(uVar23,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar42);
        uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar42 = CONCAT44(uVar23,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar42);
          uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        }
      }
      piVar33 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar44 = piStack_3c[1], piStack_3c[1] = iVar44 + -1, iVar44 == 0)) {
        uVar42 = CONCAT44(uVar23,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar42);
        uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar42 = CONCAT44(uVar23,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar42);
          uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        }
      }
      piVar33 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar44 = piStack_44[1], piStack_44[1] = iVar44 + -1, iVar44 == 0)) {
        uVar42 = CONCAT44(uVar23,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar42);
        uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar42 = CONCAT44(uVar23,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar42);
          uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        }
      }
      piVar33 = piStack_164;
      if ((piStack_164 != (int *)0x0) &&
         (iVar44 = piStack_164[1], piStack_164[1] = iVar44 + -1, iVar44 == 0)) {
        uVar42 = CONCAT44(uVar23,piStack_164);
        (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar42);
        uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar42 = CONCAT44(uVar23,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar42);
          uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        }
      }
      piVar33 = uStack_170._4_4_;
      if ((uStack_170._4_4_ != (int *)0x0) &&
         (iVar44 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar44 + -1, iVar44 == 0)) {
        uVar42 = CONCAT44(uVar23,uStack_170._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uVar42);
        uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          uVar42 = CONCAT44(uVar23,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar42);
          uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
        }
      }
      piVar33 = piStack_174;
      if ((piStack_174 != (int *)0x0) &&
         (iVar44 = piStack_174[1], piStack_174[1] = iVar44 + -1, iVar44 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(CONCAT44(uVar23,piStack_174));
        iVar44 = piVar33[2];
        if ((iVar44 == 0) || (piVar33[2] = iVar44 + -1, iVar44 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(piVar33);
        }
      }
      return;
    }
  } while( true );
}



/* F5030   WASM index 5030  Address 0x804ea05e */

uint unnamed_function_5030(undefined4 param1)

{
  uint uVar1;
  int iVar2;
  int ****ppppiVar3;
  int ***pppiStack_c;
  int iStack_8;
  char cStack_1;
  
  uVar1 = 0;
  iVar2 = unnamed_function_5754(param1);
  if (iVar2 != 0) {
    unnamed_function_5761(&pppiStack_c,param1);
    iVar2 = (int)cStack_1;
    if (-1 < iVar2) {
      iStack_8 = iVar2;
    }
    if (iStack_8 != 0) {
      if ((((iStack_8 == 1) || (iStack_8 == 2)) || (iStack_8 == 3)) || (iStack_8 != 4)) {
        uVar1 = 1;
      }
      else {
        ppppiVar3 = (int ****)pppiStack_c;
        if (-1 < iVar2) {
          ppppiVar3 = &pppiStack_c;
        }
        uVar1 = (uint)(*ppppiVar3 != (int ***)0x6c6c756e);
      }
    }
    if (iVar2 < 0) {
      unnamed_function_14769(pppiStack_c);
    }
  }
  return uVar1;
}



/* F5031   WASM index 5031  Address 0x804ea0e5 */

void unnamed_function_5031(undefined4 param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uStack_80;
  undefined4 auStack_74 [2];
  char cStack_69;
  undefined4 auStack_68 [2];
  undefined1 uStack_60;
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  unnamed_function_5761(auStack_74,param2);
  puVar3 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_74,0,0x167254,5);
  uVar5 = *puVar3;
  *puVar3 = 0;
  iVar4 = *(int *)(puVar3 + 1);
  *(undefined4 *)(puVar3 + 1) = 0;
  uStack_58 = 0;
  uStack_60 = 3;
  auStack_68[0] = 0x12eab4;
  piStack_4c = (int *)export::_Znwm(0x18);
  piStack_4c[5] = iVar4;
  *(undefined8 *)(piStack_4c + 3) = uVar5;
  *piStack_4c = 0x174328;
  piStack_4c[1] = 0;
  piStack_4c[2] = 0;
  uStack_4 = 2;
  _auStack_48 = ZEXT816(0);
  uStack_30 = 2;
  uStack_38 = 0x13b139;
  auStack_28 = ZEXT816(0);
  _auStack_18 = ZEXT816(0);
  piStack_50 = piStack_4c + 3;
  puStack_8 = auStack_68;
  uStack_80 = CONCAT44(2,puStack_8);
  unnamed_function_5756(param1,&uStack_80);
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
  uVar2 = auStack_28._12_4_;
  if (((int *)auStack_28._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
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
  if (cStack_69 < '\0') {
    unnamed_function_14769(auStack_74[0]);
  }
  return;
}



/* F5032   WASM index 5032  Address 0x804ea414 */

void unnamed_function_5032(undefined4 param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uStack_80;
  undefined4 auStack_74 [2];
  char cStack_69;
  undefined4 auStack_68 [2];
  undefined1 uStack_60;
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  unnamed_function_5761(auStack_74,param2);
  puVar3 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_74,0,0x167290,8);
  uVar5 = *puVar3;
  *puVar3 = 0;
  iVar4 = *(int *)(puVar3 + 1);
  *(undefined4 *)(puVar3 + 1) = 0;
  uStack_58 = 0;
  uStack_60 = 3;
  auStack_68[0] = 0x12eab4;
  piStack_4c = (int *)export::_Znwm(0x18);
  piStack_4c[5] = iVar4;
  *(undefined8 *)(piStack_4c + 3) = uVar5;
  *piStack_4c = 0x174328;
  piStack_4c[1] = 0;
  piStack_4c[2] = 0;
  uStack_4 = 2;
  _auStack_48 = ZEXT816(0);
  uStack_30 = 2;
  uStack_38 = 0x13b139;
  auStack_28 = ZEXT816(0);
  _auStack_18 = ZEXT816(0);
  piStack_50 = piStack_4c + 3;
  puStack_8 = auStack_68;
  uStack_80 = CONCAT44(2,puStack_8);
  unnamed_function_5756(param1,&uStack_80);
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
  uVar2 = auStack_28._12_4_;
  if (((int *)auStack_28._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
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
  if (cStack_69 < '\0') {
    unnamed_function_14769(auStack_74[0]);
  }
  return;
}



/* F5033   WASM index 5033  Address 0x804ea743 */

void unnamed_function_5033(undefined1 (*param1) [16],undefined4 param2)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *******pppppppuVar5;
  undefined8 *puVar6;
  double dVar7;
  char *******pppppppcVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [8];
  undefined1 auStack_3d0 [16];
  undefined1 auStack_3c0 [12];
  int *piStack_3b4;
  undefined1 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined1 auStack_398 [12];
  int *piStack_38c;
  undefined1 uStack_388;
  undefined1 auStack_380 [16];
  undefined1 auStack_370 [12];
  int *piStack_364;
  undefined1 *puStack_360;
  undefined4 uStack_35c;
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [12];
  int *piStack_33c;
  undefined8 uStack_338;
  undefined4 ******appppppuStack_330 [2];
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined1 auStack_318 [12];
  int *piStack_30c;
  undefined1 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [12];
  int *piStack_2e4;
  undefined1 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [12];
  int *piStack_2bc;
  undefined4 ******ppppppuStack_2b8;
  undefined4 uStack_2b4;
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [12];
  int *piStack_294;
  undefined8 uStack_290;
  undefined4 auStack_288 [2];
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [12];
  int *piStack_264;
  undefined8 uStack_260;
  undefined4 uStack_258;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [12];
  int *piStack_234;
  undefined8 uStack_230;
  undefined4 *puStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [12];
  int *piStack_204;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  undefined4 auStack_1e8 [2];
  undefined1 uStack_1e0;
  undefined8 uStack_1d8;
  int *piStack_1d0;
  int *piStack_1cc;
  undefined1 auStack_1c8 [12];
  int *piStack_1bc;
  undefined4 uStack_1b8;
  undefined1 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [12];
  int *piStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [4];
  int *apiStack_16c [3];
  undefined8 uStack_160;
  undefined4 ******ppppppuStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  undefined8 uStack_148;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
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
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 ******ppppppuStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  char ******ppppppcStack_14;
  uint uStack_10;
  char cStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = unnamed_function_5754(param2);
  if (iVar3 == 0) {
code_r0x804ea793:
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  uStack_4 = 0xd;
  uStack_8 = 0x13d682;
  uStack_3e0 = 0xd0013d682;
  uVar4 = unnamed_function_7014(param2,&uStack_3e0);
  iVar3 = unnamed_function_5754(uVar4);
  if (iVar3 == 0) goto code_r0x804ea793;
  uStack_18 = 0xd;
  uStack_1c = 0x13d682;
  uStack_3e8 = 0xd0013d682;
  uVar4 = unnamed_function_7014(param2,&uStack_3e8);
  unnamed_function_5761(&ppppppcStack_14,uVar4);
  uVar10 = (uint)cStack_9;
  uVar12 = uStack_10;
  if (-1 < (int)uVar10) {
    uVar12 = uVar10;
  }
  if (1 < uVar12) {
    pppppppcVar8 = (char *******)ppppppcStack_14;
    if (-1 < (int)uVar10) {
      pppppppcVar8 = &ppppppcStack_14;
    }
    if (*(char *)pppppppcVar8 == '@') {
      uStack_54 = 0xb;
      uStack_58 = 0x133edf;
      auStack_30 = ZEXT816(0);
      auStack_40 = ZEXT816(0);
      uStack_3f0 = 0xb00133edf;
      uVar4 = unnamed_function_7014(param2,&uStack_3f0);
      iVar3 = unnamed_function_5754(uVar4);
      if (iVar3 == 0) {
        uStack_48 = 0;
        uStack_50 = 0;
      }
      else {
        uStack_5c = 0xb;
        uStack_60 = 0x133edf;
        uStack_3f8 = 0xb00133edf;
        uVar4 = unnamed_function_7014(param2,&uStack_3f8);
        unnamed_function_5761(&uStack_50,uVar4);
      }
      iVar3 = 0;
      uVar12 = 0;
      do {
        uVar11 = (uint)uStack_48._3_1_;
        uVar10 = uStack_50._4_4_;
        if (-1 < (int)uVar11) {
          uVar10 = uVar11;
        }
        if (uVar10 < uVar12) break;
        uVar10 = uVar10 - uVar12;
        puVar6 = (undefined8 *)uStack_50;
        if (-1 < (int)uVar11) {
          puVar6 = &uStack_50;
        }
        iVar13 = unnamed_function_14742((int)puVar6 + uVar12,0x3b,uVar10);
        iVar14 = iVar13 - (int)puVar6;
        if (iVar13 == 0) {
          iVar14 = -1;
        }
        uVar11 = uVar10;
        if (iVar14 - uVar12 <= uVar10) {
          uVar11 = iVar14 - uVar12;
        }
        if (iVar14 != -1) {
          uVar10 = uVar11;
        }
        if (0x7fffffee < uVar10) goto code_r0x804ec082;
        if (uVar10 < 0xb) {
          uStack_150 = CONCAT13((char)uVar10,(undefined3)uStack_150);
          pppppppuVar5 = &ppppppuStack_158;
        }
        else {
          pppppppuVar5 = (undefined4 *******)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
          uStack_150 = (uVar10 & 0x7ffffff0) + 0x80000010;
          ppppppuStack_158 = pppppppuVar5;
          uStack_154 = uVar10;
        }
        if (uVar10 != 0) {
          memory_copy(0,0,uVar10,(int)puVar6 + uVar12,pppppppuVar5);
        }
        *(undefined1 *)(uVar10 + (int)pppppppuVar5) = 0;
        appppppuStack_330[0] = (undefined4 *******)0x0;
        pppppppuVar5 = (undefined4 *******)ppppppuStack_158;
        if (-1 < uStack_150) {
          pppppppuVar5 = &ppppppuStack_158;
        }
        dVar7 = unnamed_function_14765(pppppppuVar5,appppppuStack_330);
        pppppppuVar5 = (undefined4 *******)ppppppuStack_158;
        if (-1 < uStack_150) {
          pppppppuVar5 = &ppppppuStack_158;
        }
        if (((undefined4 *******)appppppuStack_330[0] != pppppppuVar5) &&
           ((ulonglong)((longlong)dVar7 << 1) < 0xffe0000000000000)) {
          *(double *)(auStack_40 + iVar3) = dVar7;
        }
        if (uStack_150 < 0) {
          unnamed_function_14769(ppppppuStack_158);
        }
        if (iVar14 == -1) break;
        uVar12 = iVar14 + 1;
        bVar1 = iVar3 != 0x18;
        iVar3 = iVar3 + 8;
      } while (bVar1);
      uStack_148 = 0;
      uStack_150 = CONCAT31(uStack_150._1_3_,3);
      ppppppuStack_158 = (undefined4 *******)0x1460d2;
      puStack_13c = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_13c + 0x17) = 6;
      *puStack_13c = 0x174328;
      *(undefined8 *)(puStack_13c + 1) = 0;
      *(undefined1 *)((int)puStack_13c + 0x12) = 0;
      puStack_13c[3] = uRam0013da38;
      *(undefined2 *)(puStack_13c + 4) = uRam0013da3c;
      auStack_138 = ZEXT816(0);
      uStack_118 = 0;
      uStack_120 = 3;
      uStack_128 = 0x13c24a;
      puStack_140 = puStack_13c + 3;
      puStack_10c = (undefined4 *)export::_Znwm(0x18);
      pppppppcVar8 = (char *******)ppppppcStack_14;
      *(undefined1 *)((int)puStack_10c + 0x17) = 6;
      *puStack_10c = 0x174328;
      *(undefined8 *)(puStack_10c + 1) = 0;
      *(undefined1 *)((int)puStack_10c + 0x12) = 0;
      puStack_10c[3] = uRam00145f04;
      *(undefined2 *)(puStack_10c + 4) = uRam00145f08;
      auStack_108 = ZEXT816(0);
      uStack_e0 = 0;
      uStack_e8 = 0x3ff0000000000000;
      uStack_f0 = 1;
      uStack_f8 = 0x145f04;
      auStack_d8 = ZEXT816(0);
      puStack_110 = puStack_10c + 3;
      uVar12 = (uint)cStack_9;
      if (-1 < (int)uVar12) {
        uStack_10 = uVar12;
      }
      if (uStack_10 == 0) {
        unnamed_function_655();
        do {
          halt_trap();
        } while( true );
      }
      uVar10 = uStack_10 - 1;
      if (0x7fffffee < uVar10) {
code_r0x804ec082:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uStack_10 < 0xc) {
        uStack_1f0 = CONCAT13((char)uVar10,(undefined3)uStack_1f0);
        puVar6 = &uStack_1f8;
      }
      else {
        puVar6 = (undefined8 *)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
        uStack_1f0 = (uVar10 & 0x7ffffff0) + 0x80000010;
        uStack_1f8 = CONCAT44(uVar10,puVar6);
      }
      if (uVar10 != 0) {
        if (-1 < (int)uVar12) {
          pppppppcVar8 = &ppppppcStack_14;
        }
        memory_copy(0,0,uVar10,(char *)((int)pppppppcVar8 + 1),puVar6);
      }
      *(undefined1 *)(uVar10 + (int)puVar6) = 0;
      iVar3 = uStack_1f0;
      uVar2 = uStack_1f8;
      auStack_1e8[0] = 0x12ef09;
      uStack_1d8 = 0;
      uStack_1e0 = 3;
      uStack_1f0 = 0;
      uStack_1f8 = 0;
      piStack_1cc = (int *)export::_Znwm(0x18);
      piStack_1cc[5] = iVar3;
      *(undefined8 *)(piStack_1cc + 3) = uVar2;
      *piStack_1cc = 0x174328;
      piStack_1cc[1] = 0;
      piStack_1cc[2] = 0;
      uStack_184 = 2;
      _auStack_1c8 = ZEXT816(0);
      uStack_1a0 = 0;
      uStack_1a8 = 0x3ff0000000000000;
      uStack_1b0 = 2;
      uStack_1b8 = 0x137fa5;
      _auStack_198 = ZEXT816(0);
      piStack_1d0 = piStack_1cc + 3;
      puStack_188 = auStack_1e8;
      uStack_400 = CONCAT44(2,puStack_188);
      unnamed_function_5756(auStack_180,&uStack_400);
      uStack_a0 = uStack_160;
      uStack_c8 = 0x13d5b4;
      auStack_c0 = auStack_180;
      auStack_b0 = _auStack_170;
      uStack_160 = 0;
      uStack_320 = 0;
      uStack_328 = auStack_40._0_8_;
      appppppuStack_330[0] = (undefined4 ******)CONCAT31(appppppuStack_330[0]._1_3_,2);
      _auStack_318 = ZEXT816(0);
      uStack_2f8 = 0;
      uStack_308 = 2;
      _auStack_2f0 = ZEXT816(0);
      uStack_300 = auStack_40._8_8_;
      uStack_2d0 = 0;
      uStack_2e0 = 2;
      _auStack_2c8 = ZEXT816(0);
      uStack_2d8 = auStack_30._0_8_;
      uStack_2b4 = 3;
      ppppppuStack_2b8 = appppppuStack_330;
      uStack_408 = CONCAT44(3,ppppppuStack_2b8);
      _auStack_170 = ZEXT816(0);
      unnamed_function_5755(auStack_2b0,&uStack_408);
      uStack_260 = uStack_290;
      auStack_288[0] = 0x134c52;
      auStack_280 = auStack_2b0;
      _auStack_270 = _auStack_2a0;
      uStack_290 = 0;
      auStack_3d8[0] = 2;
      auStack_3d0 = ZEXT816(0);
      _auStack_3c0 = ZEXT816(0);
      uStack_3a0 = 0;
      uStack_3a8 = auStack_30._8_8_;
      uStack_3b0 = 2;
      _auStack_398 = ZEXT816(0);
      uStack_388 = 2;
      auStack_380 = ZEXT816(0);
      _auStack_370 = ZEXT816(0);
      uStack_35c = 3;
      puStack_360 = auStack_3d8;
      uStack_410 = CONCAT44(3,puStack_360);
      _auStack_2a0 = ZEXT816(0);
      unnamed_function_5755(auStack_358,&uStack_410);
      uStack_230 = uStack_338;
      uStack_224 = 2;
      uStack_258 = 0x13146c;
      auStack_250 = auStack_358;
      _auStack_240 = _auStack_348;
      uStack_338 = 0;
      puStack_228 = auStack_288;
      uStack_418 = CONCAT44(2,puStack_228);
      _auStack_348 = ZEXT816(0);
      unnamed_function_5756(auStack_220,&uStack_418);
      uStack_70 = uStack_200;
      uStack_64 = 5;
      uStack_98 = 0x132917;
      auStack_90 = auStack_220;
      auStack_80 = _auStack_210;
      uStack_200 = 0;
      ppppppuStack_68 = &ppppppuStack_158;
      uStack_420 = CONCAT44(5,ppppppuStack_68);
      _auStack_210 = ZEXT816(0);
      unnamed_function_5756(param1,&uStack_420);
      iVar3 = 0xf0;
      do {
        piVar9 = *(int **)((int)&uStack_160 + iVar3 + 4);
        if ((piVar9 != (int *)0x0) && (iVar13 = piVar9[1], piVar9[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar13 = piVar9[2];
          if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        piVar9 = *(int **)(auStack_170 + iVar3 + 0xc);
        if ((piVar9 != (int *)0x0) && (iVar13 = piVar9[1], piVar9[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar13 = piVar9[2];
          if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        piVar9 = *(int **)(auStack_170 + iVar3 + 4);
        if ((piVar9 != (int *)0x0) && (iVar13 = piVar9[1], piVar9[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar13 = piVar9[2];
          if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        iVar3 = iVar3 + -0x30;
      } while (iVar3 != 0);
      piVar9 = uStack_200._4_4_;
      if ((uStack_200._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_200._4_4_[1], uStack_200._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_200._4_4_ + 8) * 4))(uStack_200._4_4_);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = piStack_204;
      if ((piStack_204 != (int *)0x0) &&
         (iVar3 = piStack_204[1], piStack_204[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar4 = auStack_210._4_4_;
      if (((int *)auStack_210._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_210._4_4_ + 4), *(int *)(auStack_210._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_210._4_4_ + 8) * 4))(auStack_210._4_4_);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar9 = uStack_230._4_4_;
      if ((uStack_230._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_230._4_4_[1], uStack_230._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_230._4_4_ + 8) * 4))(uStack_230._4_4_);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar3 = piStack_234[1], piStack_234[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(piStack_234);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar4 = auStack_240._4_4_;
      if (((int *)auStack_240._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_240._4_4_ + 4), *(int *)(auStack_240._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_240._4_4_ + 8) * 4))(auStack_240._4_4_);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar9 = uStack_260._4_4_;
      if ((uStack_260._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_260._4_4_[1], uStack_260._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_260._4_4_ + 8) * 4))(uStack_260._4_4_);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = piStack_264;
      if ((piStack_264 != (int *)0x0) &&
         (iVar3 = piStack_264[1], piStack_264[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(piStack_264);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar4 = auStack_270._4_4_;
      if (((int *)auStack_270._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_270._4_4_ + 4), *(int *)(auStack_270._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_270._4_4_ + 8) * 4))(auStack_270._4_4_);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar9 = uStack_338._4_4_;
      if ((uStack_338._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_338._4_4_[1], uStack_338._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_338._4_4_ + 8) * 4))(uStack_338._4_4_);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = piStack_33c;
      if ((piStack_33c != (int *)0x0) &&
         (iVar3 = piStack_33c[1], piStack_33c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_33c + 8) * 4))(piStack_33c);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar4 = auStack_348._4_4_;
      if (((int *)auStack_348._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_348._4_4_ + 4), *(int *)(auStack_348._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_348._4_4_ + 8) * 4))(auStack_348._4_4_);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar9 = piStack_364;
      if ((piStack_364 != (int *)0x0) &&
         (iVar3 = piStack_364[1], piStack_364[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_364 + 8) * 4))(piStack_364);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar4 = auStack_370._4_4_;
      if (((int *)auStack_370._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_370._4_4_ + 4), *(int *)(auStack_370._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_370._4_4_ + 8) * 4))(auStack_370._4_4_);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      uVar4 = auStack_380._12_4_;
      if (((int *)auStack_380._12_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_380._12_4_ + 4), *(int *)(auStack_380._12_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_380._12_4_ + 8) * 4))(auStack_380._12_4_);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar9 = piStack_38c;
      if ((piStack_38c != (int *)0x0) &&
         (iVar3 = piStack_38c[1], piStack_38c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_38c + 8) * 4))(piStack_38c);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar4 = auStack_398._4_4_;
      if (((int *)auStack_398._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_398._4_4_ + 4), *(int *)(auStack_398._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_398._4_4_ + 8) * 4))(auStack_398._4_4_);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar9 = uStack_3a0._4_4_;
      if ((uStack_3a0._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_3a0._4_4_[1], uStack_3a0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_3a0._4_4_ + 8) * 4))(uStack_3a0._4_4_);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = piStack_3b4;
      if ((piStack_3b4 != (int *)0x0) &&
         (iVar3 = piStack_3b4[1], piStack_3b4[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3b4 + 8) * 4))(piStack_3b4);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar4 = auStack_3c0._4_4_;
      if (((int *)auStack_3c0._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_3c0._4_4_ + 4), *(int *)(auStack_3c0._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c0._4_4_ + 8) * 4))(auStack_3c0._4_4_);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      uVar4 = auStack_3d0._12_4_;
      if (((int *)auStack_3d0._12_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_3d0._12_4_ + 4), *(int *)(auStack_3d0._12_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3d0._12_4_ + 8) * 4))(auStack_3d0._12_4_);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar9 = uStack_290._4_4_;
      if ((uStack_290._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_290._4_4_[1], uStack_290._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_290._4_4_ + 8) * 4))(uStack_290._4_4_);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = piStack_294;
      if ((piStack_294 != (int *)0x0) &&
         (iVar3 = piStack_294[1], piStack_294[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(piStack_294);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar4 = auStack_2a0._4_4_;
      if (((int *)auStack_2a0._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_2a0._4_4_ + 4), *(int *)(auStack_2a0._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2a0._4_4_ + 8) * 4))(auStack_2a0._4_4_);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar9 = piStack_2bc;
      if ((piStack_2bc != (int *)0x0) &&
         (iVar3 = piStack_2bc[1], piStack_2bc[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(piStack_2bc);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar4 = auStack_2c8._4_4_;
      if (((int *)auStack_2c8._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_2c8._4_4_ + 4), *(int *)(auStack_2c8._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c8._4_4_ + 8) * 4))(auStack_2c8._4_4_);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar9 = uStack_2d0._4_4_;
      if ((uStack_2d0._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_2d0._4_4_[1], uStack_2d0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_2d0._4_4_ + 8) * 4))(uStack_2d0._4_4_);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = piStack_2e4;
      if ((piStack_2e4 != (int *)0x0) &&
         (iVar3 = piStack_2e4[1], piStack_2e4[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(piStack_2e4);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar4 = auStack_2f0._4_4_;
      if (((int *)auStack_2f0._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_2f0._4_4_ + 4), *(int *)(auStack_2f0._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f0._4_4_ + 8) * 4))(auStack_2f0._4_4_);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar9 = uStack_2f8._4_4_;
      if ((uStack_2f8._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_2f8._4_4_[1], uStack_2f8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_2f8._4_4_ + 8) * 4))(uStack_2f8._4_4_);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = piStack_30c;
      if ((piStack_30c != (int *)0x0) &&
         (iVar3 = piStack_30c[1], piStack_30c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(piStack_30c);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar4 = auStack_318._4_4_;
      if (((int *)auStack_318._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_318._4_4_ + 4), *(int *)(auStack_318._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_318._4_4_ + 8) * 4))(auStack_318._4_4_);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar9 = uStack_320._4_4_;
      if ((uStack_320._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_320._4_4_[1], uStack_320._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 8) * 4))(uStack_320._4_4_);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = uStack_160._4_4_;
      if ((uStack_160._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_160._4_4_[1], uStack_160._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_160._4_4_ + 8) * 4))(uStack_160._4_4_);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = apiStack_16c[2];
      if ((apiStack_16c[2] != (int *)0x0) &&
         (iVar3 = apiStack_16c[2][1], apiStack_16c[2][1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_16c[2] + 8) * 4))(apiStack_16c[2]);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = apiStack_16c[0];
      if ((apiStack_16c[0] != (int *)0x0) &&
         (iVar3 = apiStack_16c[0][1], apiStack_16c[0][1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_16c[0] + 8) * 4))(apiStack_16c[0]);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = piStack_18c;
      if ((piStack_18c != (int *)0x0) &&
         (iVar3 = piStack_18c[1], piStack_18c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar4 = auStack_198._4_4_;
      if (((int *)auStack_198._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_198._4_4_ + 4), *(int *)(auStack_198._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_198._4_4_ + 8) * 4))(auStack_198._4_4_);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar9 = uStack_1a0._4_4_;
      if ((uStack_1a0._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uStack_1a0._4_4_);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = piStack_1bc;
      if ((piStack_1bc != (int *)0x0) &&
         (iVar3 = piStack_1bc[1], piStack_1bc[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(piStack_1bc);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar4 = auStack_1c8._4_4_;
      if (((int *)auStack_1c8._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_1c8._4_4_ + 4), *(int *)(auStack_1c8._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c8._4_4_ + 8) * 4))(auStack_1c8._4_4_);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar9 = piStack_1cc;
      if ((piStack_1cc != (int *)0x0) &&
         (iVar3 = piStack_1cc[1], piStack_1cc[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(piStack_1cc);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      if (uStack_1f0 < 0) {
        unnamed_function_14769((undefined4)uStack_1f8);
      }
      if (uStack_48 < 0) {
        unnamed_function_14769((undefined8 *)uStack_50);
      }
      goto code_r0x804ec05f;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
code_r0x804ec05f:
  if (-1 < cStack_9) {
    return;
  }
  unnamed_function_14769(ppppppcStack_14);
  return;
}



/* F5034   WASM index 5034  Address 0x804ec08e */

void unnamed_function_5034(undefined1 (*param1) [16],undefined4 param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined4 *******pppppppuVar12;
  int iVar13;
  int iVar14;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  int iStack_b0;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  undefined1 auStack_90 [16];
  undefined8 *puStack_80;
  int iStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int iStack_68;
  uint uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 ******ppppppuStack_54;
  uint uStack_50;
  char cStack_49;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  int *piStack_28;
  int *piStack_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined8 *puStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar4 = unnamed_function_5754(param2);
  if (iVar4 != 0) {
    uStack_18 = 0xb;
    uStack_1c = 0x134ef3;
    uStack_c0 = 0xb00134ef3;
    uVar5 = unnamed_function_7014(param2,&uStack_c0);
    iVar4 = unnamed_function_5754(uVar5);
    if (iVar4 != 0) {
      uStack_30 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      piStack_34 = (int *)0x0;
      uStack_48 = 5;
      piStack_24 = (int *)export::_Znwm(0x18);
      piStack_24[5] = 0;
      *piStack_24 = 0x174360;
      *(undefined1 (*) [16])(piStack_24 + 1) = ZEXT816(0);
      uStack_58 = 0xb;
      uStack_5c = 0x134ef3;
      piStack_28 = piStack_24 + 3;
      uStack_c8 = 0xb00134ef3;
      uVar5 = unnamed_function_7014(param2,&uStack_c8);
      unnamed_function_5761(&ppppppuStack_54,uVar5);
      uStack_60 = 0;
      iStack_68 = 0;
      uStack_64 = 0;
      uVar3 = 0;
      do {
        uVar10 = (uint)cStack_49;
        uVar7 = uStack_50;
        if (-1 < (int)uVar10) {
          uVar7 = uVar10;
        }
        if (uVar7 < uVar3) {
          unnamed_function_655();
          do {
            halt_trap();
          } while( true );
        }
        uVar7 = uVar7 - uVar3;
        pppppppuVar12 = (undefined4 *******)ppppppuStack_54;
        if (-1 < (int)uVar10) {
          pppppppuVar12 = &ppppppuStack_54;
        }
        iVar4 = unnamed_function_14742((int)pppppppuVar12 + uVar3,0x3b,uVar7);
        iVar13 = iVar4 - (int)pppppppuVar12;
        if (iVar4 == 0) {
          iVar13 = -1;
        }
        uVar10 = uVar7;
        if (iVar13 - uVar3 <= uVar7) {
          uVar10 = iVar13 - uVar3;
        }
        if (iVar13 != -1) {
          uVar7 = uVar10;
        }
        if (0x7fffffee < uVar7) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        if (uVar7 < 0xb) {
          uStack_70 = CONCAT13((char)uVar7,(undefined3)uStack_70);
          puVar6 = &uStack_78;
        }
        else {
          puVar6 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
          uStack_70 = (uVar7 & 0x7ffffff0) + 0x80000010;
          uStack_78 = CONCAT44(uVar7,puVar6);
        }
        if (uVar7 != 0) {
          memory_copy(0,0,uVar7,(int)pppppppuVar12 + uVar3,puVar6);
        }
        *(undefined1 *)(uVar7 + (int)puVar6) = 0;
        puStack_14 = (undefined8 *)(iStack_68 + uStack_64 * 0xc);
        uStack_8 = &iStack_68;
        uStack_10 = CONCAT44(&uStack_78,&puStack_14);
        if (uStack_64 == uStack_60) {
          unnamed_function_378(&uStack_10);
          puVar6 = puStack_14;
        }
        else {
          *(int *)(puStack_14 + 1) = uStack_70;
          *puStack_14 = uStack_78;
          uStack_78 = 0;
          uStack_70 = 0;
          puVar6 = (undefined8 *)((int)puStack_14 + 0xc);
        }
        uStack_64 = ((int)puVar6 - iStack_68) / 0xc;
        if (uStack_70 < 0) {
          unnamed_function_14769((undefined4)uStack_78);
        }
        uVar3 = iVar13 + 1;
      } while (uVar3 != 0);
      if (uStack_64 != 0) {
        iVar4 = 0;
        uVar7 = 1;
        uVar3 = uStack_64;
        do {
          piVar8 = (int *)(iStack_68 + iVar4);
          iVar14 = (int)*(char *)((int)piVar8 + 0xb);
          iVar13 = piVar8[1];
          if (-1 < iVar14) {
            iVar13 = iVar14;
          }
          if (iVar13 != 0) {
            if ((((iVar13 != 1) && (iVar13 != 2)) && (iVar13 != 3)) && (iVar13 == 4)) {
              piVar9 = (int *)*piVar8;
              if (-1 < iVar14) {
                piVar9 = piVar8;
              }
              if (*piVar9 == 0x6c6c756e) goto code_r0x804ec57e;
            }
            export::_ZNSt3__29to_stringEm(&uStack_78,uVar7);
            puVar6 = (undefined8 *)
                     export::
                     _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                               (&uStack_78,0,0x146296,5);
            piVar8 = *(int **)(puVar6 + 1);
            uVar11 = *puVar6;
            *puVar6 = 0;
            *(undefined4 *)(puVar6 + 1) = 0;
            uStack_10._4_4_ = (int)((ulonglong)uVar11 >> 0x20);
            uStack_8._3_1_ = (char)((uint)piVar8 >> 0x18);
            iVar13 = (int)uStack_8._3_1_;
            iStack_7c = uStack_10._4_4_;
            if (-1 < iVar13) {
              iStack_7c = iVar13;
            }
            uStack_10._0_4_ = (undefined8 *)uVar11;
            puStack_80 = (undefined8 *)uStack_10;
            if (-1 < iVar13) {
              puStack_80 = &uStack_10;
            }
            puVar6 = (undefined8 *)(iStack_68 + iVar4);
            uStack_10 = uVar11;
            uStack_8 = piVar8;
            if (*(char *)((int)puVar6 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_b8,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
            }
            else {
              iStack_b0 = *(int *)(puVar6 + 1);
              uStack_b8 = *puVar6;
            }
            uStack_a0 = 0;
            uStack_a8 = 3;
            puStack_94 = (undefined4 *)export::_Znwm(0x18);
            *puStack_94 = 0x174328;
            *(undefined8 *)(puStack_94 + 1) = 0;
            auStack_e0 = ZEXT816(0);
            puStack_94[5] = iStack_b0;
            *(undefined8 *)(puStack_94 + 3) = uStack_b8;
            puStack_98 = puStack_94 + 3;
            uStack_b8 = 0;
            iStack_b0 = 0;
            uStack_d0 = CONCAT44(iStack_7c,puStack_80);
            auStack_f0._8_4_ = puStack_98;
            auStack_f0._0_8_ = uStack_a0;
            auStack_f0._12_4_ = puStack_94;
            uStack_f8 = CONCAT71(uStack_a7,uStack_a8);
            auStack_90 = auStack_e0;
            unnamed_function_7016(&uStack_48,&uStack_d0,&uStack_f8);
            if (iStack_b0 < 0) {
              unnamed_function_14769((undefined4)uStack_b8);
            }
            if ((int)uStack_8 < 0) {
              unnamed_function_14769((undefined8 *)uStack_10);
            }
            uVar3 = uStack_64;
            if (uStack_70 < 0) {
              unnamed_function_14769((undefined4)uStack_78);
              uVar3 = uStack_64;
            }
          }
code_r0x804ec57e:
          iVar4 = iVar4 + 0xc;
          bVar1 = uVar7 < uVar3;
          uVar7 = uVar7 + 1;
        } while (bVar1);
      }
      iVar13 = unnamed_function_7011(&uStack_48);
      iVar4 = iStack_68;
      if (iVar13 == 0) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
      }
      else {
        auVar2._1_7_ = uStack_47;
        auVar2[0] = uStack_48;
        auVar2._8_8_ = uStack_40;
        *param1 = auVar2;
        *(undefined4 *)param1[1] = uStack_38;
        *(int **)(param1[1] + 4) = piStack_34;
        if (piStack_34 != (int *)0x0) {
          piStack_34[1] = piStack_34[1] + 1;
        }
        *(undefined4 *)(param1[1] + 8) = (undefined4)uStack_30;
        *(int **)(param1[1] + 0xc) = uStack_30._4_4_;
        if (uStack_30._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_30._4_4_ + 4) = *(int *)((int)uStack_30._4_4_ + 4) + 1;
        }
        *(int **)param1[2] = piStack_28;
        *(int **)(param1[2] + 4) = piStack_24;
        if (piStack_24 != (int *)0x0) {
          piStack_24[1] = piStack_24[1] + 1;
        }
      }
      if (iStack_68 != 0) {
        if (uStack_64 != 0) {
          iVar13 = uStack_64 * 0xc;
          do {
            iVar14 = iVar4 + iVar13;
            if (*(char *)(iVar14 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar14 + -0xc));
            }
            iVar13 = iVar13 + -0xc;
          } while (iVar13 != 0);
        }
        uStack_64 = (iVar4 - iStack_68) / 0xc;
        unnamed_function_14769(iStack_68);
      }
      if (cStack_49 < '\0') {
        unnamed_function_14769(ppppppuStack_54);
      }
      piVar8 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar4 = piVar8[2];
        if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar4 = piVar8[2];
        if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_34;
      if (piStack_34 == (int *)0x0) {
        return;
      }
      iVar4 = piStack_34[1];
      piStack_34[1] = iVar4 + -1;
      if (iVar4 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar4 = piVar8[2];
      if ((iVar4 != 0) && (piVar8[2] = iVar4 + -1, iVar4 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5035   WASM index 5035  Address 0x804ec80e */

void unnamed_function_5035(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *param1_00;
  undefined4 in_register_20000004;
  undefined8 uVar5;
  undefined1 (*pauVar6) [16];
  undefined4 uVar7;
  int iVar8;
  double dVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  undefined1 auVar15 [16];
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  int iStack_180;
  undefined1 auStack_178 [8];
  undefined8 uStack_170;
  int *piStack_168;
  int *piStack_164;
  undefined1 auStack_160 [12];
  int *piStack_154;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined8 *puStack_124;
  int iStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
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
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar11 = *param1;
  auStack_28 = *(undefined1 (*) [16])(iVar11 + 8);
  uStack_18 = *(undefined4 *)(iVar11 + 0x18);
  piStack_14 = *(int **)(iVar11 + 0x1c);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(iVar11 + 0x20);
  piStack_c = *(int **)(iVar11 + 0x24);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)(iVar11 + 0x28);
  piStack_4 = *(int **)(iVar11 + 0x2c);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  if (cRam001e46c4 != '\0') {
    iVar12 = -0x1c;
    do {
      uVar7 = *(undefined4 *)(iVar12 + 0x19235c);
      uStack_30 = uVar7;
      uStack_5c = unnamed_function_14745(uVar7);
      uStack_190 = CONCAT44(uStack_5c,uVar7);
      uStack_60 = uVar7;
      uStack_2c = uStack_5c;
      uVar14 = unnamed_function_7014(auStack_28,&uStack_190);
      iVar8 = unnamed_function_5754(uVar14);
      if (iVar8 == 0) {
        uStack_40 = 0;
        iStack_3c = 0;
        uStack_50 = 0;
        uStack_48 = 0;
        iStack_44 = 0;
        uStack_58 = 5;
        puStack_34 = (undefined4 *)export::_Znwm(0x18);
        puStack_34[5] = 0;
        *puStack_34 = 0x174360;
        *(undefined1 (*) [16])(puStack_34 + 1) = ZEXT816(0);
        puStack_38 = puStack_34 + 3;
      }
      else {
        uStack_68 = uVar7;
        uStack_64 = unnamed_function_14745(uVar7);
        uStack_198 = CONCAT44(uStack_64,uStack_68);
        pauVar6 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_198);
        auVar15 = *pauVar6;
        uStack_58 = auVar15[0];
        uStack_57 = auVar15._1_7_;
        uStack_50 = auVar15._8_8_;
        uStack_48 = *(undefined4 *)pauVar6[1];
        iStack_44 = *(int *)(pauVar6[1] + 4);
        if (iStack_44 != 0) {
          *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
        }
        uStack_40 = *(undefined4 *)(pauVar6[1] + 8);
        iStack_3c = *(int *)(pauVar6[1] + 0xc);
        if (iStack_3c != 0) {
          *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
        }
        puStack_38 = *(undefined4 **)pauVar6[2];
        puStack_34 = *(undefined4 **)(pauVar6[2] + 4);
        if (puStack_34 != (undefined4 *)0x0) {
          puStack_34[1] = puStack_34[1] + 1;
        }
      }
      uStack_1a0 = CONCAT44(uStack_2c,uStack_30);
      uStack_1c8 = CONCAT71(uStack_57,uStack_58);
      auStack_1c0._8_4_ = uStack_48;
      auStack_1c0._0_8_ = uStack_50;
      auStack_1c0._12_4_ = iStack_44;
      auStack_1b0._4_4_ = iStack_3c;
      auStack_1b0._0_4_ = uStack_40;
      auStack_1b0._8_4_ = puStack_38;
      auStack_1b0._12_4_ = puStack_34;
      unnamed_function_7016(0x1e4040,&uStack_1a0,&uStack_1c8);
      iVar12 = iVar12 + 4;
    } while (iVar12 != 0);
  }
  iVar12 = -0x1c;
  do {
    uVar14 = *(undefined4 *)(iVar12 + 0x19235c);
    uStack_70 = uVar14;
    uStack_9c = unnamed_function_14745(uVar14);
    uStack_1d0 = CONCAT44(uStack_9c,uVar14);
    uStack_a0 = uVar14;
    uStack_6c = uStack_9c;
    pauVar6 = (undefined1 (*) [16])unnamed_function_7014(0x1e4040,&uStack_1d0);
    uStack_98 = SUB168(*pauVar6,0);
    uStack_90 = SUB168(*pauVar6,8);
    uStack_88 = *(undefined4 *)pauVar6[1];
    iStack_84 = *(int *)(pauVar6[1] + 4);
    if (iStack_84 != 0) {
      *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
    }
    uStack_80 = *(undefined4 *)(pauVar6[1] + 8);
    iStack_7c = *(int *)(pauVar6[1] + 0xc);
    uVar5 = *(undefined8 *)(pauVar6[1] + 8);
    if (iStack_7c != 0) {
      *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
    }
    uStack_78 = *(undefined4 *)pauVar6[2];
    iStack_74 = *(int *)(pauVar6[2] + 4);
    if (iStack_74 != 0) {
      *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
    }
    uStack_1d8 = CONCAT44(uStack_6c,uStack_70);
    uStack_200 = uStack_98;
    auStack_1f8._8_4_ = uStack_88;
    auStack_1f8._0_8_ = uStack_90;
    auStack_1f8._12_4_ = iStack_84;
    auStack_1e8._8_4_ = uStack_78;
    auStack_1e8._0_8_ = uVar5;
    auStack_1e8._12_4_ = iStack_74;
    unnamed_function_7016(auStack_28,&uStack_1d8,&uStack_200);
    iVar12 = iVar12 + 4;
  } while (iVar12 != 0);
  unnamed_function_241(0x1e3fc8,auStack_28);
  unnamed_function_241(0x1e3ff0,param2);
  uStack_cc = 4;
  uStack_d0 = 0x142bfb;
  uStack_208 = 0x400142bfb;
  pauVar6 = (undefined1 (*) [16])unnamed_function_7014(0x1e3ff0,&uStack_208);
  auStack_c8 = *pauVar6;
  uStack_b8 = *(undefined4 *)pauVar6[1];
  piStack_b4 = *(int **)(pauVar6[1] + 4);
  if (piStack_b4 != (int *)0x0) {
    piStack_b4[1] = piStack_b4[1] + 1;
  }
  uStack_b0 = *(undefined4 *)(pauVar6[1] + 8);
  piStack_ac = *(int **)(pauVar6[1] + 0xc);
  if (piStack_ac != (int *)0x0) {
    piStack_ac[1] = piStack_ac[1] + 1;
  }
  uStack_a8 = *(undefined4 *)pauVar6[2];
  piStack_a4 = *(int **)(pauVar6[2] + 4);
  if (piStack_a4 != (int *)0x0) {
    piStack_a4[1] = piStack_a4[1] + 1;
  }
  unnamed_function_4920(auStack_110,auStack_c8);
  piVar4 = (int *)auStack_110._0_4_;
  if (auStack_110._4_4_ != 0) {
    iVar12 = auStack_110._4_4_ * 0xc;
    do {
      iVar8 = (int)*(char *)((int)piVar4 + 0xb);
      iStack_d4 = piVar4[1];
      if (-1 < iVar8) {
        iStack_d4 = iVar8;
      }
      iStack_d8 = *piVar4;
      if (-1 < iVar8) {
        iStack_d8 = (int)piVar4;
      }
      uStack_210 = CONCAT44(iStack_d4,iStack_d8);
      uVar14 = unnamed_function_7014(auStack_c8,&uStack_210);
      iVar8 = unnamed_function_5754(uVar14);
      if (iVar8 != 0) {
        uStack_dc = 7;
        uStack_e0 = 0x13aef5;
        uStack_218 = 0x70013aef5;
        uVar7 = unnamed_function_7014(uVar14,&uStack_218);
        iVar8 = unnamed_function_5754(uVar7);
        if (iVar8 != 0) {
          uStack_e4 = 7;
          uStack_e8 = 0x13aef5;
          uStack_220 = 0x70013aef5;
          uVar14 = unnamed_function_7014(uVar14,&uStack_220);
          iVar8 = unnamed_function_5749(uVar14);
          if (iVar8 == 0) {
            dVar9 = unnamed_function_5753(uVar14);
          }
          else {
            lVar10 = unnamed_function_5751(uVar14);
            dVar9 = (double)lVar10;
          }
          uVar14 = unnamed_function_5280(dVar9);
          in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
          unnamed_function_5021(uVar14);
        }
      }
      piVar4 = piVar4 + 3;
      iVar12 = iVar12 + -0xc;
    } while (iVar12 != 0);
    piVar4 = (int *)auStack_110._0_4_;
  }
  if (piVar4 != (int *)0x0) {
    param1_00 = piVar4;
    if (auStack_110._4_4_ != 0) {
      iVar12 = auStack_110._4_4_ * 0xc;
      do {
        if (*(char *)((int)piVar4 + iVar12 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)piVar4 + iVar12 + -0xc));
        }
        iVar12 = iVar12 + -0xc;
      } while (iVar12 != 0);
      param1_00 = (int *)auStack_110._0_4_;
    }
    auStack_110._4_4_ = ((int)piVar4 - (int)param1_00) / 0xc;
    unnamed_function_14769(param1_00);
  }
  uStack_114 = 4;
  uStack_118 = 0x147bfb;
  uStack_228 = 0x400147bfb;
  pauVar6 = (undefined1 (*) [16])unnamed_function_7014(0x1e3ff0,&uStack_228);
  auStack_110 = *pauVar6;
  uStack_100 = *(undefined4 *)pauVar6[1];
  piStack_fc = *(int **)(pauVar6[1] + 4);
  if (piStack_fc != (int *)0x0) {
    piStack_fc[1] = piStack_fc[1] + 1;
  }
  uStack_f8 = *(undefined4 *)(pauVar6[1] + 8);
  piStack_f4 = *(int **)(pauVar6[1] + 0xc);
  if (piStack_f4 != (int *)0x0) {
    piStack_f4[1] = piStack_f4[1] + 1;
  }
  uStack_f0 = *(undefined4 *)pauVar6[2];
  piStack_ec = *(int **)(pauVar6[2] + 4);
  if (piStack_ec != (int *)0x0) {
    piStack_ec[1] = piStack_ec[1] + 1;
  }
  uVar5 = CONCAT44(in_register_20000004,&puStack_124);
  unnamed_function_4920(&puStack_124,auStack_110);
  if (iStack_120 != 0) {
    iVar12 = iStack_120 * 0xc;
    puVar13 = puStack_124;
    do {
      if (*(char *)((int)puVar13 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_188,*(undefined4 *)puVar13,*(undefined4 *)((int)puVar13 + 4));
      }
      else {
        iStack_180 = *(int *)(puVar13 + 1);
        uStack_188 = *puVar13;
      }
      uStack_170 = 0;
      auStack_178[0] = 3;
      piStack_164 = (int *)export::_Znwm(0x18);
      *piStack_164 = 0x174328;
      piStack_164[1] = 0;
      piStack_164[2] = 0;
      _auStack_160 = ZEXT816(0);
      *(undefined8 *)(piStack_164 + 3) = uStack_188;
      piStack_164[5] = iStack_180;
      uStack_188 = 0;
      iStack_180 = 0;
      piStack_168 = piStack_164 + 3;
      dVar9 = unnamed_function_5753(auStack_178);
      uStack_140 = 0;
      piStack_13c = (int *)0x0;
      uStack_138 = 0;
      piStack_134 = (int *)0x0;
      uStack_130 = 0;
      piStack_12c = (int *)0x0;
      auStack_150._8_8_ = dVar9;
      auStack_150[0] = 2;
      iVar8 = unnamed_function_5749(auStack_150);
      if (iVar8 == 0) {
        dVar9 = unnamed_function_5753(auStack_150);
      }
      else {
        lVar10 = unnamed_function_5751(auStack_150);
        dVar9 = (double)lVar10;
      }
      uVar14 = unnamed_function_5280(dVar9);
      uVar5 = CONCAT44((int)((ulonglong)dVar9 >> 0x20),uVar14);
      unnamed_function_5021(uVar14);
      piVar4 = piStack_12c;
      if ((piStack_12c != (int *)0x0) &&
         (iVar8 = piStack_12c[1], piStack_12c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_12c);
        (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar5);
        iVar8 = piVar4[2];
        if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        }
      }
      piVar4 = piStack_134;
      if ((piStack_134 != (int *)0x0) &&
         (iVar8 = piStack_134[1], piStack_134[1] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_134);
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar5);
        iVar8 = piVar4[2];
        if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        }
      }
      piVar4 = piStack_13c;
      if ((piStack_13c != (int *)0x0) &&
         (iVar8 = piStack_13c[1], piStack_13c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_13c);
        (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar5);
        iVar8 = piVar4[2];
        if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        }
      }
      piVar4 = piStack_154;
      if ((piStack_154 != (int *)0x0) &&
         (iVar8 = piStack_154[1], piStack_154[1] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_154);
        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar5);
        iVar8 = piVar4[2];
        if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        }
      }
      uVar14 = auStack_160._4_4_;
      if (((int *)auStack_160._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_160._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(uVar5);
        iVar8 = *(int *)(uVar14 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar14 + 8) = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar14);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar5);
        }
      }
      piVar4 = piStack_164;
      if ((piStack_164 != (int *)0x0) &&
         (iVar8 = piStack_164[1], piStack_164[1] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_164);
        (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar5);
        iVar8 = piVar4[2];
        if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
        }
      }
      if (iStack_180 < 0) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),(undefined4)uStack_188);
        unnamed_function_14769((undefined4)uStack_188);
      }
      puVar13 = (undefined8 *)((int)puVar13 + 0xc);
      iVar12 = iVar12 + -0xc;
    } while (iVar12 != 0);
  }
  puVar13 = puStack_124;
  uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if (puStack_124 != (undefined8 *)0x0) {
    if (iStack_120 != 0) {
      iVar12 = iStack_120 * 0xc;
      do {
        if (*(char *)((int)puVar13 + iVar12 + -1) < '\0') {
          uVar14 = *(undefined4 *)((int)puVar13 + iVar12 + -0xc);
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar14);
          unnamed_function_14769(uVar14);
        }
        uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar12 = iVar12 + -0xc;
      } while (iVar12 != 0);
    }
    iStack_120 = ((int)puVar13 - (int)puStack_124) / 0xc;
    unnamed_function_14769(puStack_124);
  }
  iVar12 = iRam001e3fdc;
  uVar7 = uRam001e3fd8;
  auStack_250 = auRam001e3fc8;
  auStack_150 = auRam001e3fc8;
  uStack_140 = uRam001e3fd8;
  piStack_13c = (int *)iRam001e3fdc;
  if (iRam001e3fdc != 0) {
    *(int *)(iRam001e3fdc + 4) = *(int *)(iRam001e3fdc + 4) + 1;
  }
  iVar8 = iRam001e3fe4;
  uVar1 = uRam001e3fe0;
  uStack_138 = uRam001e3fe0;
  piStack_134 = (int *)iRam001e3fe4;
  if (iRam001e3fe4 != 0) {
    *(int *)(iRam001e3fe4 + 4) = *(int *)(iRam001e3fe4 + 4) + 1;
  }
  iVar3 = iRam001e3fec;
  uVar2 = uRam001e3fe8;
  uStack_130 = uRam001e3fe8;
  piStack_12c = (int *)iRam001e3fec;
  if (iRam001e3fec != 0) {
    *(int *)(iRam001e3fec + 4) = *(int *)(iRam001e3fec + 4) + 1;
  }
  uStack_230 = CONCAT44(iVar3,uVar2);
  auStack_240._4_4_ = iVar12;
  auStack_240._0_4_ = uVar7;
  auStack_240._8_4_ = uVar1;
  auStack_240._12_4_ = iVar8;
  unnamed_function_178(iVar11,auStack_250);
  piVar4 = piStack_ec;
  if ((piStack_ec != (int *)0x0) &&
     (iVar11 = piStack_ec[1], piStack_ec[1] = iVar11 + -1, iVar11 == 0)) {
    uVar5 = CONCAT44(uVar14,piStack_ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar5);
    uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar11 = piVar4[2];
    if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
      uVar5 = CONCAT44(uVar14,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar4 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar11 = piStack_f4[1], piStack_f4[1] = iVar11 + -1, iVar11 == 0)) {
    uVar5 = CONCAT44(uVar14,piStack_f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar5);
    uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar11 = piVar4[2];
    if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
      uVar5 = CONCAT44(uVar14,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar4 = piStack_fc;
  if ((piStack_fc != (int *)0x0) &&
     (iVar11 = piStack_fc[1], piStack_fc[1] = iVar11 + -1, iVar11 == 0)) {
    uVar5 = CONCAT44(uVar14,piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar5);
    uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar11 = piVar4[2];
    if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
      uVar5 = CONCAT44(uVar14,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar4 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) &&
     (iVar11 = piStack_a4[1], piStack_a4[1] = iVar11 + -1, iVar11 == 0)) {
    uVar5 = CONCAT44(uVar14,piStack_a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar5);
    uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar11 = piVar4[2];
    if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
      uVar5 = CONCAT44(uVar14,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar4 = piStack_ac;
  if ((piStack_ac != (int *)0x0) &&
     (iVar11 = piStack_ac[1], piStack_ac[1] = iVar11 + -1, iVar11 == 0)) {
    uVar5 = CONCAT44(uVar14,piStack_ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar5);
    uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar11 = piVar4[2];
    if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
      uVar5 = CONCAT44(uVar14,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar4 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) &&
     (iVar11 = piStack_b4[1], piStack_b4[1] = iVar11 + -1, iVar11 == 0)) {
    uVar5 = CONCAT44(uVar14,piStack_b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar5);
    uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar11 = piVar4[2];
    if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
      uVar5 = CONCAT44(uVar14,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar4 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0))
  {
    uVar5 = CONCAT44(uVar14,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar5);
    uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar11 = piVar4[2];
    if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
      uVar5 = CONCAT44(uVar14,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar4 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0))
  {
    uVar5 = CONCAT44(uVar14,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar5);
    uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar11 = piVar4[2];
    if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
      uVar5 = CONCAT44(uVar14,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
      uVar14 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar4 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar14,piStack_14));
    iVar11 = piVar4[2];
    if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F5036   WASM index 5036  Address 0x804ed695 */

void unnamed_function_5036(char *param1,longlong param2,undefined1 (*param3) [16])

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 ***pppuStack_3c;
  int iStack_38;
  char cStack_31;
  undefined4 ***pppuStack_30;
  int iStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  if (*param1 == '\x04') {
    if (-1 < param2) {
      uVar2 = unnamed_function_7011(param1);
      uVar3 = (uint)param2;
      if (uVar2 <= uVar3) {
        uStack_8 = 0;
        auStack_18 = ZEXT816(0);
        auStack_28 = ZEXT816(0);
        do {
          uStack_a0 = uStack_8;
          auStack_b0 = auStack_18;
          auStack_c0 = auStack_28;
          unnamed_function_7013(param1,auStack_c0);
          uVar2 = unnamed_function_7011(param1);
        } while (uVar2 <= uVar3);
      }
      unnamed_function_241(**(int **)(param1 + 0x18) + uVar3 * 0x28,param3);
    }
  }
  else {
    export::_ZNSt3__29to_stringEx(&pppuStack_3c,param2);
    uStack_68 = SUB168(*param3,0);
    uStack_60 = SUB168(*param3,8);
    uStack_58 = *(undefined4 *)param3[1];
    iStack_54 = *(int *)(param3[1] + 4);
    pppuStack_30 = pppuStack_3c;
    iStack_2c = iStack_38;
    if (-1 < cStack_31) {
      pppuStack_30 = &pppuStack_3c;
      iStack_2c = (int)cStack_31;
    }
    if (iStack_54 != 0) {
      *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
    }
    uStack_50 = *(undefined4 *)(param3[1] + 8);
    iStack_4c = *(int *)(param3[1] + 0xc);
    uVar1 = *(undefined8 *)(param3[1] + 8);
    if (iStack_4c != 0) {
      *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
    }
    uStack_48 = *(undefined4 *)param3[2];
    iStack_44 = *(int *)(param3[2] + 4);
    if (iStack_44 != 0) {
      *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
    }
    uStack_70 = CONCAT44(iStack_2c,pppuStack_30);
    uStack_98 = uStack_68;
    auStack_90._8_4_ = uStack_58;
    auStack_90._0_8_ = uStack_60;
    auStack_90._12_4_ = iStack_54;
    auStack_80._8_4_ = uStack_48;
    auStack_80._0_8_ = uVar1;
    auStack_80._12_4_ = iStack_44;
    unnamed_function_7016(param1,&uStack_70,&uStack_98);
    if (cStack_31 < '\0') {
      unnamed_function_14769(pppuStack_3c);
    }
  }
  return;
}



/* F5037_data_npc_data_loadNpcXdt   WASM index 5037  Address 0x804ed86f */

void unnamed_function_5037(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  unnamed_function_4992(&uStack_28);
  uStack_18 = uStack_28;
  iStack_4 = 0x1923ac;
  uStack_8 = 0x1810;
  unnamed_function_2900(&uStack_20,&uStack_18,auStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
  }
  piVar1 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_30 = uStack_20;
  unnamed_function_5366(param1,&uStack_30);
  return;
}



/* F5038_data_npc_data_npcXdtLoaded   WASM index 5038  Address 0x804ed937 */

void unnamed_function_5038(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  
  uVar1 = unnamed_function_5754(0x1e3fc8);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F5039_data_npc_data_whenNpc   WASM index 5039  Address 0x804ed973 */

void unnamed_function_5039(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 param2_00;
  longlong lVar4;
  double param1_00;
  undefined8 uStack_30;
  undefined4 auStack_24 [2];
  undefined4 uStack_1c;
  int iStack_18;
  undefined8 uStack_14;
  undefined1 auStack_c [4];
  int *piStack_8;
  char cStack_4;
  
  uVar2 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    param1_00 = unnamed_function_5753(uVar2);
  }
  else {
    lVar4 = unnamed_function_5751(uVar2);
    param1_00 = (double)lVar4;
  }
  param2_00 = unnamed_function_5280(param1_00);
  uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_4998(auStack_c,param2_00);
  if (cStack_4 == '\0') {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iStack_18 = 0x1923dc;
    uStack_1c = 0x1811;
    unnamed_function_4738(&uStack_14,auStack_c,auStack_24);
    uStack_30 = uStack_14;
    unnamed_function_5366(param1,&uStack_30);
    if (*(uint *)(iStack_18 + 4) != 0) {
      uVar1 = CONCAT44(uVar2,auStack_24[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_18 + 4) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if (((cStack_4 == '\x01') && (piStack_8 != (int *)0x0)) &&
     (iVar3 = piStack_8[1], piStack_8[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(CONCAT44(uVar2,piStack_8));
    iVar3 = piStack_8[2];
    if ((iVar3 == 0) || (piStack_8[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(piStack_8);
    }
  }
  return;
}



/* F5040_data_npc_data_ensureNpcs   WASM index 5040  Address 0x804edaa0 */

void unnamed_function_5040(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  char *pcVar1;
  undefined4 param1_00;
  double param3_00;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param2_00 = unnamed_function_7012(param3,0);
  pcVar1 = (char *)unnamed_function_7012(param3,1);
  if (*pcVar1 == '\0') {
    param3_00 = 2500.0;
  }
  else {
    param1_00 = unnamed_function_7012(param3,1);
    param3_00 = unnamed_function_5753(param1_00);
  }
  unnamed_function_5005(&uStack_8,param2_00,param3_00);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F5041_data_npc_data_loadFullNpcTable   WASM index 5041  Address 0x804edaf5 */

void unnamed_function_5041(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  unnamed_function_5006(&uStack_28);
  uStack_18 = uStack_28;
  iStack_4 = 0x1923ac;
  uStack_8 = 0x1810;
  unnamed_function_2900(&uStack_20,&uStack_18,auStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
  }
  piVar1 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_30 = uStack_20;
  unnamed_function_5366(param1,&uStack_30);
  return;
}



/* F5042_data_npc_data_npcProps   WASM index 5042  Address 0x804edbbd */

void unnamed_function_5042(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param3_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  param3_00 = unnamed_function_7012(param3,1);
  unnamed_function_5008(param1,param2_00,param3_00);
  return;
}



/* F5043_data_npc_data_npcExtras   WASM index 5043  Address 0x804edbd3 */

void unnamed_function_5043(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5010(param1,param2_00);
  return;
}



/* F5044_data_npc_data_npcRow   WASM index 5044  Address 0x804edbe2 */

void unnamed_function_5044(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5011(param1,param2_00);
  return;
}



/* F5045_data_npc_data_npcTypes   WASM index 5045  Address 0x804edbf1 */

void unnamed_function_5045(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_5012(param1);
  return;
}



/* F5046_data_npc_data_meshRow   WASM index 5046  Address 0x804edbf9 */

void unnamed_function_5046(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5014(param1,param2_00);
  return;
}



/* F5047_data_npc_data_npcBodySize   WASM index 5047  Address 0x804edc08 */

void unnamed_function_5047(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 param2_00;
  double dVar1;
  
  param1_00 = unnamed_function_7012(param3,0);
  param2_00 = unnamed_function_7012(param3,1);
  dVar1 = unnamed_function_5015(param1_00,param2_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar1;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5048_data_npc_data_npcName   WASM index 5048  Address 0x804edc4d */

void unnamed_function_5048(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5016(param1,param2_00);
  return;
}



/* F5049_data_npc_data_iconRow   WASM index 5049  Address 0x804edc5c */

void unnamed_function_5049(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5017(param1,param2_00);
  return;
}



/* F5050_data_npc_data_barkerRow   WASM index 5050  Address 0x804edc6b */

void unnamed_function_5050(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5018(param1,param2_00);
  return;
}



/* F5051_data_npc_data_npcSkillLine   WASM index 5051  Address 0x804edc7a */

void unnamed_function_5051(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5019(param1,param2_00);
  return;
}



/* F5052_data_npc_data_hnpcRow   WASM index 5052  Address 0x804edc89 */

void unnamed_function_5052(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5020(param1,param2_00);
  return;
}



/* F5053_data_npc_data_hnpcLookOf   WASM index 5053  Address 0x804edc98 */

void unnamed_function_5053(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5023(param1,param2_00);
  return;
}



/* F5054_data_npc_data_npcComments   WASM index 5054  Address 0x804edca7 */

void unnamed_function_5054(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5024(param1,param2_00);
  return;
}



/* F5055_data_npc_data_isVendorNpc   WASM index 5055  Address 0x804edcb7 */

void unnamed_function_5055(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  char *pcVar8;
  undefined4 uVar9;
  longlong lVar10;
  double dVar11;
  int *piVar12;
  uint uVar13;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  uVar4 = unnamed_function_7012(param3,0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar11 = unnamed_function_5753(uVar4);
  }
  else {
    lVar10 = unnamed_function_5751(uVar4);
    dVar11 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar11);
  uVar4 = (undefined4)((ulonglong)dVar11 >> 0x20);
  iVar6 = unnamed_function_5754(0x1e3fc8);
  if (iVar6 == 0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    uStack_2c = 7;
    uStack_30 = 0x134882;
    uStack_38 = 0x700134882;
    pauVar7 = (undefined1 (*) [16])unnamed_function_7014(0x1e3fc8,&uStack_38);
    auStack_28 = *pauVar7;
    iVar6 = *(int *)(pauVar7[1] + 4);
    auStack_18 = *(undefined1 (*) [8])pauVar7[1];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar7[1] + 8);
    piStack_c = *(int **)(pauVar7[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    iVar6 = *(int *)(pauVar7[2] + 4);
    uStack_8 = *(undefined8 *)pauVar7[2];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
  }
  iVar6 = unnamed_function_5754(auStack_28);
  piVar12 = piRam001e406c;
  if (iVar6 == 0) {
    for (; uVar13 = 0, piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
      if (piVar12[4] <= iVar5) {
        if (iVar5 == piVar12[4]) {
          uVar13 = 1;
          break;
        }
        piVar12 = piVar12 + 1;
      }
    }
  }
  else {
    iVar6 = unnamed_function_7011(auStack_28);
    if (iVar6 < 1) {
      uVar13 = 0;
    }
    else {
      iVar6 = iVar6 + -1;
      iVar2 = 0;
      do {
        uVar13 = (uint)(iVar6 + iVar2) >> 1;
        pcVar8 = (char *)unnamed_function_7012(auStack_28,uVar13);
        if (*pcVar8 == '\x02') {
          pcVar8 = (char *)unnamed_function_7012(auStack_28,uVar13);
          dVar11 = *(double *)(pcVar8 + 8);
          if (1 < (byte)(*pcVar8 - 1U)) {
            dVar11 = 0.0;
          }
          if (dVar11 == (double)iVar5) {
            uVar13 = 1;
            goto code_r0x804eded4;
          }
        }
        uVar9 = unnamed_function_7012(auStack_28,uVar13);
        dVar11 = unnamed_function_5753(uVar9);
        iVar1 = uVar13 + 1;
        if ((double)iVar5 <= dVar11) {
          iVar6 = uVar13 - 1;
          iVar1 = iVar2;
        }
        iVar2 = iVar1;
      } while (iVar2 <= iVar6);
      uVar13 = 0;
    }
  }
code_r0x804eded4:
  piVar12 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar9 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(uVar4,auStack_18._4_4_));
    iVar5 = *(int *)(uVar9 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar9 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar13;
  return;
}



/* F5056_data_npc_data_npcService   WASM index 5056  Address 0x804ee009 */

void unnamed_function_5056(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined4 *puVar6;
  longlong lVar7;
  double param1_00;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 ***pppuStack_44;
  int iStack_40;
  char cStack_39;
  undefined4 ***pppuStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  uVar3 = unnamed_function_7012(param3,0);
  iVar4 = unnamed_function_5754(0x1e3fc8);
  if (iVar4 == 0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    uStack_2c = 8;
    uStack_30 = 0x135da4;
    uStack_50 = 0x800135da4;
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014(0x1e3fc8,&uStack_50);
    auStack_28 = *pauVar5;
    iVar4 = *(int *)(pauVar5[1] + 4);
    auStack_18 = *(undefined1 (*) [8])pauVar5[1];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar5[1] + 8);
    piStack_c = *(int **)(pauVar5[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    iVar4 = *(int *)(pauVar5[2] + 4);
    uStack_8 = *(undefined8 *)pauVar5[2];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
  }
  iVar4 = unnamed_function_5754(auStack_28);
  if (iVar4 == 0) {
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar6 + 0x17) = 0;
    *puVar6 = 0x174328;
    *(undefined8 *)(puVar6 + 1) = 0;
    *(undefined1 *)(puVar6 + 3) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar6;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined4 **)param1[1] = puVar6 + 3;
  }
  else {
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      param1_00 = unnamed_function_5753(uVar3);
    }
    else {
      lVar7 = unnamed_function_5751(uVar3);
      param1_00 = (double)lVar7;
    }
    uVar3 = unnamed_function_5280(param1_00);
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    export::_ZNSt3__29to_stringEi(&pppuStack_44,uVar3);
    pppuStack_38 = pppuStack_44;
    iStack_34 = iStack_40;
    if (-1 < cStack_39) {
      pppuStack_38 = &pppuStack_44;
      iStack_34 = (int)cStack_39;
    }
    uStack_58 = CONCAT44(iStack_34,pppuStack_38);
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_58);
    if (cStack_39 < '\0') {
      unnamed_function_14769(pppuStack_44);
    }
    iVar4 = unnamed_function_5754(pauVar5);
    if (iVar4 == 0) {
      *(undefined8 *)(*param1 + 8) = 0;
      (*param1)[0] = 3;
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar6 + 0x17) = 0;
      *puVar6 = 0x174328;
      *(undefined8 *)(puVar6 + 1) = 0;
      *(undefined1 *)(puVar6 + 3) = 0;
      *(undefined4 **)(param1[1] + 4) = puVar6;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined4 **)param1[1] = puVar6 + 3;
    }
    else {
      *param1 = *pauVar5;
      *(undefined4 *)param1[1] = *(undefined4 *)pauVar5[1];
      iVar4 = *(int *)(pauVar5[1] + 4);
      *(int *)(param1[1] + 4) = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar5[1] + 8);
      iVar4 = *(int *)(pauVar5[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)pauVar5[2];
      iVar4 = *(int *)(pauVar5[2] + 4);
      *(int *)(param1[2] + 4) = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
    }
  }
  piVar1 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar3 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_18._4_4_));
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  return;
}



/* F5057_data_npc_data_rulesName   WASM index 5057  Address 0x804ee3f0 */

void unnamed_function_5057(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 param1_00;
  undefined1 (*param1_01) [16];
  undefined4 *puVar3;
  longlong lVar4;
  double param1_02;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 ***pppuStack_1c;
  int iStack_18;
  char cStack_11;
  undefined4 ***pppuStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5754(0x1e3fc8);
  if (iVar2 == 0) {
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar3 + 0x17) = 0;
    *puVar3 = 0x174328;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 *)(puVar3 + 3) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar3;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined4 **)param1[1] = puVar3 + 3;
  }
  else {
    uStack_4 = 5;
    uStack_8 = 0x135b1b;
    uStack_28 = 0x500135b1b;
    param1_00 = unnamed_function_7014(0x1e3fc8,&uStack_28);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      param1_02 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      param1_02 = (double)lVar4;
    }
    uVar1 = unnamed_function_5280(param1_02);
    export::_ZNSt3__29to_stringEi(&pppuStack_1c,uVar1);
    pppuStack_10 = pppuStack_1c;
    iStack_c = iStack_18;
    if (-1 < cStack_11) {
      pppuStack_10 = &pppuStack_1c;
      iStack_c = (int)cStack_11;
    }
    uStack_30 = CONCAT44(iStack_c,pppuStack_10);
    param1_01 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_30);
    if (cStack_11 < '\0') {
      unnamed_function_14769(pppuStack_1c);
    }
    iVar2 = unnamed_function_5754(param1_01);
    if (iVar2 == 0) {
      *(undefined8 *)(*param1 + 8) = 0;
      (*param1)[0] = 3;
      puVar3 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar3 + 0x17) = 0;
      *puVar3 = 0x174328;
      *(undefined8 *)(puVar3 + 1) = 0;
      *(undefined1 *)(puVar3 + 3) = 0;
      *(undefined4 **)(param1[1] + 4) = puVar3;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined4 **)param1[1] = puVar3 + 3;
    }
    else {
      *param1 = *param1_01;
      *(undefined4 *)param1[1] = *(undefined4 *)param1_01[1];
      iVar2 = *(int *)(param1_01[1] + 4);
      *(int *)(param1[1] + 4) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_01[1] + 8);
      iVar2 = *(int *)(param1_01[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param1_01[2];
      iVar2 = *(int *)(param1_01[2] + 4);
      *(int *)(param1[2] + 4) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
    }
  }
  return;
}



/* F5058_data_npc_data_npcIconPath   WASM index 5058  Address 0x804ee602 */

void unnamed_function_5058(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5025(param1,param2_00,0x1672ef,0);
  return;
}



/* F5059_data_npc_data_npcPortraitIconPath   WASM index 5059  Address 0x804ee618 */

void unnamed_function_5059(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5025(param1,param2_00,0x1672dc,1);
  return;
}



/* F5060_data_npc_data_hnpcColors   WASM index 5060  Address 0x804ee62e */

void unnamed_function_5060(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5026(param1,param2_00);
  return;
}



/* F5061_data_npc_data_hnpcRecipe   WASM index 5061  Address 0x804ee63d */

void unnamed_function_5061(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param3_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  param3_00 = unnamed_function_7012(param3,1);
  unnamed_function_5029(param1,param2_00,param3_00);
  return;
}



/* F5062_data_npc_data_hnpcGroundPart   WASM index 5062  Address 0x804ee653 */

void unnamed_function_5062(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5033(param1,param2_00);
  return;
}



/* F5063_data_npc_data_hnpcStandAnims   WASM index 5063  Address 0x804ee662 */

void unnamed_function_5063(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5034(param1,param2_00);
  return;
}



/* F5064   WASM index 5064  Address 0x804ee672 */

void unnamed_function_5064(undefined4 *param1,undefined4 param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong param2_00;
  int iVar4;
  undefined4 uVar5;
  undefined1 (*pauVar6) [16];
  undefined4 *puVar7;
  uint uVar8;
  undefined4 param1_00;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined1 auVar13 [16];
  int iVar14;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int *piStack_54;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [12];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar10 = 0;
  param1_00 = *param1;
  iVar4 = unnamed_function_5754(param2);
  if (iVar4 != 0) {
    uStack_4 = 4;
    uStack_8 = 0x136169;
    uStack_a0 = 0x400136169;
    uVar5 = unnamed_function_7014(param2,&uStack_a0);
    iVar4 = unnamed_function_5754(uVar5);
    if (iVar4 != 0) {
      do {
        uVar5 = *(undefined4 *)(iVar10 + 0x192340);
        uStack_38 = uVar5;
        uStack_34 = unnamed_function_14745(uVar5);
        uStack_d0 = CONCAT44(uStack_34,uStack_38);
        pauVar6 = (undefined1 (*) [16])unnamed_function_7014(0x1e4040,&uStack_d0);
        auVar13 = *pauVar6;
        uStack_30 = auVar13._0_4_;
        uStack_2c = auVar13._4_4_;
        uStack_28 = auVar13._8_8_;
        uStack_20 = *(undefined4 *)pauVar6[1];
        piStack_1c = *(int **)(pauVar6[1] + 4);
        if (piStack_1c != (int *)0x0) {
          piStack_1c[1] = piStack_1c[1] + 1;
        }
        uStack_18 = *(undefined4 *)(pauVar6[1] + 8);
        piStack_14 = *(int **)(pauVar6[1] + 0xc);
        if (piStack_14 != (int *)0x0) {
          piStack_14[1] = piStack_14[1] + 1;
        }
        uStack_10 = *(undefined4 *)pauVar6[2];
        piStack_c = *(int **)(pauVar6[2] + 4);
        if (piStack_c != (int *)0x0) {
          piStack_c[1] = piStack_c[1] + 1;
        }
        uStack_40 = uVar5;
        uStack_3c = unnamed_function_14745(uVar5);
        uStack_d8 = CONCAT44(uStack_3c,uStack_40);
        pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_d8);
        if ((char)uStack_30 == '\x04') {
          iVar4 = unnamed_function_5754(pauVar6);
          if (iVar4 == 0) {
            _auStack_50 = ZEXT816(0);
            uStack_60 = 0;
            uStack_58 = 0;
            piStack_54 = (int *)0x0;
            uStack_68 = CONCAT31(uStack_68._1_3_,4);
            puVar7 = (undefined4 *)export::_Znwm(0x18);
            puVar7[5] = 0;
            *puVar7 = 0x1743b8;
            *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
            auStack_4c._0_4_ = puVar7;
            auStack_50 = (undefined1  [4])(puVar7 + 3);
          }
          else {
            auVar13 = *pauVar6;
            uStack_68 = auVar13._0_4_;
            uStack_64 = auVar13._4_4_;
            uStack_60 = auVar13._8_8_;
            uStack_58 = *(undefined4 *)pauVar6[1];
            piStack_54 = *(int **)(pauVar6[1] + 4);
            if (piStack_54 != (int *)0x0) {
              piStack_54[1] = piStack_54[1] + 1;
            }
            iVar4 = *(int *)(pauVar6[1] + 0xc);
            _auStack_50 = *(undefined8 *)(pauVar6[1] + 8);
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
            auStack_4c._4_4_ = *(undefined4 *)pauVar6[2];
            auStack_4c._8_4_ = *(undefined4 *)(pauVar6[2] + 4);
            if (auStack_4c._8_4_ != 0) {
              *(int *)(auStack_4c._8_4_ + 4) = *(int *)(auStack_4c._8_4_ + 4) + 1;
            }
          }
          iVar4 = unnamed_function_7011(&uStack_68);
          if (iVar4 != 0) {
            param2_00 = 0;
            iVar4 = 0;
            do {
              uVar5 = unnamed_function_7012(&uStack_68,iVar4);
              iVar12 = unnamed_function_5754(uVar5);
              if (iVar12 != 0) {
                uVar5 = unnamed_function_7012(&uStack_68,iVar4);
                unnamed_function_5036(&uStack_30,param2_00,uVar5);
              }
              iVar4 = iVar4 + 1;
              param2_00 = param2_00 + 1;
              uVar8 = unnamed_function_7011(&uStack_68);
            } while (param2_00 < uVar8);
          }
          uVar5 = auStack_4c._8_4_;
          if (((int *)auStack_4c._8_4_ != (int *)0x0) &&
             (iVar4 = *(int *)(auStack_4c._8_4_ + 4), *(int *)(auStack_4c._8_4_ + 4) = iVar4 + -1,
             iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._8_4_ + 8) * 4))(auStack_4c._8_4_);
            iVar4 = *(int *)(uVar5 + 8);
            if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
            }
          }
          uVar5 = auStack_4c._0_4_;
          if (((int *)auStack_4c._0_4_ != (int *)0x0) &&
             (iVar4 = *(int *)(auStack_4c._0_4_ + 4), *(int *)(auStack_4c._0_4_ + 4) = iVar4 + -1,
             iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._0_4_ + 8) * 4))(auStack_4c._0_4_);
            iVar4 = *(int *)(uVar5 + 8);
            if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
            }
          }
          piVar11 = piStack_54;
          if ((piStack_54 != (int *)0x0) &&
             (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
            iVar4 = piVar11[2];
            if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
            }
          }
        }
        else {
          piVar11 = (int *)0x1c0b84;
          if ((*pauVar6)[0] == '\x05') {
            piVar11 = *(int **)pauVar6[2];
          }
          iVar4 = piVar11[1];
          if (iVar4 != 0) {
            iVar9 = *piVar11;
            iVar12 = 0;
            do {
              piVar11 = (int *)(iVar12 + iVar9);
              uStack_98 = SUB168(*(undefined1 (*) [16])(piVar11 + 4),0);
              uStack_90 = SUB168(*(undefined1 (*) [16])(piVar11 + 4),8);
              iStack_88 = piVar11[8];
              iStack_84 = piVar11[9];
              iVar14 = (int)*(char *)((int)piVar11 + 0xb);
              iStack_6c = piVar11[1];
              if (-1 < iVar14) {
                iStack_6c = iVar14;
              }
              iStack_70 = *piVar11;
              if (-1 < iVar14) {
                iStack_70 = (int)piVar11;
              }
              if (iStack_84 != 0) {
                *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
              }
              iStack_80 = piVar11[10];
              iStack_7c = piVar11[0xb];
              uVar1 = *(undefined8 *)(piVar11 + 10);
              if (iStack_7c != 0) {
                *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
              }
              iStack_78 = piVar11[0xc];
              iStack_74 = piVar11[0xd];
              if (iStack_74 != 0) {
                *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
              }
              uStack_e0 = CONCAT44(iStack_6c,iStack_70);
              uStack_108 = uStack_98;
              auStack_100._8_4_ = iStack_88;
              auStack_100._0_8_ = uStack_90;
              auStack_100._12_4_ = iStack_84;
              auStack_f0._8_4_ = iStack_78;
              auStack_f0._0_8_ = uVar1;
              auStack_f0._12_4_ = iStack_74;
              unnamed_function_7016(&uStack_30,&uStack_e0,&uStack_108);
              iVar12 = iVar12 + 0x38;
            } while (iVar4 * 0x38 != iVar12);
          }
        }
        piVar11 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar4 = piVar11[2];
          if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        piVar11 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar4 = piVar11[2];
          if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        piVar11 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar4 = piVar11[2];
          if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        iVar10 = iVar10 + 4;
      } while (iVar10 != 0x1c);
      uStack_30 = 0x1e4018;
      unnamed_function_4894(&uStack_30,(undefined4)uRam001e401c);
      uRam001e401c = 0;
      uRam001e4018 = 0x1e401c;
      uStack_68 = 0x1e4024;
      unnamed_function_4894(&uStack_68,(undefined4)uRam001e4028);
      iVar10 = iRam001e3fdc;
      uVar5 = uRam001e3fd8;
      auStack_130 = auRam001e3fc8;
      uRam001e4028 = 0;
      uRam001e4024 = 0x1e4028;
      uStack_30 = auRam001e3fc8._0_4_;
      uStack_2c = auRam001e3fc8._4_4_;
      uStack_28 = auRam001e3fc8._8_8_;
      uStack_20 = uRam001e3fd8;
      piStack_1c = (int *)iRam001e3fdc;
      if (iRam001e3fdc != 0) {
        *(int *)(iRam001e3fdc + 4) = *(int *)(iRam001e3fdc + 4) + 1;
      }
      iVar4 = iRam001e3fe4;
      uVar2 = uRam001e3fe0;
      uStack_18 = uRam001e3fe0;
      piStack_14 = (int *)iRam001e3fe4;
      if (iRam001e3fe4 != 0) {
        *(int *)(iRam001e3fe4 + 4) = *(int *)(iRam001e3fe4 + 4) + 1;
      }
      iVar12 = iRam001e3fec;
      uVar3 = uRam001e3fe8;
      uStack_10 = uRam001e3fe8;
      piStack_c = (int *)iRam001e3fec;
      if (iRam001e3fec != 0) {
        *(int *)(iRam001e3fec + 4) = *(int *)(iRam001e3fec + 4) + 1;
      }
      uStack_110 = CONCAT44(iVar12,uVar3);
      auStack_120._4_4_ = iVar10;
      auStack_120._0_4_ = uVar5;
      auStack_120._8_4_ = uVar2;
      auStack_120._12_4_ = iVar4;
      unnamed_function_178(param1_00,auStack_130);
      return;
    }
  }
  uStack_30 = 0;
  uStack_2c = 0;
  uRam001e40c5 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_c8 = 0;
  auStack_c0 = ZEXT816(0);
  auStack_b0 = ZEXT816(0);
  unnamed_function_178(param1_00,&uStack_c8);
  return;
}



/* F5065   WASM index 5065  Address 0x804eee6b */

void unnamed_function_5065(int *param1,int *param2,undefined4 param3,uint param4,int *param5)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *param2_00;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  iVar4 = 0;
  if (param4 != 0) {
    if (param4 == 1) {
      *param5 = *param1;
    }
    else {
      if (param4 == 2) {
        iVar4 = param2[-1];
        if (iVar4 < *param1) {
          *param5 = iVar4;
          param5[1] = *param1;
          return;
        }
        *param5 = *param1;
        param5[1] = param2[-1];
        return;
      }
      if ((int)param4 < 9) {
        if (param1 != param2) {
          *param5 = *param1;
          piVar6 = param5;
          while (param1 = param1 + 1, param1 != param2) {
            if (*param1 < *piVar6) {
              piVar6[1] = *piVar6;
              piVar5 = param5;
              iVar7 = iVar4;
              if (piVar6 != param5) {
                do {
                  piVar5 = (int *)(iVar7 + (int)param5);
                  if (piVar5[-1] <= *param1) break;
                  *piVar5 = piVar5[-1];
                  iVar7 = iVar7 + -4;
                  piVar5 = param5;
                } while (iVar7 != 0);
              }
              *piVar5 = *param1;
            }
            else {
              piVar6[1] = *param1;
            }
            iVar4 = iVar4 + 4;
            piVar6 = piVar6 + 1;
          }
        }
      }
      else {
        uVar10 = param4 >> 1;
        param2_00 = param1 + uVar10;
        unnamed_function_5013(param1,param2_00,param3,uVar10,param5,uVar10);
        unnamed_function_5013
                  (param2_00,param2,param3,param4 - uVar10,param5 + uVar10,param4 - uVar10);
        piVar6 = param1;
        piVar5 = param2_00;
        piVar3 = param5;
        do {
          piVar2 = piVar5;
          if (piVar2 == param2) {
            if (piVar6 == param2_00) {
              return;
            }
            uVar10 = (int)param1 + (uVar10 * 4 - (int)piVar6) + -4;
            if ((0x2b < uVar10) && ((uint)((int)piVar6 - (int)piVar3) < 0xfffffff1)) {
              uVar8 = (uVar10 >> 2) + 1;
              uVar9 = uVar8 & 0x7ffffffc;
              iVar4 = 0;
              uVar10 = uVar9;
              do {
                *(undefined1 (*) [16])(iVar4 + (int)param5) =
                     *(undefined1 (*) [16])(iVar4 + (int)piVar6);
                iVar4 = iVar4 + 0x10;
                uVar10 = uVar10 - 4;
              } while (uVar10 != 0);
              param5 = param5 + uVar9;
              piVar6 = piVar6 + uVar9;
              if (uVar9 == uVar8) {
                return;
              }
            }
            do {
              *param5 = *piVar6;
              param5 = param5 + 1;
              piVar6 = piVar6 + 1;
            } while (piVar6 != param2_00);
            return;
          }
          bVar1 = *piVar6 <= *piVar2;
          iVar4 = *piVar2;
          if (bVar1) {
            iVar4 = *piVar6;
          }
          *param5 = iVar4;
          piVar3 = piVar3 + 1;
          param5 = param5 + 1;
          iVar4 = 4;
          if (bVar1) {
            iVar4 = 0;
          }
          piVar5 = (int *)((int)piVar2 + iVar4);
          iVar7 = 0;
          if (bVar1) {
            iVar7 = 4;
          }
          piVar6 = (int *)((int)piVar6 + iVar7);
        } while (piVar6 != param2_00);
        if (param2 != piVar5) {
          iVar4 = (int)piVar2 + iVar4;
          uVar10 = (int)param2 + (-4 - iVar4);
          if ((0x2b < uVar10) && ((uint)(iVar4 - (int)piVar3) < 0xfffffff1)) {
            uVar8 = (uVar10 >> 2) + 1;
            uVar9 = uVar8 & 0x7ffffffc;
            piVar5 = piVar5 + uVar9;
            iVar7 = 0;
            uVar10 = uVar9;
            do {
              *(undefined1 (*) [16])((int)param5 + iVar7) = *(undefined1 (*) [16])(iVar7 + iVar4);
              iVar7 = iVar7 + 0x10;
              uVar10 = uVar10 - 4;
            } while (uVar10 != 0);
            param5 = param5 + uVar9;
            if (uVar9 == uVar8) {
              return;
            }
          }
          do {
            *param5 = *piVar5;
            param5 = param5 + 1;
            piVar5 = piVar5 + 1;
          } while (piVar5 != param2);
        }
      }
    }
  }
  return;
}



/* F5066   WASM index 5066  Address 0x804ef17a */

void unnamed_function_5066
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               undefined4 param4,int param5,int param6,undefined1 (*param7) [16],int param8)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined1 (*param2_00) [16];
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 (*apauStack_8 [2]) [16];
  
  if (param6 == 0) {
    return;
  }
  while ((param8 < param6 && (param8 < param5))) {
    if (param5 == 0) {
      return;
    }
    pauVar3 = param1;
    while (iVar5 = *(int *)*pauVar3, iVar5 <= *(int *)*param2) {
      param1 = (undefined1 (*) [16])(*param1 + 4);
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      param5 = param5 + -1;
      if (param5 == 0) {
        return;
      }
    }
    if (param5 < param6) {
      iVar5 = param6 / 2;
      pauVar4 = (undefined1 (*) [16])(*param2 + iVar5 * 4);
      pauVar2 = param1;
      param2_00 = pauVar3;
      if (param2 != pauVar3) {
        uVar6 = (int)param2 - (int)param1 >> 2;
        pauVar2 = pauVar3;
        do {
          uVar8 = uVar6 >> 1;
          bVar1 = *(int *)(*pauVar2 + uVar8 * 4) <= *(int *)*pauVar4;
          if (bVar1) {
            pauVar2 = (undefined1 (*) [16])((int)(*pauVar2 + uVar8 * 4) + 4);
          }
          uVar9 = uVar6 + (uVar8 ^ 0xffffffff);
          uVar6 = uVar8;
          if (bVar1) {
            uVar6 = uVar9;
          }
          param2_00 = pauVar2;
        } while (uVar6 != 0);
      }
      iVar10 = (int)pauVar2 - (int)param1 >> 2;
    }
    else {
      if (param5 == 1) {
        *(int *)*pauVar3 = *(int *)*param2;
        *(int *)*param2 = iVar5;
        return;
      }
      iVar10 = param5 / 2;
      param2_00 = (undefined1 (*) [16])(*pauVar3 + iVar10 * 4);
      pauVar4 = param2;
      if (param2 != param3) {
        uVar6 = (int)param3 - (int)param2 >> 2;
        do {
          uVar8 = uVar6 >> 1;
          bVar1 = *(int *)*param2_00 <= *(int *)(*pauVar4 + uVar8 * 4);
          pauVar2 = (undefined1 (*) [16])((int)(*pauVar4 + uVar8 * 4) + 4);
          if (bVar1) {
            pauVar2 = pauVar4;
          }
          pauVar4 = pauVar2;
          uVar6 = uVar6 + (uVar8 ^ 0xffffffff);
          if (bVar1) {
            uVar6 = uVar8;
          }
        } while (uVar6 != 0);
      }
      iVar5 = (int)pauVar4 - (int)param2 >> 2;
    }
    unnamed_function_1134(apauStack_8,param2_00,param2,pauVar4);
    pauVar2 = apauStack_8[0];
    iVar7 = (param6 - (iVar10 + iVar5)) + param5;
    param6 = param6 - iVar5;
    param5 = param5 - iVar10;
    if (iVar10 + iVar5 < iVar7) {
      unnamed_function_5066(pauVar3,param2_00,apauStack_8[0],param4,iVar10,iVar5,param7,param8);
      param1 = pauVar2;
      param2 = pauVar4;
    }
    else {
      unnamed_function_5066(apauStack_8[0],pauVar4,param3,param4,param5,param6,param7,param8);
      param1 = pauVar3;
      param3 = pauVar2;
      param5 = iVar10;
      param6 = iVar5;
      param2 = param2_00;
    }
    if (param6 == 0) {
      return;
    }
  }
  if (param6 < param5) {
    if (param2 == param3) {
      return;
    }
    uVar6 = (int)param3 + (-4 - (int)param2);
    pauVar2 = param2;
    pauVar3 = param7;
    if ((0x1b < uVar6) && ((uint)((int)param2 - (int)param7) < 0xfffffff1)) {
      uVar8 = (uVar6 >> 2) + 1;
      uVar9 = uVar8 & 0x7ffffffc;
      pauVar3 = (undefined1 (*) [16])(*param7 + uVar9 * 4);
      pauVar4 = param7;
      uVar6 = uVar9;
      do {
        *pauVar4 = *pauVar2;
        pauVar4 = pauVar4 + 1;
        pauVar2 = pauVar2 + 1;
        uVar6 = uVar6 - 4;
      } while (uVar6 != 0);
      pauVar2 = (undefined1 (*) [16])(*param2 + uVar9 * 4);
      if (uVar9 == uVar8) goto code_r0x804ef342;
    }
    do {
      *(undefined4 *)*pauVar3 = *(undefined4 *)*pauVar2;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    } while (pauVar2 != param3);
code_r0x804ef342:
    iVar5 = 0;
    pauVar2 = param3;
    do {
      if (param1 == param2) {
        uVar6 = (int)pauVar3 + (-4 - (int)param7);
        if ((0x2b < uVar6) && (0xe < (uint)((int)pauVar3 + (iVar5 * 4 - (int)param3) + -1))) {
          uVar8 = (uVar6 >> 2) + 1;
          uVar9 = uVar8 & 0x7ffffffc;
          iVar5 = -0x10;
          uVar6 = uVar9;
          do {
            *(undefined1 (*) [16])(*pauVar2 + iVar5) = *(undefined1 (*) [16])(*pauVar3 + iVar5);
            iVar5 = iVar5 + -0x10;
            uVar6 = uVar6 - 4;
          } while (uVar6 != 0);
          pauVar3 = (undefined1 (*) [16])((int)pauVar3 + uVar9 * -4);
          pauVar2 = (undefined1 (*) [16])((int)pauVar2 + uVar9 * -4);
          if (uVar9 == uVar8) {
            return;
          }
        }
        do {
          pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xc);
          pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 0xc);
          *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar3;
        } while (pauVar3 != param7);
        return;
      }
      pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xc);
      iVar7 = *(int *)*(undefined1 (*) [16])(pauVar3[-1] + 0xc);
      iVar11 = *(int *)*(undefined1 (*) [16])(param2[-1] + 0xc);
      iVar10 = iVar7;
      if (iVar7 <= iVar11) {
        iVar10 = iVar11;
      }
      *(int *)*pauVar2 = iVar10;
      pauVar4 = (undefined1 (*) [16])(param2[-1] + 0xc);
      if (iVar11 <= iVar7) {
        pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 0xc);
        pauVar4 = param2;
      }
      param2 = pauVar4;
      iVar5 = iVar5 + 1;
    } while (param7 != pauVar3);
    return;
  }
  if (param1 == param2) {
    return;
  }
  uVar6 = (int)param2 + (-4 - (int)param1);
  pauVar3 = param1;
  pauVar2 = param7;
  if ((0x1b < uVar6) && ((uint)((int)param1 - (int)param7) < 0xfffffff1)) {
    uVar8 = (uVar6 >> 2) + 1;
    uVar9 = uVar8 & 0x7ffffffc;
    pauVar2 = (undefined1 (*) [16])(*param7 + uVar9 * 4);
    pauVar4 = param7;
    uVar6 = uVar9;
    do {
      *pauVar4 = *pauVar3;
      pauVar4 = pauVar4 + 1;
      pauVar3 = pauVar3 + 1;
      uVar6 = uVar6 - 4;
    } while (uVar6 != 0);
    pauVar3 = (undefined1 (*) [16])(*param1 + uVar9 * 4);
    if (uVar9 == uVar8) goto code_r0x804ef34f;
  }
  do {
    *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar3;
    pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
  } while (pauVar3 != param2);
code_r0x804ef34f:
  do {
    if (param2 == param3) {
      if ((int)pauVar2 - (int)param7 != 0) {
        memory_copy(0,0,(int)pauVar2 - (int)param7,param7,param1);
        return;
      }
      return;
    }
    bVar1 = *(int *)*param7 <= *(int *)*param2;
    iVar5 = *(int *)*param2;
    if (bVar1) {
      iVar5 = *(int *)*param7;
    }
    *(int *)*param1 = iVar5;
    param1 = (undefined1 (*) [16])(*param1 + 4);
    iVar5 = 4;
    if (bVar1) {
      iVar5 = 0;
    }
    param2 = (undefined1 (*) [16])(*param2 + iVar5);
    iVar5 = 0;
    if (bVar1) {
      iVar5 = 4;
    }
    param7 = (undefined1 (*) [16])(*param7 + iVar5);
  } while (pauVar2 != param7);
  return;
}



/* F5067   WASM index 5067  Address 0x804ef653 */

void unnamed_function_5067(undefined8 *param1,undefined8 *param2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  undefined1 (*pauVar8) [16];
  byte *pbVar9;
  undefined8 *param1_00;
  undefined8 *puVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  uint uVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  uint param3;
  uint uVar17;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar17 = 0;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_18 = *(undefined4 *)(param2 + 1);
    uStack_20 = *param2;
  }
  uVar14 = (uint)uStack_18._3_1_;
  uVar15 = uStack_20._4_4_;
  if (-1 < (int)uVar14) {
    uVar15 = uVar14;
  }
  if (uVar15 != 0) {
    pbVar7 = (byte *)uStack_20;
    if (-1 < (int)uVar14) {
      pbVar7 = (byte *)&uStack_20;
    }
    pbVar9 = pbVar7;
    if (0xf < uVar15) {
      uVar14 = uVar15 & 0xfffffff0;
      do {
        pauVar8 = (undefined1 (*) [16])(pbVar7 + uVar17);
        auVar12 = *pauVar8;
        auVar13[0] = auVar12[0] + 0xbf;
        auVar13[1] = auVar12[1] + 0xbf;
        auVar13[2] = auVar12[2] + 0xbf;
        auVar13[3] = auVar12[3] + 0xbf;
        auVar13[4] = auVar12[4] + 0xbf;
        auVar13[5] = auVar12[5] + 0xbf;
        auVar13[6] = auVar12[6] + 0xbf;
        auVar13[7] = auVar12[7] + 0xbf;
        auVar13[8] = auVar12[8] + 0xbf;
        auVar13[9] = auVar12[9] + 0xbf;
        auVar13[10] = auVar12[10] + 0xbf;
        auVar13[0xb] = auVar12[0xb] + 0xbf;
        auVar13[0xc] = auVar12[0xc] + 0xbf;
        auVar13[0xd] = auVar12[0xd] + 0xbf;
        auVar13[0xe] = auVar12[0xe] + 0xbf;
        auVar13[0xf] = auVar12[0xf] + 0xbf;
        auVar16._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar16._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar13 = i8x16_lt_u(auVar16,auVar13);
        if ((auVar13[0] & 1) != 0) {
          (*pauVar8)[0] = auVar12[0] | 0x20;
        }
        if ((auVar13[1] & 1) != 0) {
          (*pauVar8)[1] = auVar12[1] | 0x20;
        }
        if ((auVar13[2] & 1) != 0) {
          (*pauVar8)[2] = auVar12[2] | 0x20;
        }
        if ((auVar13[3] & 1) != 0) {
          (*pauVar8)[3] = auVar12[3] | 0x20;
        }
        if ((auVar13[4] & 1) != 0) {
          (*pauVar8)[4] = auVar12[4] | 0x20;
        }
        if ((auVar13[5] & 1) != 0) {
          (*pauVar8)[5] = auVar12[5] | 0x20;
        }
        if ((auVar13[6] & 1) != 0) {
          (*pauVar8)[6] = auVar12[6] | 0x20;
        }
        if ((auVar13[7] & 1) != 0) {
          (*pauVar8)[7] = auVar12[7] | 0x20;
        }
        if ((auVar13[8] & 1) != 0) {
          (*pauVar8)[8] = auVar12[8] | 0x20;
        }
        if ((auVar13[9] & 1) != 0) {
          (*pauVar8)[9] = auVar12[9] | 0x20;
        }
        if ((auVar13[10] & 1) != 0) {
          (*pauVar8)[10] = auVar12[10] | 0x20;
        }
        if ((auVar13[0xb] & 1) != 0) {
          (*pauVar8)[0xb] = auVar12[0xb] | 0x20;
        }
        if ((auVar13[0xc] & 1) != 0) {
          (*pauVar8)[0xc] = auVar12[0xc] | 0x20;
        }
        if ((auVar13[0xd] & 1) != 0) {
          (*pauVar8)[0xd] = auVar12[0xd] | 0x20;
        }
        if ((auVar13[0xe] & 1) != 0) {
          (*pauVar8)[0xe] = auVar12[0xe] | 0x20;
        }
        if ((auVar13[0xf] & 1) != 0) {
          (*pauVar8)[0xf] = auVar12[0xf] | 0x20;
        }
        uVar17 = uVar17 + 0x10;
      } while (uVar14 != uVar17);
      pbVar9 = pbVar7 + uVar14;
      if (uVar15 == uVar14) goto code_r0x804ef901;
    }
    do {
      if ((byte)(*pbVar9 + 0xbf) < 0x1a) {
        *pbVar9 = *pbVar9 | 0x20;
      }
      pbVar9 = pbVar9 + 1;
    } while (pbVar9 != pbVar7 + uVar15);
  }
code_r0x804ef901:
  uVar3 = uStack_18;
  uVar2 = uStack_20;
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  param1_00 = (undefined8 *)uVar2;
  uStack_10._4_4_ = (uint)((ulonglong)uVar2 >> 0x20);
  uStack_8._3_1_ = (char)((uint)uVar3 >> 0x18);
  uVar15 = (uint)uStack_8._3_1_;
  uVar17 = uStack_10._4_4_;
  if (-1 < (int)uVar15) {
    uVar17 = uVar15;
  }
  uStack_10 = uVar2;
  uStack_8 = uVar3;
  if (5 < (int)uVar17) {
    puVar10 = param1_00;
    if (-1 < (int)uVar15) {
      puVar10 = &uStack_10;
    }
    uVar14 = uVar17;
    puVar6 = puVar10;
    while (piVar4 = (int *)unnamed_function_14742(puVar6,0x2f,uVar14 - 5), piVar4 != (int *)0x0) {
      if (*piVar4 == 0x6d61672f && (short)piVar4[1] == 0x2f65) {
        if ((piVar4 != (int *)((int)puVar10 + uVar17)) && ((int)piVar4 - (int)puVar10 != -1)) {
          uVar14 = ((int)piVar4 - (int)puVar10) + 6;
          if (uVar14 <= uVar17) {
            param3 = uVar17 - uVar14;
            iVar5 = unnamed_function_14742(uVar14 + (int)puVar10,0x2f,param3);
            if ((iVar5 != 0) && (uVar11 = iVar5 - (int)puVar10, uVar11 != 0xffffffff)) {
              if (uVar17 < uVar11) {
                unnamed_function_655();
                do {
                  halt_trap();
                } while( true );
              }
              uVar17 = uVar17 - uVar11;
              bVar1 = 7 < uVar17;
              if (bVar1) {
                uVar17 = 8;
              }
              iVar5 = unnamed_function_14743(uVar11 + (int)puVar10,0x1671a1,uVar17);
              if ((bVar1) && (iVar5 == 0)) {
                if (uVar11 - uVar14 <= param3) {
                  param3 = uVar11 - uVar14;
                }
                if (0x7fffffee < param3) {
                  unnamed_function_209();
                  do {
                    halt_trap();
                  } while( true );
                }
                if (param3 < 0xb) {
                  *(char *)((int)param1 + 0xb) = (char)param3;
                }
                else {
                  puVar6 = (undefined8 *)export::_Znwm((param3 & 0x7ffffff0) + 0x10);
                  *(uint *)(param1 + 1) = (param3 & 0x7ffffff0) + 0x80000010;
                  *(uint *)((int)param1 + 4) = param3;
                  *(undefined8 **)param1 = puVar6;
                  param1 = puVar6;
                }
                if (param3 != 0) {
                  memory_copy(0,0,param3,uVar14 + (int)puVar10,param1);
                }
                *(undefined1 *)((int)param1 + param3) = 0;
                goto code_r0x804efabe;
              }
            }
          }
          *(undefined4 *)(param1 + 1) = 0;
          *param1 = 0;
          goto code_r0x804efabe;
        }
        break;
      }
      puVar6 = (undefined8 *)((int)piVar4 + 1);
      uVar14 = (int)((int)puVar10 + uVar17) - (int)puVar6;
      if ((int)uVar14 < 6) break;
    }
  }
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
code_r0x804efabe:
  if ((int)uVar15 < 0) {
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F5068   WASM index 5068  Address 0x804efae6 */

void unnamed_function_5068(undefined4 *param1,int *param2)

{
  bool bVar1;
  uint uVar2;
  undefined4 param1_00;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 (*param1_01) [16];
  undefined1 (*param1_02) [16];
  int *piVar5;
  undefined4 *puVar6;
  undefined4 ****param1_03;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  int *param2_00;
  undefined8 *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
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
  undefined4 ***pppuStack_7c;
  int iStack_78;
  char cStack_71;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  char acStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  piVar5 = (int *)*param1;
  uStack_8 = 0;
  uStack_10 = 0;
  puVar6 = (undefined4 *)*param2;
  if (puVar6 == (undefined4 *)0x0) {
    uStack_3c = 0;
    uStack_40 = 0;
  }
  else {
    uStack_3c = puVar6[1];
    uStack_40 = *puVar6;
  }
  uStack_a0 = CONCAT44(uStack_3c,uStack_40);
  unnamed_function_7018(acStack_38,&uStack_a0,&uStack_10);
  iVar13 = uStack_10._4_4_;
  if (-1 < uStack_8._3_1_) {
    iVar13 = (int)uStack_8._3_1_;
  }
  if ((iVar13 == 0) && (acStack_38[0] == '\x04')) {
    uStack_48 = 0;
    uStack_50 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    iVar13 = unnamed_function_7011(acStack_38);
    if (iVar13 != 0) {
      uVar2 = 0;
      do {
        param1_00 = unnamed_function_7012(acStack_38,uVar2);
        uStack_64 = 4;
        uStack_68 = 0x1439bf;
        uStack_a8 = 0x4001439bf;
        pcVar3 = (char *)unnamed_function_7014(param1_00,&uStack_a8);
        if (*pcVar3 == '\x03') {
          iVar13 = piVar5[1];
          if (-1 < *(char *)((int)piVar5 + 0xb)) {
            iVar13 = (int)*(char *)((int)piVar5 + 0xb);
          }
          if (iVar13 != 0) {
            uStack_70 = 0x13b87d;
            uStack_6c = 3;
            uStack_b0 = 0x30013b87d;
            pcVar3 = (char *)unnamed_function_7014(param1_00,&uStack_b0);
            if (*pcVar3 == '\x03') {
              uStack_80 = 3;
              uStack_84 = 0x13b87d;
              uStack_b8 = 0x30013b87d;
              pcVar3 = (char *)unnamed_function_7014(param1_00,&uStack_b8);
              uVar4 = 0x1c0b90;
              if (*pcVar3 == '\x03') {
                uVar4 = *(undefined4 *)(pcVar3 + 0x10);
              }
              unnamed_function_5067(&pppuStack_7c,uVar4);
              bVar1 = false;
              iVar11 = (int)cStack_71;
              iVar13 = iStack_78;
              if (-1 < iVar11) {
                iVar13 = iVar11;
              }
              iVar14 = (int)*(char *)((int)piVar5 + 0xb);
              iVar9 = piVar5[1];
              if (-1 < iVar14) {
                iVar9 = iVar14;
              }
              if (iVar13 == iVar9) {
                param1_03 = (undefined4 ****)pppuStack_7c;
                if (-1 < iVar11) {
                  param1_03 = &pppuStack_7c;
                }
                param2_00 = (int *)*piVar5;
                if (-1 < iVar14) {
                  param2_00 = piVar5;
                }
                iVar13 = unnamed_function_14743(param1_03,param2_00,iVar13);
                bVar1 = iVar13 == 0;
              }
              if (iVar11 < 0) {
                unnamed_function_14769(pppuStack_7c);
              }
              if (bVar1) {
                iStack_78 = 4;
                pppuStack_7c = (undefined4 ****)0x1439bf;
                uStack_c0 = 0x4001439bf;
                pcVar3 = (char *)unnamed_function_7014(param1_00,&uStack_c0);
                puVar7 = (undefined8 *)0x1c0b90;
                if (*pcVar3 == '\x03') {
                  puVar7 = *(undefined8 **)(pcVar3 + 0x10);
                }
                if (puVar7 != &uStack_50) {
                  iVar13 = (int)*(char *)((int)puVar7 + 0xb);
                  if (uStack_48 < 0) {
                    puVar10 = *(undefined8 **)puVar7;
                    if (-1 < iVar13) {
                      puVar10 = puVar7;
                    }
                    iVar11 = *(int *)((int)puVar7 + 4);
                    if (-1 < iVar13) {
                      iVar11 = iVar13;
                    }
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                              (&uStack_50,puVar10,iVar11);
                  }
                  else if (iVar13 < 0) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                              (&uStack_50,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
                  }
                  else {
                    uStack_48 = *(int *)(puVar7 + 1);
                    uStack_50 = *puVar7;
                  }
                }
                break;
              }
            }
          }
          uStack_88 = 4;
          uStack_8c = 0x14126a;
          uStack_c8 = 0x40014126a;
          uVar4 = unnamed_function_7014(param1_00,&uStack_c8);
          iVar13 = unnamed_function_7010(uVar4);
          if (iVar13 != 0) {
            iVar13 = uStack_60._4_4_;
            if (-1 < uStack_58._3_1_) {
              iVar13 = (int)uStack_58._3_1_;
            }
            if (iVar13 == 0) {
              uStack_90 = 4;
              uStack_94 = 0x1439bf;
              uStack_d0 = 0x4001439bf;
              pcVar3 = (char *)unnamed_function_7014(param1_00,&uStack_d0);
              puVar7 = (undefined8 *)0x1c0b90;
              if (*pcVar3 == '\x03') {
                puVar7 = *(undefined8 **)(pcVar3 + 0x10);
              }
              if (puVar7 != &uStack_60) {
                iVar13 = (int)*(char *)((int)puVar7 + 0xb);
                if (uStack_58 < 0) {
                  puVar10 = *(undefined8 **)puVar7;
                  if (-1 < iVar13) {
                    puVar10 = puVar7;
                  }
                  iVar11 = *(int *)((int)puVar7 + 4);
                  if (-1 < iVar13) {
                    iVar11 = iVar13;
                  }
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                            (&uStack_60,puVar10,iVar11);
                }
                else if (iVar13 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                            (&uStack_60,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
                }
                else {
                  uStack_58 = *(int *)(puVar7 + 1);
                  uStack_60 = *puVar7;
                }
              }
            }
          }
        }
        uVar12 = unnamed_function_7011(acStack_38);
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar12);
    }
    iVar11 = (int)uStack_48._3_1_;
    iVar13 = uStack_50._4_4_;
    if (iVar11 >= 0) {
      iVar13 = iVar11;
    }
    if (iVar13 == 0) {
      iVar13 = piVar5[1];
      if (-1 < *(char *)((int)piVar5 + 0xb)) {
        iVar13 = (int)*(char *)((int)piVar5 + 0xb);
      }
      if (iVar13 == 0) {
        iVar13 = (int)uStack_58._3_1_;
        if (iVar11 < 0) {
          iVar11 = uStack_60._4_4_;
          puVar7 = (undefined8 *)uStack_60;
          if (-1 < iVar13) {
            iVar11 = iVar13;
            puVar7 = &uStack_60;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (&uStack_50,puVar7,iVar11);
        }
        else if (iVar13 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (&uStack_50,(undefined8 *)uStack_60,uStack_60._4_4_);
        }
        else {
          uStack_48 = uStack_58;
          uStack_50 = uStack_60;
        }
      }
    }
    uVar12 = (uint)uStack_48._3_1_;
    uVar2 = uStack_50._4_4_;
    if (-1 < (int)uVar12) {
      uVar2 = uVar12;
    }
    if (uVar2 != 0) {
      param1_01 = (undefined1 (*) [16])export::_Znwm(0x20);
      param1_01[1][4] = 0;
      param1_01[1][0] = uRam0013986b;
      *param1_01 = auRam0013985b;
      *(undefined2 *)(param1_01[1] + 1) = uRam0016e48a;
      param1_01[1][3] = uRam0016e48c;
      puVar7 = (undefined8 *)uStack_50;
      if (-1 < (int)uVar12) {
        puVar7 = &uStack_50;
      }
      if (uVar2 < 0xc) {
        if (uVar2 != 0) {
          memory_copy(0,0,uVar2,puVar7,param1_01[1] + 4);
        }
        param1_01[1][uVar2 + 4] = 0;
        param1_02 = param1_01;
      }
      else {
        uVar12 = uVar2 + 0x14;
        if (0x7fffffee < uVar12) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        uVar8 = 0x3e;
        if (0x3e < uVar12) {
          uVar8 = uVar12;
        }
        param1_02 = (undefined1 (*) [16])export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        *(undefined4 *)param1_02[1] = *(undefined4 *)param1_01[1];
        *param1_02 = *param1_01;
        if (uVar2 != 0) {
          memory_copy(0,0,uVar2,puVar7,param1_02[1] + 4);
        }
        param1_02[1][uVar2 + 4] = 0;
        unnamed_function_14769(param1_01);
      }
      import::h::set_title(param1_02,uVar2 + 0x14);
      unnamed_function_14769(param1_02);
    }
    if (uStack_58 < 0) {
      unnamed_function_14769((undefined8 *)uStack_60);
    }
    if (uStack_48 < 0) {
      unnamed_function_14769((undefined8 *)uStack_50);
    }
  }
  if ((piStack_14 != (int *)0x0) &&
     (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar13 = piStack_14[2];
    if ((iVar13 == 0) || (piStack_14[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) &&
     (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar13 = piStack_1c[2];
    if ((iVar13 == 0) || (piStack_1c[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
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
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F5069   WASM index 5069  Address 0x804f018f */

void unnamed_function_5069(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e4110;
  unnamed_function_4416(&uStack_4,uRam001e4114);
  return;
}



/* F5070   WASM index 5070  Address 0x804f01c2 */

void unnamed_function_5070(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e411c;
  unnamed_function_4535(&uStack_4,uRam001e4120);
  return;
}



/* F5071   WASM index 5071  Address 0x804f01f5 */

void unnamed_function_5071(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e412c;
  if ((piRam001e412c != (int *)0x0) &&
     (iVar2 = piRam001e412c[1], piRam001e412c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5072   WASM index 5072  Address 0x804f0253 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_5072(int *param1,int param2)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined1 auVar3 [16];
  int iVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  int iVar16;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  char *apcStack_d0 [2];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined8 uStack_7c;
  char cStack_71;
  undefined1 *puStack_70;
  int iStack_6c;
  char *pcStack_68;
  int *piStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  piVar11 = piRam001e4114;
joined_r0x804f0279:
  do {
    piVar9 = piRam001e4120;
    iStack_3c = param2;
    if (piVar11 == (int *)0x0) {
joined_r0x804f03db:
      for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        while (piVar9[4] <= param2) {
          if (param2 == piVar9[4]) {
            if (piVar9 != (int *)0x1e4120) {
              *param1 = piVar9[5];
              iVar16 = piVar9[6];
              param1[1] = iVar16;
              if (iVar16 == 0) {
                return;
              }
              *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
              return;
            }
            goto code_r0x804f0442;
          }
          piVar9 = (int *)piVar9[1];
          if (piVar9 == (int *)0x0) goto code_r0x804f0442;
        }
      }
code_r0x804f0442:
      puVar5 = (undefined4 *)export::_Znwm(0x68);
      *puVar5 = 0x17430c;
      *(undefined8 *)(puVar5 + 1) = 0;
      puVar10 = puVar5 + 4;
      memory_fill(0,0x58,0,puVar10);
      param1[1] = (int)puVar5;
      *param1 = (int)puVar10;
      uStack_7c = CONCAT44(uStack_7c._4_4_,&iStack_3c);
      unnamed_function_4541(auStack_28,0x1e411c,&uStack_7c);
      puVar5[1] = puVar5[1] + 1;
      *(undefined4 **)(auStack_28._0_4_ + 0x14) = puVar10;
      piVar11 = *(int **)(auStack_28._0_4_ + 0x18);
      *(undefined4 **)(auStack_28._0_4_ + 0x18) = puVar5;
      if ((piVar11 != (int *)0x0) && (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
        iVar16 = piVar11[2];
        if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      if (cRam001e46c4 == '\0') {
        unnamed_function_5760(&uStack_7c,(double)iStack_3c);
        puVar6 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (&uStack_7c,0,0x167dbf,10);
        uVar14 = *(undefined4 *)(puVar6 + 1);
        auStack_28._8_4_ = uVar14;
        uVar15 = *puVar6;
        auStack_28._0_8_ = uVar15;
        auVar3 = auStack_28;
        *(undefined4 *)(puVar6 + 1) = 0;
        *puVar6 = 0;
        auStack_28._4_4_ = (undefined4)((ulonglong)uVar15 >> 0x20);
        auStack_28[0xb] = (char)((uint)uVar14 >> 0x18);
        iVar16 = (int)auStack_28[0xb];
        iStack_6c = auStack_28._4_4_;
        if (-1 < iVar16) {
          iStack_6c = iVar16;
        }
        auStack_28._0_4_ = (undefined4)uVar15;
        puStack_70 = (undefined1 *)auStack_28._0_4_;
        if (-1 < iVar16) {
          puStack_70 = auStack_28;
        }
        uStack_c0 = CONCAT44(iStack_6c,puStack_70);
        auStack_28 = auVar3;
        unnamed_function_5200(&pcStack_68,&uStack_c0);
        iVar16 = iStack_3c;
        iVar12 = *param1;
        iVar13 = param1[1];
        if (iVar13 != 0) {
          *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        }
        iVar4 = 0x19262c;
        iStack_84 = 0x19262c;
        uStack_88 = 0x1853;
        piStack_90 = (int *)export::_Znwm(0xc);
        piStack_90[2] = iVar13;
        piStack_90[1] = iVar12;
        *piStack_90 = iVar16;
        if (*pcStack_68 == '\x01') {
          if (pcStack_68[1] == '\0') {
            unnamed_function_5075(&piStack_90,pcStack_68 + 4);
          }
        }
        else {
          if (*(int *)(pcStack_68 + 0x24) == *(int *)(pcStack_68 + 0x28)) {
            puVar6 = (undefined8 *)unnamed_function_180(pcStack_68 + 0x20,&piStack_90);
          }
          else {
            puVar6 = (undefined8 *)
                     (*(int *)(pcStack_68 + 0x20) + *(int *)(pcStack_68 + 0x24) * 0x10);
            *(undefined4 *)((int)puVar6 + 0xc) = 0x19262c;
            *puVar6 = CONCAT44(uStack_8c,piStack_90);
            *(undefined4 *)(puVar6 + 1) = 0x1853;
            iStack_84 = 0x1743cc;
            uStack_88 = 0;
            puVar6 = puVar6 + 2;
          }
          *(int *)(pcStack_68 + 0x24) = (int)puVar6 - *(int *)(pcStack_68 + 0x20) >> 4;
          iVar4 = iStack_84;
        }
        if (*(uint *)(iVar4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(piStack_90);
        }
        if ((piStack_64 != (int *)0x0) &&
           (iVar16 = piStack_64[1], piStack_64[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar16 = piStack_64[2];
          if ((iVar16 == 0) || (piStack_64[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
          }
        }
        if (auStack_28[0xb] < '\0') {
          unnamed_function_14769(auStack_28._0_4_);
        }
        if (cStack_71 < '\0') {
          unnamed_function_14769((char *)uStack_7c);
        }
      }
      else {
        if (cRam001e4130 == '\0') {
          cRam001e4130 = '\x01';
          auStack_28._0_8_ = 0x900000000;
          auStack_28._0_4_ = 0x1337cd;
          uStack_c8 = auStack_28._0_8_;
          unnamed_function_6500(&uStack_7c,&uStack_c8);
          piVar11 = piRam001e412c;
          pcRam001e4128 = (char *)uStack_7c;
          piRam001e412c = uStack_7c._4_4_;
          uStack_7c = 0;
          if (piVar11 != (int *)0x0) {
            iVar16 = piVar11[1];
            piVar11[1] = iVar16 + -1;
            if (iVar16 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
              iVar16 = piVar11[2];
              if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
              }
            }
            piVar11 = uStack_7c._4_4_;
            if ((uStack_7c._4_4_ != (int *)0x0) &&
               (iVar16 = uStack_7c._4_4_[1], uStack_7c._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_7c._4_4_ + 8) * 4))(uStack_7c._4_4_);
              iVar16 = piVar11[2];
              if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
              }
            }
          }
        }
        iVar16 = iStack_3c;
        iVar12 = *param1;
        iVar13 = param1[1];
        if (iVar13 != 0) {
          *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        }
        iStack_44 = 0x19260c;
        uStack_48 = 0x1851;
        piStack_50 = (int *)export::_Znwm(0xc);
        piStack_50[2] = iVar13;
        piStack_50[1] = iVar12;
        *piStack_50 = iVar16;
        pcVar2 = pcRam001e4128;
        if (*pcRam001e4128 == '\x01') {
          if (pcRam001e4128[1] == '\0') {
            unnamed_function_5073(&piStack_50,pcRam001e4128 + 8);
          }
        }
        else {
          if (*(int *)(pcRam001e4128 + 0x40) == *(int *)(pcRam001e4128 + 0x44)) {
            puVar6 = (undefined8 *)unnamed_function_180(pcRam001e4128 + 0x3c,&piStack_50);
          }
          else {
            puVar6 = (undefined8 *)
                     (*(int *)(pcRam001e4128 + 0x3c) + *(int *)(pcRam001e4128 + 0x40) * 0x10);
            *(undefined4 *)((int)puVar6 + 0xc) = 0x19260c;
            *puVar6 = CONCAT44(uStack_4c,piStack_50);
            *(undefined4 *)(puVar6 + 1) = 0x1851;
            iStack_44 = 0x1743cc;
            uStack_48 = 0;
            puVar6 = puVar6 + 2;
          }
          *(int *)(pcVar2 + 0x40) = (int)puVar6 - *(int *)(pcVar2 + 0x3c) >> 4;
        }
        iVar16 = iStack_3c;
        if (iVar13 != 0) {
          *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        }
        iVar4 = 0x19261c;
        iStack_54 = 0x19261c;
        uStack_58 = 0x1852;
        piVar11 = (int *)export::_Znwm(0xc);
        piVar11[2] = iVar13;
        piVar11[1] = iVar12;
        *piVar11 = iVar16;
        pcVar2 = pcRam001e4128;
        piStack_60 = piVar11;
        if (*pcRam001e4128 == '\x01') {
          if (pcRam001e4128[1] == '\x01') {
            uStack_7c = CONCAT44(uStack_7c._4_4_,iVar16);
            apcStack_d0[0] = *(char **)(pcRam001e4128 + 0x30);
            if (-1 < pcRam001e4128[0x3b]) {
              apcStack_d0[0] = pcRam001e4128 + 0x30;
            }
            unnamed_function_7048(2,0x136d17,apcStack_d0);
            unnamed_function_2764(0x1e411c,&uStack_7c);
            uStack_8 = 0;
            iStack_4 = 0;
            uStack_18 = 0;
            iStack_14 = 0;
            uStack_10 = 0;
            iStack_c = 0;
            auStack_28 = ZEXT816(0);
            uStack_f8 = 0;
            auStack_f0 = ZEXT816(0);
            auStack_e0 = ZEXT816(0);
            unnamed_function_178(piVar11 + 1,&uStack_f8);
          }
        }
        else {
          if (*(int *)(pcRam001e4128 + 0x4c) == *(int *)(pcRam001e4128 + 0x50)) {
            puVar6 = (undefined8 *)unnamed_function_180(pcRam001e4128 + 0x48,&piStack_60);
          }
          else {
            puVar6 = (undefined8 *)
                     (*(int *)(pcRam001e4128 + 0x48) + *(int *)(pcRam001e4128 + 0x4c) * 0x10);
            *(undefined4 *)((int)puVar6 + 0xc) = 0x19261c;
            *puVar6 = CONCAT44(uStack_5c,piVar11);
            *(undefined4 *)(puVar6 + 1) = 0x1852;
            iStack_54 = 0x1743cc;
            uStack_58 = 0;
            puVar6 = puVar6 + 2;
          }
          *(int *)(pcVar2 + 0x4c) = (int)puVar6 - *(int *)(pcVar2 + 0x48) >> 4;
          iVar4 = iStack_54;
        }
        if (*(uint *)(iVar4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(piStack_60);
        }
        if (*(uint *)(iStack_44 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(piStack_50);
        }
      }
      return;
    }
    if (piVar11[4] <= param2) {
      if (param2 == piVar11[4]) {
        if (piVar11 != (int *)0x1e4114) {
          auStack_38 = *(undefined1 (*) [16])(piVar11 + 6);
          uVar14 = piVar11[10];
          iVar16 = piVar11[0xb];
          uVar15 = *(undefined8 *)(piVar11 + 10);
          if (iVar16 != 0) {
            *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
          }
          uVar7 = piVar11[0xc];
          iVar12 = piVar11[0xd];
          uVar1 = *(undefined8 *)(piVar11 + 0xc);
          if (iVar12 != 0) {
            *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
          }
          uVar8 = piVar11[0xe];
          iVar13 = piVar11[0xf];
          if (iVar13 != 0) {
            *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
          }
          puVar5 = (undefined4 *)export::_Znwm(0x68);
          *puVar5 = 0x17430c;
          *(undefined8 *)(puVar5 + 1) = 0;
          memory_fill(0,0x58,0,puVar5 + 4);
          param1[1] = (int)puVar5;
          *param1 = (int)(puVar5 + 4);
          auStack_28 = auStack_38;
          uStack_b8 = auStack_38._0_8_;
          uStack_b0 = auStack_38._8_8_;
          auStack_a0._8_4_ = uVar8;
          auStack_a0._0_8_ = uVar1;
          auStack_a0._12_4_ = iVar13;
          uStack_a8 = uVar15;
          uStack_18 = uVar14;
          iStack_14 = iVar16;
          uStack_10 = uVar7;
          iStack_c = iVar12;
          uStack_8 = uVar8;
          iStack_4 = iVar13;
          unnamed_function_178(param1,&uStack_b8);
          return;
        }
        goto joined_r0x804f03db;
      }
      piVar11 = (int *)piVar11[1];
      goto joined_r0x804f0279;
    }
    piVar11 = (int *)*piVar11;
  } while( true );
}



/* F5073   WASM index 5073  Address 0x804f0b59 */

void unnamed_function_5073(int *param1,byte *param2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  int *piVar6;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 (*apauStack_90 [2]) [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 *puStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int iStack_4;
  
  piVar6 = (int *)*param1;
  iVar2 = unnamed_function_5754(param2);
  if (iVar2 != 0) {
    uStack_5c = 5;
    uStack_60 = 0x135d22;
    uStack_78 = 0x500135d22;
    uVar3 = unnamed_function_7014(param2,&uStack_78);
    iVar2 = unnamed_function_5754(uVar3);
    if (iVar2 != 0) {
      uStack_64 = 5;
      uStack_68 = 0x135d22;
      uStack_80 = 0x500135d22;
      uVar3 = unnamed_function_7014(param2,&uStack_80);
      unnamed_function_5760(auStack_30,(double)*piVar6);
      iVar2 = (int)auStack_30[0xb];
      iStack_6c = auStack_30._4_4_;
      if (-1 < iVar2) {
        iStack_6c = iVar2;
      }
      puStack_70 = (undefined1 *)auStack_30._0_4_;
      if (-1 < iVar2) {
        puStack_70 = auStack_30;
      }
      uStack_88 = CONCAT44(iStack_6c,puStack_70);
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(uVar3,&uStack_88);
      auStack_58 = *pauVar4;
      iVar2 = *(int *)(pauVar4[1] + 4);
      auStack_48 = *(undefined1 (*) [8])pauVar4[1];
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      uStack_40 = *(undefined4 *)(pauVar4[1] + 8);
      piStack_3c = *(int **)(pauVar4[1] + 0xc);
      if (piStack_3c != (int *)0x0) {
        *(int *)((int)piStack_3c + 4) = *(int *)((int)piStack_3c + 4) + 1;
      }
      uStack_38 = *(undefined4 *)pauVar4[2];
      piVar1 = *(int **)(pauVar4[2] + 4);
      if (piVar1 != (int *)0x0) {
        piVar1[1] = piVar1[1] + 1;
      }
      piStack_34 = piVar1;
      if (auStack_30[0xb] < '\0') {
        unnamed_function_14769(auStack_30._0_4_);
      }
      goto code_r0x804f0cff;
    }
  }
  uStack_38 = 0;
  piStack_34 = (int *)0x0;
  _auStack_48 = ZEXT816(0);
  auStack_58 = ZEXT816(0);
  piVar1 = (int *)0x0;
code_r0x804f0cff:
  iVar2 = *piVar6;
  if ((*param2 & 0xfe) == 4) {
    iVar5 = unnamed_function_5754(auStack_58);
    if (iVar5 == 0) {
      uStack_10 = 0;
      piStack_c = (int *)0x0;
      _auStack_20 = ZEXT816(0);
      auStack_30 = ZEXT816(0);
    }
    else {
      auStack_30 = auStack_58;
      if (auStack_48._4_4_ != 0) {
        *(int *)(auStack_48._4_4_ + 4) = *(int *)(auStack_48._4_4_ + 4) + 1;
      }
      _auStack_20 = _auStack_48;
      if (piStack_3c != (int *)0x0) {
        *(int *)((int)piStack_3c + 4) = *(int *)((int)piStack_3c + 4) + 1;
      }
      uStack_10 = uStack_38;
      piStack_c = piStack_34;
      if (piStack_34 != (int *)0x0) {
        piStack_34[1] = piStack_34[1] + 1;
      }
    }
    unnamed_function_5080(iVar2,auStack_30,piVar6 + 1);
    piVar6 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar3 = auStack_20._4_4_;
    piVar1 = piStack_34;
    if (((int *)auStack_20._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
      iVar2 = *(int *)(uVar3 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, piVar1 = piStack_34, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        piVar1 = piStack_34;
      }
    }
  }
  else {
    pauVar4 = (undefined1 (*) [16])export::_Znwm(0x40);
    pauVar4[3][0] = 0;
    pauVar4[2] = auRam0016c685;
    pauVar4[1] = auRam0016c675;
    *pauVar4 = auRam0016c665;
    apauStack_90[0] = pauVar4;
    iStack_4 = iVar2;
    unnamed_function_7048(2,0x136d17,apauStack_90);
    unnamed_function_2764(0x1e411c,&iStack_4);
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    _auStack_20 = ZEXT816(0);
    auStack_30 = ZEXT816(0);
    uStack_b8 = 0;
    auStack_b0 = ZEXT816(0);
    auStack_a0 = ZEXT816(0);
    unnamed_function_178(piVar6 + 1,&uStack_b8);
    unnamed_function_14769(pauVar4);
  }
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar6 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar2 = piVar6[2];
    if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar3 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar2 = *(int *)(uVar3 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  return;
}



/* F5074   WASM index 5074  Address 0x804f10fd */

void unnamed_function_5074(int *param1,int *param2)

{
  undefined4 *puVar1;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  int aiStack_40 [4];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 uStack_4;
  
  puVar1 = (undefined4 *)*param1;
  uStack_4 = *puVar1;
  aiStack_40[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_40[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136d17,aiStack_40);
  unnamed_function_2764(0x1e411c,&uStack_4);
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_30 = ZEXT816(0);
  uStack_68 = 0;
  auStack_60 = ZEXT816(0);
  auStack_50 = ZEXT816(0);
  unnamed_function_178(puVar1 + 1,&uStack_68);
  return;
}



/* F5075   WASM index 5075  Address 0x804f11d1 */

void unnamed_function_5075(int *param1,int *param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 *apuStack_70 [2];
  undefined8 uStack_68;
  int iStack_60;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 uStack_4;
  
  puVar3 = (undefined4 *)*param1;
  auStack_58[0] = 0;
  auStack_50 = ZEXT816(0);
  _auStack_40 = ZEXT816(0);
  if (*param2 - 200U < 100) {
    iStack_60 = 0;
    uStack_68 = 0;
    iVar4 = unnamed_function_5199(param2,auStack_58,&uStack_68);
    if (iVar4 == 0) {
      uStack_4 = *puVar3;
      apuStack_70[0] = (undefined8 *)uStack_68;
      if (-1 < iStack_60) {
        apuStack_70[0] = &uStack_68;
      }
      unnamed_function_7048(2,0x136d17,apuStack_70);
      unnamed_function_2764(0x1e411c,&uStack_4);
      uStack_10 = 0;
      auStack_20 = ZEXT816(0);
      auStack_30 = ZEXT816(0);
      uStack_98 = 0;
      auStack_90 = ZEXT816(0);
      auStack_80 = ZEXT816(0);
      unnamed_function_178(puVar3 + 1,&uStack_98);
      if (iStack_60 < 0) {
        unnamed_function_14769((undefined8 *)uStack_68);
      }
      goto code_r0x804f1356;
    }
    if (iStack_60 < 0) {
      unnamed_function_14769((undefined8 *)uStack_68);
    }
  }
  unnamed_function_5080(*puVar3,auStack_58,puVar3 + 1);
code_r0x804f1356:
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
  uVar1 = auStack_50._12_4_;
  if (((int *)auStack_50._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_50._12_4_ + 4), *(int *)(auStack_50._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._12_4_ + 8) * 4))(auStack_50._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F5076   WASM index 5076  Address 0x804f145e */

void unnamed_function_5076(undefined8 *param1,undefined4 param2)

{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar2 = unnamed_function_5754(param2);
  if (iVar2 == 0) {
    *(undefined1 *)param1 = 0;
    *(undefined1 *)((int)param1 + 0xb) = 0;
  }
  else {
    unnamed_function_5761(auStack_1c,param2);
    puVar3 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_1c,0,0x167203,6);
    uVar5 = *(uint *)(puVar3 + 1);
    uVar6 = *puVar3;
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    iVar2 = (uVar5 & 0x7fffffff) - 1;
    uStack_8._3_1_ = (char)(uVar5 >> 0x18);
    bVar1 = -1 < uStack_8._3_1_;
    if (bVar1) {
      iVar2 = 10;
    }
    uStack_10._4_4_ = (int)((ulonglong)uVar6 >> 0x20);
    iVar4 = uStack_10._4_4_;
    if (bVar1) {
      iVar4 = (int)uStack_8._3_1_;
    }
    uStack_10 = uVar6;
    uStack_8 = uVar5;
    if ((uint)(iVar2 - iVar4) < 4) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_10,iVar2,(iVar4 - iVar2) + 4,iVar4,iVar4,0,4,0x13f8b0);
    }
    else {
      uStack_10._0_4_ = (undefined8 *)uVar6;
      puVar3 = (undefined8 *)uStack_10;
      if (bVar1) {
        puVar3 = &uStack_10;
      }
      *(undefined4 *)((int)puVar3 + iVar4) = 0x676e702e;
      iVar4 = iVar4 + 4;
      if ((int)uStack_8 < 0) {
        uStack_10 = CONCAT44(iVar4,(undefined8 *)uStack_10);
      }
      else {
        uStack_8 = CONCAT13((char)iVar4,(undefined3)uStack_8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar4 + (int)puVar3) = 0;
    }
    *(uint *)(param1 + 1) = uStack_8;
    *param1 = uStack_10;
    uStack_10 = 0;
    uStack_8 = 0;
    if (cStack_11 < '\0') {
      unnamed_function_14769(auStack_1c[0]);
    }
  }
  return;
}



/* F5077_data_rules_data_loadRulesPage   WASM index 5077  Address 0x804f15a9 */

void unnamed_function_5077(undefined4 param1,undefined4 param2,undefined4 param3)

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
  unnamed_function_5072(&uStack_8,uVar1);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F5078_data_rules_data_rulesPage   WASM index 5078  Address 0x804f15f8 */

void unnamed_function_5078(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  longlong lVar2;
  double param1_01;
  int *piVar3;
  
  param1_00 = unnamed_function_7012(param3,0);
  iVar1 = unnamed_function_5749(param1_00);
  if (iVar1 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar2 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar2;
  }
  iVar1 = unnamed_function_5280(param1_01);
  for (piVar3 = (int *)iRam001e4114; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    while (piVar3[4] <= iVar1) {
      if (iVar1 == piVar3[4]) {
        if (piVar3 != (int *)0x1e4114) {
          iVar1 = unnamed_function_5754((undefined1 (*) [16])(piVar3 + 6));
          if (iVar1 != 0) {
            *param1 = *(undefined1 (*) [16])(piVar3 + 6);
            *(int *)param1[1] = piVar3[10];
            iVar1 = piVar3[0xb];
            *(int *)(param1[1] + 4) = iVar1;
            if (iVar1 != 0) {
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
            }
            *(int *)(param1[1] + 8) = piVar3[0xc];
            iVar1 = piVar3[0xd];
            *(int *)(param1[1] + 0xc) = iVar1;
            if (iVar1 != 0) {
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
            }
            *(int *)param1[2] = piVar3[0xe];
            iVar1 = piVar3[0xf];
            *(int *)(param1[2] + 4) = iVar1;
            if (iVar1 != 0) {
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
            }
            return;
          }
        }
        goto code_r0x804f1675;
      }
      piVar3 = (int *)piVar3[1];
      if (piVar3 == (int *)0x0) goto code_r0x804f1675;
    }
  }
code_r0x804f1675:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5079_data_rules_data_rulesImagePath   WASM index 5079  Address 0x804f1735 */

void unnamed_function_5079(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 *puVar1;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5076(&uStack_c,param2_00);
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



/* F5080   WASM index 5080  Address 0x804f17b9 */

void unnamed_function_5080(int param1,undefined1 (*param2) [16],undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar6 = unnamed_function_5754(param2);
  if (iVar6 == 0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    auStack_28 = *param2;
    iVar6 = *(int *)(param2[1] + 4);
    auStack_18 = *(undefined1 (*) [8])param2[1];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(param2[1] + 8);
    piStack_c = *(int **)(param2[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    iVar6 = *(int *)(param2[2] + 4);
    uStack_8 = *(undefined8 *)param2[2];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
  }
  puVar7 = puRam001e4114;
  if (puRam001e4114 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)0x1e4114;
    puVar5 = (undefined8 *)0x1e4114;
  }
  else {
    do {
      while (puVar4 = puVar7, *(int *)(puVar4 + 2) <= param1) {
        if (param1 == *(int *)(puVar4 + 2)) goto code_r0x804f1982;
        puVar7 = *(undefined8 **)((int)puVar4 + 4);
        if (*(undefined8 **)((int)puVar4 + 4) == (undefined8 *)0x0) {
          puVar5 = (undefined8 *)((int)puVar4 + 4);
          goto code_r0x804f18ee;
        }
      }
      puVar7 = *(undefined8 **)puVar4;
      puVar5 = puVar4;
    } while (*(undefined8 **)puVar4 != (undefined8 *)0x0);
  }
code_r0x804f18ee:
  puVar7 = (undefined8 *)export::_Znwm(0x40);
  puVar7[3] = 0;
  *(undefined1 (*) [16])(puVar7 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar7 + 6) = ZEXT816(0);
  *puVar7 = 0;
  *(undefined8 **)puVar5 = puVar7;
  *(int *)(puVar7 + 2) = param1;
  *(undefined8 **)(puVar7 + 1) = puVar4;
  piVar3 = (int *)*piRam001e4110;
  if ((int *)*piRam001e4110 == (int *)0x0) {
    piVar3 = piRam001e4110;
  }
  piRam001e4110 = piVar3;
  unnamed_function_395(puRam001e4114,puVar7);
  iRam001e4118 = iRam001e4118 + 1;
  puVar4 = puVar7;
code_r0x804f1982:
  unnamed_function_241(puVar4 + 3,auStack_28);
  piVar3 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  puVar7 = puRam001e4114;
  if (puRam001e4114 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)0x1e4114;
    puVar5 = (undefined8 *)0x1e4114;
  }
  else {
    do {
      while (puVar4 = puVar7, param1 < *(int *)(puVar4 + 2)) {
        puVar7 = *(undefined8 **)puVar4;
        puVar5 = puVar4;
        if (*(undefined8 **)puVar4 == (undefined8 *)0x0) goto code_r0x804f1aef;
      }
      if (param1 == *(int *)(puVar4 + 2)) goto code_r0x804f1b83;
      puVar7 = *(undefined8 **)((int)puVar4 + 4);
    } while (*(undefined8 **)((int)puVar4 + 4) != (undefined8 *)0x0);
    puVar5 = (undefined8 *)((int)puVar4 + 4);
  }
code_r0x804f1aef:
  puVar7 = (undefined8 *)export::_Znwm(0x40);
  puVar7[3] = 0;
  *(undefined1 (*) [16])(puVar7 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar7 + 6) = ZEXT816(0);
  *puVar7 = 0;
  *(undefined8 **)puVar5 = puVar7;
  *(int *)(puVar7 + 2) = param1;
  *(undefined8 **)(puVar7 + 1) = puVar4;
  piVar3 = (int *)*piRam001e4110;
  if ((int *)*piRam001e4110 == (int *)0x0) {
    piVar3 = piRam001e4110;
  }
  piRam001e4110 = piVar3;
  unnamed_function_395(puRam001e4114,puVar7);
  iRam001e4118 = iRam001e4118 + 1;
  puVar4 = puVar7;
code_r0x804f1b83:
  auStack_78 = *(undefined1 (*) [16])(puVar4 + 3);
  uStack_40 = *(undefined4 *)(puVar4 + 5);
  iStack_3c = *(int *)((int)puVar4 + 0x2c);
  uVar1 = puVar4[5];
  if (iStack_3c != 0) {
    *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
  }
  uStack_38 = *(undefined4 *)(puVar4 + 6);
  iStack_34 = *(int *)((int)puVar4 + 0x34);
  if (iStack_34 != 0) {
    *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
  }
  uStack_30 = *(undefined4 *)(puVar4 + 7);
  iStack_2c = *(int *)((int)puVar4 + 0x3c);
  uStack_58 = puVar4[7];
  if (iStack_2c != 0) {
    *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
  }
  auStack_68._8_4_ = uStack_38;
  auStack_68._0_8_ = uVar1;
  auStack_68._12_4_ = iStack_34;
  auStack_50 = auStack_78;
  unnamed_function_178(param3,auStack_78);
  return;
}



/* F5081   WASM index 5081  Address 0x804f1c3e */

void unnamed_function_5081(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e413c;
  param1_01 = iRam001e4134;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e4134 = param1_01;
    if (*(char *)((int)param1_00 + 0x47) < '\0') {
      unnamed_function_14769(param1_00[0xf]);
    }
    if (*(char *)((int)param1_00 + 0x33) < '\0') {
      unnamed_function_14769(param1_00[10]);
    }
    if (*(char *)((int)param1_00 + 0x27) < '\0') {
      unnamed_function_14769(param1_00[7]);
    }
    if (*(char *)((int)param1_00 + 0x1b) < '\0') {
      unnamed_function_14769(param1_00[4]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e4134;
  }
  iRam001e4134 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F5082   WASM index 5082  Address 0x804f1cf1 */

void unnamed_function_5082(undefined4 param1)

{
  if (*(uint *)(iRam001e415c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e415c + 4) * 4))(uRam001e4150);
  }
  return;
}



/* F5083   WASM index 5083  Address 0x804f1d12 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void unnamed_function_5083(undefined4 param1,char *param2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  char *param1_00;
  undefined1 uVar7;
  ulonglong *puVar8;
  ulonglong *param2_00;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  int param3;
  uint uVar13;
  int iVar14;
  undefined8 uStack_60;
  undefined4 uStack_58;
  uint uStack_50;
  ulonglong uStack_4c;
  uint uStack_44;
  ulonglong uStack_40;
  uint uStack_38;
  ulonglong uStack_34;
  uint uStack_2c;
  int iStack_28;
  int iStack_24;
  ulonglong uStack_20;
  uint uStack_18;
  int iStack_14;
  int iStack_10;
  uint *puStack_8;
  undefined8 *puStack_4;
  
  if (*param2 == '\x04') {
    iVar6 = (*(undefined4 **)(param2 + 0x18))[1];
    if (iVar6 != 0) {
      iVar6 = iVar6 * 0x28;
      param1_00 = (char *)**(undefined4 **)(param2 + 0x18);
      bVar1 = false;
      do {
        if (((*param1_00 == '\x04') && (uVar3 = unnamed_function_7011(param1_00), 1 < uVar3)) &&
           (pcVar4 = (char *)unnamed_function_7012(param1_00,0), *pcVar4 == '\x02')) {
          memory_fill(0,0x44,0,&uStack_50);
          pcVar4 = (char *)unnamed_function_7012(param1_00,0);
          uStack_50 = (uint)*(double *)(pcVar4 + 8);
          if (1 < (byte)(*pcVar4 - 1U)) {
            uStack_50 = 0;
          }
          if ((int)uStack_50 < 1) {
            if ((int)uStack_18 < 0) {
              unnamed_function_14769((undefined4)uStack_20);
            }
          }
          else {
            uVar3 = unnamed_function_7011(param1_00);
            if ((uVar3 < 2) ||
               (pcVar4 = (char *)unnamed_function_7012(param1_00,1), *pcVar4 != '\x03')) {
              uStack_60._4_4_ = (uint)(uStack_60 >> 0x20) & 0xffffff00;
              uStack_60 = CONCAT44(uStack_60._4_4_,0x6c6c756e);
              uStack_58 = CONCAT13(4,(undefined3)uStack_58);
            }
            else {
              pcVar4 = (char *)unnamed_function_7012(param1_00,1);
              puVar8 = (ulonglong *)0x1c0b90;
              if (*pcVar4 == '\x03') {
                puVar8 = *(ulonglong **)(pcVar4 + 0x10);
              }
              if (*(char *)((int)puVar8 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_60,(int)*puVar8,*(undefined4 *)((int)puVar8 + 4));
              }
              else {
                uStack_58 = (uint)puVar8[1];
                uStack_60 = *puVar8;
              }
            }
            if ((int)uStack_44 < 0) {
              unnamed_function_14769((undefined4)uStack_4c);
            }
            uStack_44 = uStack_58;
            uStack_4c = uStack_60;
            uVar3 = unnamed_function_7011(param1_00);
            if ((uVar3 < 3) ||
               (pcVar4 = (char *)unnamed_function_7012(param1_00,2), *pcVar4 != '\x03')) {
              uStack_60._4_4_ = (uint)(uStack_60 >> 0x20) & 0xffffff00;
              uStack_60 = CONCAT44(uStack_60._4_4_,0x6c6c756e);
              uStack_58 = CONCAT13(4,(undefined3)uStack_58);
            }
            else {
              pcVar4 = (char *)unnamed_function_7012(param1_00,2);
              puVar8 = (ulonglong *)0x1c0b90;
              if (*pcVar4 == '\x03') {
                puVar8 = *(ulonglong **)(pcVar4 + 0x10);
              }
              if (*(char *)((int)puVar8 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_60,(int)*puVar8,*(undefined4 *)((int)puVar8 + 4));
              }
              else {
                uStack_58 = (uint)puVar8[1];
                uStack_60 = *puVar8;
              }
            }
            if ((int)uStack_38 < 0) {
              unnamed_function_14769((undefined4)uStack_40);
            }
            uStack_38 = uStack_58;
            uStack_40 = uStack_60;
            uVar3 = unnamed_function_7011(param1_00);
            if ((uVar3 < 4) ||
               (pcVar4 = (char *)unnamed_function_7012(param1_00,3), *pcVar4 != '\x03')) {
              uStack_60._4_4_ = (uint)(uStack_60 >> 0x20) & 0xffffff00;
              uStack_60 = CONCAT44(uStack_60._4_4_,0x6c6c756e);
              uStack_58 = CONCAT13(4,(undefined3)uStack_58);
            }
            else {
              pcVar4 = (char *)unnamed_function_7012(param1_00,3);
              puVar8 = (ulonglong *)0x1c0b90;
              if (*pcVar4 == '\x03') {
                puVar8 = *(ulonglong **)(pcVar4 + 0x10);
              }
              if (*(char *)((int)puVar8 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_60,(int)*puVar8,*(undefined4 *)((int)puVar8 + 4));
              }
              else {
                uStack_58 = (uint)puVar8[1];
                uStack_60 = *puVar8;
              }
            }
            if ((int)uStack_2c < 0) {
              unnamed_function_14769((undefined4)uStack_34);
            }
            uStack_2c = uStack_58;
            uStack_34 = uStack_60;
            iVar14 = 0;
            uVar3 = unnamed_function_7011(param1_00);
            if ((4 < uVar3) &&
               (pcVar4 = (char *)unnamed_function_7012(param1_00,4), iVar14 = 0, *pcVar4 == '\x02'))
            {
              pcVar4 = (char *)unnamed_function_7012(param1_00,4);
              iVar14 = (int)*(double *)(pcVar4 + 8);
              if (1 < (byte)(*pcVar4 - 1U)) {
                iVar14 = 0;
              }
            }
            iStack_28 = iVar14;
            uVar3 = unnamed_function_7011(param1_00);
            if (((8 < uVar3) &&
                (pcVar4 = (char *)unnamed_function_7012(param1_00,5), *pcVar4 == '\x02')) &&
               (pcVar4 = (char *)unnamed_function_7012(param1_00,6), *pcVar4 == '\x03')) {
              pcVar4 = (char *)unnamed_function_7012(param1_00,5);
              iStack_24 = (int)*(double *)(pcVar4 + 8);
              if (1 < (byte)(*pcVar4 - 1U)) {
                iStack_24 = 0;
              }
              pcVar4 = (char *)unnamed_function_7012(param1_00,6);
              puVar8 = (ulonglong *)0x1c0b90;
              if (*pcVar4 == '\x03') {
                puVar8 = *(ulonglong **)(pcVar4 + 0x10);
              }
              if (&uStack_20 != puVar8) {
                iVar14 = (int)*(char *)((int)puVar8 + 0xb);
                if ((int)uStack_18 < 0) {
                  param2_00 = *(ulonglong **)puVar8;
                  if (-1 < iVar14) {
                    param2_00 = puVar8;
                  }
                  param3 = *(int *)((int)puVar8 + 4);
                  if (-1 < iVar14) {
                    param3 = iVar14;
                  }
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                            (&uStack_20,param2_00,param3);
                }
                else if (iVar14 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                            (&uStack_20,(int)*puVar8,*(undefined4 *)((int)puVar8 + 4));
                }
                else {
                  uStack_18 = (uint)puVar8[1];
                  uStack_20 = *puVar8;
                }
              }
              pcVar4 = (char *)unnamed_function_7012(param1_00,7);
              iStack_14 = (int)*(double *)(pcVar4 + 8);
              if (1 < (byte)(*pcVar4 - 1U)) {
                iStack_14 = 0;
              }
              pcVar4 = (char *)unnamed_function_7012(param1_00,8);
              iStack_10 = (int)*(double *)(pcVar4 + 8);
              if (1 < (byte)(*pcVar4 - 1U)) {
                iStack_10 = 0;
              }
            }
            if (cRam001e4148 == '\0') {
              _uRam001e4134 = ZEXT816(0);
              fRam001e4144 = 1.0;
              unnamed_function_14685(0x1860);
              cRam001e4148 = '\x01';
            }
            uVar12 = uStack_50;
            puStack_8 = &uStack_50;
            puStack_4 = &uRam001e4134;
            uVar2 = 0;
            uVar3 = uRam001e4134._4_4_;
            if (uRam001e4134._4_4_ != 0) {
              uVar2 = uRam001e4134._4_4_ - 1 & uStack_50;
              uVar9 = popcnt(uRam001e4134._4_4_);
              if ((1 < uVar9) && (uVar2 = uStack_50, uRam001e4134._4_4_ <= uStack_50)) {
                uVar2 = uStack_50 % uRam001e4134._4_4_;
              }
              puVar10 = *(undefined4 **)((int)uRam001e4134 + uVar2 * 4);
              if ((puVar10 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar10, piVar5 != (int *)0x0)
                 ) {
                do {
                  uVar13 = piVar5[1];
                  if (uStack_50 == uVar13) {
                    if (piVar5[2] == uStack_50) {
                      uVar7 = 0;
                      goto code_r0x804f245e;
                    }
                  }
                  else {
                    if (uVar9 < 2) {
                      uVar13 = uVar13 & uRam001e4134._4_4_ - 1;
                    }
                    else if (uRam001e4134._4_4_ <= uVar13) {
                      uVar13 = uVar13 % uRam001e4134._4_4_;
                    }
                    if (uVar13 != uVar2) break;
                  }
                  piVar5 = (int *)*piVar5;
                } while (piVar5 != (int *)0x0);
              }
            }
            piVar5 = (int *)export::_Znwm(0x50);
            piVar5[1] = uVar12;
            *piVar5 = 0;
            piVar5[2] = *puStack_8;
            memory_fill(0,0x44,0,piVar5 + 3);
            if (fRam001e4144 * (float)uVar3 < (float)(uRam001e4140 + 1)) {
              uVar2 = 2;
              uVar9 = (uint)((uVar3 & uVar3 - 1) != 0 || uVar3 < 3) | uVar3 << 1;
              uVar13 = (uint)CEIL((float)(uRam001e4140 + 1) / fRam001e4144);
              if (uVar9 <= uVar13) {
                uVar9 = uVar13;
              }
              if ((uVar9 != 1) && (uVar2 = uVar9, (uVar9 & uVar9 - 1) != 0)) {
                uVar2 = export::_ZNSt3__212__next_primeEm(uVar9);
                uVar3 = uRam001e4134._4_4_;
              }
              if (uVar3 < uVar2) {
code_r0x804f2385:
                unnamed_function_207(&uRam001e4134,uVar2);
              }
              else if (uVar2 < uVar3) {
                uVar9 = (uint)CEIL((float)uRam001e4140 / fRam001e4144);
                if ((uVar3 < 3) || (uVar13 = popcnt(uVar3), 1 < uVar13)) {
                  uVar9 = export::_ZNSt3__212__next_primeEm(uVar9);
                }
                else {
                  iVar14 = clz(uVar9 - 1);
                  if (1 < uVar9) {
                    uVar9 = 1 << (0x20U - iVar14 & 0x1f);
                  }
                }
                if (uVar2 <= uVar9) {
                  uVar2 = uVar9;
                }
                if (uVar2 < uVar3) goto code_r0x804f2385;
              }
              uVar3 = uRam001e4134._4_4_;
              if ((uRam001e4134._4_4_ & uRam001e4134._4_4_ - 1) == 0) {
                uVar2 = uRam001e4134._4_4_ - 1 & uVar12;
              }
              else {
                uVar2 = uVar12;
                if (uRam001e4134._4_4_ <= uVar12) {
                  uVar2 = uVar12 % uRam001e4134._4_4_;
                }
              }
            }
            iVar14 = (int)uRam001e4134;
            puVar10 = (undefined4 *)((int)uRam001e4134 + uVar2 * 4);
            piVar11 = (int *)*puVar10;
            if (piVar11 == (int *)0x0) {
              *piVar5 = (int)piRam001e413c;
                    /* WARNING: Ignoring partial resolution of indirect */
              piRam001e413c = piVar5;
              *puVar10 = &piRam001e413c;
              if (*piVar5 != 0) {
                uVar12 = *(uint *)(*piVar5 + 4);
                if ((uVar3 & uVar3 - 1) == 0) {
                  uVar12 = uVar12 & uVar3 - 1;
                }
                else if (uVar3 <= uVar12) {
                  uVar12 = uVar12 % uVar3;
                }
                *(int **)(iVar14 + uVar12 * 4) = piVar5;
              }
            }
            else {
              *piVar5 = *piVar11;
              *piVar11 = (int)piVar5;
            }
                    /* WARNING: Ignoring partial resolution of indirect */
            uRam001e4140 = uRam001e4140 + 1;
            uVar7 = 1;
code_r0x804f245e:
            uStack_60 = CONCAT44(CONCAT31(uStack_60._5_3_,uVar7),piVar5);
            piVar5[3] = uStack_50;
            if (*(char *)((int)piVar5 + 0x1b) < '\0') {
              unnamed_function_14769(piVar5[4]);
            }
            piVar5[6] = uStack_44;
            *(ulonglong *)(piVar5 + 4) = uStack_4c;
            uStack_44 = uStack_44 & 0xffffff;
            uStack_4c = uStack_4c & 0xffffffffffffff00;
            if (*(char *)((int)piVar5 + 0x27) < '\0') {
              unnamed_function_14769(piVar5[7]);
            }
            piVar5[9] = uStack_38;
            *(ulonglong *)(piVar5 + 7) = uStack_40;
            uStack_38 = uStack_38 & 0xffffff;
            uStack_40 = uStack_40 & 0xffffffffffffff00;
            if (*(char *)((int)piVar5 + 0x33) < '\0') {
              unnamed_function_14769(piVar5[10]);
            }
            piVar5[0xc] = uStack_2c;
            *(ulonglong *)(piVar5 + 10) = uStack_34;
            *(ulonglong *)(piVar5 + 0xd) = CONCAT44(iStack_24,iStack_28);
            uStack_2c = uStack_2c & 0xffffff;
            uStack_34 = uStack_34 & 0xffffffffffffff00;
            if (*(char *)((int)piVar5 + 0x47) < '\0') {
              unnamed_function_14769(piVar5[0xf]);
            }
            piVar5[0x11] = uStack_18;
            *(ulonglong *)(piVar5 + 0xf) = uStack_20;
            *(ulonglong *)(piVar5 + 0x12) = CONCAT44(iStack_10,iStack_14);
            uStack_18 = uStack_18 & 0xffffff;
            uStack_20 = uStack_20 & 0xffffffffffffff00;
            bVar1 = true;
          }
          if ((int)uStack_2c < 0) {
            unnamed_function_14769((undefined4)uStack_34);
          }
          if ((int)uStack_38 < 0) {
            unnamed_function_14769((undefined4)uStack_40);
          }
          if ((int)uStack_44 < 0) {
            unnamed_function_14769((undefined4)uStack_4c);
          }
        }
        param1_00 = param1_00 + 0x28;
        iVar6 = iVar6 + -0x28;
      } while (iVar6 != 0);
      if (bVar1) {
        if (cRam001e4160 == '\0') {
          iRam001e415c = 0x1743cc;
          uRam001e4158 = 0x8a4;
          unnamed_function_14685(0x1861);
          cRam001e4160 = '\x01';
        }
        if (*(char *)(iRam001e415c + 8) == '\0') {
          (**(code **)((ulonglong)uRam001e4158 * 4))(0x1e4150);
        }
      }
    }
  }
  return;
}



/* F5084   WASM index 5084  Address 0x804f2669 */

int * unnamed_function_5084(uint param1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  piVar3 = (int *)0x0;
  if (cRam001e4148 == '\0') {
    _uRam001e4134 = ZEXT816(0);
    uRam001e4144 = 0x3f800000;
    unnamed_function_14685(0x1860);
    cRam001e4148 = '\x01';
  }
  piVar1 = piVar3;
  if ((uRam001e4134._4_4_ != 0) && (iRam001e4140 != 0)) {
    uVar4 = uRam001e4134._4_4_ - 1 & param1;
    uVar6 = popcnt(uRam001e4134._4_4_);
    if ((1 < uVar6) && (uVar4 = param1, uRam001e4134._4_4_ <= param1)) {
      uVar4 = param1 % uRam001e4134._4_4_;
    }
    piVar2 = *(int **)((int)uRam001e4134 + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar5 = piVar2[1];
        if (param1 == uVar5) {
          piVar1 = piVar2;
          if (piVar2[2] == param1) break;
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uRam001e4134._4_4_ - 1;
          }
          else if (uRam001e4134._4_4_ <= uVar5) {
            uVar5 = uVar5 % uRam001e4134._4_4_;
          }
          piVar1 = piVar3;
          if (uVar5 != uVar4) break;
        }
        piVar2 = (int *)*piVar2;
        piVar1 = piVar3;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar3 = piVar1 + 3;
  if (piVar1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  return piVar3;
}



/* F5085   WASM index 5085  Address 0x804f2781 */

void unnamed_function_5085(undefined1 (*param1) [16],int param2,uint param3,int param4)

{
  undefined4 *puVar1;
  int iVar2;
  double dVar3;
  double dVar4;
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
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar4 = 0.0;
  dVar3 = 0.0;
  iVar2 = param2;
  if (param3 < param4 + 0x18U) {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    puVar1[5] = 0;
    *puVar1 = 0x174360;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar1;
    *(undefined4 **)param1[2] = puVar1 + 3;
    uStack_20 = 0;
    uStack_30 = 2;
    auStack_48 = ZEXT816(0);
    uStack_4 = 9;
    uStack_8 = 0x15405e;
    if (param4 + 4U <= param3) {
      dVar3 = (double)*(int *)(param2 + param4);
    }
    uStack_38 = 0x90015405e;
    uStack_60 = CONCAT71(uStack_2f,2);
    uStack_50 = 0;
    dStack_58 = dVar3;
    dStack_28 = dVar3;
    auStack_18 = auStack_48;
    unnamed_function_7016(param1,&uStack_38,&uStack_60);
    uStack_4 = 10;
    uStack_8 = 0x142c0f;
    if (param4 + 8U <= param3) {
      dVar4 = (double)*(int *)(param2 + param4 + 4U);
    }
    uStack_68 = 0xa00142c0f;
    uStack_90 = CONCAT71(uStack_2f,uStack_30);
    uStack_80 = uStack_20;
    auStack_78 = auStack_18;
    dStack_88 = dVar4;
    dStack_28 = dVar4;
    unnamed_function_7016(param1,&uStack_68,&uStack_90);
    uStack_4 = 7;
    uStack_8 = 0x13ae94;
    dStack_e8 = 0.0;
    dStack_b8 = 0.0;
    if (param4 + 0xcU <= param3) {
      dStack_b8 = (double)*(int *)(param2 + param4 + 8);
    }
    uStack_98 = 0x70013ae94;
    uStack_c0 = CONCAT71(uStack_2f,uStack_30);
    uStack_b0 = uStack_20;
    auStack_a8 = auStack_18;
    dStack_28 = dStack_b8;
    unnamed_function_7016(param1,&uStack_98,&uStack_c0);
    uStack_4 = 2;
    uStack_8 = 0x150296;
    if (param4 + 0x10U <= param3) {
      dStack_e8 = (double)*(int *)(param2 + param4 + 0xc);
    }
    uStack_c8 = 0x200150296;
    uStack_f0 = CONCAT71(uStack_2f,uStack_30);
    uStack_e0 = uStack_20;
    auStack_d8 = auStack_18;
    dStack_28 = dStack_e8;
    unnamed_function_7016(param1,&uStack_c8,&uStack_f0);
    uStack_4 = 2;
    uStack_8 = 0x14fec9;
    dStack_148 = 0.0;
    dStack_118 = 0.0;
    if (param4 + 0x14U <= param3) {
      dStack_118 = (double)*(int *)(param2 + param4 + 0x10);
    }
    uStack_f8 = 0x20014fec9;
    uStack_120 = CONCAT71(uStack_2f,uStack_30);
    uStack_110 = uStack_20;
    auStack_108 = auStack_18;
    dStack_28 = dStack_118;
    unnamed_function_7016(param1,&uStack_f8,&uStack_120);
    uStack_4 = 2;
    uStack_8 = 0x14fe05;
    if (param4 + 0x18U <= param3) {
      dStack_148 = (double)*(int *)(param2 + param4 + 0x14);
    }
    uStack_128 = 0x20014fe05;
    uStack_150 = CONCAT71(uStack_2f,uStack_30);
    uStack_140 = uStack_20;
    auStack_138 = auStack_18;
    dStack_28 = dStack_148;
    unnamed_function_7016(param1,&uStack_128,&uStack_150);
  }
  return;
}



/* F5086   WASM index 5086  Address 0x804f2b89 */

void unnamed_function_5086(undefined4 param1)

{
  if (iRam001e4164 != 0) {
    unnamed_function_5087(0x1e4164,iRam001e4164);
    unnamed_function_14769(iRam001e4164);
  }
  return;
}



/* F5087   WASM index 5087  Address 0x804f2bb8 */

void unnamed_function_5087(int *param1,int *param2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *param1;
  piVar2 = (int *)(iVar1 + param1[1] * 0x30);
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
      piVar3 = piVar2 + -7;
      piVar2 = piVar2 + -0xc;
    } while (piVar3 != param2);
    iVar1 = *param1;
  }
  param1[1] = ((int)param2 - iVar1) / 0x30;
  return;
}



/* F5088   WASM index 5088  Address 0x804f2d0a */

void unnamed_function_5088(undefined4 param1)

{
  if (iRam001e4170 != 0) {
    unnamed_function_5087(0x1e4170,iRam001e4170);
    unnamed_function_14769(iRam001e4170);
  }
  return;
}



/* F5089   WASM index 5089  Address 0x804f2d38 */

void unnamed_function_5089(undefined4 param1)

{
  if (iRam001e417c != 0) {
    unnamed_function_5087(0x1e417c,iRam001e417c);
    unnamed_function_14769(iRam001e417c);
  }
  return;
}



/* F5090   WASM index 5090  Address 0x804f2d66 */

void unnamed_function_5090(undefined4 param1)

{
  if (iRam001e4188 != 0) {
    unnamed_function_5087(0x1e4188,iRam001e4188);
    unnamed_function_14769(iRam001e4188);
  }
  return;
}



/* F5091   WASM index 5091  Address 0x804f2d94 */

void unnamed_function_5091(undefined4 param1)

{
  if (iRam001e4194 != 0) {
    unnamed_function_5087(0x1e4194,iRam001e4194);
    unnamed_function_14769(iRam001e4194);
  }
  return;
}



/* F5092   WASM index 5092  Address 0x804f2dc2 */

void unnamed_function_5092(undefined4 param1)

{
  if (iRam001e41a0 != 0) {
    unnamed_function_5087(0x1e41a0,iRam001e41a0);
    unnamed_function_14769(iRam001e41a0);
  }
  return;
}



/* F5093   WASM index 5093  Address 0x804f2df0 */

void unnamed_function_5093(undefined4 param1)

{
  if (iRam001e41ac != 0) {
    unnamed_function_5087(0x1e41ac,iRam001e41ac);
    unnamed_function_14769(iRam001e41ac);
  }
  return;
}



/* F5094   WASM index 5094  Address 0x804f2e1e */

void unnamed_function_5094(undefined4 param1)

{
  if (iRam001e41b8 != 0) {
    unnamed_function_5087(0x1e41b8,iRam001e41b8);
    unnamed_function_14769(iRam001e41b8);
  }
  return;
}



/* F5095   WASM index 5095  Address 0x804f2e4c */

void unnamed_function_5095(undefined4 param1)

{
  if (iRam001e41c4 != 0) {
    unnamed_function_5087(0x1e41c4,iRam001e41c4);
    unnamed_function_14769(iRam001e41c4);
  }
  return;
}



/* F5096   WASM index 5096  Address 0x804f2e7a */

void unnamed_function_5096(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e41d0;
  unnamed_function_4535(&uStack_4,uRam001e41d4);
  return;
}



/* F5097   WASM index 5097  Address 0x804f2ead */

void unnamed_function_5097(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e41dc;
  unnamed_function_1648(&uStack_4,uRam001e41e0);
  return;
}



/* F5098   WASM index 5098  Address 0x804f2ee0 */

void unnamed_function_5098(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e41e8;
  unnamed_function_4894(&uStack_4,uRam001e41ec);
  return;
}



/* F5099   WASM index 5099  Address 0x804f2f13 */

void unnamed_function_5099(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e41f4;
  unnamed_function_4497(&uStack_4,uRam001e41f8);
  return;
}


