
/* F5700   WASM index 5700  Address 0x80587d12 */

void unnamed_function_5700(undefined1 (*param1) [16],int *param2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uStack_18;
  uint *puStack_14;
  uint **ppuStack_10;
  uint *puStack_c;
  undefined1 (*pauStack_8) [16];
  
  *(undefined4 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  if (param2[1] != 0) {
    puVar2 = (uint *)*param2;
    puVar3 = puVar2 + param2[1];
    do {
      uStack_18 = *puVar2;
      if (-1 < (int)uStack_18) {
        if (uStack_18 < 0xc) {
          iVar4 = *(int *)(*param1 + 4);
          if (iVar4 != 0) {
            iVar5 = iVar4 << 2;
            puVar1 = *(uint **)*param1;
            do {
              if (*puVar1 == uStack_18) goto code_r0x80588057;
              puVar1 = puVar1 + 1;
              iVar5 = iVar5 + -4;
            } while (iVar5 != 0);
          }
          puStack_14 = *(uint **)*param1 + iVar4;
          puStack_c = &uStack_18;
          ppuStack_10 = &puStack_14;
          if (*(int *)(*param1 + 8) == iVar4) {
            pauStack_8 = param1;
            unnamed_function_350(&ppuStack_10);
          }
          else {
            *puStack_14 = uStack_18;
            puStack_14 = puStack_14 + 1;
          }
          *(int *)(*param1 + 4) = (int)puStack_14 - *(int *)*param1 >> 2;
        }
        else {
          pauStack_8 = (undefined1 (*) [16])(*param1 + 0xc);
          if (uStack_18 < 0x3e) {
            uStack_18 = uStack_18 - 0xc;
            iVar4 = *(int *)param1[1];
            if (iVar4 != 0) {
              iVar5 = iVar4 << 2;
              puVar1 = *(uint **)(*param1 + 0xc);
              do {
                if (*puVar1 == uStack_18) goto code_r0x80588057;
                puVar1 = puVar1 + 1;
                iVar5 = iVar5 + -4;
              } while (iVar5 != 0);
            }
            puStack_14 = *(uint **)(*param1 + 0xc) + iVar4;
            puStack_c = &uStack_18;
            ppuStack_10 = &puStack_14;
            if (iVar4 == *(int *)(param1[1] + 4)) {
              unnamed_function_350(&ppuStack_10);
            }
            else {
              *puStack_14 = uStack_18;
              puStack_14 = puStack_14 + 1;
            }
            *(int *)param1[1] = (int)puStack_14 - *(int *)(*param1 + 0xc) >> 2;
          }
          else if (uStack_18 < 0x106) {
            uStack_18 = uStack_18 - 0x3e;
            iVar4 = *(int *)(param1[1] + 0xc);
            if (iVar4 != 0) {
              iVar5 = iVar4 << 2;
              puVar1 = *(uint **)(param1[1] + 8);
              do {
                if (*puVar1 == uStack_18) goto code_r0x80588057;
                puVar1 = puVar1 + 1;
                iVar5 = iVar5 + -4;
              } while (iVar5 != 0);
            }
            puStack_14 = *(uint **)(param1[1] + 8) + iVar4;
            puStack_c = &uStack_18;
            ppuStack_10 = &puStack_14;
            if (iVar4 == *(int *)param1[2]) {
              pauStack_8 = (undefined1 (*) [16])(param1[1] + 8);
              unnamed_function_350(&ppuStack_10);
            }
            else {
              *puStack_14 = uStack_18;
              puStack_14 = puStack_14 + 1;
            }
            *(int *)(param1[1] + 0xc) = (int)puStack_14 - *(int *)(param1[1] + 8) >> 2;
          }
          else if (uStack_18 < 0x12e) {
            uStack_18 = uStack_18 - 0xd4;
            iVar4 = *(int *)param1[1];
            if (iVar4 != 0) {
              iVar5 = iVar4 << 2;
              puVar1 = *(uint **)(*param1 + 0xc);
              do {
                if (*puVar1 == uStack_18) goto code_r0x80588057;
                puVar1 = puVar1 + 1;
                iVar5 = iVar5 + -4;
              } while (iVar5 != 0);
            }
            puStack_14 = *(uint **)(*param1 + 0xc) + iVar4;
            puStack_c = &uStack_18;
            ppuStack_10 = &puStack_14;
            if (iVar4 == *(int *)(param1[1] + 4)) {
              unnamed_function_350(&ppuStack_10);
            }
            else {
              *puStack_14 = uStack_18;
              puStack_14 = puStack_14 + 1;
            }
            *(int *)param1[1] = (int)puStack_14 - *(int *)(*param1 + 0xc) >> 2;
          }
        }
      }
code_r0x80588057:
      puVar2 = puVar2 + 1;
    } while (puVar2 != puVar3);
  }
  return;
}



/* F5701   WASM index 5701  Address 0x8058806f */

/* WARNING: Type propagation algorithm not settling */

undefined4 unnamed_function_5701(int param1,int param2,uint param3,undefined1 (*param4) [16])

{
  byte bVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  undefined1 *param4_00;
  undefined4 in_register_20000004;
  undefined8 uVar6;
  int *piVar7;
  undefined1 (*pauVar8) [16];
  double dVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 auVar12 [16];
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined1 *puStack_248;
  undefined4 uStack_244;
  undefined1 *puStack_240;
  undefined4 uStack_23c;
  undefined1 auStack_238 [4];
  int iStack_234;
  undefined8 uStack_230;
  int *piStack_228;
  int *piStack_224;
  undefined4 uStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  int *piStack_214;
  byte bStack_210;
  undefined7 uStack_20f;
  double dStack_208;
  undefined4 uStack_200;
  int *piStack_1fc;
  undefined4 uStack_1f8;
  int *piStack_1f4;
  undefined4 uStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined1 auStack_1d8 [16];
  undefined4 uStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined1 auStack_1b0 [16];
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  char cStack_160;
  undefined1 auStack_158 [8];
  undefined8 uStack_150;
  int *piStack_148;
  int *piStack_144;
  undefined1 auStack_140 [12];
  int *piStack_134;
  undefined1 uStack_130;
  undefined8 uStack_128;
  int *piStack_120;
  int *piStack_11c;
  undefined1 auStack_118 [12];
  int *piStack_10c;
  undefined1 uStack_108;
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [12];
  int *piStack_e4;
  undefined1 *puStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [16];
  int *piStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  dVar9 = 0.0;
  if (param2 == 0) {
    if (*(char *)(param1 + 0x3e0) != '\x01') {
      return 0;
    }
    if (-1 < (int)param3) {
      if ((int)param3 < *(int *)(param1 + 900)) {
        pauVar8 = (undefined1 (*) [16])(*(int *)(param1 + 0x380) + param3 * 0xd8);
        dStack_208 = (double)CONCAT71(dStack_208._1_7_,pauVar8[3][0]);
        auVar12 = pauVar8[2];
        uStack_218 = auVar12._0_4_;
        piStack_214 = auVar12._4_4_;
        bStack_210 = auVar12[8];
        uStack_20f = auVar12._9_7_;
        auVar12 = pauVar8[1];
        piStack_228 = auVar12._0_4_;
        piStack_224 = auVar12._4_4_;
        uStack_220 = auVar12._8_4_;
        piStack_21c = auVar12._12_4_;
        _auStack_238 = *pauVar8;
        auVar12 = *(undefined1 (*) [16])(pauVar8[3] + 8);
        uStack_200 = auVar12._0_4_;
        piStack_1fc = auVar12._4_4_;
        uStack_1f8 = auVar12._8_4_;
        piStack_1f4 = auVar12._12_4_;
        piStack_1ec = *(int **)(pauVar8[4] + 0xc);
        uStack_1f0 = *(undefined4 *)(pauVar8[4] + 8);
        if (piStack_1ec != (int *)0x0) {
          *(int *)((int)piStack_1ec + 4) = *(int *)((int)piStack_1ec + 4) + 1;
        }
        uStack_1e8 = *(undefined4 *)pauVar8[5];
        iStack_1e4 = *(int *)(pauVar8[5] + 4);
        if (iStack_1e4 != 0) {
          *(int *)(iStack_1e4 + 4) = *(int *)(iStack_1e4 + 4) + 1;
        }
        uStack_1e0 = *(undefined4 *)(pauVar8[5] + 8);
        iStack_1dc = *(int *)(pauVar8[5] + 0xc);
        if (iStack_1dc != 0) {
          *(int *)(iStack_1dc + 4) = *(int *)(iStack_1dc + 4) + 1;
        }
        auStack_1d8 = pauVar8[6];
        uStack_1c8 = *(undefined4 *)pauVar8[7];
        iStack_1c4 = *(int *)(pauVar8[7] + 4);
        if (iStack_1c4 != 0) {
          *(int *)(iStack_1c4 + 4) = *(int *)(iStack_1c4 + 4) + 1;
        }
        uStack_1c0 = *(undefined4 *)(pauVar8[7] + 8);
        iStack_1bc = *(int *)(pauVar8[7] + 0xc);
        if (iStack_1bc != 0) {
          *(int *)(iStack_1bc + 4) = *(int *)(iStack_1bc + 4) + 1;
        }
        uStack_1b8 = *(undefined4 *)pauVar8[8];
        iStack_1b4 = *(int *)(pauVar8[8] + 4);
        if (iStack_1b4 != 0) {
          *(int *)(iStack_1b4 + 4) = *(int *)(iStack_1b4 + 4) + 1;
        }
        auStack_1b0 = *(undefined1 (*) [16])(pauVar8[8] + 8);
        uStack_1a0 = *(undefined4 *)(pauVar8[9] + 8);
        iStack_19c = *(int *)(pauVar8[9] + 0xc);
        if (iStack_19c != 0) {
          *(int *)(iStack_19c + 4) = *(int *)(iStack_19c + 4) + 1;
        }
        uStack_198 = *(undefined4 *)pauVar8[10];
        iStack_194 = *(int *)(pauVar8[10] + 4);
        if (iStack_194 != 0) {
          *(int *)(iStack_194 + 4) = *(int *)(iStack_194 + 4) + 1;
        }
        uStack_190 = *(undefined4 *)(pauVar8[10] + 8);
        iStack_18c = *(int *)(pauVar8[10] + 0xc);
        if (iStack_18c != 0) {
          *(int *)(iStack_18c + 4) = *(int *)(iStack_18c + 4) + 1;
        }
        auStack_188 = pauVar8[0xb];
        uStack_178 = *(undefined4 *)pauVar8[0xc];
        iStack_174 = *(int *)(pauVar8[0xc] + 4);
        if (iStack_174 != 0) {
          *(int *)(iStack_174 + 4) = *(int *)(iStack_174 + 4) + 1;
        }
        uStack_170 = *(undefined4 *)(pauVar8[0xc] + 8);
        iStack_16c = *(int *)(pauVar8[0xc] + 0xc);
        if (iStack_16c != 0) {
          *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
        }
        uStack_168 = *(undefined4 *)pauVar8[0xd];
        iStack_164 = *(int *)(pauVar8[0xd] + 4);
        if (iStack_164 != 0) {
          *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
        }
        bVar5 = false;
        if (param4[0xd][8] == '\x01') {
          pauVar8 = param4;
          if (iStack_234 == *(int *)(*param4 + 4)) {
            bVar5 = auStack_238 == (undefined1  [4])*(int *)*param4;
          }
        }
        else {
          pauVar8 = (undefined1 (*) [16])0x0;
          bVar5 = false;
        }
        unnamed_function_5702(param1,0,param3,auStack_238,pauVar8);
        uStack_a0 = uStack_a0 & 0xffffffffffffff00;
        dStack_a8 = (double)((ulonglong)dStack_a8 & 0xffffffffffffff00);
        auStack_20 = ZEXT816(0);
        auStack_10 = ZEXT816(0);
        auStack_d8 = ZEXT816(0);
        _auStack_98 = ZEXT816(0);
        auStack_88 = ZEXT816(0);
        auStack_78[0] = 0;
        auStack_70 = ZEXT816(0);
        auStack_60 = ZEXT816(0);
        auStack_50[0] = 0;
        auStack_38 = ZEXT816(0);
        auStack_48 = ZEXT816(0);
        auStack_28[0] = 0;
        if (param4[0xd][8] == '\x01') {
          auStack_d8 = *param4;
          piStack_c8 = (int *)*(undefined8 *)param4[1];
          piStack_c4 = (int *)((ulonglong)*(undefined8 *)param4[1] >> 0x20);
          uStack_c0 = CONCAT31(uStack_c0._1_3_,param4[1][8]);
          if ((bVar5 & bStack_210) == 1) {
            dVar9 = (double)CONCAT44(piStack_214,uStack_218);
            iVar10 = unnamed_function_5280(dVar9);
            in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
            dVar9 = (double)iVar10;
          }
          uStack_b8 = SUB84(dVar9,0);
          piStack_b4 = (int *)((ulonglong)dVar9 >> 0x20);
        }
        else {
          piStack_c8 = (int *)0x0;
          piStack_c4 = (int *)0x0;
          uStack_c0 = CONCAT31(uStack_c0._1_3_,1);
          uStack_b8 = 0;
          piStack_b4 = (int *)0x0;
        }
        uStack_b0 = 1;
        pauVar8 = (undefined1 (*) [16])(*(int *)(param1 + 0x380) + param3 * 0xd8);
        pauVar8[3][0] = dStack_a8._0_1_;
        auVar3._4_4_ = piStack_b4;
        auVar3._0_4_ = uStack_b8;
        auVar3[8] = 1;
        auVar3._9_7_ = uStack_af;
        pauVar8[2] = auVar3;
        auVar12._4_4_ = piStack_c4;
        auVar12._0_4_ = piStack_c8;
        auVar12._8_4_ = uStack_c0;
        auVar12._12_4_ = piStack_bc;
        pauVar8[1] = auVar12;
        *pauVar8 = auStack_d8;
        unnamed_function_241(pauVar8[3] + 8,&uStack_a0);
        unnamed_function_241(pauVar8 + 6,auStack_78);
        unnamed_function_241(pauVar8[8] + 8,auStack_50);
        unnamed_function_241(pauVar8 + 0xb,auStack_28);
        uStack_150 = 0;
        auStack_158[0] = 3;
        piStack_144 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_144 + 0x17) = 4;
        *piStack_144 = 0x174328;
        piStack_144[1] = 0;
        piStack_144[2] = 0;
        *(undefined1 *)(piStack_144 + 4) = 0;
        piStack_144[3] = 0x6b6f6f6c;
        _auStack_140 = ZEXT816(0);
        uStack_128 = 0;
        uStack_130 = 3;
        piStack_148 = piStack_144 + 3;
        piStack_11c = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_11c + 0x17) = 5;
        *piStack_11c = 0x174328;
        piStack_11c[1] = 0;
        piStack_11c[2] = 0;
        *(undefined1 *)((int)piStack_11c + 0x11) = 0;
        *(undefined1 *)(piStack_11c + 4) = uRam00138b86;
        piStack_11c[3] = iRam00138b82;
        uStack_dc = 3;
        _auStack_118 = ZEXT816(0);
        uStack_f8 = 0;
        dStack_100 = (double)param3;
        uStack_108 = 2;
        _auStack_f0 = ZEXT816(0);
        piStack_120 = piStack_11c + 3;
        puStack_e0 = auStack_158;
        uStack_260 = CONCAT44(3,puStack_e0);
        unnamed_function_5491(param1,&uStack_260);
        piVar7 = piStack_e4;
        if ((piStack_e4 != (int *)0x0) &&
           (iVar10 = piStack_e4[1], piStack_e4[1] = iVar10 + -1, iVar10 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_e4);
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar10 = piVar7[2];
          if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        uVar11 = auStack_f0._4_4_;
        if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,auStack_f0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar10 = *(int *)(uVar11 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,uVar11);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar7 = uStack_f8._4_4_;
        if ((uStack_f8._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,uStack_f8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar10 = piVar7[2];
          if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar7 = piStack_10c;
        if ((piStack_10c != (int *)0x0) &&
           (iVar10 = piStack_10c[1], piStack_10c[1] = iVar10 + -1, iVar10 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_10c);
          (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar10 = piVar7[2];
          if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        uVar11 = auStack_118._4_4_;
        if (((int *)auStack_118._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,auStack_118._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar10 = *(int *)(uVar11 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,uVar11);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar7 = piStack_11c;
        if ((piStack_11c != (int *)0x0) &&
           (iVar10 = piStack_11c[1], piStack_11c[1] = iVar10 + -1, iVar10 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_11c);
          (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar10 = piVar7[2];
          if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar7 = piStack_134;
        if ((piStack_134 != (int *)0x0) &&
           (iVar10 = piStack_134[1], piStack_134[1] = iVar10 + -1, iVar10 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_134);
          (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar10 = piVar7[2];
          if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        uVar11 = auStack_140._4_4_;
        if (((int *)auStack_140._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,auStack_140._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar10 = *(int *)(uVar11 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,uVar11);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar7 = piStack_144;
        if ((piStack_144 != (int *)0x0) &&
           (iVar10 = piStack_144[1], piStack_144[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))
                    (CONCAT44(in_register_20000004,piStack_144));
          iVar10 = piVar7[2];
          if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        unnamed_function_5330(auStack_d8);
        unnamed_function_5330(auStack_238);
        return 1;
      }
      return 0;
    }
    return 0;
  }
  if (param2 != 1) {
    if (param2 == 2) {
      if ((int)param3 < 0) {
        return 0;
      }
      if ((*(byte *)(param1 + 0x83c) & 1) == 0) {
        return 0;
      }
      if (*(int *)(param1 + 0x834) <= (int)param3) {
        return 0;
      }
      unnamed_function_5703(*(int *)(param1 + 0x830) + param3 * 0xe0,param4);
      uStack_230 = 0;
      auStack_238[0] = 3;
      piStack_224 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_224 + 0x17) = 6;
      *piStack_224 = 0x174328;
      piStack_224[1] = 0;
      piStack_224[2] = 0;
      *(undefined1 *)((int)piStack_224 + 0x12) = 0;
      *(undefined2 *)(piStack_224 + 4) = uRam0013a756;
      piStack_224[3] = iRam0013a752;
      uStack_244 = 2;
      uStack_220 = 0;
      piStack_21c = (int *)0x0;
      uStack_218 = 0;
      piStack_214 = (int *)0x0;
      uStack_200 = 0;
      piStack_1fc = (int *)0x0;
      dStack_208 = (double)param3;
      bStack_210 = 2;
      uStack_1f8 = 0;
      piStack_1f4 = (int *)0x0;
      uStack_1f0 = 0;
      piStack_1ec = (int *)0x0;
      piStack_228 = piStack_224 + 3;
      puStack_248 = auStack_238;
      uStack_250 = CONCAT44(2,puStack_248);
      unnamed_function_5491(param1,&uStack_250);
      piVar7 = piStack_1ec;
      if ((piStack_1ec != (int *)0x0) &&
         (iVar10 = piStack_1ec[1], piStack_1ec[1] = iVar10 + -1, iVar10 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_1ec);
        (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar10 = piVar7[2];
        if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar7 = piStack_1f4;
      if ((piStack_1f4 != (int *)0x0) &&
         (iVar10 = piStack_1f4[1], piStack_1f4[1] = iVar10 + -1, iVar10 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_1f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar10 = piVar7[2];
        if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar7 = piStack_1fc;
      if ((piStack_1fc != (int *)0x0) &&
         (iVar10 = piStack_1fc[1], piStack_1fc[1] = iVar10 + -1, iVar10 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_1fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar10 = piVar7[2];
        if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar7 = piStack_214;
      if ((piStack_214 != (int *)0x0) &&
         (iVar10 = piStack_214[1], piStack_214[1] = iVar10 + -1, iVar10 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_214);
        (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar10 = piVar7[2];
        if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar7 = piStack_21c;
      if ((piStack_21c != (int *)0x0) &&
         (iVar10 = piStack_21c[1], piStack_21c[1] = iVar10 + -1, iVar10 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_21c);
        (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar10 = piVar7[2];
        if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar7 = piStack_224;
      if (piStack_224 == (int *)0x0) {
        return 1;
      }
      iVar10 = piStack_224[1];
      piStack_224[1] = iVar10 + -1;
      if (iVar10 != 0) {
        return 1;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_224));
      iVar10 = piVar7[2];
      if ((iVar10 != 0) && (piVar7[2] = iVar10 + -1, iVar10 != 0)) {
        return 1;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      return 1;
    }
    if (param2 != 3) {
      return 0;
    }
  }
  if ((int)param3 < 0) {
    return 0;
  }
  iVar10 = 0x810;
  if (param2 != 1) {
    iVar10 = 0x820;
  }
  piVar7 = (int *)(param1 + iVar10);
  if ((*(byte *)(piVar7 + 3) & 1) == 0) {
    return 0;
  }
  if (piVar7[1] <= (int)param3) {
    return 0;
  }
  cStack_160 = '\0';
  auVar4[0xf] = 0;
  auVar4._0_15_ = stack0xfffffdc9;
  _auStack_238 = auVar4 << 8;
  pauVar8 = (undefined1 (*) [16])(*piVar7 + param3 * 0xe0);
  bVar1 = pauVar8[0xd][8];
  if (bVar1 == 1) {
    dStack_208 = (double)CONCAT71(dStack_208._1_7_,pauVar8[3][0]);
    auVar12 = pauVar8[2];
    uStack_218 = auVar12._0_4_;
    piStack_214 = auVar12._4_4_;
    bStack_210 = auVar12[8];
    uStack_20f = auVar12._9_7_;
    auVar12 = pauVar8[1];
    piStack_228 = auVar12._0_4_;
    piStack_224 = auVar12._4_4_;
    uStack_220 = auVar12._8_4_;
    piStack_21c = auVar12._12_4_;
    _auStack_238 = *pauVar8;
    auVar12 = *(undefined1 (*) [16])(pauVar8[3] + 8);
    uStack_200 = auVar12._0_4_;
    piStack_1fc = auVar12._4_4_;
    uStack_1f8 = auVar12._8_4_;
    piStack_1f4 = auVar12._12_4_;
    piStack_1ec = *(int **)(pauVar8[4] + 0xc);
    uStack_1f0 = *(undefined4 *)(pauVar8[4] + 8);
    if (piStack_1ec != (int *)0x0) {
      *(int *)((int)piStack_1ec + 4) = *(int *)((int)piStack_1ec + 4) + 1;
    }
    uStack_1e8 = *(undefined4 *)pauVar8[5];
    iStack_1e4 = *(int *)(pauVar8[5] + 4);
    if (iStack_1e4 != 0) {
      *(int *)(iStack_1e4 + 4) = *(int *)(iStack_1e4 + 4) + 1;
    }
    uStack_1e0 = *(undefined4 *)(pauVar8[5] + 8);
    iStack_1dc = *(int *)(pauVar8[5] + 0xc);
    if (iStack_1dc != 0) {
      *(int *)(iStack_1dc + 4) = *(int *)(iStack_1dc + 4) + 1;
    }
    auStack_1d8 = pauVar8[6];
    uStack_1c8 = *(undefined4 *)pauVar8[7];
    iStack_1c4 = *(int *)(pauVar8[7] + 4);
    if (iStack_1c4 != 0) {
      *(int *)(iStack_1c4 + 4) = *(int *)(iStack_1c4 + 4) + 1;
    }
    uStack_1c0 = *(undefined4 *)(pauVar8[7] + 8);
    iStack_1bc = *(int *)(pauVar8[7] + 0xc);
    if (iStack_1bc != 0) {
      *(int *)(iStack_1bc + 4) = *(int *)(iStack_1bc + 4) + 1;
    }
    uStack_1b8 = *(undefined4 *)pauVar8[8];
    iStack_1b4 = *(int *)(pauVar8[8] + 4);
    if (iStack_1b4 != 0) {
      *(int *)(iStack_1b4 + 4) = *(int *)(iStack_1b4 + 4) + 1;
    }
    auStack_1b0 = *(undefined1 (*) [16])(pauVar8[8] + 8);
    uStack_1a0 = *(undefined4 *)(pauVar8[9] + 8);
    iStack_19c = *(int *)(pauVar8[9] + 0xc);
    if (iStack_19c != 0) {
      *(int *)(iStack_19c + 4) = *(int *)(iStack_19c + 4) + 1;
    }
    uStack_198 = *(undefined4 *)pauVar8[10];
    iStack_194 = *(int *)(pauVar8[10] + 4);
    if (iStack_194 != 0) {
      *(int *)(iStack_194 + 4) = *(int *)(iStack_194 + 4) + 1;
    }
    uStack_190 = *(undefined4 *)(pauVar8[10] + 8);
    iStack_18c = *(int *)(pauVar8[10] + 0xc);
    if (iStack_18c != 0) {
      *(int *)(iStack_18c + 4) = *(int *)(iStack_18c + 4) + 1;
    }
    auStack_188 = pauVar8[0xb];
    uStack_178 = *(undefined4 *)pauVar8[0xc];
    iStack_174 = *(int *)(pauVar8[0xc] + 4);
    if (iStack_174 != 0) {
      *(int *)(iStack_174 + 4) = *(int *)(iStack_174 + 4) + 1;
    }
    uStack_170 = *(undefined4 *)(pauVar8[0xc] + 8);
    iStack_16c = *(int *)(pauVar8[0xc] + 0xc);
    if (iStack_16c != 0) {
      *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
    }
    uStack_168 = *(undefined4 *)pauVar8[0xd];
    iStack_164 = *(int *)(pauVar8[0xd] + 4);
    if (iStack_164 != 0) {
      *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
    }
    cStack_160 = '\x01';
  }
  bVar2 = param4[0xd][8];
  if ((bVar2 & bVar1) == 0) {
    param4_00 = auStack_238;
    if (bVar1 == 0) {
      param4_00 = (undefined1 *)0x0;
    }
joined_r0x80588d1b:
    pauVar8 = (undefined1 (*) [16])0x0;
    if (bVar2 == 0) goto code_r0x80588d4a;
  }
  else if ((iStack_234 == *(int *)(*param4 + 4)) &&
          (auStack_238 == (undefined1  [4])*(int *)*param4)) {
    if (bStack_210 != '\0') {
      dVar9 = (double)CONCAT44(piStack_214,uStack_218);
      iVar10 = unnamed_function_5280(dVar9);
      in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
      param4[2][8] = 1;
      *(double *)param4[2] = (double)iVar10;
      param4_00 = auStack_238;
      if (bVar1 == 0) {
        param4_00 = (undefined1 *)0x0;
      }
      bVar2 = param4[0xd][8] & 1;
      goto joined_r0x80588d1b;
    }
    param4[2][8] = 1;
    *(undefined8 *)param4[2] = 0;
    param4_00 = auStack_238;
    if (bVar1 == 0) {
      param4_00 = (undefined1 *)0x0;
    }
  }
  else {
    param4_00 = auStack_238;
    if (bVar1 == 0) {
      param4_00 = (undefined1 *)0x0;
    }
  }
  pauVar8 = param4;
code_r0x80588d4a:
  unnamed_function_5702(param1,param2,param3,param4_00,pauVar8);
  unnamed_function_5703(*piVar7 + param3 * 0xe0,param4);
  auStack_d8._8_8_ = 0;
  auStack_d8[0] = 3;
  piStack_c4 = (int *)export::_Znwm(0x18);
  iVar10 = 5;
  if (param2 != 1) {
    iVar10 = 4;
  }
  *(char *)((int)piStack_c4 + 0x17) = (char)iVar10;
  *piStack_c4 = 0x174328;
  piStack_c4[1] = 0;
  piStack_c4[2] = 0;
  piStack_c8 = piStack_c4 + 3;
  if (iVar10 != 0) {
    uVar11 = 0x13a753;
    if (param2 != 1) {
      uVar11 = 0x13c9b1;
    }
    memory_copy(0,0,iVar10,uVar11,piStack_c8);
  }
  *(undefined1 *)(iVar10 + (int)piStack_c8) = 0;
  uStack_23c = 2;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  uStack_b8 = 0;
  piStack_b4 = (int *)0x0;
  uStack_a0 = 0;
  dStack_a8 = (double)param3;
  uStack_b0 = 2;
  _auStack_98 = ZEXT816(0);
  puStack_240 = auStack_d8;
  uStack_258 = CONCAT44(2,puStack_240);
  unnamed_function_5491(param1,&uStack_258);
  piVar7 = piStack_8c;
  if ((piStack_8c != (int *)0x0) &&
     (iVar10 = piStack_8c[1], piStack_8c[1] = iVar10 + -1, iVar10 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar10 = piVar7[2];
    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  uVar11 = auStack_98._4_4_;
  if (((int *)auStack_98._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,auStack_98._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar10 = *(int *)(uVar11 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar7 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,uStack_a0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar10 = piVar7[2];
    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar7 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) &&
     (iVar10 = piStack_b4[1], piStack_b4[1] = iVar10 + -1, iVar10 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar10 = piVar7[2];
    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar7 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar10 = piStack_bc[1], piStack_bc[1] = iVar10 + -1, iVar10 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar10 = piVar7[2];
    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar7 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) &&
     (iVar10 = piStack_c4[1], piStack_c4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_c4));
    iVar10 = piVar7[2];
    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if (cStack_160 == '\x01') {
    unnamed_function_5330(auStack_238);
  }
  return 1;
}



/* F5702   WASM index 5702  Address 0x80589372 */

void unnamed_function_5702(int param1,uint param2,int param3,undefined4 param4,undefined4 param5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  if (param2 == 0) {
    piVar5 = (int *)(param1 + 0x880);
  }
  else if (param2 == 1) {
    piVar5 = (int *)(param1 + 0x860);
  }
  else {
    if (param2 != 3) {
      return;
    }
    piVar5 = (int *)(param1 + 0x8a0);
  }
  if ((((char)piVar5[3] == '\x01') && (iVar3 = unnamed_function_5705(param4,param5), iVar3 == 0)) &&
     (iVar3 = piVar5[1], iVar3 != 0)) {
    iVar2 = 0;
    iVar6 = iVar3;
    do {
      piVar7 = (int *)(iVar2 + *piVar5);
      if (param3 == *piVar7) {
        iVar3 = (iVar3 * 4 - iVar2) + -4;
        if (iVar3 != 0) {
          memory_copy(0,0,iVar3,piVar7 + 1,piVar7);
        }
        piVar5[1] = (int)piVar7 + (iVar3 - *piVar5) >> 2;
        uVar1 = 0x174302;
        if (param2 < 4) {
          uVar1 = *(undefined4 *)(param2 * 4 + 0x194b24);
        }
        uStack_28 = 0;
        auStack_30[0] = 3;
        piVar5 = (int *)export::_Znwm(0x18);
        *piVar5 = 0x174328;
        piVar5[1] = 0;
        piVar5[2] = 0;
        uVar4 = unnamed_function_14745(uVar1);
        if (0x7fffffee < uVar4) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        if (uVar4 < 0xb) {
          *(char *)((int)piVar5 + 0x17) = (char)uVar4;
          piVar7 = piVar5 + 3;
        }
        else {
          piVar7 = (int *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
          piVar5[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
          piVar5[4] = uVar4;
          piVar5[3] = (int)piVar7;
        }
        if (uVar4 != 0) {
          memory_copy(0,0,uVar4,uVar1,piVar7);
        }
        *(undefined1 *)((int)piVar7 + uVar4) = 0;
        uStack_4 = 1;
        _auStack_18 = ZEXT816(0);
        puStack_8 = auStack_30;
        uStack_38 = CONCAT44(1,puStack_8);
        piStack_20 = piVar5 + 3;
        piStack_1c = piVar5;
        unnamed_function_5491(param1,&uStack_38);
        piVar5 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar3 = piVar5[2];
          if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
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
        piVar5 = piStack_1c;
        if (piStack_1c == (int *)0x0) {
          return;
        }
        iVar3 = piStack_1c[1];
        piStack_1c[1] = iVar3 + -1;
        if (iVar3 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar3 = piVar5[2];
        if ((iVar3 != 0) && (piVar5[2] = iVar3 + -1, iVar3 != 0)) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        return;
      }
      iVar2 = iVar2 + 4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}



/* F5703   WASM index 5703  Address 0x80589641 */

void unnamed_function_5703(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  char cVar1;
  
  cVar1 = param1[0xd][8];
  if (cVar1 == param2[0xd][8]) {
    if (cVar1 != '\0') {
      param1[3][0] = param2[3][0];
      param1[2] = param2[2];
      param1[1] = param2[1];
      *param1 = *param2;
      unnamed_function_241(param1[3] + 8,param2[3] + 8);
      unnamed_function_241(param1 + 6,param2 + 6);
      unnamed_function_241(param1[8] + 8,param2[8] + 8);
      unnamed_function_241(param1 + 0xb,param2 + 0xb);
      return;
    }
  }
  else {
    if (cVar1 != '\0') {
      unnamed_function_5330(param1);
      param1[0xd][8] = 0;
      return;
    }
    unnamed_function_5704(param1,param2);
    param1[0xd][8] = 1;
  }
  return;
}



/* F5704   WASM index 5704  Address 0x805896ee */

undefined1 (*) [16] unnamed_function_5704(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  int iVar1;
  
  param1[3][0] = param2[3][0];
  param1[2] = param2[2];
  param1[1] = param2[1];
  *param1 = *param2;
  *(undefined1 (*) [16])(param1[3] + 8) = *(undefined1 (*) [16])(param2[3] + 8);
  iVar1 = *(int *)(param2[4] + 0xc);
  *(int *)(param1[4] + 0xc) = iVar1;
  *(undefined4 *)(param1[4] + 8) = *(undefined4 *)(param2[4] + 8);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)param1[5] = *(undefined4 *)param2[5];
  iVar1 = *(int *)(param2[5] + 4);
  *(int *)(param1[5] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1[5] + 8) = *(undefined4 *)(param2[5] + 8);
  iVar1 = *(int *)(param2[5] + 0xc);
  *(int *)(param1[5] + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  param1[6] = param2[6];
  *(undefined4 *)param1[7] = *(undefined4 *)param2[7];
  iVar1 = *(int *)(param2[7] + 4);
  *(int *)(param1[7] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1[7] + 8) = *(undefined4 *)(param2[7] + 8);
  iVar1 = *(int *)(param2[7] + 0xc);
  *(int *)(param1[7] + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)param1[8] = *(undefined4 *)param2[8];
  iVar1 = *(int *)(param2[8] + 4);
  *(int *)(param1[8] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1[8] + 8) = *(undefined1 (*) [16])(param2[8] + 8);
  *(undefined4 *)(param1[9] + 8) = *(undefined4 *)(param2[9] + 8);
  iVar1 = *(int *)(param2[9] + 0xc);
  *(int *)(param1[9] + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)param1[10] = *(undefined4 *)param2[10];
  iVar1 = *(int *)(param2[10] + 4);
  *(int *)(param1[10] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1[10] + 8) = *(undefined4 *)(param2[10] + 8);
  iVar1 = *(int *)(param2[10] + 0xc);
  *(int *)(param1[10] + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  param1[0xb] = param2[0xb];
  *(undefined4 *)param1[0xc] = *(undefined4 *)param2[0xc];
  iVar1 = *(int *)(param2[0xc] + 4);
  *(int *)(param1[0xc] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1[0xc] + 8) = *(undefined4 *)(param2[0xc] + 8);
  iVar1 = *(int *)(param2[0xc] + 0xc);
  *(int *)(param1[0xc] + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)param1[0xd] = *(undefined4 *)param2[0xd];
  iVar1 = *(int *)(param2[0xd] + 4);
  *(int *)(param1[0xd] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return param1;
}



/* F5705   WASM index 5705  Address 0x80589954 */

uint unnamed_function_5705(undefined4 param1,undefined4 param2)

{
  int iVar1;
  undefined4 ***param1_00;
  uint uVar2;
  int iVar3;
  undefined4 ***param2_00;
  int iVar4;
  undefined4 **ppuStack_18;
  int iStack_14;
  char cStack_d;
  undefined4 **ppuStack_c;
  int iStack_8;
  char cStack_1;
  
  uVar2 = 0;
  unnamed_function_5735(&ppuStack_c,param1);
  unnamed_function_5735(&ppuStack_18,param2);
  iVar3 = (int)cStack_1;
  if (-1 < iVar3) {
    iStack_8 = iVar3;
  }
  iVar4 = (int)cStack_d;
  if (-1 < iVar4) {
    iStack_14 = iVar4;
  }
  if (iStack_8 == iStack_14) {
    param1_00 = (undefined4 ***)ppuStack_c;
    if (-1 < iVar3) {
      param1_00 = &ppuStack_c;
    }
    param2_00 = (undefined4 ***)ppuStack_18;
    if (-1 < iVar4) {
      param2_00 = &ppuStack_18;
    }
    iVar1 = unnamed_function_14743(param1_00,param2_00,iStack_8);
    uVar2 = (uint)(iVar1 == 0);
  }
  if (iVar4 < 0) {
    unnamed_function_14769(ppuStack_18);
  }
  if (iVar3 < 0) {
    unnamed_function_14769(ppuStack_c);
  }
  return uVar2;
}



/* F5706   WASM index 5706  Address 0x805899fa */

void unnamed_function_5706(undefined4 *param1,undefined8 *param2,undefined4 param3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  if (*(char *)((int)param2 + 0xc) == '\0') {
    *(undefined1 *)((int)param2 + 0xc) = 1;
    *(undefined4 *)(param2 + 1) = 0;
    *param2 = 0;
    uVar4 = *param1;
    uStack_28 = 0;
    auStack_30[0] = 3;
    piVar1 = (int *)export::_Znwm(0x18);
    *piVar1 = 0x174328;
    piVar1[1] = 0;
    piVar1[2] = 0;
    uVar2 = unnamed_function_14745(param3);
    if (0x7fffffee < uVar2) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar2 < 0xb) {
      *(char *)((int)piVar1 + 0x17) = (char)uVar2;
      piVar3 = piVar1 + 3;
    }
    else {
      piVar3 = (int *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      piVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
      piVar1[4] = uVar2;
      piVar1[3] = (int)piVar3;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param3,piVar3);
    }
    *(undefined1 *)((int)piVar3 + uVar2) = 0;
    uStack_4 = 1;
    _auStack_18 = ZEXT816(0);
    puStack_8 = auStack_30;
    uStack_38 = CONCAT44(1,puStack_8);
    piStack_20 = piVar1 + 3;
    piStack_1c = piVar1;
    unnamed_function_5491(uVar4,&uStack_38);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar5 = *(int *)(uVar4 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F5707   WASM index 5707  Address 0x80589c1c */

void unnamed_function_5707(int *param1,undefined4 param2,undefined4 param3)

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
  uint uVar18;
  bool bVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  int iVar23;
  uint param2_00;
  uint param2_01;
  int iVar24;
  int param4;
  int param4_00;
  undefined4 uVar25;
  int iVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  undefined8 *puVar29;
  undefined1 (*pauVar30) [16];
  double dVar31;
  longlong lVar32;
  uint uVar33;
  int *piVar34;
  int iVar35;
  int *piVar36;
  int *piVar37;
  int *piVar38;
  int iVar39;
  uint uVar40;
  undefined1 *puVar41;
  undefined1 *puVar42;
  undefined8 uStack_688;
  undefined1 auStack_680 [16];
  undefined1 auStack_670 [16];
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined1 auStack_650 [16];
  undefined1 auStack_640 [16];
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined1 auStack_620 [16];
  undefined1 auStack_610 [16];
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined1 auStack_5e0 [16];
  undefined1 auStack_5d0 [16];
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined1 auStack_5a8 [16];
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
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined1 auStack_500 [16];
  int *piStack_4f0;
  int *piStack_4ec;
  undefined4 uStack_4e8;
  int *piStack_4e4;
  undefined4 uStack_4e0;
  int *piStack_4dc;
  undefined1 *puStack_4d8;
  undefined4 uStack_4d4;
  undefined8 uStack_4d0;
  undefined1 auStack_4c8 [16];
  undefined1 auStack_4b8 [16];
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined1 auStack_498 [16];
  undefined4 uStack_488;
  int iStack_484;
  undefined4 uStack_480;
  int iStack_47c;
  undefined4 uStack_478;
  int iStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined1 auStack_468 [16];
  undefined4 uStack_458;
  int iStack_454;
  undefined4 uStack_450;
  int iStack_44c;
  undefined4 uStack_448;
  int iStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined8 uStack_438;
  undefined4 uStack_430;
  int *piStack_428;
  undefined4 uStack_424;
  undefined8 uStack_420;
  int *piStack_418;
  int *piStack_414;
  undefined1 auStack_410 [4];
  undefined1 auStack_40c [12];
  int **ppiStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  int ***pppiStack_3e8;
  undefined4 uStack_3e4;
  int ***pppiStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined1 auStack_3c8 [16];
  undefined1 auStack_3b8 [16];
  undefined1 auStack_3a8 [16];
  undefined1 uStack_398;
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [8];
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined4 uStack_348;
  int iStack_344;
  undefined1 auStack_340 [16];
  undefined1 auStack_330 [16];
  undefined4 uStack_320;
  int iStack_31c;
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [16];
  undefined4 uStack_2f8;
  int iStack_2f4;
  char cStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined1 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined4 uStack_2a0;
  int iStack_29c;
  undefined4 uStack_298;
  int iStack_294;
  undefined4 uStack_290;
  int iStack_28c;
  undefined1 auStack_288 [16];
  undefined4 uStack_278;
  int iStack_274;
  undefined4 uStack_270;
  int iStack_26c;
  undefined4 uStack_268;
  int iStack_264;
  undefined1 auStack_260 [16];
  undefined4 uStack_250;
  int iStack_24c;
  undefined4 uStack_248;
  int iStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  undefined1 auStack_238 [16];
  undefined4 uStack_228;
  int iStack_224;
  undefined4 uStack_220;
  int iStack_21c;
  undefined4 uStack_218;
  int iStack_214;
  char cStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined1 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined1 auStack_1a8 [16];
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  char cStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [8];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  int iStack_84;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  int iStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  int iStack_34;
  char cStack_30;
  int **ppiStack_28;
  undefined1 *puStack_24;
  undefined1 auStack_20 [8];
  undefined8 uStack_18;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  bVar19 = false;
  bVar20 = false;
  piVar34 = (int *)*param1;
  iVar35 = *piVar34;
  uStack_10c = 5;
  uStack_110 = 0x13b183;
  uStack_508 = 0x50013b183;
  uVar22 = unnamed_function_7014(param2,&uStack_508);
  iVar23 = unnamed_function_5749(uVar22);
  if (iVar23 == 0) {
    dVar31 = unnamed_function_5753(uVar22);
  }
  else {
    lVar32 = unnamed_function_5751(uVar22);
    dVar31 = (double)lVar32;
  }
  param2_00 = unnamed_function_5280(dVar31);
  uStack_114 = 3;
  uStack_118 = 0x1394a2;
  uStack_510 = 0x3001394a2;
  uVar22 = unnamed_function_7014(param2,&uStack_510);
  iVar23 = unnamed_function_5749(uVar22);
  if (iVar23 == 0) {
    dVar31 = unnamed_function_5753(uVar22);
  }
  else {
    lVar32 = unnamed_function_5751(uVar22);
    dVar31 = (double)lVar32;
  }
  param2_01 = unnamed_function_5280(dVar31);
  uStack_11c = 0xc;
  uStack_120 = 0x13ae23;
  uStack_518 = 0xc0013ae23;
  uVar22 = unnamed_function_7014(param2,&uStack_518);
  iVar23 = unnamed_function_5749(uVar22);
  if (iVar23 == 0) {
    dVar31 = unnamed_function_5753(uVar22);
  }
  else {
    lVar32 = unnamed_function_5751(uVar22);
    dVar31 = (double)lVar32;
  }
  iVar23 = unnamed_function_5280(dVar31);
  uStack_124 = 10;
  uStack_128 = 0x13ad93;
  uStack_520 = 0xa0013ad93;
  uVar22 = unnamed_function_7014(param2,&uStack_520);
  iVar24 = unnamed_function_5749(uVar22);
  if (iVar24 == 0) {
    dVar31 = unnamed_function_5753(uVar22);
  }
  else {
    lVar32 = unnamed_function_5751(uVar22);
    dVar31 = (double)lVar32;
  }
  iVar24 = unnamed_function_5280(dVar31);
  uVar22 = (undefined4)((ulonglong)dVar31 >> 0x20);
  param4 = unnamed_function_5747(iVar35,param2_00,iVar23);
  param4_00 = unnamed_function_5747(iVar35,param2_01,iVar24);
  if (param2_00 == 0) {
    piVar36 = (int *)(iVar35 + 0x880);
  }
  else if (param2_00 == 1) {
    piVar36 = (int *)(iVar35 + 0x860);
  }
  else {
    piVar36 = (int *)(iVar35 + 0x8a0);
    if (param2_00 != 3) {
      piVar36 = (int *)0x0;
    }
  }
  if (param2_01 == 0) {
    piVar37 = (int *)(iVar35 + 0x880);
  }
  else if (param2_01 == 1) {
    piVar37 = (int *)(iVar35 + 0x860);
  }
  else {
    piVar37 = (int *)(iVar35 + 0x8a0);
    if (param2_01 != 3) {
      piVar37 = (int *)0x0;
    }
  }
  if (((piVar36 != (int *)0x0) && ((char)piVar36[3] == '\x01')) && (piVar36[1] != 0)) {
    piVar38 = (int *)*piVar36;
    iVar26 = piVar36[1] << 2;
    do {
      iVar26 = iVar26 + -4;
      bVar20 = *piVar38 == iVar23;
      if (bVar20) break;
      piVar38 = piVar38 + 1;
    } while (iVar26 != 0);
  }
  if (((piVar37 != (int *)0x0) && ((char)piVar37[3] == '\x01')) && (piVar37[1] != 0)) {
    piVar38 = (int *)*piVar37;
    iVar26 = piVar37[1] << 2;
    do {
      iVar26 = iVar26 + -4;
      bVar19 = *piVar38 == iVar24;
      if (bVar19) break;
      piVar38 = piVar38 + 1;
    } while (iVar26 != 0);
  }
  if (param2_00 == 0) {
    if (((iVar23 < 0) || ((*(byte *)(iVar35 + 0x3e0) & 1) == 0)) ||
       (*(int *)(iVar35 + 900) <= iVar23)) {
      cStack_130 = '\0';
      auVar1[0xf] = 0;
      auVar1._0_15_ = auStack_208._1_15_;
      auStack_208 = auVar1 << 8;
    }
    else {
      pauVar30 = (undefined1 (*) [16])(*(int *)(iVar35 + 0x380) + iVar23 * 0xd8);
      uStack_1d8 = pauVar30[3][0];
      auStack_1e8 = pauVar30[2];
      auStack_1f8 = pauVar30[1];
      auStack_208 = *pauVar30;
      auStack_1d0 = *(undefined1 (*) [16])(pauVar30[3] + 8);
      iStack_1bc = *(int *)(pauVar30[4] + 0xc);
      uStack_1c0 = *(undefined4 *)(pauVar30[4] + 8);
      if (iStack_1bc != 0) {
        *(int *)(iStack_1bc + 4) = *(int *)(iStack_1bc + 4) + 1;
      }
      uStack_1b8 = *(undefined4 *)pauVar30[5];
      iStack_1b4 = *(int *)(pauVar30[5] + 4);
      if (iStack_1b4 != 0) {
        *(int *)(iStack_1b4 + 4) = *(int *)(iStack_1b4 + 4) + 1;
      }
      uStack_1b0 = *(undefined4 *)(pauVar30[5] + 8);
      iStack_1ac = *(int *)(pauVar30[5] + 0xc);
      if (iStack_1ac != 0) {
        *(int *)(iStack_1ac + 4) = *(int *)(iStack_1ac + 4) + 1;
      }
      auStack_1a8 = pauVar30[6];
      uStack_198 = *(undefined4 *)pauVar30[7];
      iStack_194 = *(int *)(pauVar30[7] + 4);
      if (iStack_194 != 0) {
        *(int *)(iStack_194 + 4) = *(int *)(iStack_194 + 4) + 1;
      }
      uStack_190 = *(undefined4 *)(pauVar30[7] + 8);
      iStack_18c = *(int *)(pauVar30[7] + 0xc);
      if (iStack_18c != 0) {
        *(int *)(iStack_18c + 4) = *(int *)(iStack_18c + 4) + 1;
      }
      uStack_188 = *(undefined4 *)pauVar30[8];
      iStack_184 = *(int *)(pauVar30[8] + 4);
      if (iStack_184 != 0) {
        *(int *)(iStack_184 + 4) = *(int *)(iStack_184 + 4) + 1;
      }
      auStack_180 = *(undefined1 (*) [16])(pauVar30[8] + 8);
      uStack_170 = *(undefined4 *)(pauVar30[9] + 8);
      iStack_16c = *(int *)(pauVar30[9] + 0xc);
      if (iStack_16c != 0) {
        *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
      }
      uStack_168 = *(undefined4 *)pauVar30[10];
      iStack_164 = *(int *)(pauVar30[10] + 4);
      if (iStack_164 != 0) {
        *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
      }
      uStack_160 = *(undefined4 *)(pauVar30[10] + 8);
      iStack_15c = *(int *)(pauVar30[10] + 0xc);
      if (iStack_15c != 0) {
        *(int *)(iStack_15c + 4) = *(int *)(iStack_15c + 4) + 1;
      }
      auStack_158 = pauVar30[0xb];
      uStack_148 = *(undefined4 *)pauVar30[0xc];
      iStack_144 = *(int *)(pauVar30[0xc] + 4);
      if (iStack_144 != 0) {
        *(int *)(iStack_144 + 4) = *(int *)(iStack_144 + 4) + 1;
      }
      uStack_140 = *(undefined4 *)(pauVar30[0xc] + 8);
      iStack_13c = *(int *)(pauVar30[0xc] + 0xc);
      if (iStack_13c != 0) {
        *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
      }
      uStack_138 = *(undefined4 *)pauVar30[0xd];
      iStack_134 = *(int *)(pauVar30[0xd] + 4);
      if (iStack_134 != 0) {
        *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
      }
      cStack_130 = '\x01';
    }
  }
  else {
    if (param2_00 == 1) {
      piVar38 = (int *)(iVar35 + 0x810);
code_r0x8058a158:
      if (((-1 < iVar23) && ((*(byte *)(piVar38 + 3) & 1) != 0)) && (iVar23 < piVar38[1])) {
        cStack_130 = '\0';
        auVar3[0xf] = 0;
        auVar3._0_15_ = auStack_208._1_15_;
        auStack_208 = auVar3 << 8;
        pauVar30 = (undefined1 (*) [16])(*piVar38 + iVar23 * 0xe0);
        if (pauVar30[0xd][8] == '\x01') {
          uStack_1d8 = pauVar30[3][0];
          auStack_1e8 = pauVar30[2];
          auStack_1f8 = pauVar30[1];
          auStack_208 = *pauVar30;
          auStack_1d0 = *(undefined1 (*) [16])(pauVar30[3] + 8);
          iStack_1bc = *(int *)(pauVar30[4] + 0xc);
          uStack_1c0 = *(undefined4 *)(pauVar30[4] + 8);
          if (iStack_1bc != 0) {
            *(int *)(iStack_1bc + 4) = *(int *)(iStack_1bc + 4) + 1;
          }
          uStack_1b8 = *(undefined4 *)pauVar30[5];
          iStack_1b4 = *(int *)(pauVar30[5] + 4);
          if (iStack_1b4 != 0) {
            *(int *)(iStack_1b4 + 4) = *(int *)(iStack_1b4 + 4) + 1;
          }
          uStack_1b0 = *(undefined4 *)(pauVar30[5] + 8);
          iStack_1ac = *(int *)(pauVar30[5] + 0xc);
          if (iStack_1ac != 0) {
            *(int *)(iStack_1ac + 4) = *(int *)(iStack_1ac + 4) + 1;
          }
          auStack_1a8 = pauVar30[6];
          uStack_198 = *(undefined4 *)pauVar30[7];
          iStack_194 = *(int *)(pauVar30[7] + 4);
          if (iStack_194 != 0) {
            *(int *)(iStack_194 + 4) = *(int *)(iStack_194 + 4) + 1;
          }
          uStack_190 = *(undefined4 *)(pauVar30[7] + 8);
          iStack_18c = *(int *)(pauVar30[7] + 0xc);
          if (iStack_18c != 0) {
            *(int *)(iStack_18c + 4) = *(int *)(iStack_18c + 4) + 1;
          }
          uStack_188 = *(undefined4 *)pauVar30[8];
          iStack_184 = *(int *)(pauVar30[8] + 4);
          if (iStack_184 != 0) {
            *(int *)(iStack_184 + 4) = *(int *)(iStack_184 + 4) + 1;
          }
          auStack_180 = *(undefined1 (*) [16])(pauVar30[8] + 8);
          uStack_170 = *(undefined4 *)(pauVar30[9] + 8);
          iStack_16c = *(int *)(pauVar30[9] + 0xc);
          if (iStack_16c != 0) {
            *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
          }
          uStack_168 = *(undefined4 *)pauVar30[10];
          iStack_164 = *(int *)(pauVar30[10] + 4);
          if (iStack_164 != 0) {
            *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
          }
          uStack_160 = *(undefined4 *)(pauVar30[10] + 8);
          iStack_15c = *(int *)(pauVar30[10] + 0xc);
          if (iStack_15c != 0) {
            *(int *)(iStack_15c + 4) = *(int *)(iStack_15c + 4) + 1;
          }
          auStack_158 = pauVar30[0xb];
          uStack_148 = *(undefined4 *)pauVar30[0xc];
          iStack_144 = *(int *)(pauVar30[0xc] + 4);
          if (iStack_144 != 0) {
            *(int *)(iStack_144 + 4) = *(int *)(iStack_144 + 4) + 1;
          }
          uStack_140 = *(undefined4 *)(pauVar30[0xc] + 8);
          iStack_13c = *(int *)(pauVar30[0xc] + 0xc);
          if (iStack_13c != 0) {
            *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
          }
          uStack_138 = *(undefined4 *)pauVar30[0xd];
          iStack_134 = *(int *)(pauVar30[0xd] + 4);
          if (iStack_134 != 0) {
            *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
          }
          cStack_130 = '\x01';
        }
        goto code_r0x8058a436;
      }
    }
    else if (param2_00 == 3) {
      piVar38 = (int *)(iVar35 + 0x820);
      goto code_r0x8058a158;
    }
    cStack_130 = '\0';
    auVar2[0xf] = 0;
    auVar2._0_15_ = auStack_208._1_15_;
    auStack_208 = auVar2 << 8;
  }
code_r0x8058a436:
  if (param2_01 == 0) {
    if (((iVar24 < 0) || ((*(byte *)(iVar35 + 0x3e0) & 1) == 0)) ||
       (*(int *)(iVar35 + 900) <= iVar24)) {
      cStack_210 = '\0';
      auVar4[0xf] = 0;
      auVar4._0_15_ = auStack_2e8._1_15_;
      auStack_2e8 = auVar4 << 8;
    }
    else {
      pauVar30 = (undefined1 (*) [16])(*(int *)(iVar35 + 0x380) + iVar24 * 0xd8);
      uStack_2b8 = pauVar30[3][0];
      auStack_2c8 = pauVar30[2];
      auStack_2d8 = pauVar30[1];
      auStack_2e8 = *pauVar30;
      auStack_2b0 = *(undefined1 (*) [16])(pauVar30[3] + 8);
      iStack_29c = *(int *)(pauVar30[4] + 0xc);
      uStack_2a0 = *(undefined4 *)(pauVar30[4] + 8);
      if (iStack_29c != 0) {
        *(int *)(iStack_29c + 4) = *(int *)(iStack_29c + 4) + 1;
      }
      uStack_298 = *(undefined4 *)pauVar30[5];
      iStack_294 = *(int *)(pauVar30[5] + 4);
      if (iStack_294 != 0) {
        *(int *)(iStack_294 + 4) = *(int *)(iStack_294 + 4) + 1;
      }
      uStack_290 = *(undefined4 *)(pauVar30[5] + 8);
      iStack_28c = *(int *)(pauVar30[5] + 0xc);
      if (iStack_28c != 0) {
        *(int *)(iStack_28c + 4) = *(int *)(iStack_28c + 4) + 1;
      }
      auStack_288 = pauVar30[6];
      uStack_278 = *(undefined4 *)pauVar30[7];
      iStack_274 = *(int *)(pauVar30[7] + 4);
      if (iStack_274 != 0) {
        *(int *)(iStack_274 + 4) = *(int *)(iStack_274 + 4) + 1;
      }
      uStack_270 = *(undefined4 *)(pauVar30[7] + 8);
      iStack_26c = *(int *)(pauVar30[7] + 0xc);
      if (iStack_26c != 0) {
        *(int *)(iStack_26c + 4) = *(int *)(iStack_26c + 4) + 1;
      }
      uStack_268 = *(undefined4 *)pauVar30[8];
      iStack_264 = *(int *)(pauVar30[8] + 4);
      if (iStack_264 != 0) {
        *(int *)(iStack_264 + 4) = *(int *)(iStack_264 + 4) + 1;
      }
      auStack_260 = *(undefined1 (*) [16])(pauVar30[8] + 8);
      uStack_250 = *(undefined4 *)(pauVar30[9] + 8);
      iStack_24c = *(int *)(pauVar30[9] + 0xc);
      if (iStack_24c != 0) {
        *(int *)(iStack_24c + 4) = *(int *)(iStack_24c + 4) + 1;
      }
      uStack_248 = *(undefined4 *)pauVar30[10];
      iStack_244 = *(int *)(pauVar30[10] + 4);
      if (iStack_244 != 0) {
        *(int *)(iStack_244 + 4) = *(int *)(iStack_244 + 4) + 1;
      }
      uStack_240 = *(undefined4 *)(pauVar30[10] + 8);
      iStack_23c = *(int *)(pauVar30[10] + 0xc);
      if (iStack_23c != 0) {
        *(int *)(iStack_23c + 4) = *(int *)(iStack_23c + 4) + 1;
      }
      auStack_238 = pauVar30[0xb];
      uStack_228 = *(undefined4 *)pauVar30[0xc];
      iStack_224 = *(int *)(pauVar30[0xc] + 4);
      if (iStack_224 != 0) {
        *(int *)(iStack_224 + 4) = *(int *)(iStack_224 + 4) + 1;
      }
      uStack_220 = *(undefined4 *)(pauVar30[0xc] + 8);
      iStack_21c = *(int *)(pauVar30[0xc] + 0xc);
      if (iStack_21c != 0) {
        *(int *)(iStack_21c + 4) = *(int *)(iStack_21c + 4) + 1;
      }
      uStack_218 = *(undefined4 *)pauVar30[0xd];
      iStack_214 = *(int *)(pauVar30[0xd] + 4);
      if (iStack_214 != 0) {
        *(int *)(iStack_214 + 4) = *(int *)(iStack_214 + 4) + 1;
      }
      cStack_210 = '\x01';
    }
  }
  else {
    if (param2_01 == 1) {
      piVar38 = (int *)(iVar35 + 0x810);
code_r0x8058a711:
      if (((-1 < iVar24) && ((*(byte *)(piVar38 + 3) & 1) != 0)) && (iVar24 < piVar38[1])) {
        cStack_210 = '\0';
        auVar6[0xf] = 0;
        auVar6._0_15_ = auStack_2e8._1_15_;
        auStack_2e8 = auVar6 << 8;
        pauVar30 = (undefined1 (*) [16])(*piVar38 + iVar24 * 0xe0);
        if (pauVar30[0xd][8] == '\x01') {
          uStack_2b8 = pauVar30[3][0];
          auStack_2c8 = pauVar30[2];
          auStack_2d8 = pauVar30[1];
          auStack_2e8 = *pauVar30;
          auStack_2b0 = *(undefined1 (*) [16])(pauVar30[3] + 8);
          iStack_29c = *(int *)(pauVar30[4] + 0xc);
          uStack_2a0 = *(undefined4 *)(pauVar30[4] + 8);
          if (iStack_29c != 0) {
            *(int *)(iStack_29c + 4) = *(int *)(iStack_29c + 4) + 1;
          }
          uStack_298 = *(undefined4 *)pauVar30[5];
          iStack_294 = *(int *)(pauVar30[5] + 4);
          if (iStack_294 != 0) {
            *(int *)(iStack_294 + 4) = *(int *)(iStack_294 + 4) + 1;
          }
          uStack_290 = *(undefined4 *)(pauVar30[5] + 8);
          iStack_28c = *(int *)(pauVar30[5] + 0xc);
          if (iStack_28c != 0) {
            *(int *)(iStack_28c + 4) = *(int *)(iStack_28c + 4) + 1;
          }
          auStack_288 = pauVar30[6];
          uStack_278 = *(undefined4 *)pauVar30[7];
          iStack_274 = *(int *)(pauVar30[7] + 4);
          if (iStack_274 != 0) {
            *(int *)(iStack_274 + 4) = *(int *)(iStack_274 + 4) + 1;
          }
          uStack_270 = *(undefined4 *)(pauVar30[7] + 8);
          iStack_26c = *(int *)(pauVar30[7] + 0xc);
          if (iStack_26c != 0) {
            *(int *)(iStack_26c + 4) = *(int *)(iStack_26c + 4) + 1;
          }
          uStack_268 = *(undefined4 *)pauVar30[8];
          iStack_264 = *(int *)(pauVar30[8] + 4);
          if (iStack_264 != 0) {
            *(int *)(iStack_264 + 4) = *(int *)(iStack_264 + 4) + 1;
          }
          auStack_260 = *(undefined1 (*) [16])(pauVar30[8] + 8);
          uStack_250 = *(undefined4 *)(pauVar30[9] + 8);
          iStack_24c = *(int *)(pauVar30[9] + 0xc);
          if (iStack_24c != 0) {
            *(int *)(iStack_24c + 4) = *(int *)(iStack_24c + 4) + 1;
          }
          uStack_248 = *(undefined4 *)pauVar30[10];
          iStack_244 = *(int *)(pauVar30[10] + 4);
          if (iStack_244 != 0) {
            *(int *)(iStack_244 + 4) = *(int *)(iStack_244 + 4) + 1;
          }
          uStack_240 = *(undefined4 *)(pauVar30[10] + 8);
          iStack_23c = *(int *)(pauVar30[10] + 0xc);
          if (iStack_23c != 0) {
            *(int *)(iStack_23c + 4) = *(int *)(iStack_23c + 4) + 1;
          }
          auStack_238 = pauVar30[0xb];
          uStack_228 = *(undefined4 *)pauVar30[0xc];
          iStack_224 = *(int *)(pauVar30[0xc] + 4);
          if (iStack_224 != 0) {
            *(int *)(iStack_224 + 4) = *(int *)(iStack_224 + 4) + 1;
          }
          uStack_220 = *(undefined4 *)(pauVar30[0xc] + 8);
          iStack_21c = *(int *)(pauVar30[0xc] + 0xc);
          if (iStack_21c != 0) {
            *(int *)(iStack_21c + 4) = *(int *)(iStack_21c + 4) + 1;
          }
          uStack_218 = *(undefined4 *)pauVar30[0xd];
          iStack_214 = *(int *)(pauVar30[0xd] + 4);
          if (iStack_214 != 0) {
            *(int *)(iStack_214 + 4) = *(int *)(iStack_214 + 4) + 1;
          }
          cStack_210 = '\x01';
        }
        goto code_r0x8058a9e1;
      }
    }
    else if (param2_01 == 3) {
      piVar38 = (int *)(iVar35 + 0x820);
      goto code_r0x8058a711;
    }
    cStack_210 = '\0';
    auVar5[0xf] = 0;
    auVar5._0_15_ = auStack_2e8._1_15_;
    auStack_2e8 = auVar5 << 8;
  }
code_r0x8058a9e1:
  uStack_3cc = 0xc;
  uStack_3d0 = 0x13b523;
  uStack_528 = 0xc0013b523;
  uVar25 = unnamed_function_7014(param2,&uStack_528);
  unnamed_function_5689(auStack_3c8,uVar25);
  iVar17 = iStack_2f4;
  iVar39 = iStack_31c;
  iVar26 = iStack_344;
  auVar7[0xf] = 0;
  auVar7._0_15_ = auStack_108._1_15_;
  auStack_108 = auVar7 << 8;
  cStack_30 = cStack_2f0 == '\x01';
  if ((bool)cStack_30) {
    uStack_d8 = uStack_398;
    auStack_e8 = auStack_3a8;
    auStack_f8 = auStack_3b8;
    auStack_108 = auStack_3c8;
    auStack_d0 = auStack_390;
    _auStack_c0 = _auStack_380;
    _auStack_380 = ZEXT816(0);
    uStack_b0 = uStack_370;
    uStack_370 = 0;
    auStack_a8 = auStack_368;
    auStack_98 = auStack_358;
    uStack_88 = uStack_348;
    uStack_348 = 0;
    iStack_344 = 0;
    iStack_84 = iVar26;
    auStack_80 = auStack_340;
    auStack_70 = auStack_330;
    uStack_60 = uStack_320;
    uStack_320 = 0;
    iStack_31c = 0;
    iStack_5c = iVar39;
    auStack_58 = auStack_318;
    auStack_48 = auStack_308;
    uStack_38 = uStack_2f8;
    uStack_2f8 = 0;
    iStack_2f4 = 0;
    iStack_34 = iVar17;
    auStack_358 = ZEXT816(0);
    auStack_330 = ZEXT816(0);
    auStack_308 = ZEXT816(0);
  }
  unnamed_function_5701(iVar35,param2_00,iVar23,auStack_108);
  if (cStack_30 == '\x01') {
    unnamed_function_5330(auStack_108);
  }
  if (cStack_2f0 == '\x01') {
    unnamed_function_5330(auStack_3c8);
  }
  uStack_3d4 = 10;
  uStack_3d8 = 0x13b518;
  uStack_530 = 0xa0013b518;
  uVar25 = unnamed_function_7014(param2,&uStack_530);
  unnamed_function_5689(auStack_3c8,uVar25);
  iVar17 = iStack_2f4;
  iVar39 = iStack_31c;
  iVar26 = iStack_344;
  auVar8[0xf] = 0;
  auVar8._0_15_ = auStack_108._1_15_;
  auStack_108 = auVar8 << 8;
  cStack_30 = cStack_2f0 == '\x01';
  if ((bool)cStack_30) {
    uStack_d8 = uStack_398;
    auStack_e8 = auStack_3a8;
    auStack_f8 = auStack_3b8;
    auStack_108 = auStack_3c8;
    auStack_d0 = auStack_390;
    _auStack_c0 = _auStack_380;
    _auStack_380 = ZEXT816(0);
    uStack_b0 = uStack_370;
    uStack_370 = 0;
    auStack_a8 = auStack_368;
    auStack_98 = auStack_358;
    uStack_88 = uStack_348;
    uStack_348 = 0;
    iStack_344 = 0;
    iStack_84 = iVar26;
    auStack_80 = auStack_340;
    auStack_70 = auStack_330;
    uStack_60 = uStack_320;
    uStack_320 = 0;
    iStack_31c = 0;
    iStack_5c = iVar39;
    auStack_58 = auStack_318;
    auStack_48 = auStack_308;
    uStack_38 = uStack_2f8;
    uStack_2f8 = 0;
    iStack_2f4 = 0;
    iStack_34 = iVar17;
    auStack_358 = ZEXT816(0);
    auStack_330 = ZEXT816(0);
    auStack_308 = ZEXT816(0);
  }
  unnamed_function_5701(iVar35,param2_01,iVar24,auStack_108);
  if (cStack_30 == '\x01') {
    unnamed_function_5330(auStack_108);
  }
  if (cStack_2f0 == '\x01') {
    unnamed_function_5330(auStack_3c8);
  }
  if (param2_00 == 0) {
    if (((iVar23 < 0) || ((*(byte *)(iVar35 + 0x3e0) & 1) == 0)) ||
       (*(int *)(iVar35 + 900) <= iVar23)) {
      cStack_30 = '\0';
      auVar9[0xf] = 0;
      auVar9._0_15_ = auStack_108._1_15_;
      auStack_108 = auVar9 << 8;
    }
    else {
      pauVar30 = (undefined1 (*) [16])(*(int *)(iVar35 + 0x380) + iVar23 * 0xd8);
      uStack_d8 = pauVar30[3][0];
      auStack_e8 = pauVar30[2];
      auStack_f8 = pauVar30[1];
      auStack_108 = *pauVar30;
      auStack_d0 = *(undefined1 (*) [16])(pauVar30[3] + 8);
      auStack_c0._4_4_ = *(undefined4 *)(pauVar30[4] + 0xc);
      auStack_c0._0_4_ = *(undefined4 *)(pauVar30[4] + 8);
      if (auStack_c0._4_4_ != 0) {
        *(int *)(auStack_c0._4_4_ + 4) = *(int *)(auStack_c0._4_4_ + 4) + 1;
      }
      uStack_b8._0_4_ = *(undefined4 *)pauVar30[5];
      uStack_b8._4_4_ = *(int *)(pauVar30[5] + 4);
      if (uStack_b8._4_4_ != 0) {
        *(int *)(uStack_b8._4_4_ + 4) = *(int *)(uStack_b8._4_4_ + 4) + 1;
      }
      iVar26 = *(int *)(pauVar30[5] + 0xc);
      uStack_b0 = *(undefined8 *)(pauVar30[5] + 8);
      if (iVar26 != 0) {
        *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
      }
      auStack_a8 = pauVar30[6];
      iVar26 = *(int *)(pauVar30[7] + 4);
      auStack_98._0_8_ = *(undefined8 *)pauVar30[7];
      if (iVar26 != 0) {
        *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
      }
      auStack_98._8_4_ = *(undefined4 *)(pauVar30[7] + 8);
      auStack_98._12_4_ = *(undefined4 *)(pauVar30[7] + 0xc);
      if (auStack_98._12_4_ != 0) {
        *(int *)(auStack_98._12_4_ + 4) = *(int *)(auStack_98._12_4_ + 4) + 1;
      }
      uStack_88 = *(undefined4 *)pauVar30[8];
      iStack_84 = *(int *)(pauVar30[8] + 4);
      if (iStack_84 != 0) {
        *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
      }
      auStack_80 = *(undefined1 (*) [16])(pauVar30[8] + 8);
      iVar26 = *(int *)(pauVar30[9] + 0xc);
      auStack_70._0_8_ = *(undefined8 *)(pauVar30[9] + 8);
      if (iVar26 != 0) {
        *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
      }
      auStack_70._8_4_ = *(undefined4 *)pauVar30[10];
      auStack_70._12_4_ = *(undefined4 *)(pauVar30[10] + 4);
      if (auStack_70._12_4_ != 0) {
        *(int *)(auStack_70._12_4_ + 4) = *(int *)(auStack_70._12_4_ + 4) + 1;
      }
      uStack_60 = *(undefined4 *)(pauVar30[10] + 8);
      iStack_5c = *(int *)(pauVar30[10] + 0xc);
      if (iStack_5c != 0) {
        *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
      }
      auStack_58 = pauVar30[0xb];
      iVar26 = *(int *)(pauVar30[0xc] + 4);
      auStack_48._0_8_ = *(undefined8 *)pauVar30[0xc];
      if (iVar26 != 0) {
        *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
      }
      auStack_48._8_4_ = *(undefined4 *)(pauVar30[0xc] + 8);
      auStack_48._12_4_ = *(undefined4 *)(pauVar30[0xc] + 0xc);
      if (auStack_48._12_4_ != 0) {
        *(int *)(auStack_48._12_4_ + 4) = *(int *)(auStack_48._12_4_ + 4) + 1;
      }
      uStack_38 = *(undefined4 *)pauVar30[0xd];
      iStack_34 = *(int *)(pauVar30[0xd] + 4);
      if (iStack_34 != 0) {
        *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
      }
      cStack_30 = '\x01';
    }
  }
  else {
    if (param2_00 == 1) {
      piVar38 = (int *)(iVar35 + 0x810);
code_r0x8058b148:
      if (((-1 < iVar23) && ((*(byte *)(piVar38 + 3) & 1) != 0)) && (iVar23 < piVar38[1])) {
        cStack_30 = '\0';
        auVar11[0xf] = 0;
        auVar11._0_15_ = auStack_108._1_15_;
        auStack_108 = auVar11 << 8;
        pauVar30 = (undefined1 (*) [16])(*piVar38 + iVar23 * 0xe0);
        if (pauVar30[0xd][8] == '\x01') {
          uStack_d8 = pauVar30[3][0];
          auStack_e8 = pauVar30[2];
          auStack_f8 = pauVar30[1];
          auStack_108 = *pauVar30;
          auStack_d0 = *(undefined1 (*) [16])(pauVar30[3] + 8);
          auStack_c0._4_4_ = *(undefined4 *)(pauVar30[4] + 0xc);
          auStack_c0._0_4_ = *(undefined4 *)(pauVar30[4] + 8);
          if (auStack_c0._4_4_ != 0) {
            *(int *)(auStack_c0._4_4_ + 4) = *(int *)(auStack_c0._4_4_ + 4) + 1;
          }
          uStack_b8._0_4_ = *(undefined4 *)pauVar30[5];
          uStack_b8._4_4_ = *(int *)(pauVar30[5] + 4);
          if (uStack_b8._4_4_ != 0) {
            *(int *)(uStack_b8._4_4_ + 4) = *(int *)(uStack_b8._4_4_ + 4) + 1;
          }
          iVar26 = *(int *)(pauVar30[5] + 0xc);
          uStack_b0 = *(undefined8 *)(pauVar30[5] + 8);
          if (iVar26 != 0) {
            *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
          }
          auStack_a8 = pauVar30[6];
          iVar26 = *(int *)(pauVar30[7] + 4);
          auStack_98._0_8_ = *(undefined8 *)pauVar30[7];
          if (iVar26 != 0) {
            *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
          }
          auStack_98._8_4_ = *(undefined4 *)(pauVar30[7] + 8);
          auStack_98._12_4_ = *(undefined4 *)(pauVar30[7] + 0xc);
          if (auStack_98._12_4_ != 0) {
            *(int *)(auStack_98._12_4_ + 4) = *(int *)(auStack_98._12_4_ + 4) + 1;
          }
          uStack_88 = *(undefined4 *)pauVar30[8];
          iStack_84 = *(int *)(pauVar30[8] + 4);
          if (iStack_84 != 0) {
            *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
          }
          auStack_80 = *(undefined1 (*) [16])(pauVar30[8] + 8);
          iVar26 = *(int *)(pauVar30[9] + 0xc);
          auStack_70._0_8_ = *(undefined8 *)(pauVar30[9] + 8);
          if (iVar26 != 0) {
            *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
          }
          auStack_70._8_4_ = *(undefined4 *)pauVar30[10];
          auStack_70._12_4_ = *(undefined4 *)(pauVar30[10] + 4);
          if (auStack_70._12_4_ != 0) {
            *(int *)(auStack_70._12_4_ + 4) = *(int *)(auStack_70._12_4_ + 4) + 1;
          }
          uStack_60 = *(undefined4 *)(pauVar30[10] + 8);
          iStack_5c = *(int *)(pauVar30[10] + 0xc);
          if (iStack_5c != 0) {
            *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
          }
          auStack_58 = pauVar30[0xb];
          iVar26 = *(int *)(pauVar30[0xc] + 4);
          auStack_48._0_8_ = *(undefined8 *)pauVar30[0xc];
          if (iVar26 != 0) {
            *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
          }
          auStack_48._8_4_ = *(undefined4 *)(pauVar30[0xc] + 8);
          auStack_48._12_4_ = *(undefined4 *)(pauVar30[0xc] + 0xc);
          if (auStack_48._12_4_ != 0) {
            *(int *)(auStack_48._12_4_ + 4) = *(int *)(auStack_48._12_4_ + 4) + 1;
          }
          uStack_38 = *(undefined4 *)pauVar30[0xd];
          iStack_34 = *(int *)(pauVar30[0xd] + 4);
          if (iStack_34 != 0) {
            *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
          }
          cStack_30 = '\x01';
        }
        goto code_r0x8058b426;
      }
    }
    else if (param2_00 == 3) {
      piVar38 = (int *)(iVar35 + 0x820);
      goto code_r0x8058b148;
    }
    cStack_30 = '\0';
    auVar10[0xf] = 0;
    auVar10._0_15_ = auStack_108._1_15_;
    auStack_108 = auVar10 << 8;
  }
code_r0x8058b426:
  if (param2_01 == 0) {
    if (((iVar24 < 0) || ((*(byte *)(iVar35 + 0x3e0) & 1) == 0)) ||
       (*(int *)(iVar35 + 900) <= iVar24)) {
      cStack_2f0 = '\0';
      auVar14[0xf] = 0;
      auVar14._0_15_ = auStack_3c8._1_15_;
      auStack_3c8 = auVar14 << 8;
    }
    else {
      pauVar30 = (undefined1 (*) [16])(*(int *)(iVar35 + 0x380) + iVar24 * 0xd8);
      uStack_398 = pauVar30[3][0];
      auStack_3a8 = pauVar30[2];
      auStack_3b8 = pauVar30[1];
      auStack_3c8 = *pauVar30;
      auStack_390 = *(undefined1 (*) [16])(pauVar30[3] + 8);
      auStack_380._4_4_ = *(undefined4 *)(pauVar30[4] + 0xc);
      auStack_380._0_4_ = *(undefined4 *)(pauVar30[4] + 8);
      if (auStack_380._4_4_ != 0) {
        *(int *)(auStack_380._4_4_ + 4) = *(int *)(auStack_380._4_4_ + 4) + 1;
      }
      uStack_378._0_4_ = *(undefined4 *)pauVar30[5];
      uStack_378._4_4_ = *(int *)(pauVar30[5] + 4);
      if (uStack_378._4_4_ != 0) {
        *(int *)(uStack_378._4_4_ + 4) = *(int *)(uStack_378._4_4_ + 4) + 1;
      }
      iVar26 = *(int *)(pauVar30[5] + 0xc);
      uStack_370 = *(undefined8 *)(pauVar30[5] + 8);
      if (iVar26 != 0) {
        *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
      }
      auStack_368 = pauVar30[6];
      iVar26 = *(int *)(pauVar30[7] + 4);
      auStack_358._0_8_ = *(undefined8 *)pauVar30[7];
      if (iVar26 != 0) {
        *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
      }
      auStack_358._8_4_ = *(undefined4 *)(pauVar30[7] + 8);
      auStack_358._12_4_ = *(undefined4 *)(pauVar30[7] + 0xc);
      if (auStack_358._12_4_ != 0) {
        *(int *)(auStack_358._12_4_ + 4) = *(int *)(auStack_358._12_4_ + 4) + 1;
      }
      uStack_348 = *(undefined4 *)pauVar30[8];
      iStack_344 = *(int *)(pauVar30[8] + 4);
      if (iStack_344 != 0) {
        *(int *)(iStack_344 + 4) = *(int *)(iStack_344 + 4) + 1;
      }
      auStack_340 = *(undefined1 (*) [16])(pauVar30[8] + 8);
      iVar26 = *(int *)(pauVar30[9] + 0xc);
      auStack_330._0_8_ = *(undefined8 *)(pauVar30[9] + 8);
      if (iVar26 != 0) {
        *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
      }
      auStack_330._8_4_ = *(undefined4 *)pauVar30[10];
      auStack_330._12_4_ = *(undefined4 *)(pauVar30[10] + 4);
      if (auStack_330._12_4_ != 0) {
        *(int *)(auStack_330._12_4_ + 4) = *(int *)(auStack_330._12_4_ + 4) + 1;
      }
      uStack_320 = *(undefined4 *)(pauVar30[10] + 8);
      iStack_31c = *(int *)(pauVar30[10] + 0xc);
      if (iStack_31c != 0) {
        *(int *)(iStack_31c + 4) = *(int *)(iStack_31c + 4) + 1;
      }
      auStack_318 = pauVar30[0xb];
      iVar26 = *(int *)(pauVar30[0xc] + 4);
      auStack_308._0_8_ = *(undefined8 *)pauVar30[0xc];
      if (iVar26 != 0) {
        *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
      }
      auStack_308._8_4_ = *(undefined4 *)(pauVar30[0xc] + 8);
      auStack_308._12_4_ = *(undefined4 *)(pauVar30[0xc] + 0xc);
      if (auStack_308._12_4_ != 0) {
        *(int *)(auStack_308._12_4_ + 4) = *(int *)(auStack_308._12_4_ + 4) + 1;
      }
      uStack_2f8 = *(undefined4 *)pauVar30[0xd];
      iStack_2f4 = *(int *)(pauVar30[0xd] + 4);
      if (iStack_2f4 != 0) {
        *(int *)(iStack_2f4 + 4) = *(int *)(iStack_2f4 + 4) + 1;
      }
      cStack_2f0 = '\x01';
    }
  }
  else {
    if (param2_01 == 1) {
      piVar38 = (int *)(iVar35 + 0x810);
code_r0x8058b701:
      if (((-1 < iVar24) && ((*(byte *)(piVar38 + 3) & 1) != 0)) && (iVar24 < piVar38[1])) {
        cStack_2f0 = '\0';
        auVar16[0xf] = 0;
        auVar16._0_15_ = auStack_3c8._1_15_;
        auStack_3c8 = auVar16 << 8;
        pauVar30 = (undefined1 (*) [16])(*piVar38 + iVar24 * 0xe0);
        if (pauVar30[0xd][8] == '\x01') {
          uStack_398 = pauVar30[3][0];
          auStack_3a8 = pauVar30[2];
          auStack_3b8 = pauVar30[1];
          auStack_3c8 = *pauVar30;
          auStack_390 = *(undefined1 (*) [16])(pauVar30[3] + 8);
          auStack_380._4_4_ = *(undefined4 *)(pauVar30[4] + 0xc);
          auStack_380._0_4_ = *(undefined4 *)(pauVar30[4] + 8);
          if (auStack_380._4_4_ != 0) {
            *(int *)(auStack_380._4_4_ + 4) = *(int *)(auStack_380._4_4_ + 4) + 1;
          }
          uStack_378._0_4_ = *(undefined4 *)pauVar30[5];
          uStack_378._4_4_ = *(int *)(pauVar30[5] + 4);
          if (uStack_378._4_4_ != 0) {
            *(int *)(uStack_378._4_4_ + 4) = *(int *)(uStack_378._4_4_ + 4) + 1;
          }
          iVar26 = *(int *)(pauVar30[5] + 0xc);
          uStack_370 = *(undefined8 *)(pauVar30[5] + 8);
          if (iVar26 != 0) {
            *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
          }
          auStack_368 = pauVar30[6];
          iVar26 = *(int *)(pauVar30[7] + 4);
          auStack_358._0_8_ = *(undefined8 *)pauVar30[7];
          if (iVar26 != 0) {
            *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
          }
          auStack_358._8_4_ = *(undefined4 *)(pauVar30[7] + 8);
          auStack_358._12_4_ = *(undefined4 *)(pauVar30[7] + 0xc);
          if (auStack_358._12_4_ != 0) {
            *(int *)(auStack_358._12_4_ + 4) = *(int *)(auStack_358._12_4_ + 4) + 1;
          }
          uStack_348 = *(undefined4 *)pauVar30[8];
          iStack_344 = *(int *)(pauVar30[8] + 4);
          if (iStack_344 != 0) {
            *(int *)(iStack_344 + 4) = *(int *)(iStack_344 + 4) + 1;
          }
          auStack_340 = *(undefined1 (*) [16])(pauVar30[8] + 8);
          iVar26 = *(int *)(pauVar30[9] + 0xc);
          auStack_330._0_8_ = *(undefined8 *)(pauVar30[9] + 8);
          if (iVar26 != 0) {
            *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
          }
          auStack_330._8_4_ = *(undefined4 *)pauVar30[10];
          auStack_330._12_4_ = *(undefined4 *)(pauVar30[10] + 4);
          if (auStack_330._12_4_ != 0) {
            *(int *)(auStack_330._12_4_ + 4) = *(int *)(auStack_330._12_4_ + 4) + 1;
          }
          uStack_320 = *(undefined4 *)(pauVar30[10] + 8);
          iStack_31c = *(int *)(pauVar30[10] + 0xc);
          if (iStack_31c != 0) {
            *(int *)(iStack_31c + 4) = *(int *)(iStack_31c + 4) + 1;
          }
          auStack_318 = pauVar30[0xb];
          iVar26 = *(int *)(pauVar30[0xc] + 4);
          auStack_308._0_8_ = *(undefined8 *)pauVar30[0xc];
          if (iVar26 != 0) {
            *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
          }
          auStack_308._8_4_ = *(undefined4 *)(pauVar30[0xc] + 8);
          auStack_308._12_4_ = *(undefined4 *)(pauVar30[0xc] + 0xc);
          if (auStack_308._12_4_ != 0) {
            *(int *)(auStack_308._12_4_ + 4) = *(int *)(auStack_308._12_4_ + 4) + 1;
          }
          uStack_2f8 = *(undefined4 *)pauVar30[0xd];
          iStack_2f4 = *(int *)(pauVar30[0xd] + 4);
          if (iStack_2f4 != 0) {
            *(int *)(iStack_2f4 + 4) = *(int *)(iStack_2f4 + 4) + 1;
          }
          cStack_2f0 = '\x01';
        }
        goto code_r0x8058b9d5;
      }
    }
    else if (param2_01 == 3) {
      piVar38 = (int *)(iVar35 + 0x820);
      goto code_r0x8058b701;
    }
    cStack_2f0 = '\0';
    auVar15[0xf] = 0;
    auVar15._0_15_ = auStack_3c8._1_15_;
    auStack_3c8 = auVar15 << 8;
  }
code_r0x8058b9d5:
  puVar41 = auStack_208;
  if (cStack_130 == '\0') {
    puVar41 = (undefined1 *)0x0;
  }
  puVar42 = auStack_2e8;
  if (cStack_210 == '\0') {
    puVar42 = (undefined1 *)0x0;
  }
  iVar26 = unnamed_function_5705(puVar41,puVar42);
  if (iVar26 == 0) {
    puVar41 = auStack_108;
    if (cStack_30 == '\0') {
      puVar41 = (undefined1 *)0x0;
    }
    puVar42 = auStack_2e8;
    if (cStack_210 == '\0') {
      puVar42 = (undefined1 *)0x0;
    }
    iVar26 = unnamed_function_5705(puVar41,puVar42);
    if (iVar26 != 0) {
      puVar41 = auStack_3c8;
      if (cStack_2f0 == '\0') {
        puVar41 = (undefined1 *)0x0;
      }
      puVar42 = auStack_208;
      if (cStack_130 == '\0') {
        puVar42 = (undefined1 *)0x0;
      }
      iVar26 = unnamed_function_5705(puVar41,puVar42);
      if (iVar26 != 0) {
        if ((piVar36 != (int *)0x0) && ((bVar19 & *(byte *)(piVar36 + 3)) == 1)) {
          auStack_468._0_4_ = iVar23;
          iVar26 = piVar36[1];
          if (iVar26 != 0) {
            iVar39 = iVar26 << 2;
            piVar38 = (int *)*piVar36;
            do {
              if (*piVar38 == iVar23) goto code_r0x8058bb05;
              piVar38 = piVar38 + 1;
              iVar39 = iVar39 + -4;
            } while (iVar39 != 0);
          }
          piStack_428 = (int *)*piVar36 + iVar26;
          auStack_20._0_4_ = piVar36;
          puStack_24 = auStack_468;
          ppiStack_28 = &piStack_428;
          if (piVar36[2] == iVar26) {
            unnamed_function_350(&ppiStack_28);
            piVar38 = piStack_428;
          }
          else {
            *piStack_428 = iVar23;
            piVar38 = piStack_428 + 1;
          }
          piVar36[1] = (int)piVar38 - *piVar36 >> 2;
code_r0x8058bb05:
          uVar25 = 0x174302;
          if (param2_00 < 4) {
            uVar25 = *(undefined4 *)(param2_00 * 4 + 0x194b24);
          }
          auVar12._8_8_ = 0;
          auVar12._0_8_ = uStack_18;
          _auStack_20 = auVar12 << 0x40;
          ppiStack_28 = (int **)CONCAT31(ppiStack_28._1_3_,3);
          puVar28 = (undefined4 *)export::_Znwm(0x18);
          *puVar28 = 0x174328;
          *(undefined8 *)(puVar28 + 1) = 0;
          uVar18 = unnamed_function_14745(uVar25);
          if (0x7fffffee < uVar18) goto code_r0x8058cd5f;
          if (uVar18 < 0xb) {
            *(char *)((int)puVar28 + 0x17) = (char)uVar18;
            puVar27 = puVar28 + 3;
          }
          else {
            puVar27 = (undefined4 *)export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
            puVar28[5] = (uVar18 & 0x7ffffff0) + 0x80000010;
            puVar28[4] = uVar18;
            puVar28[3] = puVar27;
          }
          if (uVar18 != 0) {
            memory_copy(0,0,uVar18,uVar25,puVar27);
          }
          *(undefined1 *)((int)puVar27 + uVar18) = 0;
          uStack_3dc = 1;
          uStack_18._0_4_ = puVar28 + 3;
          uStack_18._4_4_ = puVar28;
          _auStack_10 = ZEXT816(0);
          pppiStack_3e0 = &ppiStack_28;
          uStack_538 = CONCAT44(1,pppiStack_3e0);
          unnamed_function_5491(iVar35,&uStack_538);
          uVar25 = auStack_c._8_4_;
          if (((int *)auStack_c._8_4_ != (int *)0x0) &&
             (iVar26 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar26 + -1,
             iVar26 == 0)) {
            uVar21 = CONCAT44(uVar22,auStack_c._8_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar21);
            uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
            iVar26 = *(int *)(uVar25 + 8);
            if ((iVar26 == 0) || (*(int *)(uVar25 + 8) = iVar26 + -1, iVar26 == 0)) {
              uVar21 = CONCAT44(uVar22,uVar25);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar25 + 0x10) * 4))(uVar21);
              uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
            }
          }
          uVar25 = auStack_c._0_4_;
          if (((int *)auStack_c._0_4_ != (int *)0x0) &&
             (iVar26 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar26 + -1,
             iVar26 == 0)) {
            uVar21 = CONCAT44(uVar22,auStack_c._0_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar21);
            uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
            iVar26 = *(int *)(uVar25 + 8);
            if ((iVar26 == 0) || (*(int *)(uVar25 + 8) = iVar26 + -1, iVar26 == 0)) {
              uVar21 = CONCAT44(uVar22,uVar25);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar25 + 0x10) * 4))(uVar21);
              uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
            }
          }
          piVar36 = uStack_18._4_4_;
          if ((uStack_18._4_4_ != (int *)0x0) &&
             (iVar26 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
            uVar21 = CONCAT44(uVar22,uStack_18._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uVar21);
            uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
            iVar26 = piVar36[2];
            if ((iVar26 == 0) || (piVar36[2] = iVar26 + -1, iVar26 == 0)) {
              uVar21 = CONCAT44(uVar22,piVar36);
              (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar21);
              uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
            }
          }
        }
        if ((piVar37 != (int *)0x0) && ((bVar20 & *(byte *)(piVar37 + 3)) == 1)) {
          auStack_468._0_4_ = iVar24;
          iVar26 = piVar37[1];
          if (iVar26 != 0) {
            iVar39 = iVar26 << 2;
            piVar36 = (int *)*piVar37;
            do {
              if (*piVar36 == iVar24) goto code_r0x8058bdd4;
              piVar36 = piVar36 + 1;
              iVar39 = iVar39 + -4;
            } while (iVar39 != 0);
          }
          piStack_428 = (int *)*piVar37 + iVar26;
          auStack_20._0_4_ = piVar37;
          puStack_24 = auStack_468;
          ppiStack_28 = &piStack_428;
          if (piVar37[2] == iVar26) {
            unnamed_function_350(&ppiStack_28);
            piVar36 = piStack_428;
          }
          else {
            *piStack_428 = iVar24;
            piVar36 = piStack_428 + 1;
          }
          piVar37[1] = (int)piVar36 - *piVar37 >> 2;
code_r0x8058bdd4:
          uVar25 = 0x174302;
          if (param2_01 < 4) {
            uVar25 = *(undefined4 *)(param2_01 * 4 + 0x194b24);
          }
          auVar13._8_8_ = 0;
          auVar13._0_8_ = uStack_18;
          _auStack_20 = auVar13 << 0x40;
          ppiStack_28 = (int **)CONCAT31(ppiStack_28._1_3_,3);
          puVar28 = (undefined4 *)export::_Znwm(0x18);
          *puVar28 = 0x174328;
          *(undefined8 *)(puVar28 + 1) = 0;
          uVar18 = unnamed_function_14745(uVar25);
          if (0x7fffffee < uVar18) goto code_r0x8058cd5f;
          if (uVar18 < 0xb) {
            *(char *)((int)puVar28 + 0x17) = (char)uVar18;
            puVar27 = puVar28 + 3;
          }
          else {
            puVar27 = (undefined4 *)export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
            puVar28[5] = (uVar18 & 0x7ffffff0) + 0x80000010;
            puVar28[4] = uVar18;
            puVar28[3] = puVar27;
          }
          if (uVar18 != 0) {
            memory_copy(0,0,uVar18,uVar25,puVar27);
          }
          *(undefined1 *)(uVar18 + (int)puVar27) = 0;
          uStack_3e4 = 1;
          uStack_18._0_4_ = puVar28 + 3;
          uStack_18._4_4_ = puVar28;
          _auStack_10 = ZEXT816(0);
          pppiStack_3e8 = &ppiStack_28;
          uStack_540 = CONCAT44(1,pppiStack_3e8);
          unnamed_function_5491(iVar35,&uStack_540);
          uVar25 = auStack_c._8_4_;
          if (((int *)auStack_c._8_4_ != (int *)0x0) &&
             (iVar26 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar26 + -1,
             iVar26 == 0)) {
            uVar21 = CONCAT44(uVar22,auStack_c._8_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar21);
            uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
            iVar26 = *(int *)(uVar25 + 8);
            if ((iVar26 == 0) || (*(int *)(uVar25 + 8) = iVar26 + -1, iVar26 == 0)) {
              uVar21 = CONCAT44(uVar22,uVar25);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar25 + 0x10) * 4))(uVar21);
              uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
            }
          }
          uVar25 = auStack_c._0_4_;
          if (((int *)auStack_c._0_4_ != (int *)0x0) &&
             (iVar26 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar26 + -1,
             iVar26 == 0)) {
            uVar21 = CONCAT44(uVar22,auStack_c._0_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar21);
            uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
            iVar26 = *(int *)(uVar25 + 8);
            if ((iVar26 == 0) || (*(int *)(uVar25 + 8) = iVar26 + -1, iVar26 == 0)) {
              uVar21 = CONCAT44(uVar22,uVar25);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar25 + 0x10) * 4))(uVar21);
              uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
            }
          }
          piVar36 = uStack_18._4_4_;
          if ((uStack_18._4_4_ != (int *)0x0) &&
             (iVar26 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
            uVar21 = CONCAT44(uVar22,uStack_18._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uVar21);
            uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
            iVar26 = piVar36[2];
            if ((iVar26 == 0) || (piVar36[2] = iVar26 + -1, iVar26 == 0)) {
              uVar21 = CONCAT44(uVar22,piVar36);
              (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar21);
              uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
            }
          }
        }
      }
    }
  }
  if (param4 != param4_00) {
    unnamed_function_5748(iVar35,param2_00,iVar23,param4_00);
    unnamed_function_5748(iVar35,param2_01,iVar24,param4);
  }
  uStack_424 = 0xb;
  piStack_428 = (int *)0x12e617;
  _auStack_20 = ZEXT816(0);
  _auStack_10 = ZEXT816(0);
  ppiStack_28 = (int **)CONCAT31(ppiStack_28._1_3_,4);
  iVar35 = piVar34[1];
  puVar28 = (undefined4 *)export::_Znwm(0x18);
  puVar28[5] = 0;
  *puVar28 = 0x1743b8;
  *(undefined1 (*) [16])(puVar28 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar28;
  auStack_10 = (undefined1  [4])(puVar28 + 3);
  uStack_548 = CONCAT44(uStack_424,piStack_428);
  uStack_570 = CONCAT44(puStack_24,ppiStack_28);
  auStack_568 = _auStack_20;
  uStack_550 = auStack_c._4_8_;
  uStack_558 = _auStack_10;
  unnamed_function_5354(iVar35,&uStack_548,&uStack_570);
  if (param2_00 == 0 || param2_01 == 0) {
    uStack_3ec = 0xc;
    uStack_3f0 = 0x145fe8;
    uStack_578 = 0xc00145fe8;
    iVar35 = unnamed_function_5353(piVar34[2],&uStack_578);
    auVar3 = auStack_468;
    if (iVar35 != 0) {
      if ((param2_00 == 0) || (param2_01 != 0)) {
        if ((param2_00 == 0) && (param2_01 != 0)) {
          uVar18 = 8;
          if (iVar23 == 8) {
            auStack_468[8] = 0;
            auStack_468._0_8_ = 0x676e6968746f6c43;
            auVar2 = auStack_468;
            auStack_468._12_4_ = auVar3._12_4_;
            auStack_468._0_11_ = auVar2._0_11_;
            auStack_468[0xb] = 8;
            uVar33 = 0x676e6968;
          }
          else {
            unnamed_function_4626(auStack_468,iVar23);
            uVar18 = (uint)auStack_468[0xb];
            uVar33 = auStack_468._4_4_;
          }
          if (-1 < (char)uVar18) {
            uVar33 = uVar18;
          }
          if (uVar33 != 0) {
            uStack_3f4 = 0xc;
            uStack_3f8 = 0x145fe8;
            uVar40 = uVar33 + 0xb;
            if (0x7fffffee < uVar40) goto code_r0x8058cd5f;
            iVar23 = piVar34[2];
            puVar41 = (undefined1 *)auStack_468._0_4_;
            if (uVar33 < 0xfffffff5) {
              puVar29 = (undefined8 *)export::_Znwm((uVar40 & 0x7ffffff0) + 0x10);
              uStack_430 = (uVar40 & 0x7ffffff0) + 0x80000010;
              uStack_438 = CONCAT44(uVar40,puVar29);
            }
            else {
              uStack_430 = CONCAT13((char)uVar40,(undefined3)uStack_430);
              puVar29 = &uStack_438;
            }
            if (uVar33 != 0) {
              if (-1 < (char)uVar18) {
                puVar41 = auStack_468;
              }
              memory_copy(0,0,uVar33,puVar41,puVar29);
            }
            puVar29 = (undefined8 *)((int)puVar29 + uVar33);
            *(undefined1 *)((int)puVar29 + 0xb) = 0;
            *(undefined4 *)((int)puVar29 + 7) = uRam00146aae;
            *puVar29 = CONCAT17((undefined1)uRam00146aae,uRam00146aa7);
            uStack_420 = 0;
            piStack_428 = (int *)CONCAT31(piStack_428._1_3_,3);
            piStack_414 = (int *)export::_Znwm(0x18);
            *piStack_414 = 0x174328;
            piStack_414[1] = 0;
            piStack_414[2] = 0;
            piStack_414[5] = uStack_430;
            *(undefined8 *)(piStack_414 + 3) = uStack_438;
            uStack_3fc = 1;
            _auStack_410 = ZEXT816(0);
            uStack_438 = 0;
            uStack_430 = 0;
            piStack_418 = piStack_414 + 3;
            ppiStack_400 = &piStack_428;
            uStack_580 = CONCAT44(1,ppiStack_400);
            unnamed_function_5755(&ppiStack_28,&uStack_580);
            uStack_588 = CONCAT44(uStack_3f4,uStack_3f8);
            uStack_5b0 = CONCAT44(puStack_24,ppiStack_28);
            auStack_5a8 = _auStack_20;
            auStack_598 = _auStack_10;
            unnamed_function_5354(iVar23,&uStack_588,&uStack_5b0);
            uVar25 = auStack_40c._8_4_;
            if (((int *)auStack_40c._8_4_ != (int *)0x0) &&
               (iVar23 = *(int *)(auStack_40c._8_4_ + 4),
               *(int *)(auStack_40c._8_4_ + 4) = iVar23 + -1, iVar23 == 0)) {
              uVar21 = CONCAT44(uVar22,auStack_40c._8_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40c._8_4_ + 8) * 4))(uVar21);
              uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
              iVar23 = *(int *)(uVar25 + 8);
              if ((iVar23 == 0) || (*(int *)(uVar25 + 8) = iVar23 + -1, iVar23 == 0)) {
                uVar21 = CONCAT44(uVar22,uVar25);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar25 + 0x10) * 4))(uVar21);
                uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
              }
            }
            uVar25 = auStack_40c._0_4_;
            if (((int *)auStack_40c._0_4_ != (int *)0x0) &&
               (iVar23 = *(int *)(auStack_40c._0_4_ + 4),
               *(int *)(auStack_40c._0_4_ + 4) = iVar23 + -1, iVar23 == 0)) {
              uVar21 = CONCAT44(uVar22,auStack_40c._0_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40c._0_4_ + 8) * 4))(uVar21);
              uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
              iVar23 = *(int *)(uVar25 + 8);
              if ((iVar23 == 0) || (*(int *)(uVar25 + 8) = iVar23 + -1, iVar23 == 0)) {
                uVar21 = CONCAT44(uVar22,uVar25);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar25 + 0x10) * 4))(uVar21);
                uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
              }
            }
            piVar36 = piStack_414;
            if ((piStack_414 != (int *)0x0) &&
               (iVar23 = piStack_414[1], piStack_414[1] = iVar23 + -1, iVar23 == 0)) {
              uVar21 = CONCAT44(uVar22,piStack_414);
              (**(code **)((ulonglong)*(uint *)(*piStack_414 + 8) * 4))(uVar21);
              uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
              iVar23 = piVar36[2];
              if ((iVar23 == 0) || (piVar36[2] = iVar23 + -1, iVar23 == 0)) {
                uVar21 = CONCAT44(uVar22,piVar36);
                (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar21);
                uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
              }
            }
            uVar18 = (uint)auStack_468[0xb];
          }
          if ((char)uVar18 < '\0') {
            unnamed_function_14769(auStack_468._0_4_);
          }
        }
      }
      else {
        unnamed_function_4626(auStack_468,iVar24);
        iVar35 = (int)(char)auStack_468[0xb];
        iVar23 = auStack_468._4_4_;
        if (-1 < iVar35) {
          iVar23 = iVar35;
        }
        if (iVar23 != 0) {
          uStack_3f4 = 0xc;
          uStack_3f8 = 0x145fe8;
          uVar18 = iVar23 + 9;
          if (0x7fffffee < uVar18) {
code_r0x8058cd5f:
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          iVar24 = piVar34[2];
          puVar41 = (undefined1 *)auStack_468._0_4_;
          if (uVar18 < 0xb) {
            uStack_430 = CONCAT13((char)uVar18,(undefined3)uStack_430);
            puVar29 = &uStack_438;
          }
          else {
            puVar29 = (undefined8 *)export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
            uStack_430 = (uVar18 & 0x7ffffff0) + 0x80000010;
            uStack_438 = CONCAT44(uVar18,puVar29);
          }
          if (iVar23 != 0) {
            if (-1 < iVar35) {
              puVar41 = auStack_468;
            }
            memory_copy(0,0,iVar23,puVar41,puVar29);
          }
          puVar29 = (undefined8 *)(iVar23 + (int)puVar29);
          *(undefined1 *)((int)puVar29 + 9) = 0;
          *(undefined1 *)(puVar29 + 1) = uRam00146ae1;
          *puVar29 = uRam00146ad9;
          uStack_420 = 0;
          piStack_428 = (int *)CONCAT31(piStack_428._1_3_,3);
          piStack_414 = (int *)export::_Znwm(0x18);
          *piStack_414 = 0x174328;
          piStack_414[1] = 0;
          piStack_414[2] = 0;
          piStack_414[5] = uStack_430;
          *(undefined8 *)(piStack_414 + 3) = uStack_438;
          uStack_3fc = 1;
          _auStack_410 = ZEXT816(0);
          uStack_438 = 0;
          uStack_430 = 0;
          piStack_418 = piStack_414 + 3;
          ppiStack_400 = &piStack_428;
          uStack_5b8 = CONCAT44(1,ppiStack_400);
          unnamed_function_5755(&ppiStack_28,&uStack_5b8);
          uStack_5c0 = CONCAT44(uStack_3f4,uStack_3f8);
          uStack_5e8 = CONCAT44(puStack_24,ppiStack_28);
          auStack_5e0 = _auStack_20;
          auStack_5d0 = _auStack_10;
          unnamed_function_5354(iVar24,&uStack_5c0,&uStack_5e8);
          uVar25 = auStack_40c._8_4_;
          if (((int *)auStack_40c._8_4_ != (int *)0x0) &&
             (iVar23 = *(int *)(auStack_40c._8_4_ + 4),
             *(int *)(auStack_40c._8_4_ + 4) = iVar23 + -1, iVar23 == 0)) {
            uVar21 = CONCAT44(uVar22,auStack_40c._8_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40c._8_4_ + 8) * 4))(uVar21);
            uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
            iVar23 = *(int *)(uVar25 + 8);
            if ((iVar23 == 0) || (*(int *)(uVar25 + 8) = iVar23 + -1, iVar23 == 0)) {
              uVar21 = CONCAT44(uVar22,uVar25);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar25 + 0x10) * 4))(uVar21);
              uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
            }
          }
          uVar25 = auStack_40c._0_4_;
          if (((int *)auStack_40c._0_4_ != (int *)0x0) &&
             (iVar23 = *(int *)(auStack_40c._0_4_ + 4),
             *(int *)(auStack_40c._0_4_ + 4) = iVar23 + -1, iVar23 == 0)) {
            uVar21 = CONCAT44(uVar22,auStack_40c._0_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40c._0_4_ + 8) * 4))(uVar21);
            uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
            iVar23 = *(int *)(uVar25 + 8);
            if ((iVar23 == 0) || (*(int *)(uVar25 + 8) = iVar23 + -1, iVar23 == 0)) {
              uVar21 = CONCAT44(uVar22,uVar25);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar25 + 0x10) * 4))(uVar21);
              uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
            }
          }
          piVar36 = piStack_414;
          if ((piStack_414 != (int *)0x0) &&
             (iVar23 = piStack_414[1], piStack_414[1] = iVar23 + -1, iVar23 == 0)) {
            uVar21 = CONCAT44(uVar22,piStack_414);
            (**(code **)((ulonglong)*(uint *)(*piStack_414 + 8) * 4))(uVar21);
            uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
            iVar23 = piVar36[2];
            if ((iVar23 == 0) || (piVar36[2] = iVar23 + -1, iVar23 == 0)) {
              uVar21 = CONCAT44(uVar22,piVar36);
              (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar21);
              uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
            }
          }
        }
        if ((char)auStack_468[0xb] < '\0') {
          unnamed_function_14769(auStack_468._0_4_);
        }
      }
    }
    uStack_43c = 0xd;
    uStack_440 = 0x144d48;
    uStack_5f0 = 0xd00144d48;
    iVar23 = unnamed_function_5353(piVar34[2],&uStack_5f0);
    if (iVar23 != 0) {
      _auStack_410 = ZEXT816(0);
      uStack_420 = 0;
      piStack_418 = (int *)0x0;
      piStack_414 = (int *)0x0;
      piStack_428 = (int *)CONCAT31(piStack_428._1_3_,4);
      puVar28 = (undefined4 *)export::_Znwm(0x18);
      puVar28[5] = 0;
      *puVar28 = 0x1743b8;
      *(undefined1 (*) [16])(puVar28 + 1) = ZEXT816(0);
      auStack_40c._0_4_ = puVar28;
      auStack_410 = (undefined1  [4])(puVar28 + 3);
      if (param2_00 == 0) {
        uStack_46c = 0xc;
        uStack_470 = 0x13ae23;
        uStack_5f8 = 0xc0013ae23;
        pauVar30 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_5f8);
        auStack_620 = *pauVar30;
        uStack_458 = *(undefined4 *)pauVar30[1];
        iStack_454 = *(int *)(pauVar30[1] + 4);
        uVar21 = *(undefined8 *)pauVar30[1];
        if (iStack_454 != 0) {
          *(int *)(iStack_454 + 4) = *(int *)(iStack_454 + 4) + 1;
        }
        uStack_450 = *(undefined4 *)(pauVar30[1] + 8);
        iStack_44c = *(int *)(pauVar30[1] + 0xc);
        if (iStack_44c != 0) {
          *(int *)(iStack_44c + 4) = *(int *)(iStack_44c + 4) + 1;
        }
        uStack_448 = *(undefined4 *)pauVar30[2];
        iStack_444 = *(int *)(pauVar30[2] + 4);
        uStack_600 = *(undefined8 *)pauVar30[2];
        if (iStack_444 != 0) {
          *(int *)(iStack_444 + 4) = *(int *)(iStack_444 + 4) + 1;
        }
        auStack_610._8_4_ = uStack_450;
        auStack_610._0_8_ = uVar21;
        auStack_610._12_4_ = iStack_44c;
        auStack_468 = auStack_620;
        unnamed_function_7013(&piStack_428,auStack_620);
      }
      if (param2_01 == 0) {
        uStack_49c = 10;
        uStack_4a0 = 0x13ad93;
        uStack_628 = 0xa0013ad93;
        pauVar30 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_628);
        auStack_650 = *pauVar30;
        uStack_488 = *(undefined4 *)pauVar30[1];
        iStack_484 = *(int *)(pauVar30[1] + 4);
        uVar21 = *(undefined8 *)pauVar30[1];
        if (iStack_484 != 0) {
          *(int *)(iStack_484 + 4) = *(int *)(iStack_484 + 4) + 1;
        }
        uStack_480 = *(undefined4 *)(pauVar30[1] + 8);
        iStack_47c = *(int *)(pauVar30[1] + 0xc);
        if (iStack_47c != 0) {
          *(int *)(iStack_47c + 4) = *(int *)(iStack_47c + 4) + 1;
        }
        uStack_478 = *(undefined4 *)pauVar30[2];
        iStack_474 = *(int *)(pauVar30[2] + 4);
        uStack_630 = *(undefined8 *)pauVar30[2];
        if (iStack_474 != 0) {
          *(int *)(iStack_474 + 4) = *(int *)(iStack_474 + 4) + 1;
        }
        auStack_640._8_4_ = uStack_480;
        auStack_640._0_8_ = uVar21;
        auStack_640._12_4_ = iStack_47c;
        auStack_498 = auStack_650;
        unnamed_function_7013(&piStack_428,auStack_650);
      }
      uStack_4a4 = 0xd;
      uStack_4a8 = 0x144d48;
      iVar23 = piVar34[2];
      auStack_500._4_4_ = uStack_424;
      auStack_500._0_4_ = piStack_428;
      auStack_500._8_8_ = uStack_420;
      piStack_4f0 = piStack_418;
      piStack_4ec = piStack_414;
      if (piStack_414 != (int *)0x0) {
        piStack_414[1] = piStack_414[1] + 1;
      }
      uStack_4e8 = auStack_410;
      piStack_4e4 = (int *)auStack_40c._0_4_;
      if ((int *)auStack_40c._0_4_ != (int *)0x0) {
        *(int *)(auStack_40c._0_4_ + 4) = *(int *)(auStack_40c._0_4_ + 4) + 1;
      }
      uStack_4e0 = auStack_40c._4_4_;
      piStack_4dc = (int *)auStack_40c._8_4_;
      if ((int *)auStack_40c._8_4_ != (int *)0x0) {
        *(int *)(auStack_40c._8_4_ + 4) = *(int *)(auStack_40c._8_4_ + 4) + 1;
      }
      uStack_4d4 = 1;
      puStack_4d8 = auStack_500;
      uStack_658 = CONCAT44(1,puStack_4d8);
      unnamed_function_5755(&uStack_4d0,&uStack_658);
      uStack_660 = CONCAT44(uStack_4a4,uStack_4a8);
      uStack_688 = uStack_4d0;
      auStack_680 = auStack_4c8;
      auStack_670 = auStack_4b8;
      unnamed_function_5354(iVar23,&uStack_660,&uStack_688);
      piVar34 = piStack_4dc;
      if ((piStack_4dc != (int *)0x0) &&
         (iVar23 = piStack_4dc[1], piStack_4dc[1] = iVar23 + -1, iVar23 == 0)) {
        uVar21 = CONCAT44(uVar22,piStack_4dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_4dc + 8) * 4))(uVar21);
        uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar23 = piVar34[2];
        if ((iVar23 == 0) || (piVar34[2] = iVar23 + -1, iVar23 == 0)) {
          uVar21 = CONCAT44(uVar22,piVar34);
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar21);
          uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar34 = piStack_4e4;
      if ((piStack_4e4 != (int *)0x0) &&
         (iVar23 = piStack_4e4[1], piStack_4e4[1] = iVar23 + -1, iVar23 == 0)) {
        uVar21 = CONCAT44(uVar22,piStack_4e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4e4 + 8) * 4))(uVar21);
        uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar23 = piVar34[2];
        if ((iVar23 == 0) || (piVar34[2] = iVar23 + -1, iVar23 == 0)) {
          uVar21 = CONCAT44(uVar22,piVar34);
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar21);
          uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar34 = piStack_4ec;
      if ((piStack_4ec != (int *)0x0) &&
         (iVar23 = piStack_4ec[1], piStack_4ec[1] = iVar23 + -1, iVar23 == 0)) {
        uVar21 = CONCAT44(uVar22,piStack_4ec);
        (**(code **)((ulonglong)*(uint *)(*piStack_4ec + 8) * 4))(uVar21);
        uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar23 = piVar34[2];
        if ((iVar23 == 0) || (piVar34[2] = iVar23 + -1, iVar23 == 0)) {
          uVar21 = CONCAT44(uVar22,piVar34);
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar21);
          uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      uVar25 = auStack_40c._8_4_;
      if (((int *)auStack_40c._8_4_ != (int *)0x0) &&
         (iVar23 = *(int *)(auStack_40c._8_4_ + 4), *(int *)(auStack_40c._8_4_ + 4) = iVar23 + -1,
         iVar23 == 0)) {
        uVar21 = CONCAT44(uVar22,auStack_40c._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40c._8_4_ + 8) * 4))(uVar21);
        uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar23 = *(int *)(uVar25 + 8);
        if ((iVar23 == 0) || (*(int *)(uVar25 + 8) = iVar23 + -1, iVar23 == 0)) {
          uVar21 = CONCAT44(uVar22,uVar25);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar25 + 0x10) * 4))(uVar21);
          uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      uVar25 = auStack_40c._0_4_;
      if (((int *)auStack_40c._0_4_ != (int *)0x0) &&
         (iVar23 = *(int *)(auStack_40c._0_4_ + 4), *(int *)(auStack_40c._0_4_ + 4) = iVar23 + -1,
         iVar23 == 0)) {
        uVar21 = CONCAT44(uVar22,auStack_40c._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40c._0_4_ + 8) * 4))(uVar21);
        uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar23 = *(int *)(uVar25 + 8);
        if ((iVar23 == 0) || (*(int *)(uVar25 + 8) = iVar23 + -1, iVar23 == 0)) {
          uVar21 = CONCAT44(uVar22,uVar25);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar25 + 0x10) * 4))(uVar21);
          uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
        }
      }
      piVar34 = piStack_414;
      if ((piStack_414 != (int *)0x0) &&
         (iVar23 = piStack_414[1], piStack_414[1] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_414 + 8) * 4))(CONCAT44(uVar22,piStack_414));
        iVar23 = piVar34[2];
        if ((iVar23 == 0) || (piVar34[2] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
        }
      }
    }
  }
  if (cStack_2f0 == '\x01') {
    unnamed_function_5330(auStack_3c8);
  }
  if (cStack_30 == '\x01') {
    unnamed_function_5330(auStack_108);
  }
  if (cStack_210 == '\x01') {
    unnamed_function_5330(auStack_2e8);
  }
  if (cStack_130 == '\x01') {
    unnamed_function_5330(auStack_208);
  }
  return;
}



/* F5708   WASM index 5708  Address 0x8058cd66 */

void unnamed_function_5708(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  double dVar10;
  longlong lVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined1 *puStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  char cStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined1 auStack_e0 [8];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [188];
  char cStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar12 = (int *)*param1;
  uStack_ec = 8;
  uStack_f0 = 0x13ae65;
  iVar13 = *piVar12;
  uStack_200 = 0x80013ae65;
  uVar5 = unnamed_function_7014(param2,&uStack_200);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar10 = unnamed_function_5753(uVar5);
  }
  else {
    lVar11 = unnamed_function_5751(uVar5);
    dVar10 = (double)lVar11;
  }
  iVar6 = unnamed_function_5280(dVar10);
  uStack_f4 = 3;
  uStack_f8 = 0x152138;
  uStack_208 = 0x300152138;
  uVar5 = unnamed_function_7014(param2,&uStack_208);
  iVar7 = unnamed_function_5749(uVar5);
  if (iVar7 == 0) {
    dVar10 = unnamed_function_5753(uVar5);
  }
  else {
    lVar11 = unnamed_function_5751(uVar5);
    dVar10 = (double)lVar11;
  }
  uVar8 = unnamed_function_5280(dVar10);
  cStack_100 = '\0';
  uStack_1d8 = uStack_1d8 & 0xffffff00;
  cStack_10 = '\0';
  uStack_e8 = 0;
  uVar5 = (undefined4)((ulonglong)dVar10 >> 0x20);
  unnamed_function_5701(iVar13,uVar8,iVar6,&uStack_e8);
  if (cStack_10 == '\x01') {
    unnamed_function_5330(&uStack_e8);
  }
  if (cStack_100 == '\x01') {
    unnamed_function_5330(&uStack_1d8);
  }
  if ((*(char *)(iVar13 + 0x85c) == '\x01') && (iVar7 = *(int *)(iVar13 + 0x854), iVar7 != 0)) {
    iVar14 = 0;
    iVar15 = iVar7;
    do {
      piVar1 = (int *)(iVar14 + *(int *)(iVar13 + 0x850));
      if (iVar6 == *piVar1) {
        iVar7 = (iVar7 * 4 - iVar14) + -4;
        if (iVar7 != 0) {
          memory_copy(0,0,iVar7,piVar1 + 1,piVar1);
        }
        *(int *)(iVar13 + 0x854) = (int)piVar1 + (iVar7 - *(int *)(iVar13 + 0x850)) >> 2;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uStack_d8;
        _auStack_e0 = auVar2 << 0x40;
        uStack_e8 = 3;
        puVar9 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puVar9 + 0x17) = 6;
        *puVar9 = 0x174328;
        *(undefined8 *)(puVar9 + 1) = 0;
        *(undefined1 *)((int)puVar9 + 0x12) = 0;
        *(undefined2 *)(puVar9 + 4) = uRam00146fe3;
        puVar9[3] = uRam00146fdf;
        uStack_1dc = 1;
        _auStack_d0 = ZEXT216(0);
        uStack_d8._0_4_ = puVar9 + 3;
        uStack_d8._4_4_ = puVar9;
        puStack_1e0 = &uStack_e8;
        uStack_210 = CONCAT44(1,puStack_1e0);
        unnamed_function_5491(iVar13,&uStack_210);
        uVar8 = auStack_cc._8_4_;
        if (((int *)auStack_cc._8_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_cc._8_4_ + 4), *(int *)(auStack_cc._8_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          uVar4 = CONCAT44(uVar5,auStack_cc._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_cc._8_4_ + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar7 = *(int *)(uVar8 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
            uVar4 = CONCAT44(uVar5,uVar8);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        uVar8 = auStack_cc._0_4_;
        if (((int *)auStack_cc._0_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_cc._0_4_ + 4), *(int *)(auStack_cc._0_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          uVar4 = CONCAT44(uVar5,auStack_cc._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_cc._0_4_ + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar7 = *(int *)(uVar8 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
            uVar4 = CONCAT44(uVar5,uVar8);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar1 = uStack_d8._4_4_;
        if ((uStack_d8._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44(uVar5,uStack_d8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        break;
      }
      iVar14 = iVar14 + 4;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
  }
  if ((*(char *)(iVar13 + 0x86c) == '\x01') && (iVar7 = *(int *)(iVar13 + 0x864), iVar7 != 0)) {
    iVar14 = 0;
    iVar15 = iVar7;
    do {
      piVar1 = (int *)(iVar14 + *(int *)(iVar13 + 0x860));
      if (iVar6 == *piVar1) {
        iVar7 = (iVar7 * 4 - iVar14) + -4;
        if (iVar7 != 0) {
          memory_copy(0,0,iVar7,piVar1 + 1,piVar1);
        }
        *(int *)(iVar13 + 0x864) = (int)piVar1 + (iVar7 - *(int *)(iVar13 + 0x860)) >> 2;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uStack_d8;
        _auStack_e0 = auVar3 << 0x40;
        uStack_e8 = 3;
        puVar9 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puVar9 + 0x17) = 5;
        *puVar9 = 0x174328;
        *(undefined8 *)(puVar9 + 1) = 0;
        *(undefined1 *)((int)puVar9 + 0x11) = 0;
        *(undefined1 *)(puVar9 + 4) = uRam00145fa6;
        puVar9[3] = uRam00145fa2;
        uStack_1e4 = 1;
        _auStack_d0 = ZEXT216(0);
        uStack_d8._0_4_ = puVar9 + 3;
        uStack_d8._4_4_ = puVar9;
        puStack_1e8 = &uStack_e8;
        uStack_218 = CONCAT44(1,puStack_1e8);
        unnamed_function_5491(iVar13,&uStack_218);
        uVar8 = auStack_cc._8_4_;
        if (((int *)auStack_cc._8_4_ != (int *)0x0) &&
           (iVar13 = *(int *)(auStack_cc._8_4_ + 4), *(int *)(auStack_cc._8_4_ + 4) = iVar13 + -1,
           iVar13 == 0)) {
          uVar4 = CONCAT44(uVar5,auStack_cc._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_cc._8_4_ + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar13 = *(int *)(uVar8 + 8);
          if ((iVar13 == 0) || (*(int *)(uVar8 + 8) = iVar13 + -1, iVar13 == 0)) {
            uVar4 = CONCAT44(uVar5,uVar8);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        uVar8 = auStack_cc._0_4_;
        if (((int *)auStack_cc._0_4_ != (int *)0x0) &&
           (iVar13 = *(int *)(auStack_cc._0_4_ + 4), *(int *)(auStack_cc._0_4_ + 4) = iVar13 + -1,
           iVar13 == 0)) {
          uVar4 = CONCAT44(uVar5,auStack_cc._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_cc._0_4_ + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar13 = *(int *)(uVar8 + 8);
          if ((iVar13 == 0) || (*(int *)(uVar8 + 8) = iVar13 + -1, iVar13 == 0)) {
            uVar4 = CONCAT44(uVar5,uVar8);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar1 = uStack_d8._4_4_;
        if ((uStack_d8._4_4_ != (int *)0x0) &&
           (iVar13 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
          uVar4 = CONCAT44(uVar5,uStack_d8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar13 = piVar1[2];
          if ((iVar13 == 0) || (piVar1[2] = iVar13 + -1, iVar13 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        break;
      }
      iVar14 = iVar14 + 4;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
  }
  uStack_1d4 = 0xb;
  uStack_1d8 = 0x12e617;
  _auStack_e0 = ZEXT216(0);
  _auStack_d0 = ZEXT216(0);
  uStack_e8 = 4;
  iVar13 = piVar12[1];
  puVar9 = (undefined4 *)export::_Znwm(0x18);
  puVar9[5] = 0;
  *puVar9 = 0x1743b8;
  *(undefined1 (*) [16])(puVar9 + 1) = ZEXT816(0);
  auStack_cc._0_4_ = puVar9;
  auStack_d0 = (undefined1  [4])(puVar9 + 3);
  uStack_220 = CONCAT44(uStack_1d4,uStack_1d8);
  uStack_248 = CONCAT71(uStack_e7,uStack_e8);
  auStack_240 = _auStack_e0;
  uStack_228 = auStack_cc._4_8_;
  uStack_230 = _auStack_d0;
  unnamed_function_5354(iVar13,&uStack_220,&uStack_248);
  uStack_1f4 = 1;
  uStack_1ec = 0xd;
  uStack_1f0 = 0x14680d;
  puStack_1f8 = &uStack_e8;
  iVar13 = piVar12[2];
  uStack_250 = CONCAT44(1,puStack_1f8);
  uStack_d8 = 0;
  auStack_e0 = (undefined1  [8])(double)iVar6;
  uStack_e8 = 2;
  _auStack_d0 = ZEXT816(0);
  unnamed_function_5755(&uStack_1d8,&uStack_250);
  uStack_258 = CONCAT44(uStack_1ec,uStack_1f0);
  uStack_280 = CONCAT44(uStack_1d4,uStack_1d8);
  auStack_278 = auStack_1d0;
  auStack_268 = auStack_1c0;
  unnamed_function_5354(iVar13,&uStack_258,&uStack_280);
  uVar8 = auStack_cc._8_4_;
  if (((int *)auStack_cc._8_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_cc._8_4_ + 4), *(int *)(auStack_cc._8_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,auStack_cc._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_cc._8_4_ + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = *(int *)(uVar8 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar8 = auStack_cc._0_4_;
  if (((int *)auStack_cc._0_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_cc._0_4_ + 4), *(int *)(auStack_cc._0_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,auStack_cc._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_cc._0_4_ + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = *(int *)(uVar8 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar1 = uStack_d8._4_4_;
  if ((uStack_d8._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(CONCAT44(uVar5,uStack_d8._4_4_));
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_8 = 0x13cc80;
  _auStack_e0 = ZEXT216(0);
  _auStack_d0 = ZEXT216(0);
  uStack_e8 = 4;
  iVar6 = piVar12[3];
  uStack_4 = 0xc;
  puVar9 = (undefined4 *)export::_Znwm(0x18);
  puVar9[5] = 0;
  *puVar9 = 0x1743b8;
  *(undefined1 (*) [16])(puVar9 + 1) = ZEXT816(0);
  auStack_cc._0_4_ = puVar9;
  auStack_d0 = (undefined1  [4])(puVar9 + 3);
  uStack_288 = CONCAT44(uStack_4,uStack_8);
  uStack_2b0 = CONCAT71(uStack_e7,uStack_e8);
  auStack_2a8 = _auStack_e0;
  uStack_290 = auStack_cc._4_8_;
  uStack_298 = _auStack_d0;
  unnamed_function_5354(iVar6,&uStack_288,&uStack_2b0);
  return;
}



/* F5709   WASM index 5709  Address 0x8058d628 */

void unnamed_function_5709(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 param3_00;
  double dVar6;
  longlong lVar7;
  int *piVar8;
  int param1_00;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined1 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined4 uStack_104;
  char cStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_8;
  
  piVar8 = (int *)*param1;
  uStack_e4 = 6;
  uStack_e8 = 0x154105;
  uStack_1e8 = 0x600154105;
  uVar3 = unnamed_function_7014(param2,&uStack_1e8);
  dVar6 = unnamed_function_5753(uVar3);
  if (dVar6 == (double)*piVar8) {
    uStack_ec = 3;
    uStack_f0 = 0x152138;
    param1_00 = piVar8[1];
    uStack_1f0 = 0x300152138;
    uVar3 = unnamed_function_7014(param2,&uStack_1f0);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar6 = unnamed_function_5753(uVar3);
    }
    else {
      lVar7 = unnamed_function_5751(uVar3);
      dVar6 = (double)lVar7;
    }
    uVar3 = unnamed_function_5280(dVar6);
    uStack_f4 = 8;
    uStack_f8 = 0x13ae65;
    uStack_1f8 = 0x80013ae65;
    uVar5 = unnamed_function_7014(param2,&uStack_1f8);
    iVar4 = unnamed_function_5749(uVar5);
    if (iVar4 == 0) {
      dVar6 = unnamed_function_5753(uVar5);
    }
    else {
      lVar7 = unnamed_function_5751(uVar5);
      dVar6 = (double)lVar7;
    }
    param3_00 = unnamed_function_5280(dVar6);
    uStack_1dc = 10;
    uStack_1e0 = 0x13b571;
    uStack_200 = 0xa0013b571;
    uVar5 = unnamed_function_7014(param2,&uStack_200);
    unnamed_function_5689(&uStack_1d8,uVar5);
    uVar2 = uStack_104;
    uVar1 = uStack_12c;
    uVar5 = uStack_154;
    uStack_e0 = 0;
    cStack_8 = cStack_100 == '\x01';
    if ((bool)cStack_8) {
      uStack_b0 = uStack_1a8;
      uStack_c0 = auStack_1b8._0_8_;
      uStack_b8 = auStack_1b8._8_8_;
      uStack_d0 = auStack_1c8._0_8_;
      puStack_c8 = auStack_1c8._8_4_;
      puStack_c4 = auStack_1c8._12_4_;
      uStack_e0 = (undefined1)uStack_1d8;
      uStack_df = (undefined7)(CONCAT44(uStack_1d4,uStack_1d8) >> 8);
      auStack_a8 = auStack_1a0;
      auStack_98 = auStack_190;
      auStack_190 = ZEXT816(0);
      uStack_88 = uStack_180;
      uStack_180 = 0;
      auStack_80 = auStack_178;
      auStack_70 = auStack_168;
      uStack_60 = uStack_158;
      uStack_158 = 0;
      uStack_154 = 0;
      uStack_5c = uVar5;
      auStack_58 = auStack_150;
      auStack_48 = auStack_140;
      uStack_38 = uStack_130;
      uStack_130 = 0;
      uStack_12c = 0;
      uStack_34 = uVar1;
      auStack_30 = auStack_128;
      auStack_20 = auStack_118;
      uStack_10 = uStack_108;
      uStack_108 = 0;
      uStack_104 = 0;
      uStack_c = uVar2;
      auStack_168 = ZEXT816(0);
      auStack_140 = ZEXT816(0);
      auStack_118 = ZEXT816(0);
    }
    unnamed_function_5701(param1_00,uVar3,param3_00,&uStack_e0);
    if (cStack_8 == '\x01') {
      unnamed_function_5330(&uStack_e0);
    }
    if (cStack_100 == '\x01') {
      unnamed_function_5330(&uStack_1d8);
    }
    uStack_1d4 = 0xb;
    uStack_1d8 = 0x12e617;
    uStack_d8 = 0;
    uStack_d0 = 0;
    puStack_c8 = (undefined4 *)0x0;
    puStack_c4 = (undefined4 *)0x0;
    uStack_c0 = 0;
    uStack_e0 = 4;
    iVar4 = piVar8[2];
    puStack_c4 = (undefined4 *)export::_Znwm(0x18);
    puStack_c4[5] = 0;
    *puStack_c4 = 0x1743b8;
    *(undefined1 (*) [16])(puStack_c4 + 1) = ZEXT816(0);
    puStack_c8 = puStack_c4 + 3;
    uStack_208 = CONCAT44(uStack_1d4,uStack_1d8);
    uStack_230 = CONCAT71(uStack_df,uStack_e0);
    auStack_228._8_8_ = uStack_d0;
    auStack_228._0_8_ = uStack_d8;
    uStack_210 = uStack_c0;
    uStack_218 = CONCAT44(puStack_c4,puStack_c8);
    unnamed_function_5354(iVar4,&uStack_208,&uStack_230);
    uStack_1d4 = 0xc;
    uStack_1d8 = 0x13cc80;
    uStack_d8 = 0;
    uStack_d0 = 0;
    puStack_c8 = (undefined4 *)0x0;
    puStack_c4 = (undefined4 *)0x0;
    uStack_c0 = 0;
    uStack_e0 = 4;
    iVar4 = piVar8[3];
    puStack_c4 = (undefined4 *)export::_Znwm(0x18);
    puStack_c4[5] = 0;
    *puStack_c4 = 0x1743b8;
    *(undefined1 (*) [16])(puStack_c4 + 1) = ZEXT816(0);
    puStack_c8 = puStack_c4 + 3;
    uStack_238 = CONCAT44(uStack_1d4,uStack_1d8);
    uStack_260 = CONCAT71(uStack_df,uStack_e0);
    auStack_258._8_8_ = uStack_d0;
    auStack_258._0_8_ = uStack_d8;
    uStack_240 = uStack_c0;
    uStack_248 = CONCAT44(puStack_c4,puStack_c8);
    unnamed_function_5354(iVar4,&uStack_238,&uStack_260);
  }
  return;
}



/* F5710   WASM index 5710  Address 0x8058daf4 */

void unnamed_function_5710(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined1 (*pauVar2) [16];
  undefined4 param1_00;
  int iVar3;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_64 = 10;
  uStack_68 = 0x145259;
  uStack_4 = 0xd;
  uStack_8 = 0x13bf95;
  param1_00 = *param1;
  uStack_70 = 0xa00145259;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_70);
  auStack_60 = *pauVar2;
  uStack_50 = *(undefined4 *)pauVar2[1];
  piStack_4c = *(int **)(pauVar2[1] + 4);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = *(undefined4 *)(pauVar2[1] + 8);
  piStack_44 = *(int **)(pauVar2[1] + 0xc);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_40 = *(undefined4 *)pauVar2[2];
  piStack_3c = *(int **)(pauVar2[2] + 4);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_34 = 1;
  puStack_38 = auStack_60;
  uStack_78 = CONCAT44(1,puStack_38);
  unnamed_function_5755(&uStack_30,&uStack_78);
  uStack_80 = CONCAT44(uStack_4,uStack_8);
  uStack_a8 = uStack_30;
  auStack_a0 = auStack_28;
  auStack_90 = auStack_18;
  unnamed_function_5354(param1_00,&uStack_80,&uStack_a8);
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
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
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5711   WASM index 5711  Address 0x8058dd33 */

void unnamed_function_5711(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 param3_00;
  undefined1 (*pauVar8) [16];
  double dVar9;
  longlong lVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 auStack_2c0 [5];
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [16];
  undefined4 uStack_210;
  int *piStack_20c;
  undefined4 uStack_208;
  int *piStack_204;
  undefined4 uStack_200;
  int *piStack_1fc;
  undefined1 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined1 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  char cStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  int *piStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_8;
  
  puVar11 = (undefined4 *)*param1;
  uStack_e4 = 3;
  uStack_e8 = 0x152138;
  uVar12 = *puVar11;
  uStack_230 = 0x300152138;
  uVar5 = unnamed_function_7014(param2,&uStack_230);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar9 = unnamed_function_5753(uVar5);
  }
  else {
    lVar10 = unnamed_function_5751(uVar5);
    dVar9 = (double)lVar10;
  }
  uVar5 = unnamed_function_5280(dVar9);
  uStack_ec = 8;
  uStack_f0 = 0x13ae65;
  uStack_238 = 0x80013ae65;
  uVar7 = unnamed_function_7014(param2,&uStack_238);
  iVar6 = unnamed_function_5749(uVar7);
  if (iVar6 == 0) {
    dVar9 = unnamed_function_5753(uVar7);
  }
  else {
    lVar10 = unnamed_function_5751(uVar7);
    dVar9 = (double)lVar10;
  }
  param3_00 = unnamed_function_5280(dVar9);
  uStack_1d4 = 4;
  uStack_1d8 = 0x13b744;
  uStack_240 = 0x40013b744;
  uVar7 = unnamed_function_7014(param2,&uStack_240);
  unnamed_function_5689(&uStack_1d0,uVar7);
  uVar3 = uStack_fc;
  uVar2 = uStack_124;
  uVar7 = uStack_14c;
  uStack_e0 = 0;
  cStack_8 = cStack_f8 == '\x01';
  if ((bool)cStack_8) {
    uStack_b0 = uStack_1a0;
    uStack_c0 = (undefined4)uStack_1b0;
    piStack_bc = (int *)((ulonglong)uStack_1b0 >> 0x20);
    uStack_d0 = (undefined4)uStack_1c0;
    piStack_cc = (int *)((ulonglong)uStack_1c0 >> 0x20);
    piStack_c8 = (int *)uStack_1b8;
    piStack_c4 = (int *)((ulonglong)uStack_1b8 >> 0x20);
    uStack_e0 = (undefined1)uStack_1d0;
    uStack_df = (undefined7)(CONCAT44(uStack_1cc,uStack_1d0) >> 8);
    auStack_a8 = auStack_198;
    auStack_98 = auStack_188;
    auStack_188 = ZEXT816(0);
    uStack_88 = uStack_178;
    uStack_178 = 0;
    auStack_80 = auStack_170;
    auStack_70 = auStack_160;
    uStack_60 = uStack_150;
    uStack_150 = 0;
    uStack_14c = 0;
    uStack_5c = uVar7;
    auStack_58 = auStack_148;
    auStack_48 = auStack_138;
    uStack_38 = uStack_128;
    uStack_128 = 0;
    uStack_124 = 0;
    uStack_34 = uVar2;
    auStack_30 = auStack_120;
    auStack_20 = auStack_110;
    uStack_10 = uStack_100;
    uStack_100 = 0;
    uStack_fc = 0;
    uStack_c = uVar3;
    auStack_160 = ZEXT816(0);
    auStack_138 = ZEXT816(0);
    auStack_110 = ZEXT816(0);
  }
  unnamed_function_5701(uVar12,uVar5,param3_00,&uStack_e0);
  if (cStack_8 == '\x01') {
    unnamed_function_5330(&uStack_e0);
  }
  if (cStack_f8 == '\x01') {
    unnamed_function_5330(&uStack_1d0);
  }
  uStack_1cc = 0xb;
  uStack_1d0 = 0x12e617;
  uStack_d8 = 0;
  uStack_d0 = 0;
  piStack_cc = (int *)0x0;
  piStack_c8 = (int *)0x0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  uStack_e0 = 4;
  uVar5 = puVar11[1];
  piStack_c4 = (int *)export::_Znwm(0x18);
  piStack_c4[5] = 0;
  *piStack_c4 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
  piStack_c8 = piStack_c4 + 3;
  uStack_248 = CONCAT44(uStack_1cc,uStack_1d0);
  uStack_270 = CONCAT71(uStack_df,uStack_e0);
  auStack_268._8_4_ = uStack_d0;
  auStack_268._0_8_ = uStack_d8;
  auStack_268._12_4_ = piStack_cc;
  uStack_250 = CONCAT44(piStack_bc,uStack_c0);
  uStack_258 = CONCAT44(piStack_c4,piStack_c8);
  unnamed_function_5354(uVar5,&uStack_248,&uStack_270);
  uStack_1dc = 3;
  uStack_1e0 = 0x152138;
  uStack_278 = 0x300152138;
  uVar5 = unnamed_function_7014(param2,&uStack_278);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar9 = unnamed_function_5753(uVar5);
  }
  else {
    lVar10 = unnamed_function_5751(uVar5);
    dVar9 = (double)lVar10;
  }
  iVar6 = unnamed_function_5280(dVar9);
  if (iVar6 == 0) {
    uStack_224 = 8;
    uStack_228 = 0x13ae65;
    uStack_1e4 = 0xd;
    uStack_1e8 = 0x144d48;
    uVar12 = puVar11[2];
    uStack_280 = 0x80013ae65;
    uVar5 = (undefined4)((ulonglong)dVar9 >> 0x20);
    pauVar8 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_280);
    auStack_220 = *pauVar8;
    uStack_210 = *(undefined4 *)pauVar8[1];
    piStack_20c = *(int **)(pauVar8[1] + 4);
    if (piStack_20c != (int *)0x0) {
      piStack_20c[1] = piStack_20c[1] + 1;
    }
    uStack_208 = *(undefined4 *)(pauVar8[1] + 8);
    piStack_204 = *(int **)(pauVar8[1] + 0xc);
    if (piStack_204 != (int *)0x0) {
      piStack_204[1] = piStack_204[1] + 1;
    }
    uStack_200 = *(undefined4 *)pauVar8[2];
    piStack_1fc = *(int **)(pauVar8[2] + 4);
    if (piStack_1fc != (int *)0x0) {
      piStack_1fc[1] = piStack_1fc[1] + 1;
    }
    uStack_1f4 = 1;
    puStack_1f8 = auStack_220;
    uStack_288 = CONCAT44(1,puStack_1f8);
    unnamed_function_5755(&uStack_e0,&uStack_288);
    uStack_1ec = 1;
    uStack_290 = CONCAT44(1,&uStack_e0);
    puStack_1f0 = &uStack_e0;
    unnamed_function_5755(&uStack_1d0,&uStack_290);
    uStack_298 = CONCAT44(uStack_1e4,uStack_1e8);
    auStack_2c0[0] = CONCAT44(uStack_1cc,uStack_1d0);
    unnamed_function_5354(uVar12,&uStack_298,auStack_2c0);
    piVar1 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar6 = piStack_bc[1], piStack_bc[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_cc);
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = piStack_1fc;
    if ((piStack_1fc != (int *)0x0) &&
       (iVar6 = piStack_1fc[1], piStack_1fc[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_1fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = piStack_204;
    if ((piStack_204 != (int *)0x0) &&
       (iVar6 = piStack_204[1], piStack_204[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_204);
      (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = piStack_20c;
    if ((piStack_20c != (int *)0x0) &&
       (iVar6 = piStack_20c[1], piStack_20c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(CONCAT44(uVar5,piStack_20c));
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  uStack_d8 = 0;
  uStack_d0 = 0;
  piStack_cc = (int *)0x0;
  piStack_c8 = (int *)0x0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  uStack_e0 = 4;
  uVar5 = puVar11[3];
  auStack_220._0_8_ = 0xc0013cc80;
  piStack_c4 = (int *)export::_Znwm(0x18);
  piStack_c4[5] = 0;
  *piStack_c4 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
  piStack_c8 = piStack_c4 + 3;
  uStack_2c8 = auStack_220._0_8_;
  uStack_2f0 = CONCAT71(uStack_df,uStack_e0);
  auStack_2e8._8_4_ = uStack_d0;
  auStack_2e8._0_8_ = uStack_d8;
  auStack_2e8._12_4_ = piStack_cc;
  uStack_2d0 = CONCAT44(piStack_bc,uStack_c0);
  uStack_2d8 = CONCAT44(piStack_c4,piStack_c8);
  unnamed_function_5354(uVar5,&uStack_2c8,&uStack_2f0);
  return;
}



/* F5712   WASM index 5712  Address 0x8058e580 */

void unnamed_function_5712(int *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 uVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  double dVar12;
  longlong lVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  undefined4 uVar22;
  int *piVar23;
  undefined8 uVar24;
  undefined1 unaff_s0o [16];
  undefined1 auVar30 [12];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  int iVar31;
  undefined1 auVar32 [16];
  undefined8 uStack_940;
  undefined1 auStack_938 [16];
  undefined8 uStack_928;
  undefined8 uStack_920;
  undefined8 uStack_918;
  undefined8 uStack_910;
  undefined1 auStack_908 [16];
  undefined1 auStack_8f8 [16];
  undefined8 uStack_8e8;
  undefined8 uStack_8e0;
  undefined8 uStack_8d8;
  undefined1 auStack_8d0 [16];
  undefined1 auStack_8c0 [16];
  undefined8 uStack_8b0;
  undefined8 uStack_8a8;
  undefined8 uStack_8a0;
  undefined1 auStack_898 [16];
  undefined8 uStack_888;
  undefined8 uStack_880;
  undefined8 uStack_878;
  undefined8 uStack_870;
  undefined1 auStack_868 [16];
  undefined8 uStack_858;
  undefined8 uStack_850;
  undefined8 uStack_848;
  undefined8 uStack_840;
  undefined1 auStack_838 [16];
  undefined1 auStack_828 [16];
  undefined8 uStack_818;
  undefined8 uStack_810;
  undefined8 uStack_808;
  undefined8 uStack_800;
  undefined8 uStack_7f8;
  undefined8 uStack_7f0;
  undefined1 auStack_7e8 [16];
  undefined1 auStack_7d8 [16];
  undefined8 uStack_7c8;
  undefined8 uStack_7c0;
  undefined8 uStack_7b8;
  undefined8 uStack_7b0;
  undefined8 uStack_7a8;
  undefined8 uStack_7a0;
  undefined8 uStack_798;
  undefined8 uStack_790;
  undefined8 uStack_788;
  undefined1 auStack_780 [16];
  undefined1 auStack_770 [16];
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined8 uStack_750;
  undefined8 uStack_748;
  undefined8 uStack_740;
  undefined8 uStack_738;
  undefined8 uStack_730;
  undefined1 auStack_728 [16];
  undefined1 auStack_718 [16];
  undefined8 uStack_708;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined8 uStack_6d0;
  undefined8 uStack_6c8;
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 uStack_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined8 **ppuStack_640;
  undefined4 uStack_63c;
  undefined8 uStack_638;
  undefined1 auStack_630 [16];
  undefined1 auStack_620 [16];
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined8 **ppuStack_608;
  undefined4 uStack_604;
  undefined8 uStack_600;
  undefined1 auStack_5f8 [16];
  undefined1 auStack_5e8 [16];
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined8 **ppuStack_5c0;
  undefined4 uStack_5bc;
  undefined8 uStack_5b8;
  undefined1 auStack_5b0 [16];
  undefined1 auStack_5a0 [16];
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined1 *puStack_560;
  undefined4 uStack_55c;
  undefined8 uStack_558;
  undefined1 auStack_550 [16];
  undefined1 auStack_540 [16];
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined1 auStack_510 [16];
  undefined1 auStack_500 [12];
  int *piStack_4f4;
  undefined8 uStack_4f0;
  undefined4 uStack_4e8;
  int aiStack_4e4 [3];
  undefined1 uStack_4d8;
  undefined2 uStack_4d7;
  int *piStack_4d5;
  undefined1 auStack_4d0 [16];
  undefined1 auStack_4c0 [8];
  undefined4 uStack_4b8;
  int *piStack_4b4;
  undefined4 uStack_4b0;
  int iStack_4ac;
  double dStack_4a8;
  undefined4 uStack_4a0;
  int *piStack_49c;
  undefined4 uStack_498;
  int *piStack_494;
  undefined4 uStack_490;
  int *piStack_48c;
  undefined4 uStack_488;
  int iStack_484;
  double dStack_480;
  undefined8 uStack_478;
  undefined1 auStack_470 [12];
  int *piStack_464;
  undefined1 auStack_460 [16];
  undefined8 uStack_450;
  undefined4 uStack_448;
  undefined1 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined1 auStack_428 [16];
  undefined1 *puStack_418;
  undefined4 uStack_414;
  undefined1 auStack_410 [16];
  undefined1 auStack_400 [16];
  undefined8 uStack_3f0;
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
  int aiStack_394 [5];
  undefined8 *puStack_380;
  int iStack_37c;
  undefined1 uStack_378;
  undefined7 uStack_377;
  undefined8 uStack_370;
  undefined4 *puStack_368;
  int *piStack_364;
  undefined4 uStack_360;
  int *piStack_35c;
  undefined4 uStack_358;
  int iStack_354;
  undefined8 uStack_350;
  undefined4 uStack_348;
  int *piStack_344;
  undefined8 uStack_340;
  undefined4 uStack_338;
  int *piStack_334;
  undefined1 auStack_330 [12];
  int iStack_324;
  undefined8 uStack_320;
  undefined4 uStack_318;
  int *piStack_314;
  undefined8 uStack_310;
  undefined4 uStack_308;
  int *piStack_304;
  undefined1 auStack_300 [8];
  undefined8 uStack_2f8;
  undefined4 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined4 uStack_2c0;
  undefined1 auStack_2b8 [16];
  uint uStack_2a8;
  int iStack_2a4;
  undefined4 uStack_2a0;
  int iStack_29c;
  undefined4 uStack_298;
  int iStack_294;
  undefined4 uStack_290;
  undefined1 auStack_288 [16];
  undefined4 uStack_278;
  int iStack_274;
  undefined4 uStack_270;
  int iStack_26c;
  undefined4 uStack_268;
  int iStack_264;
  undefined8 **ppuStack_260;
  undefined4 uStack_25c;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined8 *puStack_228;
  int iStack_224;
  int iStack_220;
  undefined4 uStack_21c;
  char cStack_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  char acStack_130 [20];
  int *piStack_11c;
  int *piStack_118;
  int *piStack_114;
  int *piStack_10c;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [12];
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [12];
  undefined8 **ppuStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 **ppuStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  undefined8 **ppuStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [16];
  undefined8 **ppuStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  bVar2 = false;
  piVar14 = (int *)*param1;
  uStack_2c = 0x18;
  uStack_30 = 0x152020;
  iVar15 = *piVar14;
  uStack_648 = 0x1800152020;
  unnamed_function_5528(auStack_28,&uStack_648,param3,0);
  iVar16 = iVar15 + 0x540;
  iVar5 = unnamed_function_5749(iVar16);
  auVar32._8_8_ = unaff_s0o._8_8_;
  if (iVar5 == 0) {
    dVar12 = unnamed_function_5753(iVar16);
  }
  else {
    lVar13 = unnamed_function_5751(iVar16);
    dVar12 = (double)lVar13;
  }
  iVar5 = unnamed_function_5280(dVar12);
  puStack_368 = (undefined4 *)0x0;
  piStack_364 = (int *)0x0;
  uStack_378 = 2;
  puStack_380 = (undefined8 *)0x134c10;
  uStack_360 = 0;
  piStack_35c = (int *)0x0;
  uStack_358 = 0;
  iStack_354 = 0;
  uStack_370 = (double)iVar5;
  iVar17 = iVar15 + 0x510;
  iVar5 = unnamed_function_5749(iVar17);
  if (iVar5 == 0) {
    dVar12 = unnamed_function_5753(iVar17);
  }
  else {
    lVar13 = unnamed_function_5751(iVar17);
    dVar12 = (double)lVar13;
  }
  iVar5 = unnamed_function_5280(dVar12);
  uVar9 = (undefined4)((ulonglong)dVar12 >> 0x20);
  uStack_338 = 0;
  piStack_334 = (int *)0x0;
  uStack_348 = CONCAT31(uStack_348._1_3_,2);
  uStack_350._0_4_ = 0x137ab3;
  _auStack_330 = ZEXT816(0);
  uStack_340 = (double)iVar5;
  if (*(char *)(iVar15 + 0x698) == '\0') {
    uStack_318 = CONCAT31(uStack_318._1_3_,2);
    uStack_320 = CONCAT44(uStack_320._4_4_,0x151a24);
    uStack_310 = 0.0;
    uStack_308 = 0;
    piStack_304 = (int *)0x0;
    _auStack_300 = ZEXT816(0);
    auStack_2e8._8_8_ = 0.0;
  }
  else {
    iVar18 = iVar15 + 0x610;
    iVar5 = unnamed_function_5749(iVar18);
    if (iVar5 == 0) {
      dVar12 = unnamed_function_5753(iVar18);
    }
    else {
      lVar13 = unnamed_function_5751(iVar18);
      dVar12 = (double)lVar13;
    }
    iVar5 = unnamed_function_5280(dVar12);
    uVar9 = (undefined4)((ulonglong)dVar12 >> 0x20);
    uStack_308 = 0;
    piStack_304 = (int *)0x0;
    uStack_318 = CONCAT31(uStack_318._1_3_,2);
    uStack_320 = CONCAT44(uStack_320._4_4_,0x151a24);
    _auStack_300 = ZEXT816(0);
    uStack_310 = (double)iVar5;
    if (*(char *)(iVar15 + 0x698) == '\x01') {
      iVar18 = iVar15 + 0x638;
      iVar5 = unnamed_function_5749(iVar18);
      if (iVar5 == 0) {
        dVar12 = unnamed_function_5753(iVar18);
      }
      else {
        lVar13 = unnamed_function_5751(iVar18);
        dVar12 = (double)lVar13;
      }
      iVar5 = unnamed_function_5280(dVar12);
      uVar9 = (undefined4)((ulonglong)dVar12 >> 0x20);
      auStack_2e8._8_8_ = (undefined8)iVar5;
    }
    else {
      auStack_2e8._8_8_ = 0.0;
    }
  }
  uStack_5c = 4;
  uStack_2d8 = 0;
  auStack_2e8[0] = 2;
  uStack_2f0 = 0x150325;
  auStack_2d0 = ZEXT816(0);
  ppuStack_60 = &puStack_380;
  uStack_650 = CONCAT44(4,ppuStack_60);
  uVar24 = CONCAT44(uVar9,auStack_58);
  unnamed_function_5756(auStack_58,&uStack_650);
  iVar5 = 0xc0;
  do {
    piVar19 = *(int **)((int)aiStack_394 + iVar5 + 0x10);
    if ((piVar19 != (int *)0x0) && (iVar18 = piVar19[1], piVar19[1] = iVar18 + -1, iVar18 == 0)) {
      uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar24);
      iVar18 = piVar19[2];
      if ((iVar18 == 0) || (piVar19[2] = iVar18 + -1, iVar18 == 0)) {
        uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      }
    }
    piVar19 = *(int **)((int)aiStack_394 + iVar5 + 8);
    if ((piVar19 != (int *)0x0) && (iVar18 = piVar19[1], piVar19[1] = iVar18 + -1, iVar18 == 0)) {
      uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar24);
      iVar18 = piVar19[2];
      if ((iVar18 == 0) || (piVar19[2] = iVar18 + -1, iVar18 == 0)) {
        uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      }
    }
    piVar19 = *(int **)((int)aiStack_394 + iVar5);
    if ((piVar19 != (int *)0x0) && (iVar18 = piVar19[1], piVar19[1] = iVar18 + -1, iVar18 == 0)) {
      uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar24);
      iVar18 = piVar19[2];
      if ((iVar18 == 0) || (piVar19[2] = iVar18 + -1, iVar18 == 0)) {
        uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      }
    }
    iVar5 = iVar5 + -0x30;
  } while (iVar5 != 0);
  uStack_74 = 8;
  uStack_78 = 0x12ebe1;
  uStack_658 = 0x80012ebe1;
  uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
  pauVar6 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_658);
  auStack_70 = *pauVar6;
  uStack_370._0_4_ = *(int **)pauVar6[1];
  uStack_370._4_4_ = *(int **)(pauVar6[1] + 4);
  if (uStack_370._4_4_ != (int *)0x0) {
    uStack_370._4_4_[1] = uStack_370._4_4_[1] + 1;
  }
  puStack_368 = *(undefined4 **)(pauVar6[1] + 8);
  piStack_364 = *(int **)(pauVar6[1] + 0xc);
  if (piStack_364 != (int *)0x0) {
    piStack_364[1] = piStack_364[1] + 1;
  }
  uStack_360 = *(undefined4 *)pauVar6[2];
  piStack_35c = *(int **)(pauVar6[2] + 4);
  if (piStack_35c != (int *)0x0) {
    piStack_35c[1] = piStack_35c[1] + 1;
  }
  *(undefined1 *)(iVar15 + 0x538) = 1;
  puStack_380 = auStack_70._0_4_;
  iStack_37c = auStack_70._4_4_;
  uStack_378 = auStack_70[8];
  uStack_377 = auStack_70._9_7_;
  unnamed_function_240(iVar16,&puStack_380);
  piVar19 = piStack_35c;
  if ((piStack_35c != (int *)0x0) &&
     (iVar5 = piStack_35c[1], piStack_35c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_35c);
    (**(code **)((ulonglong)*(uint *)(*piStack_35c + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  piVar19 = piStack_364;
  if ((piStack_364 != (int *)0x0) &&
     (iVar5 = piStack_364[1], piStack_364[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_364);
    (**(code **)((ulonglong)*(uint *)(*piStack_364 + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  piVar19 = uStack_370._4_4_;
  if ((uStack_370._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_370._4_4_[1], uStack_370._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,uStack_370._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_370._4_4_ + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  uStack_378 = 0;
  uStack_377 = 0;
  puStack_380 = (undefined8 *)CONCAT31(puStack_380._1_3_,3);
  uStack_370._4_4_ = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)uStack_370._4_4_ + 0x17) = 5;
  *uStack_370._4_4_ = 0x174328;
  uStack_370._4_4_[1] = 0;
  uStack_370._4_4_[2] = 0;
  *(undefined1 *)((int)uStack_370._4_4_ + 0x11) = 0;
  *(undefined1 *)(uStack_370._4_4_ + 4) = uRam00134c14;
  uStack_370._4_4_[3] = iRam00134c10;
  uStack_7c = 1;
  puStack_368 = (undefined4 *)0x0;
  piStack_364 = (int *)0x0;
  uStack_360 = 0;
  piStack_35c = (int *)0x0;
  uStack_370._0_4_ = uStack_370._4_4_ + 3;
  ppuStack_80 = &puStack_380;
  uStack_660 = CONCAT44(1,ppuStack_80);
  unnamed_function_5491(iVar15,&uStack_660);
  piVar19 = piStack_35c;
  if ((piStack_35c != (int *)0x0) &&
     (iVar5 = piStack_35c[1], piStack_35c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_35c);
    (**(code **)((ulonglong)*(uint *)(*piStack_35c + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  piVar19 = piStack_364;
  if ((piStack_364 != (int *)0x0) &&
     (iVar5 = piStack_364[1], piStack_364[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_364);
    (**(code **)((ulonglong)*(uint *)(*piStack_364 + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  piVar19 = uStack_370._4_4_;
  if ((uStack_370._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_370._4_4_[1], uStack_370._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,uStack_370._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_370._4_4_ + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  uStack_94 = 0xf;
  uStack_98 = 0x137ae2;
  uStack_668 = 0xf00137ae2;
  pauVar6 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_668);
  auStack_90 = *pauVar6;
  uStack_370._0_4_ = *(int **)pauVar6[1];
  uStack_370._4_4_ = *(int **)(pauVar6[1] + 4);
  if (uStack_370._4_4_ != (int *)0x0) {
    uStack_370._4_4_[1] = uStack_370._4_4_[1] + 1;
  }
  puStack_368 = *(undefined4 **)(pauVar6[1] + 8);
  piStack_364 = *(int **)(pauVar6[1] + 0xc);
  if (piStack_364 != (int *)0x0) {
    piStack_364[1] = piStack_364[1] + 1;
  }
  uStack_360 = *(undefined4 *)pauVar6[2];
  piStack_35c = *(int **)(pauVar6[2] + 4);
  if (piStack_35c != (int *)0x0) {
    piStack_35c[1] = piStack_35c[1] + 1;
  }
  *(undefined1 *)(iVar15 + 0x508) = 1;
  puStack_380 = auStack_90._0_4_;
  iStack_37c = auStack_90._4_4_;
  uStack_378 = auStack_90[8];
  uStack_377 = auStack_90._9_7_;
  unnamed_function_240(iVar17,&puStack_380);
  piVar19 = piStack_35c;
  if ((piStack_35c != (int *)0x0) &&
     (iVar5 = piStack_35c[1], piStack_35c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_35c);
    (**(code **)((ulonglong)*(uint *)(*piStack_35c + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  piVar19 = piStack_364;
  if ((piStack_364 != (int *)0x0) &&
     (iVar5 = piStack_364[1], piStack_364[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_364);
    (**(code **)((ulonglong)*(uint *)(*piStack_364 + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  piVar19 = uStack_370._4_4_;
  if ((uStack_370._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_370._4_4_[1], uStack_370._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,uStack_370._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_370._4_4_ + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  uStack_378 = 0;
  uStack_377 = 0;
  puStack_380 = (undefined8 *)CONCAT31(puStack_380._1_3_,3);
  piVar19 = (int *)export::_Znwm(0x18);
  *piVar19 = 0x174328;
  piVar19[1] = 0;
  piVar19[2] = 0;
  puVar7 = (undefined8 *)export::_Znwm(0x10);
  piVar19[4] = 0xc;
  piVar19[5] = -0x7ffffff0;
  piVar19[3] = (int)puVar7;
  *(undefined1 *)((int)puVar7 + 0xc) = 0;
  *(undefined4 *)(puVar7 + 1) = uRam00137abb;
  *puVar7 = uRam00137ab3;
  uStack_9c = 1;
  uStack_370._0_4_ = piVar19 + 3;
  puStack_368 = (undefined4 *)0x0;
  piStack_364 = (int *)0x0;
  uStack_360 = 0;
  piStack_35c = (int *)0x0;
  ppuStack_a0 = &puStack_380;
  uStack_670 = CONCAT44(1,ppuStack_a0);
  uStack_370._4_4_ = piVar19;
  unnamed_function_5491(iVar15,&uStack_670);
  piVar19 = piStack_35c;
  if ((piStack_35c != (int *)0x0) &&
     (iVar5 = piStack_35c[1], piStack_35c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_35c);
    (**(code **)((ulonglong)*(uint *)(*piStack_35c + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  piVar19 = piStack_364;
  if ((piStack_364 != (int *)0x0) &&
     (iVar5 = piStack_364[1], piStack_364[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_364);
    (**(code **)((ulonglong)*(uint *)(*piStack_364 + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  piVar19 = uStack_370._4_4_;
  if ((uStack_370._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_370._4_4_[1], uStack_370._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,uStack_370._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_370._4_4_ + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  if (*(char *)(iVar15 + 0x698) == '\x01') {
    uStack_a4 = 0xb;
    uStack_a8 = 0x151a2d;
    uStack_678 = 0xb00151a2d;
    uVar10 = unnamed_function_7014(auStack_28,&uStack_678);
    unnamed_function_241(iVar15 + 0x610,uVar10);
    uStack_ac = 0xb;
    uStack_b0 = 0x15032e;
    uStack_680 = 0xb0015032e;
    uVar10 = unnamed_function_7014(auStack_28,&uStack_680);
    unnamed_function_241(iVar15 + 0x638,uVar10);
    uStack_378 = 0;
    uStack_377 = 0;
    puStack_380 = (undefined8 *)CONCAT31(puStack_380._1_3_,3);
    uStack_370._4_4_ = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)uStack_370._4_4_ + 0x17) = 5;
    *uStack_370._4_4_ = 0x174328;
    uStack_370._4_4_[1] = 0;
    uStack_370._4_4_[2] = 0;
    *(undefined1 *)((int)uStack_370._4_4_ + 0x11) = 0;
    *(undefined1 *)(uStack_370._4_4_ + 4) = uRam00134c5e;
    uStack_370._4_4_[3] = iRam00134c5a;
    uStack_b4 = 1;
    puStack_368 = (undefined4 *)0x0;
    piStack_364 = (int *)0x0;
    uStack_360 = 0;
    piStack_35c = (int *)0x0;
    uStack_370._0_4_ = uStack_370._4_4_ + 3;
    ppuStack_b8 = &puStack_380;
    uStack_688 = CONCAT44(1,ppuStack_b8);
    unnamed_function_5491(iVar15,&uStack_688);
    piVar19 = piStack_35c;
    if ((piStack_35c != (int *)0x0) &&
       (iVar5 = piStack_35c[1], piStack_35c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piStack_35c);
      (**(code **)((ulonglong)*(uint *)(*piStack_35c + 8) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      iVar5 = piVar19[2];
      if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
        uVar24 = CONCAT44(uVar9,piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      }
    }
    piVar19 = piStack_364;
    if ((piStack_364 != (int *)0x0) &&
       (iVar5 = piStack_364[1], piStack_364[1] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piStack_364);
      (**(code **)((ulonglong)*(uint *)(*piStack_364 + 8) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      iVar5 = piVar19[2];
      if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
        uVar24 = CONCAT44(uVar9,piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      }
    }
    piVar19 = uStack_370._4_4_;
    if ((uStack_370._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_370._4_4_[1], uStack_370._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_370._4_4_ + 8) * 4))
                (CONCAT44(uVar9,uStack_370._4_4_));
      iVar5 = piVar19[2];
      if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
      }
    }
  }
  _auStack_c8 = ZEXT816(0);
  uStack_d8 = 0;
  uStack_d0 = 0;
  piStack_cc = (int *)0x0;
  uStack_e0 = 4;
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  puVar8[5] = 0;
  *puVar8 = 0x1743b8;
  *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
  auStack_c4._0_4_ = puVar8;
  auStack_c8 = (undefined1  [4])(puVar8 + 3);
  _auStack_f0 = ZEXT816(0);
  uStack_100 = 0;
  uStack_f8 = 0;
  piStack_f4 = (int *)0x0;
  uStack_108 = 4;
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  puVar8[5] = 0;
  *puVar8 = 0x1743b8;
  *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
  uStack_144 = 8;
  uStack_148 = 0x1325e1;
  auStack_ec._0_4_ = puVar8;
  auStack_f0 = (undefined1  [4])(puVar8 + 3);
  uStack_134 = 0x18;
  uStack_138 = 0x152020;
  uStack_13c = 0xb;
  uStack_140 = 0x145ce3;
  uStack_690 = 0x8001325e1;
  uVar9 = unnamed_function_7014(auStack_28,&uStack_690);
  iVar5 = unnamed_function_5749(uVar9);
  if (iVar5 == 0) {
    dVar12 = unnamed_function_5753(uVar9);
  }
  else {
    lVar13 = unnamed_function_5751(uVar9);
    dVar12 = (double)lVar13;
  }
  auVar32._0_8_ = dVar12;
  uVar9 = unnamed_function_5280(dVar12);
  auVar30 = auVar32._4_12_;
  uStack_698 = CONCAT44(uStack_134,uStack_138);
  uStack_6a0 = CONCAT44(uStack_13c,uStack_140);
  uVar24 = CONCAT44((int)((ulonglong)dVar12 >> 0x20),acStack_130);
  unnamed_function_5693(acStack_130,param3,&uStack_698,&uStack_6a0,uVar9);
  piVar19 = (int *)0x1c0b78;
  if (acStack_130[0] == '\x04') {
    piVar19 = piStack_118;
  }
  if (piVar19[1] != 0) {
    iVar5 = *piVar19;
    iVar16 = iVar5 + piVar19[1] * 0x28;
    do {
      uStack_22c = 5;
      uStack_230 = 0x13b53d;
      uStack_6a8 = 0x50013b53d;
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      uVar10 = unnamed_function_7014(iVar5,&uStack_6a8);
      unnamed_function_5689(&puStack_228,uVar10);
      aiStack_394[4] = 3;
      aiStack_394[3] = 0x152138;
      uStack_6b0 = 0x300152138;
      pauVar6 = (undefined1 (*) [16])unnamed_function_7014(iVar5,&uStack_6b0);
      puStack_380 = (undefined8 *)0x152138;
      auVar32 = *pauVar6;
      uStack_378 = auVar32[0];
      uStack_377 = auVar32._1_7_;
      uStack_370._0_4_ = auVar32._8_4_;
      uStack_370._4_4_ = auVar32._12_4_;
      puStack_368 = *(undefined4 **)pauVar6[1];
      piStack_364 = *(int **)(pauVar6[1] + 4);
      if (piStack_364 != (int *)0x0) {
        piStack_364[1] = piStack_364[1] + 1;
      }
      uStack_360 = *(undefined4 *)(pauVar6[1] + 8);
      piStack_35c = *(int **)(pauVar6[1] + 0xc);
      if (piStack_35c != (int *)0x0) {
        piStack_35c[1] = piStack_35c[1] + 1;
      }
      uStack_358 = *(undefined4 *)pauVar6[2];
      iStack_354 = *(int *)(pauVar6[2] + 4);
      if (iStack_354 != 0) {
        *(int *)(iStack_354 + 4) = *(int *)(iStack_354 + 4) + 1;
      }
      aiStack_394[2] = 8;
      aiStack_394[1] = 0x13ae65;
      uStack_6b8 = 0x80013ae65;
      pauVar6 = (undefined1 (*) [16])unnamed_function_7014(iVar5,&uStack_6b8);
      uStack_350._0_4_ = 0x1314fc;
      auVar32 = *pauVar6;
      uStack_348 = auVar32._0_4_;
      piStack_344 = auVar32._4_4_;
      uStack_340._0_4_ = auVar32._8_4_;
      uStack_340._4_4_ = auVar32._12_4_;
      piStack_334 = *(int **)(pauVar6[1] + 4);
      uStack_338 = *(undefined4 *)pauVar6[1];
      if (piStack_334 != (int *)0x0) {
        piStack_334[1] = piStack_334[1] + 1;
      }
      iVar17 = *(int *)(pauVar6[1] + 0xc);
      auStack_330._0_8_ = *(undefined8 *)(pauVar6[1] + 8);
      if (iVar17 != 0) {
        *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
      }
      auStack_330._8_4_ = *(undefined4 *)pauVar6[2];
      iStack_324 = *(int *)(pauVar6[2] + 4);
      if (iStack_324 != 0) {
        *(int *)(iStack_324 + 4) = *(int *)(iStack_324 + 4) + 1;
      }
      aiStack_394[0] = 0xe;
      uStack_398 = 0x13a845;
      uStack_6c0 = 0xe0013a845;
      piVar19 = (int *)0x0;
      uVar10 = unnamed_function_7014(piVar14[1] + 0xe8,&uStack_6c0);
      iVar17 = unnamed_function_5754(uVar10);
      auVar25._8_8_ = auVar30._4_8_;
      if (iVar17 == 0) {
        uStack_39c = 7;
        uStack_3a0 = 0x12ea00;
        uStack_6c8 = 0x70012ea00;
        puVar11 = (undefined1 *)unnamed_function_7014(iVar5,&uStack_6c8);
        uStack_4d8 = (undefined1)*(undefined4 *)(puVar11 + 1);
        uStack_4d7 = (undefined2)((uint)*(undefined4 *)(puVar11 + 1) >> 8);
        piStack_4d5 = *(int **)(puVar11 + 4);
        uStack_308 = *(undefined4 *)(puVar11 + 0x10);
        uVar24 = *(undefined8 *)(puVar11 + 8);
        uVar4 = *puVar11;
        piVar20 = *(int **)(puVar11 + 0x14);
        if (piVar20 != (int *)0x0) {
          piVar20[1] = piVar20[1] + 1;
        }
        uVar10 = *(undefined4 *)(puVar11 + 0x18);
        piVar21 = *(int **)(puVar11 + 0x1c);
        if (piVar21 != (int *)0x0) {
          piVar21[1] = piVar21[1] + 1;
        }
        uVar22 = *(undefined4 *)(puVar11 + 0x20);
        piVar23 = *(int **)(puVar11 + 0x24);
        if (piVar23 != (int *)0x0) {
          piVar23[1] = piVar23[1] + 1;
          piVar19 = piVar23;
        }
      }
      else {
        uVar4 = 2;
        uVar24 = 0x3ff0000000000000;
        uVar22 = 0;
        piVar21 = (int *)0x0;
        uVar10 = 0;
        piVar20 = (int *)0x0;
        uStack_308 = 0;
        piVar19 = (int *)0x0;
      }
      piStack_314 = piStack_4d5;
      uStack_318 = CONCAT31(CONCAT21(uStack_4d7,uStack_4d8),uVar4);
      uStack_320 = CONCAT44(uStack_320._4_4_,0x12e9f9);
      uStack_310._0_4_ = (undefined4)uVar24;
      uStack_310._4_4_ = (int *)((ulonglong)uVar24 >> 0x20);
      if (piVar20 != (int *)0x0) {
        piVar20[1] = piVar20[1] + 1;
      }
      auStack_300._4_4_ = piVar21;
      auStack_300._0_4_ = uVar10;
      if (piVar21 != (int *)0x0) {
        piVar21[1] = piVar21[1] + 1;
      }
      uStack_2f8._0_4_ = uVar22;
      uStack_2f8._4_4_ = piVar19;
      if (piVar19 != (int *)0x0) {
        piVar19[1] = piVar19[1] + 1;
      }
      uStack_3a4 = 5;
      uStack_3a8 = 0x13b53d;
      uStack_6d0 = 0x50013b53d;
      piStack_304 = piVar20;
      uVar10 = unnamed_function_7014(iVar5,&uStack_6d0);
      uStack_3ac = 5;
      uStack_3b0 = 0x142dcc;
      uStack_6d8 = 0x500142dcc;
      pauVar6 = (undefined1 (*) [16])unnamed_function_7014(uVar10,&uStack_6d8);
      uStack_2f0 = 0x142bfb;
      auStack_2e8 = *pauVar6;
      iVar17 = *(int *)(pauVar6[1] + 4);
      uStack_2d8 = *(undefined8 *)pauVar6[1];
      if (iVar17 != 0) {
        *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
      }
      iVar17 = *(int *)(pauVar6[1] + 0xc);
      auStack_2d0._0_8_ = *(undefined8 *)(pauVar6[1] + 8);
      if (iVar17 != 0) {
        *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
      }
      auStack_2d0._8_4_ = *(undefined4 *)pauVar6[2];
      auStack_2d0._12_4_ = *(undefined4 *)(pauVar6[2] + 4);
      if (auStack_2d0._12_4_ != 0) {
        *(int *)(auStack_2d0._12_4_ + 4) = *(int *)(auStack_2d0._12_4_ + 4) + 1;
      }
      uStack_3b4 = 5;
      uStack_3b8 = 0x13b53d;
      uStack_6e0 = 0x50013b53d;
      uVar10 = unnamed_function_7014(iVar5,&uStack_6e0);
      uStack_3bc = 3;
      uStack_3c0 = 0x153fd3;
      uStack_6e8 = 0x300153fd3;
      pauVar6 = (undefined1 (*) [16])unnamed_function_7014(uVar10,&uStack_6e8);
      uStack_2c0 = 0x146670;
      auStack_2b8 = *pauVar6;
      iStack_2a4 = *(int *)(pauVar6[1] + 4);
      uStack_2a8 = *(uint *)pauVar6[1];
      if (iStack_2a4 != 0) {
        *(int *)(iStack_2a4 + 4) = *(int *)(iStack_2a4 + 4) + 1;
      }
      uStack_2a0 = *(undefined4 *)(pauVar6[1] + 8);
      iStack_29c = *(int *)(pauVar6[1] + 0xc);
      if (iStack_29c != 0) {
        *(int *)(iStack_29c + 4) = *(int *)(iStack_29c + 4) + 1;
      }
      uStack_298 = *(undefined4 *)pauVar6[2];
      iStack_294 = *(int *)(pauVar6[2] + 4);
      if (iStack_294 != 0) {
        *(int *)(iStack_294 + 4) = *(int *)(iStack_294 + 4) + 1;
      }
      uStack_3c4 = 5;
      uStack_3c8 = 0x13b53d;
      uStack_6f0 = 0x50013b53d;
      uVar10 = unnamed_function_7014(iVar5,&uStack_6f0);
      uStack_3cc = 4;
      uStack_3d0 = 0x131467;
      uStack_6f8 = 0x400131467;
      pauVar6 = (undefined1 (*) [16])unnamed_function_7014(uVar10,&uStack_6f8);
      uStack_290 = 0x1313df;
      auStack_288 = *pauVar6;
      iStack_274 = *(int *)(pauVar6[1] + 4);
      uStack_278 = *(undefined4 *)pauVar6[1];
      if (iStack_274 != 0) {
        *(int *)(iStack_274 + 4) = *(int *)(iStack_274 + 4) + 1;
      }
      uStack_270 = *(undefined4 *)(pauVar6[1] + 8);
      iStack_26c = *(int *)(pauVar6[1] + 0xc);
      if (iStack_26c != 0) {
        *(int *)(iStack_26c + 4) = *(int *)(iStack_26c + 4) + 1;
      }
      uStack_268 = *(undefined4 *)pauVar6[2];
      iStack_264 = *(int *)(pauVar6[2] + 4);
      if (iStack_264 != 0) {
        *(int *)(iStack_264 + 4) = *(int *)(iStack_264 + 4) + 1;
      }
      uStack_25c = 6;
      ppuStack_260 = &puStack_380;
      uStack_700 = CONCAT44(6,ppuStack_260);
      unnamed_function_5756(auStack_258,&uStack_700);
      uStack_708 = uStack_238;
      auStack_718 = auStack_248;
      auStack_728 = auStack_258;
      uVar24 = CONCAT44(uVar9,&uStack_108);
      unnamed_function_7013(&uStack_108,auStack_728);
      iVar17 = 0x120;
      do {
        piVar23 = *(int **)((int)aiStack_394 + iVar17 + 0x10);
        if ((piVar23 != (int *)0x0) && (iVar18 = piVar23[1], piVar23[1] = iVar18 + -1, iVar18 == 0))
        {
          uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar24);
          iVar18 = piVar23[2];
          if ((iVar18 == 0) || (piVar23[2] = iVar18 + -1, iVar18 == 0)) {
            uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar24);
          }
        }
        piVar23 = *(int **)((int)aiStack_394 + iVar17 + 8);
        if ((piVar23 != (int *)0x0) && (iVar18 = piVar23[1], piVar23[1] = iVar18 + -1, iVar18 == 0))
        {
          uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar24);
          iVar18 = piVar23[2];
          if ((iVar18 == 0) || (piVar23[2] = iVar18 + -1, iVar18 == 0)) {
            uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar24);
          }
        }
        piVar23 = *(int **)((int)aiStack_394 + iVar17);
        if ((piVar23 != (int *)0x0) && (iVar18 = piVar23[1], piVar23[1] = iVar18 + -1, iVar18 == 0))
        {
          uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar24);
          iVar18 = piVar23[2];
          if ((iVar18 == 0) || (piVar23[2] = iVar18 + -1, iVar18 == 0)) {
            uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar24);
          }
        }
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
        iVar17 = iVar17 + -0x30;
      } while (iVar17 != 0);
      if ((piVar19 != (int *)0x0) && (iVar17 = piVar19[1], piVar19[1] = iVar17 + -1, iVar17 == 0)) {
        uVar24 = CONCAT44(uVar9,piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar24);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
        iVar17 = piVar19[2];
        if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
          uVar24 = CONCAT44(uVar9,piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
          uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
        }
      }
      if ((piVar21 != (int *)0x0) && (iVar17 = piVar21[1], piVar21[1] = iVar17 + -1, iVar17 == 0)) {
        uVar24 = CONCAT44(uVar9,piVar21);
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(uVar24);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
        iVar17 = piVar21[2];
        if ((iVar17 == 0) || (piVar21[2] = iVar17 + -1, iVar17 == 0)) {
          uVar24 = CONCAT44(uVar9,piVar21);
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar24);
          uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
        }
      }
      if ((piVar20 != (int *)0x0) && (iVar17 = piVar20[1], piVar20[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(CONCAT44(uVar9,piVar20));
        iVar17 = piVar20[2];
        if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      uStack_3d4 = 3;
      uStack_3d8 = 0x152138;
      uStack_730 = 0x300152138;
      uVar9 = unnamed_function_7014(iVar5,&uStack_730);
      iVar17 = unnamed_function_5749(uVar9);
      if (iVar17 == 0) {
        dVar12 = unnamed_function_5753(uVar9);
      }
      else {
        lVar13 = unnamed_function_5751(uVar9);
        dVar12 = (double)lVar13;
      }
      uVar9 = unnamed_function_5280(dVar12);
      uStack_3dc = 8;
      uStack_3e0 = 0x13ae65;
      uStack_738 = 0x80013ae65;
      uVar10 = unnamed_function_7014(iVar5,&uStack_738);
      iVar17 = unnamed_function_5749(uVar10);
      if (iVar17 == 0) {
        dVar12 = unnamed_function_5753(uVar10);
      }
      else {
        lVar13 = unnamed_function_5751(uVar10);
        dVar12 = (double)lVar13;
      }
      auVar25._0_8_ = dVar12;
      iVar17 = unnamed_function_5280(dVar12);
      auVar26._4_12_ = auVar25._4_12_;
      uStack_3e4 = 3;
      uStack_3e8 = 0x152138;
      uStack_2a8 = uStack_2a8 & 0xffffff00;
      puStack_380 = (undefined8 *)((uint)puStack_380 & 0xffffff00);
      uStack_740 = 0x300152138;
      uVar10 = (undefined4)((ulonglong)dVar12 >> 0x20);
      uVar22 = unnamed_function_7014(iVar5,&uStack_740);
      _auStack_4c0 = ZEXT816(0);
      auStack_4d0 = ZEXT816(0x3ff0000000000000);
      uStack_4d8 = 2;
      iVar18 = unnamed_function_5759(uVar22,&uStack_4d8);
      piVar19 = piStack_4b4;
      if (((iVar18 == 0) || (iVar17 < 0)) || ((*(byte *)(iVar15 + 0x81c) & 1) == 0)) {
        if ((piStack_4b4 != (int *)0x0) &&
           (iVar18 = piStack_4b4[1], piStack_4b4[1] = iVar18 + -1, iVar18 == 0)) {
          uVar24 = CONCAT44(uVar10,piStack_4b4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4b4 + 8) * 4))(uVar24);
          uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          iVar18 = piVar19[2];
          if ((iVar18 == 0) || (piVar19[2] = iVar18 + -1, iVar18 == 0)) {
            uVar24 = CONCAT44(uVar10,piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
            uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          }
        }
        uVar22 = auStack_4c0._4_4_;
        if (((int *)auStack_4c0._4_4_ != (int *)0x0) &&
           (iVar18 = *(int *)(auStack_4c0._4_4_ + 4), *(int *)(auStack_4c0._4_4_ + 4) = iVar18 + -1,
           iVar18 == 0)) {
          uVar24 = CONCAT44(uVar10,auStack_4c0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c0._4_4_ + 8) * 4))(uVar24);
          uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          iVar18 = *(int *)(uVar22 + 8);
          if ((iVar18 == 0) || (*(int *)(uVar22 + 8) = iVar18 + -1, iVar18 == 0)) {
            uVar24 = CONCAT44(uVar10,uVar22);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar22 + 0x10) * 4))(uVar24);
            uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          }
        }
        uVar22 = auStack_4d0._12_4_;
        auVar26._0_4_ = (undefined8 **)CONCAT31(0,(int *)auStack_4d0._12_4_ == (int *)0x0);
        if (auVar26._0_4_ == (undefined8 **)0x0) {
          iVar18 = *(int *)(auStack_4d0._12_4_ + 4);
          *(int *)(auStack_4d0._12_4_ + 4) = iVar18 + -1;
          auVar26._0_4_ = (undefined8 **)iVar18;
          if (iVar18 == 0) {
            uVar24 = CONCAT44(uVar10,auStack_4d0._12_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4d0._12_4_ + 8) * 4))(uVar24);
            uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
            auVar26._0_4_ = *(undefined8 ***)(uVar22 + 8);
            if (auVar26._0_4_ != (undefined8 **)0x0) {
              *(int *)(uVar22 + 8) = (int)auVar26._0_4_ + -1;
              if (auVar26._0_4_ != (undefined8 **)0x0) goto code_r0x80590074;
            }
            auVar26._0_4_ = (undefined8 **)uVar22;
            uVar24 = CONCAT44(uVar10,uVar22);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar22 + 0x10) * 4))(uVar24);
            uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          }
        }
      }
      else {
        iVar18 = *(int *)(iVar15 + 0x814);
        if ((piStack_4b4 != (int *)0x0) &&
           (iVar31 = piStack_4b4[1], piStack_4b4[1] = iVar31 + -1, iVar31 == 0)) {
          uVar24 = CONCAT44(uVar10,piStack_4b4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4b4 + 8) * 4))(uVar24);
          uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          iVar31 = piVar19[2];
          if ((iVar31 == 0) || (piVar19[2] = iVar31 + -1, iVar31 == 0)) {
            uVar24 = CONCAT44(uVar10,piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
            uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          }
        }
        uVar22 = auStack_4c0._4_4_;
        if (((int *)auStack_4c0._4_4_ != (int *)0x0) &&
           (iVar31 = *(int *)(auStack_4c0._4_4_ + 4), *(int *)(auStack_4c0._4_4_ + 4) = iVar31 + -1,
           iVar31 == 0)) {
          uVar24 = CONCAT44(uVar10,auStack_4c0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c0._4_4_ + 8) * 4))(uVar24);
          uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          iVar31 = *(int *)(uVar22 + 8);
          if ((iVar31 == 0) || (*(int *)(uVar22 + 8) = iVar31 + -1, iVar31 == 0)) {
            uVar24 = CONCAT44(uVar10,uVar22);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar22 + 0x10) * 4))(uVar24);
            uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          }
        }
        uVar22 = auStack_4d0._12_4_;
        if (((int *)auStack_4d0._12_4_ != (int *)0x0) &&
           (iVar31 = *(int *)(auStack_4d0._12_4_ + 4),
           *(int *)(auStack_4d0._12_4_ + 4) = iVar31 + -1, iVar31 == 0)) {
          uVar24 = CONCAT44(uVar10,auStack_4d0._12_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4d0._12_4_ + 8) * 4))(uVar24);
          uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          iVar31 = *(int *)(uVar22 + 8);
          if ((iVar31 == 0) || (*(int *)(uVar22 + 8) = iVar31 + -1, iVar31 == 0)) {
            uVar24 = CONCAT44(uVar10,uVar22);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar22 + 0x10) * 4))(uVar24);
            uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          }
        }
        auVar26._0_4_ = (undefined8 **)CONCAT31(0,iVar18 <= iVar17);
        if (auVar26._0_4_ == (undefined8 **)0x0) {
          auVar26._0_4_ = &puStack_380;
          unnamed_function_5703(auVar26._0_4_,*(int *)(iVar15 + 0x810) + iVar17 * 0xe0);
        }
      }
code_r0x80590074:
      auVar28._8_8_ = auVar26._8_8_;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = auVar28._8_8_;
      uVar24 = 0;
      auVar27._4_12_ = SUB1612(auVar1 << 0x40,4);
      auVar27._0_4_ = CONCAT31(0,cStack_150 != '\x01');
      if ((((auVar27._0_4_ == 0) &&
           (auVar27._0_4_ = CONCAT31(0,(uStack_2a8 & 1) == 0), auVar27._0_4_ == 0)) &&
          (auVar27._0_4_ = CONCAT31(0,iStack_37c != iStack_224), auVar27._0_4_ == 0)) &&
         (auVar27._0_4_ = CONCAT31(0,puStack_380 != puStack_228), auVar27._0_4_ == 0)) {
        auVar28._0_8_ = 0x3ff0000000000000;
        if ((double)CONCAT44(uStack_21c,iStack_220) <= (double)CONCAT71(uStack_377,uStack_378)) {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = auVar28._8_8_;
          auVar28 = auVar3 << 0x40;
        }
        uVar24 = auVar28._0_8_;
        auVar27 = auVar28;
      }
      auVar30 = auVar27._4_12_;
      iVar17 = unnamed_function_5701(iVar15,uVar9,iVar17,&puStack_228);
      if (iVar17 != 0) {
        aiStack_4e4[2] = 3;
        aiStack_4e4[1] = 0x152138;
        uStack_748 = 0x300152138;
        pauVar6 = (undefined1 (*) [16])unnamed_function_7014(iVar5,&uStack_748);
        uStack_4d8 = 0x38;
        uStack_4d7 = 0x1521;
        piStack_4d5 = (int *)((uint)piStack_4d5 & 0xffffff00);
        auStack_4d0 = *pauVar6;
        iVar17 = *(int *)(pauVar6[1] + 4);
        auStack_4c0 = *(undefined1 (*) [8])pauVar6[1];
        if (iVar17 != 0) {
          *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
        }
        uStack_4b8 = *(undefined4 *)(pauVar6[1] + 8);
        piStack_4b4 = *(int **)(pauVar6[1] + 0xc);
        if (piStack_4b4 != (int *)0x0) {
          *(int *)((int)piStack_4b4 + 4) = *(int *)((int)piStack_4b4 + 4) + 1;
        }
        uStack_4b0 = *(undefined4 *)pauVar6[2];
        iStack_4ac = *(int *)(pauVar6[2] + 4);
        if (iStack_4ac != 0) {
          *(int *)(iStack_4ac + 4) = *(int *)(iStack_4ac + 4) + 1;
        }
        aiStack_4e4[0] = 8;
        uStack_4e8 = 0x13ae65;
        uStack_750 = 0x80013ae65;
        pauVar6 = (undefined1 (*) [16])unnamed_function_7014(iVar5,&uStack_750);
        dStack_4a8 = (double)CONCAT44(dStack_4a8._4_4_,0x1314fc);
        auVar32 = *pauVar6;
        uStack_4a0 = auVar32._0_4_;
        piStack_49c = auVar32._4_4_;
        uStack_498 = auVar32._8_4_;
        piStack_494 = auVar32._12_4_;
        piStack_48c = *(int **)(pauVar6[1] + 4);
        uStack_490 = *(undefined4 *)pauVar6[1];
        if (piStack_48c != (int *)0x0) {
          piStack_48c[1] = piStack_48c[1] + 1;
        }
        uStack_488 = *(undefined4 *)(pauVar6[1] + 8);
        iStack_484 = *(int *)(pauVar6[1] + 0xc);
        if (iStack_484 != 0) {
          *(int *)(iStack_484 + 4) = *(int *)(iStack_484 + 4) + 1;
        }
        iVar17 = *(int *)(pauVar6[2] + 4);
        dStack_480 = *(double *)pauVar6[2];
        if (iVar17 != 0) {
          *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
        }
        unnamed_function_5447(auStack_510,&puStack_228);
        uStack_450 = uStack_4f0;
        uStack_430 = 0;
        auStack_428 = ZEXT816(0);
        _auStack_470 = auStack_510;
        uStack_414 = 4;
        uStack_478 = CONCAT44(uStack_478._4_4_,0x13b45a);
        uStack_440 = 1;
        uStack_448 = 0x12fefc;
        auStack_460 = _auStack_500;
        auVar29._8_8_ = auStack_500._8_8_;
        auVar29._0_8_ = uStack_4f0;
        auVar30 = auVar29._4_12_;
        uStack_4f0 = 0;
        puStack_418 = &uStack_4d8;
        uStack_758 = CONCAT44(4,puStack_418);
        _auStack_500 = ZEXT816(0);
        uStack_438 = uVar24;
        unnamed_function_5756(auStack_410,&uStack_758);
        uStack_760 = uStack_3f0;
        auStack_770 = auStack_400;
        auStack_780 = auStack_410;
        uVar24 = CONCAT44(uVar10,&uStack_e0);
        unnamed_function_7013(&uStack_e0,auStack_780);
        iVar17 = 0xc0;
        do {
          piVar19 = *(int **)((int)aiStack_4e4 + iVar17 + 8);
          if ((piVar19 != (int *)0x0) &&
             (iVar18 = piVar19[1], piVar19[1] = iVar18 + -1, iVar18 == 0)) {
            uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar24);
            iVar18 = piVar19[2];
            if ((iVar18 == 0) || (piVar19[2] = iVar18 + -1, iVar18 == 0)) {
              uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar19);
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
            }
          }
          piVar19 = *(int **)((int)aiStack_4e4 + iVar17);
          if ((piVar19 != (int *)0x0) &&
             (iVar18 = piVar19[1], piVar19[1] = iVar18 + -1, iVar18 == 0)) {
            uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar24);
            iVar18 = piVar19[2];
            if ((iVar18 == 0) || (piVar19[2] = iVar18 + -1, iVar18 == 0)) {
              uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar19);
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
            }
          }
          piVar19 = *(int **)((int)&uStack_4f0 + iVar17 + 4);
          if ((piVar19 != (int *)0x0) &&
             (iVar18 = piVar19[1], piVar19[1] = iVar18 + -1, iVar18 == 0)) {
            uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar24);
            iVar18 = piVar19[2];
            if ((iVar18 == 0) || (piVar19[2] = iVar18 + -1, iVar18 == 0)) {
              uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar19);
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
            }
          }
          uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          iVar17 = iVar17 + -0x30;
        } while (iVar17 != 0);
        piVar19 = uStack_4f0._4_4_;
        if ((uStack_4f0._4_4_ != (int *)0x0) &&
           (iVar17 = uStack_4f0._4_4_[1], uStack_4f0._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
          uVar24 = CONCAT44(uVar10,uStack_4f0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_4f0._4_4_ + 8) * 4))(uVar24);
          uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          iVar17 = piVar19[2];
          if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
            uVar24 = CONCAT44(uVar10,piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
            uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          }
        }
        piVar19 = piStack_4f4;
        if ((piStack_4f4 != (int *)0x0) &&
           (iVar17 = piStack_4f4[1], piStack_4f4[1] = iVar17 + -1, iVar17 == 0)) {
          uVar24 = CONCAT44(uVar10,piStack_4f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4f4 + 8) * 4))(uVar24);
          uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          iVar17 = piVar19[2];
          if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
            uVar24 = CONCAT44(uVar10,piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
            uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          }
        }
        uVar9 = auStack_500._4_4_;
        if (((int *)auStack_500._4_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_500._4_4_ + 4), *(int *)(auStack_500._4_4_ + 4) = iVar17 + -1,
           iVar17 == 0)) {
          uVar24 = CONCAT44(uVar10,auStack_500._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_500._4_4_ + 8) * 4))(uVar24);
          uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          iVar17 = *(int *)(uVar9 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar9 + 8) = iVar17 + -1, iVar17 == 0)) {
            uVar24 = CONCAT44(uVar10,uVar9);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar24);
            uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          }
        }
      }
      uStack_514 = 5;
      uStack_518 = 0x13b53d;
      uStack_788 = 0x50013b53d;
      uVar9 = unnamed_function_7014(iVar5,&uStack_788);
      uStack_51c = 5;
      uStack_520 = 0x142dcc;
      uStack_790 = 0x500142dcc;
      uVar9 = unnamed_function_7014(uVar9,&uStack_790);
      uStack_524 = 5;
      uStack_528 = 0x1505bf;
      uStack_798 = 0x5001505bf;
      unnamed_function_4612(&uStack_4d8,&uStack_798);
      uVar24 = CONCAT44(uVar10,uVar9);
      iVar17 = unnamed_function_5759(uVar9,&uStack_4d8);
      piVar19 = piStack_4b4;
      if ((piStack_4b4 != (int *)0x0) &&
         (iVar18 = piStack_4b4[1], piStack_4b4[1] = iVar18 + -1, iVar18 == 0)) {
        uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piStack_4b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4b4 + 8) * 4))(uVar24);
        iVar18 = piVar19[2];
        if ((iVar18 == 0) || (piVar19[2] = iVar18 + -1, iVar18 == 0)) {
          uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
        }
      }
      uVar9 = auStack_4c0._4_4_;
      if (((int *)auStack_4c0._4_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_4c0._4_4_ + 4), *(int *)(auStack_4c0._4_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),auStack_4c0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c0._4_4_ + 8) * 4))(uVar24);
        iVar18 = *(int *)(uVar9 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar9 + 8) = iVar18 + -1, iVar18 == 0)) {
          uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar24);
        }
      }
      uVar9 = auStack_4d0._12_4_;
      if (((int *)auStack_4d0._12_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_4d0._12_4_ + 4), *(int *)(auStack_4d0._12_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),auStack_4d0._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4d0._12_4_ + 8) * 4))(uVar24);
        iVar18 = *(int *)(uVar9 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar9 + 8) = iVar18 + -1, iVar18 == 0)) {
          uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar24);
        }
      }
      if (iVar17 != 0) {
        uStack_564 = 5;
        uStack_568 = 0x13b53d;
        uStack_52c = 0xb;
        uStack_530 = 0x13b4e2;
        iVar18 = piVar14[1];
        uStack_7a0 = 0x50013b53d;
        uVar9 = unnamed_function_7014(iVar5,&uStack_7a0);
        uStack_56c = 3;
        uStack_570 = 0x153fd3;
        uStack_7a8 = 0x300153fd3;
        uVar9 = unnamed_function_7014(uVar9,&uStack_7a8);
        iVar17 = unnamed_function_5749(uVar9);
        if (iVar17 == 0) {
          dVar12 = unnamed_function_5753(uVar9);
        }
        else {
          lVar13 = unnamed_function_5751(uVar9);
          dVar12 = (double)lVar13;
        }
        iVar17 = unnamed_function_5280(dVar12);
        _auStack_4c0 = ZEXT816(0);
        uStack_574 = 0xb;
        uStack_578 = 0x153fe8;
        uStack_4d8 = 2;
        auStack_4d0._8_8_ = 0;
        auStack_4d0._0_8_ = (double)iVar17;
        uStack_7b0 = 0xb00153fe8;
        uVar9 = unnamed_function_7014(auStack_28,&uStack_7b0);
        iVar17 = unnamed_function_5749(uVar9);
        if (iVar17 == 0) {
          dVar12 = unnamed_function_5753(uVar9);
        }
        else {
          lVar13 = unnamed_function_5751(uVar9);
          dVar12 = (double)lVar13;
        }
        iVar17 = unnamed_function_5280(dVar12);
        uStack_498 = 0;
        piStack_494 = (int *)0x0;
        uStack_490 = 0;
        piStack_48c = (int *)0x0;
        uStack_4a0 = 0;
        piStack_49c = (int *)0x0;
        uStack_57c = 7;
        uStack_580 = 0x153fbe;
        uStack_4b0 = CONCAT31(uStack_4b0._1_3_,2);
        dStack_4a8 = (double)iVar17;
        uStack_7b8 = 0x700153fbe;
        uVar9 = unnamed_function_7014(auStack_28,&uStack_7b8);
        iVar17 = unnamed_function_5749(uVar9);
        if (iVar17 == 0) {
          dVar12 = unnamed_function_5753(uVar9);
        }
        else {
          lVar13 = unnamed_function_5751(uVar9);
          dVar12 = (double)lVar13;
        }
        iVar17 = unnamed_function_5280(dVar12);
        _auStack_470 = ZEXT816(0);
        uStack_478 = 0;
        uStack_55c = 3;
        uStack_488 = CONCAT31(uStack_488._1_3_,2);
        dStack_480 = (double)iVar17;
        puStack_560 = &uStack_4d8;
        uStack_7c0 = CONCAT44(3,puStack_560);
        uVar9 = (undefined4)((ulonglong)dVar12 >> 0x20);
        unnamed_function_5755(&uStack_558,&uStack_7c0);
        uStack_7c8 = CONCAT44(uStack_52c,uStack_530);
        uStack_7f0 = uStack_558;
        auStack_7e8 = auStack_550;
        auStack_7d8 = auStack_540;
        uVar24 = CONCAT44(uVar9,iVar18);
        unnamed_function_5354(iVar18,&uStack_7c8,&uStack_7f0);
        piVar19 = piStack_464;
        if ((piStack_464 != (int *)0x0) &&
           (iVar17 = piStack_464[1], piStack_464[1] = iVar17 + -1, iVar17 == 0)) {
          uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piStack_464);
          (**(code **)((ulonglong)*(uint *)(*piStack_464 + 8) * 4))(uVar24);
          iVar17 = piVar19[2];
          if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
            uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
          }
        }
        uVar9 = auStack_470._4_4_;
        if (((int *)auStack_470._4_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_470._4_4_ + 4), *(int *)(auStack_470._4_4_ + 4) = iVar17 + -1,
           iVar17 == 0)) {
          uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),auStack_470._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_470._4_4_ + 8) * 4))(uVar24);
          iVar17 = *(int *)(uVar9 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar9 + 8) = iVar17 + -1, iVar17 == 0)) {
            uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),uVar9);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar24);
          }
        }
        piVar19 = uStack_478._4_4_;
        if ((uStack_478._4_4_ != (int *)0x0) &&
           (iVar17 = uStack_478._4_4_[1], uStack_478._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
          uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),uStack_478._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_478._4_4_ + 8) * 4))(uVar24);
          iVar17 = piVar19[2];
          if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
            uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
          }
        }
        piVar19 = piStack_48c;
        if ((piStack_48c != (int *)0x0) &&
           (iVar17 = piStack_48c[1], piStack_48c[1] = iVar17 + -1, iVar17 == 0)) {
          uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piStack_48c);
          (**(code **)((ulonglong)*(uint *)(*piStack_48c + 8) * 4))(uVar24);
          iVar17 = piVar19[2];
          if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
            uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
          }
        }
        piVar19 = piStack_494;
        if ((piStack_494 != (int *)0x0) &&
           (iVar17 = piStack_494[1], piStack_494[1] = iVar17 + -1, iVar17 == 0)) {
          uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piStack_494);
          (**(code **)((ulonglong)*(uint *)(*piStack_494 + 8) * 4))(uVar24);
          iVar17 = piVar19[2];
          if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
            uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
          }
        }
        piVar19 = piStack_49c;
        if ((piStack_49c != (int *)0x0) &&
           (iVar17 = piStack_49c[1], piStack_49c[1] = iVar17 + -1, iVar17 == 0)) {
          uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piStack_49c);
          (**(code **)((ulonglong)*(uint *)(*piStack_49c + 8) * 4))(uVar24);
          iVar17 = piVar19[2];
          if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
            uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
          }
        }
        piVar19 = piStack_4b4;
        if ((piStack_4b4 != (int *)0x0) &&
           (iVar17 = piStack_4b4[1], piStack_4b4[1] = iVar17 + -1, iVar17 == 0)) {
          uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piStack_4b4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4b4 + 8) * 4))(uVar24);
          iVar17 = piVar19[2];
          if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
            uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
          }
        }
        uVar9 = auStack_4c0._4_4_;
        if (((int *)auStack_4c0._4_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_4c0._4_4_ + 4), *(int *)(auStack_4c0._4_4_ + 4) = iVar17 + -1,
           iVar17 == 0)) {
          uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),auStack_4c0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c0._4_4_ + 8) * 4))(uVar24);
          iVar17 = *(int *)(uVar9 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar9 + 8) = iVar17 + -1, iVar17 == 0)) {
            uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),uVar9);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar24);
          }
        }
        uVar9 = auStack_4d0._12_4_;
        if (((int *)auStack_4d0._12_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_4d0._12_4_ + 4),
           *(int *)(auStack_4d0._12_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
          uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),auStack_4d0._12_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4d0._12_4_ + 8) * 4))(uVar24);
          iVar17 = *(int *)(uVar9 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar9 + 8) = iVar17 + -1, iVar17 == 0)) {
            uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),uVar9);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar24);
          }
        }
        bVar2 = true;
      }
      if ((char)uStack_2a8 == '\x01') {
        uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),&puStack_380);
        unnamed_function_5330(&puStack_380);
      }
      if (cStack_150 == '\x01') {
        uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),&puStack_228);
        unnamed_function_5330(&puStack_228);
      }
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      iVar5 = iVar5 + 0x28;
    } while (iVar5 != iVar16);
    if (bVar2) goto code_r0x805911a2;
  }
  uStack_584 = 0xb;
  uStack_588 = 0x153fe8;
  uStack_7f8 = 0xb00153fe8;
  uVar9 = unnamed_function_7014(auStack_28,&uStack_7f8);
  iVar5 = unnamed_function_5749(uVar9);
  if (iVar5 == 0) {
    dVar12 = unnamed_function_5753(uVar9);
  }
  else {
    lVar13 = unnamed_function_5751(uVar9);
    dVar12 = (double)lVar13;
  }
  iVar5 = unnamed_function_5280(dVar12);
  uVar9 = (undefined4)((ulonglong)dVar12 >> 0x20);
  if (0 < iVar5) {
    uStack_58c = 0xb;
    uStack_590 = 0x13b4e2;
    uStack_5c4 = 0xb;
    uStack_5c8 = 0x153fe8;
    iVar15 = piVar14[1];
    uStack_370._0_4_ = (int *)0x0;
    uStack_370._4_4_ = (int *)0x0;
    uStack_378 = 0;
    uStack_377 = 0xbff00000000000;
    puStack_380 = (undefined8 *)CONCAT31(puStack_380._1_3_,2);
    puStack_368 = (undefined4 *)0x0;
    piStack_364 = (int *)0x0;
    uStack_360 = 0;
    piStack_35c = (int *)0x0;
    uStack_800 = 0xb00153fe8;
    uVar9 = unnamed_function_7014(auStack_28,&uStack_800);
    iVar5 = unnamed_function_5749(uVar9);
    if (iVar5 == 0) {
      dVar12 = unnamed_function_5753(uVar9);
    }
    else {
      lVar13 = unnamed_function_5751(uVar9);
      dVar12 = (double)lVar13;
    }
    iVar5 = unnamed_function_5280(dVar12);
    uStack_5cc = 7;
    uStack_5d0 = 0x153fbe;
    uStack_348 = 0;
    piStack_344 = (int *)0x0;
    uStack_358 = CONCAT31(uStack_358._1_3_,2);
    uStack_340._0_4_ = 0;
    uStack_340._4_4_ = (int *)0x0;
    uStack_338 = 0;
    piStack_334 = (int *)0x0;
    uStack_350 = (double)iVar5;
    uStack_808 = 0x700153fbe;
    uVar9 = unnamed_function_7014(auStack_28,&uStack_808);
    iVar5 = unnamed_function_5749(uVar9);
    if (iVar5 == 0) {
      dVar12 = unnamed_function_5753(uVar9);
    }
    else {
      lVar13 = unnamed_function_5751(uVar9);
      dVar12 = (double)lVar13;
    }
    iVar5 = unnamed_function_5280(dVar12);
    uStack_5bc = 3;
    uStack_320 = 0;
    auStack_330[0] = 2;
    uStack_318 = 0;
    piStack_314 = (int *)0x0;
    uStack_310._0_4_ = 0;
    uStack_310._4_4_ = (int *)0x0;
    stack0xfffffcd8 = (double)iVar5;
    ppuStack_5c0 = &puStack_380;
    uStack_810 = CONCAT44(3,ppuStack_5c0);
    uVar9 = (undefined4)((ulonglong)dVar12 >> 0x20);
    unnamed_function_5755(&uStack_5b8,&uStack_810);
    uStack_818 = CONCAT44(uStack_58c,uStack_590);
    uStack_840 = uStack_5b8;
    auStack_838 = auStack_5b0;
    auStack_828 = auStack_5a0;
    unnamed_function_5354(iVar15,&uStack_818,&uStack_840);
    piVar19 = uStack_310._4_4_;
    if ((uStack_310._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_310._4_4_[1], uStack_310._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,uStack_310._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_310._4_4_ + 8) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      iVar5 = piVar19[2];
      if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
        uVar24 = CONCAT44(uVar9,piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      }
    }
    piVar19 = piStack_314;
    if ((piStack_314 != (int *)0x0) &&
       (iVar5 = piStack_314[1], piStack_314[1] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piStack_314);
      (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      iVar5 = piVar19[2];
      if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
        uVar24 = CONCAT44(uVar9,piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      }
    }
    piVar19 = uStack_320._4_4_;
    if ((uStack_320._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_320._4_4_[1], uStack_320._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,uStack_320._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 8) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      iVar5 = piVar19[2];
      if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
        uVar24 = CONCAT44(uVar9,piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      }
    }
    piVar19 = piStack_334;
    if ((piStack_334 != (int *)0x0) &&
       (iVar5 = piStack_334[1], piStack_334[1] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piStack_334);
      (**(code **)((ulonglong)*(uint *)(*piStack_334 + 8) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      iVar5 = piVar19[2];
      if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
        uVar24 = CONCAT44(uVar9,piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      }
    }
    piVar19 = uStack_340._4_4_;
    if ((uStack_340._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_340._4_4_[1], uStack_340._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,uStack_340._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_340._4_4_ + 8) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      iVar5 = piVar19[2];
      if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
        uVar24 = CONCAT44(uVar9,piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      }
    }
    piVar19 = piStack_344;
    if ((piStack_344 != (int *)0x0) &&
       (iVar5 = piStack_344[1], piStack_344[1] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piStack_344);
      (**(code **)((ulonglong)*(uint *)(*piStack_344 + 8) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      iVar5 = piVar19[2];
      if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
        uVar24 = CONCAT44(uVar9,piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      }
    }
    piVar19 = piStack_35c;
    if ((piStack_35c != (int *)0x0) &&
       (iVar5 = piStack_35c[1], piStack_35c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piStack_35c);
      (**(code **)((ulonglong)*(uint *)(*piStack_35c + 8) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      iVar5 = piVar19[2];
      if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
        uVar24 = CONCAT44(uVar9,piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      }
    }
    piVar19 = piStack_364;
    if ((piStack_364 != (int *)0x0) &&
       (iVar5 = piStack_364[1], piStack_364[1] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piStack_364);
      (**(code **)((ulonglong)*(uint *)(*piStack_364 + 8) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      iVar5 = piVar19[2];
      if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
        uVar24 = CONCAT44(uVar9,piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      }
    }
    piVar19 = uStack_370._4_4_;
    if ((uStack_370._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_370._4_4_[1], uStack_370._4_4_[1] = iVar5 + -1,
       uStack_340 = (double)CONCAT44(uStack_340._4_4_,(undefined4)uStack_340),
       uStack_310 = (double)CONCAT44(uStack_310._4_4_,(undefined4)uStack_310), iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,uStack_370._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_370._4_4_ + 8) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      iVar5 = piVar19[2];
      if ((iVar5 == 0) ||
         (piVar19[2] = iVar5 + -1,
         uStack_340 = (double)CONCAT44(uStack_340._4_4_,(undefined4)uStack_340),
         uStack_310 = (double)CONCAT44(uStack_310._4_4_,(undefined4)uStack_310), iVar5 == 0)) {
        uVar24 = CONCAT44(uVar9,piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
        uStack_340 = (double)CONCAT44(uStack_340._4_4_,(undefined4)uStack_340);
        uStack_310 = (double)CONCAT44(uStack_310._4_4_,(undefined4)uStack_310);
      }
    }
  }
code_r0x805911a2:
  iStack_224 = 7;
  puStack_228 = (undefined8 *)0x134c16;
  uStack_378 = 0;
  uStack_377 = 0;
  uStack_370._0_4_ = (int *)0x0;
  uStack_370._4_4_ = (int *)0x0;
  puStack_368 = (undefined4 *)0x0;
  piStack_364 = (int *)0x0;
  uStack_360 = 0;
  piStack_35c = (int *)0x0;
  puStack_380 = (undefined8 *)CONCAT31(puStack_380._1_3_,4);
  iVar5 = piVar14[2];
  piStack_364 = (int *)export::_Znwm(0x18);
  piStack_364[5] = 0;
  *piStack_364 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_364 + 1) = ZEXT816(0);
  puStack_368 = piStack_364 + 3;
  uStack_848 = CONCAT44(iStack_224,puStack_228);
  uStack_870 = CONCAT44(iStack_37c,puStack_380);
  auStack_868._1_7_ = uStack_377;
  auStack_868[0] = uStack_378;
  auStack_868._8_4_ = (int *)uStack_370;
  auStack_868._12_4_ = uStack_370._4_4_;
  uStack_850 = CONCAT44(piStack_35c,uStack_360);
  uStack_858 = CONCAT44(piStack_364,puStack_368);
  unnamed_function_5354(iVar5,&uStack_848,&uStack_870);
  iStack_224 = 0xb;
  puStack_228 = (undefined8 *)0x12e617;
  uStack_378 = 0;
  uStack_377 = 0;
  uStack_370._0_4_ = (int *)0x0;
  uStack_370._4_4_ = (int *)0x0;
  puStack_368 = (undefined4 *)0x0;
  piStack_364 = (int *)0x0;
  uStack_360 = 0;
  piStack_35c = (int *)0x0;
  puStack_380 = (undefined8 *)CONCAT31(puStack_380._1_3_,4);
  iVar5 = piVar14[3];
  piStack_364 = (int *)export::_Znwm(0x18);
  piStack_364[5] = 0;
  *piStack_364 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_364 + 1) = ZEXT816(0);
  puStack_368 = piStack_364 + 3;
  uStack_878 = CONCAT44(iStack_224,puStack_228);
  uStack_8a0 = CONCAT44(iStack_37c,puStack_380);
  auStack_898._1_7_ = uStack_377;
  auStack_898[0] = uStack_378;
  auStack_898._8_4_ = (int *)uStack_370;
  auStack_898._12_4_ = uStack_370._4_4_;
  uStack_880 = CONCAT44(piStack_35c,uStack_360);
  uStack_888 = CONCAT44(piStack_364,puStack_368);
  unnamed_function_5354(iVar5,&uStack_878,&uStack_8a0);
  iVar5 = unnamed_function_7011(&uStack_e0);
  if (iVar5 != 0) {
    uStack_5d4 = 8;
    uStack_5d8 = 0x145cda;
    iVar5 = piVar14[1];
    puStack_380 = (undefined8 *)CONCAT71(uStack_df,uStack_e0);
    iStack_37c = (int)((uint7)uStack_df >> 0x18);
    uStack_378 = (undefined1)uStack_d8;
    uStack_377 = (undefined7)((ulonglong)uStack_d8 >> 8);
    uStack_370._0_4_ = (int *)uStack_d0;
    uStack_370._4_4_ = piStack_cc;
    if (piStack_cc != (int *)0x0) {
      piStack_cc[1] = piStack_cc[1] + 1;
    }
    puStack_368 = (undefined4 *)auStack_c8;
    piStack_364 = (int *)auStack_c4._0_4_;
    if ((int *)auStack_c4._0_4_ != (int *)0x0) {
      *(int *)(auStack_c4._0_4_ + 4) = *(int *)(auStack_c4._0_4_ + 4) + 1;
    }
    uStack_360 = auStack_c4._4_4_;
    piStack_35c = (int *)auStack_c4._8_4_;
    if ((int *)auStack_c4._8_4_ != (int *)0x0) {
      *(int *)(auStack_c4._8_4_ + 4) = *(int *)(auStack_c4._8_4_ + 4) + 1;
    }
    uStack_604 = 1;
    ppuStack_608 = &puStack_380;
    uStack_8a8 = CONCAT44(1,ppuStack_608);
    unnamed_function_5755(&uStack_600,&uStack_8a8);
    uStack_8b0 = CONCAT44(uStack_5d4,uStack_5d8);
    uStack_8d8 = uStack_600;
    auStack_8d0 = auStack_5f8;
    auStack_8c0 = auStack_5e8;
    unnamed_function_5354(iVar5,&uStack_8b0,&uStack_8d8);
    piVar19 = piStack_35c;
    if ((piStack_35c != (int *)0x0) &&
       (iVar5 = piStack_35c[1], piStack_35c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piStack_35c);
      (**(code **)((ulonglong)*(uint *)(*piStack_35c + 8) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      iVar5 = piVar19[2];
      if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
        uVar24 = CONCAT44(uVar9,piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      }
    }
    piVar19 = piStack_364;
    if ((piStack_364 != (int *)0x0) &&
       (iVar5 = piStack_364[1], piStack_364[1] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piStack_364);
      (**(code **)((ulonglong)*(uint *)(*piStack_364 + 8) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      iVar5 = piVar19[2];
      if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
        uVar24 = CONCAT44(uVar9,piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      }
    }
    piVar19 = uStack_370._4_4_;
    if ((uStack_370._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_370._4_4_[1], uStack_370._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,uStack_370._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_370._4_4_ + 8) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      iVar5 = piVar19[2];
      if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
        uVar24 = CONCAT44(uVar9,piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      }
    }
  }
  uStack_60c = 0xf;
  uStack_610 = 0x12ef76;
  iVar5 = piVar14[1];
  puStack_380 = (undefined8 *)CONCAT71(uStack_107,uStack_108);
  iStack_37c = (int)((uint7)uStack_107 >> 0x18);
  uStack_378 = (undefined1)uStack_100;
  uStack_377 = (undefined7)((ulonglong)uStack_100 >> 8);
  uStack_370._0_4_ = (int *)uStack_f8;
  uStack_370._4_4_ = piStack_f4;
  if (piStack_f4 != (int *)0x0) {
    piStack_f4[1] = piStack_f4[1] + 1;
  }
  puStack_368 = (undefined4 *)auStack_f0;
  piStack_364 = (int *)auStack_ec._0_4_;
  if ((int *)auStack_ec._0_4_ != (int *)0x0) {
    *(int *)(auStack_ec._0_4_ + 4) = *(int *)(auStack_ec._0_4_ + 4) + 1;
  }
  uStack_360 = auStack_ec._4_4_;
  piStack_35c = (int *)auStack_ec._8_4_;
  if ((int *)auStack_ec._8_4_ != (int *)0x0) {
    *(int *)(auStack_ec._8_4_ + 4) = *(int *)(auStack_ec._8_4_ + 4) + 1;
  }
  uStack_358 = auStack_28._0_4_;
  iStack_354 = auStack_28._4_4_;
  uStack_350._0_4_ = auStack_28._8_4_;
  uStack_350._4_4_ = auStack_28._12_4_;
  uStack_348 = uStack_18;
  piStack_344 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_340._0_4_ = uStack_10;
  uStack_340._4_4_ = piStack_c;
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_338 = uStack_8;
  piStack_334 = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  _auStack_330 = auStack_58;
  uStack_320._4_4_ = piStack_44;
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_318 = uStack_40;
  piStack_314 = piStack_3c;
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_310._0_4_ = uStack_38;
  uStack_310._4_4_ = piStack_34;
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  uStack_63c = 3;
  ppuStack_640 = &puStack_380;
  uStack_8e0 = CONCAT44(3,ppuStack_640);
  unnamed_function_5755(&uStack_638,&uStack_8e0);
  uStack_8e8 = CONCAT44(uStack_60c,uStack_610);
  uStack_910 = uStack_638;
  auStack_908 = auStack_630;
  auStack_8f8 = auStack_620;
  unnamed_function_5354(iVar5,&uStack_8e8,&uStack_910);
  piVar19 = uStack_310._4_4_;
  if ((uStack_310._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_310._4_4_[1], uStack_310._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,uStack_310._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_310._4_4_ + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  piVar19 = piStack_314;
  if ((piStack_314 != (int *)0x0) &&
     (iVar5 = piStack_314[1], piStack_314[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_314);
    (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  if ((uStack_320._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_320._4_4_[1], uStack_320._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,uStack_320._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = uStack_320._4_4_[2];
    if ((iVar5 == 0) || (uStack_320._4_4_[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,uStack_320._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  piVar19 = piStack_334;
  if ((piStack_334 != (int *)0x0) &&
     (iVar5 = piStack_334[1], piStack_334[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_334);
    (**(code **)((ulonglong)*(uint *)(*piStack_334 + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  piVar19 = uStack_340._4_4_;
  if ((uStack_340._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_340._4_4_[1], uStack_340._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,uStack_340._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_340._4_4_ + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  piVar19 = piStack_344;
  if ((piStack_344 != (int *)0x0) &&
     (iVar5 = piStack_344[1], piStack_344[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_344);
    (**(code **)((ulonglong)*(uint *)(*piStack_344 + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  piVar19 = piStack_35c;
  if ((piStack_35c != (int *)0x0) &&
     (iVar5 = piStack_35c[1], piStack_35c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_35c);
    (**(code **)((ulonglong)*(uint *)(*piStack_35c + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  piVar19 = piStack_364;
  if ((piStack_364 != (int *)0x0) &&
     (iVar5 = piStack_364[1], piStack_364[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_364);
    (**(code **)((ulonglong)*(uint *)(*piStack_364 + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  piVar19 = uStack_370._4_4_;
  if ((uStack_370._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_370._4_4_[1], uStack_370._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,uStack_370._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_370._4_4_ + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar19[2];
    if ((iVar5 == 0) || (piVar19[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  puStack_228 = (undefined8 *)0x13cc80;
  uStack_378 = 0;
  uStack_377 = 0;
  uStack_370._0_4_ = (int *)0x0;
  uStack_370._4_4_ = (int *)0x0;
  puStack_368 = (undefined4 *)0x0;
  piStack_364 = (int *)0x0;
  uStack_360 = 0;
  piStack_35c = (int *)0x0;
  puStack_380 = (undefined8 *)CONCAT31(puStack_380._1_3_,4);
  iVar5 = piVar14[4];
  iStack_224 = 0xc;
  piStack_364 = (int *)export::_Znwm(0x18);
  piStack_364[5] = 0;
  *piStack_364 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_364 + 1) = ZEXT816(0);
  puStack_368 = piStack_364 + 3;
  uStack_918 = CONCAT44(iStack_224,puStack_228);
  uStack_940 = CONCAT44(iStack_37c,puStack_380);
  auStack_938._1_7_ = uStack_377;
  auStack_938[0] = uStack_378;
  auStack_938._8_4_ = (int *)uStack_370;
  auStack_938._12_4_ = uStack_370._4_4_;
  uStack_920 = CONCAT44(piStack_35c,uStack_360);
  uStack_928 = CONCAT44(piStack_364,puStack_368);
  unnamed_function_5354(iVar5,&uStack_918,&uStack_940);
  iVar5 = piVar14[1];
  puStack_228 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_228 + 0xe) = 0;
  *puStack_228 = CONCAT26(uRam0013a84b,uRam0013a845);
  *(ulonglong *)((int)puStack_228 + 6) = CONCAT62(uRam0013a84d,uRam0013a84b);
  iStack_224 = 0xe;
  iStack_220 = -0x7ffffff0;
  puStack_380 = (undefined8 *)CONCAT31(puStack_380._1_3_,1);
  uStack_378 = 0;
  uStack_377 = 0;
  uStack_370._0_4_ = (int *)0x0;
  uStack_370._4_4_ = (int *)0x0;
  puStack_368 = (undefined4 *)0x0;
  piStack_364 = (int *)0x0;
  uStack_360 = 0;
  piStack_35c = (int *)0x0;
  unnamed_function_5350(iVar5,&puStack_228,&puStack_380);
  piVar14 = piStack_35c;
  if ((piStack_35c != (int *)0x0) &&
     (iVar5 = piStack_35c[1], piStack_35c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_35c);
    (**(code **)((ulonglong)*(uint *)(*piStack_35c + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar14[2];
    if ((iVar5 == 0) || (piVar14[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  piVar14 = piStack_364;
  if ((piStack_364 != (int *)0x0) &&
     (iVar5 = piStack_364[1], piStack_364[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_364);
    (**(code **)((ulonglong)*(uint *)(*piStack_364 + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar14[2];
    if ((iVar5 == 0) || (piVar14[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  piVar14 = uStack_370._4_4_;
  if ((uStack_370._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_370._4_4_[1], uStack_370._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,uStack_370._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_370._4_4_ + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar14[2];
    if ((iVar5 == 0) || (piVar14[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  if (iStack_220 < 0) {
    unnamed_function_14769(puStack_228);
  }
  if ((piStack_10c != (int *)0x0) &&
     (iVar5 = piStack_10c[1], piStack_10c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_10c);
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piStack_10c[2];
    if ((iVar5 == 0) || (piStack_10c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piStack_10c);
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  if ((piStack_114 != (int *)0x0) &&
     (iVar5 = piStack_114[1], piStack_114[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_114);
    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piStack_114[2];
    if ((iVar5 == 0) || (piStack_114[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piStack_114);
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  if ((piStack_11c != (int *)0x0) &&
     (iVar5 = piStack_11c[1], piStack_11c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_11c);
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piStack_11c[2];
    if ((iVar5 == 0) || (piStack_11c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piStack_11c);
      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  uVar10 = auStack_ec._8_4_;
  if (((int *)auStack_ec._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_ec._8_4_ + 4), *(int *)(auStack_ec._8_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,auStack_ec._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ec._8_4_ + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = *(int *)(uVar10 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar10 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,uVar10);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  uVar10 = auStack_ec._0_4_;
  if (((int *)auStack_ec._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_ec._0_4_ + 4), *(int *)(auStack_ec._0_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,auStack_ec._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ec._0_4_ + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = *(int *)(uVar10 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar10 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,uVar10);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  piVar14 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) && (iVar5 = piStack_f4[1], piStack_f4[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar24 = CONCAT44(uVar9,piStack_f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar14[2];
    if ((iVar5 == 0) || (piVar14[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  uVar10 = auStack_c4._8_4_;
  if (((int *)auStack_c4._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_c4._8_4_ + 4), *(int *)(auStack_c4._8_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,auStack_c4._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c4._8_4_ + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = *(int *)(uVar10 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar10 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,uVar10);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  uVar10 = auStack_c4._0_4_;
  if (((int *)auStack_c4._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_c4._0_4_ + 4), *(int *)(auStack_c4._0_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,auStack_c4._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c4._0_4_ + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = *(int *)(uVar10 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar10 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,uVar10);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  piVar14 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar5 = piStack_cc[1], piStack_cc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar24 = CONCAT44(uVar9,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piVar14[2];
    if ((iVar5 == 0) || (piVar14[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar24 = CONCAT44(uVar9,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piStack_34[2];
    if ((iVar5 == 0) || (piStack_34[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar24 = CONCAT44(uVar9,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piStack_3c[2];
    if ((iVar5 == 0) || (piStack_3c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar24 = CONCAT44(uVar9,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piStack_44[2];
    if ((iVar5 == 0) || (piStack_44[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar24 = CONCAT44(uVar9,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar24);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    iVar5 = piStack_c[2];
    if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar24 = CONCAT44(uVar9,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar24);
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar9,piStack_14));
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F5713   WASM index 5713  Address 0x80592260 */

void unnamed_function_5713(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 (*pauVar5) [16];
  double dVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 param1_00;
  int iVar10;
  int iVar11;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int aiStack_13c [7];
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  uVar4 = 0;
  piVar9 = (int *)0x0;
  _auStack_10 = ZEXT816(0);
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  uStack_2c = 10;
  uStack_30 = 0x134f50;
  auStack_c._0_4_ = puVar1;
  auStack_10 = (undefined1  [4])(puVar1 + 3);
  uStack_188 = 0xa00134f50;
  pcVar2 = (char *)unnamed_function_7014(param2,&uStack_188);
  piVar7 = (int *)0x1c0b78;
  if (*pcVar2 == '\x04') {
    piVar7 = *(int **)(pcVar2 + 0x18);
  }
  if (piVar7[1] != 0) {
    iVar11 = *piVar7;
    iVar8 = iVar11 + piVar7[1] * 0x28;
    do {
      iVar3 = unnamed_function_5754(iVar11);
      if (iVar3 != 0) {
        uStack_34 = 3;
        uStack_38 = 0x153fd3;
        uStack_190 = 0x300153fd3;
        uVar4 = unnamed_function_7014(iVar11,&uStack_190);
        dVar6 = unnamed_function_5753(uVar4);
        if (0.0 < dVar6) {
          aiStack_13c[4] = 5;
          aiStack_13c[3] = 0x142dcc;
          uStack_198 = 0x500142dcc;
          pauVar5 = (undefined1 (*) [16])unnamed_function_7014(iVar11,&uStack_198);
          aiStack_13c[5] = 0x142bfb;
          auStack_120 = *pauVar5;
          uStack_110 = *(undefined4 *)pauVar5[1];
          iStack_10c = *(int *)(pauVar5[1] + 4);
          if (iStack_10c != 0) {
            *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
          }
          uStack_108 = *(undefined4 *)(pauVar5[1] + 8);
          iStack_104 = *(int *)(pauVar5[1] + 0xc);
          if (iStack_104 != 0) {
            *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
          }
          uStack_100 = *(undefined4 *)pauVar5[2];
          iStack_fc = *(int *)(pauVar5[2] + 4);
          if (iStack_fc != 0) {
            *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
          }
          aiStack_13c[2] = 3;
          aiStack_13c[1] = 0x153fd3;
          uStack_1a0 = 0x300153fd3;
          pauVar5 = (undefined1 (*) [16])unnamed_function_7014(iVar11,&uStack_1a0);
          uStack_f8 = 0x146670;
          auStack_f0 = *pauVar5;
          iStack_dc = *(int *)(pauVar5[1] + 4);
          uStack_e0 = *(undefined4 *)pauVar5[1];
          if (iStack_dc != 0) {
            *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
          }
          uStack_d8 = *(undefined4 *)(pauVar5[1] + 8);
          iStack_d4 = *(int *)(pauVar5[1] + 0xc);
          if (iStack_d4 != 0) {
            *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
          }
          uStack_d0 = *(undefined4 *)pauVar5[2];
          iStack_cc = *(int *)(pauVar5[2] + 4);
          if (iStack_cc != 0) {
            *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
          }
          aiStack_13c[0] = 4;
          uStack_140 = 0x131467;
          uStack_1a8 = 0x400131467;
          pauVar5 = (undefined1 (*) [16])unnamed_function_7014(iVar11,&uStack_1a8);
          uStack_c8 = 0x1313df;
          auStack_c0 = *pauVar5;
          iStack_ac = *(int *)(pauVar5[1] + 4);
          uStack_b0 = *(undefined4 *)pauVar5[1];
          if (iStack_ac != 0) {
            *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
          }
          uStack_a8 = *(undefined4 *)(pauVar5[1] + 8);
          iStack_a4 = *(int *)(pauVar5[1] + 0xc);
          if (iStack_a4 != 0) {
            *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
          }
          uStack_a0 = *(undefined4 *)pauVar5[2];
          iStack_9c = *(int *)(pauVar5[2] + 4);
          if (iStack_9c != 0) {
            *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
          }
          uStack_144 = 10;
          uStack_148 = 0x1328c0;
          uStack_1b0 = 0xa001328c0;
          pauVar5 = (undefined1 (*) [16])unnamed_function_7014(iVar11,&uStack_1b0);
          uStack_98 = 0x1328b6;
          auStack_90 = *pauVar5;
          iStack_7c = *(int *)(pauVar5[1] + 4);
          uStack_80 = *(undefined4 *)pauVar5[1];
          if (iStack_7c != 0) {
            *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
          }
          uStack_78 = *(undefined4 *)(pauVar5[1] + 8);
          iStack_74 = *(int *)(pauVar5[1] + 0xc);
          if (iStack_74 != 0) {
            *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
          }
          uStack_70 = *(undefined4 *)pauVar5[2];
          iStack_6c = *(int *)(pauVar5[2] + 4);
          if (iStack_6c != 0) {
            *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
          }
          uStack_64 = 4;
          piStack_68 = aiStack_13c + 5;
          uStack_1b8 = CONCAT44(4,piStack_68);
          unnamed_function_5756(auStack_60,&uStack_1b8);
          uStack_1c0 = uStack_40;
          auStack_1d0 = auStack_50;
          auStack_1e0 = auStack_60;
          unnamed_function_7013(&uStack_28,auStack_1e0);
          iVar3 = 0xc0;
          do {
            piVar9 = *(int **)((int)aiStack_13c + iVar3 + 0x10);
            if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
              iVar10 = piVar9[2];
              if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
            piVar9 = *(int **)((int)aiStack_13c + iVar3 + 8);
            if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
              iVar10 = piVar9[2];
              if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
            piVar9 = *(int **)((int)aiStack_13c + iVar3);
            if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
              iVar10 = piVar9[2];
              if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
            iVar3 = iVar3 + -0x30;
          } while (iVar3 != 0);
        }
      }
      iVar11 = iVar11 + 0x28;
      uVar4 = uStack_18;
      piVar9 = piStack_14;
    } while (iVar11 != iVar8);
  }
  uStack_14c = 0xf;
  uStack_150 = 0x1343ab;
  param1_00 = *param1;
  auStack_180._1_7_ = uStack_27;
  auStack_180[0] = uStack_28;
  auStack_180._8_8_ = uStack_20;
  if (piVar9 != (int *)0x0) {
    piVar9[1] = piVar9[1] + 1;
  }
  uStack_168 = auStack_10;
  piStack_164 = (int *)auStack_c._0_4_;
  if ((int *)auStack_c._0_4_ != (int *)0x0) {
    *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
  }
  uStack_160 = auStack_c._4_4_;
  piStack_15c = (int *)auStack_c._8_4_;
  if ((int *)auStack_c._8_4_ != (int *)0x0) {
    *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
  }
  uStack_154 = 1;
  puStack_158 = auStack_180;
  uStack_1e8 = CONCAT44(1,puStack_158);
  uStack_170 = uVar4;
  piStack_16c = piVar9;
  unnamed_function_5755(aiStack_13c + 5,&uStack_1e8);
  uStack_1f0 = CONCAT44(uStack_14c,uStack_150);
  uStack_218 = CONCAT44(aiStack_13c[6],aiStack_13c[5]);
  auStack_210 = auStack_120;
  auStack_200._4_4_ = iStack_10c;
  auStack_200._0_4_ = uStack_110;
  auStack_200._8_4_ = uStack_108;
  auStack_200._12_4_ = iStack_104;
  unnamed_function_5354(param1_00,&uStack_1f0,&uStack_218);
  piVar9 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar11 = piStack_15c[1], piStack_15c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_164;
  if ((piStack_164 != (int *)0x0) &&
     (iVar11 = piStack_164[1], piStack_164[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar11 = piStack_16c[1], piStack_16c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar4 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar11 = *(int *)(uVar4 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar4 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uVar4 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar11 = *(int *)(uVar4 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar4 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar9 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
}



/* F5714   WASM index 5714  Address 0x80592b60 */

void unnamed_function_5714(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  undefined4 param1_00;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xb;
  uStack_8 = 0x12e617;
  auStack_28 = ZEXT816(0);
  _auStack_18 = ZEXT816(0);
  uStack_30 = 4;
  param1_00 = *param1;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  auStack_18._4_4_ = puVar1;
  auStack_18._0_4_ = puVar1 + 3;
  uStack_38 = CONCAT44(uStack_4,uStack_8);
  uStack_60 = CONCAT71(uStack_2f,uStack_30);
  auStack_58 = auStack_28;
  uStack_40 = uStack_10;
  uStack_48 = auStack_18;
  unnamed_function_5354(param1_00,&uStack_38,&uStack_60);
  return;
}



/* F5715   WASM index 5715  Address 0x80592c40 */

void unnamed_function_5715(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined1 (*pauVar2) [16];
  undefined4 param1_00;
  int iVar3;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8c = 8;
  uStack_90 = 0x13ae65;
  uStack_4 = 0xb;
  uStack_8 = 0x13bea4;
  param1_00 = *param1;
  uStack_a0 = 0x80013ae65;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_a0);
  auStack_88 = *pauVar2;
  uStack_78 = *(undefined4 *)pauVar2[1];
  piStack_74 = *(int **)(pauVar2[1] + 4);
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  uStack_70 = *(undefined4 *)(pauVar2[1] + 8);
  piStack_6c = *(int **)(pauVar2[1] + 0xc);
  if (piStack_6c != (int *)0x0) {
    piStack_6c[1] = piStack_6c[1] + 1;
  }
  uStack_68 = *(undefined4 *)pauVar2[2];
  piStack_64 = *(int **)(pauVar2[2] + 4);
  if (piStack_64 != (int *)0x0) {
    piStack_64[1] = piStack_64[1] + 1;
  }
  uStack_94 = 10;
  uStack_98 = 0x145259;
  uStack_a8 = 0xa00145259;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_a8);
  auStack_60 = *pauVar2;
  uStack_50 = *(undefined4 *)pauVar2[1];
  piStack_4c = *(int **)(pauVar2[1] + 4);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = *(undefined4 *)(pauVar2[1] + 8);
  piStack_44 = *(int **)(pauVar2[1] + 0xc);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_40 = *(undefined4 *)pauVar2[2];
  piStack_3c = *(int **)(pauVar2[2] + 4);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_34 = 2;
  puStack_38 = auStack_88;
  uStack_b0 = CONCAT44(2,puStack_38);
  unnamed_function_5755(&uStack_30,&uStack_b0);
  uStack_b8 = CONCAT44(uStack_4,uStack_8);
  uStack_e0 = uStack_30;
  auStack_d8 = auStack_28;
  auStack_c8 = auStack_18;
  unnamed_function_5354(param1_00,&uStack_b8,&uStack_e0);
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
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
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5716   WASM index 5716  Address 0x80593031 */

void unnamed_function_5716(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined1 (*pauVar2) [16];
  undefined4 param1_00;
  int iVar3;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_64 = 10;
  uStack_68 = 0x145259;
  uStack_4 = 0xb;
  uStack_8 = 0x13b9c5;
  param1_00 = *param1;
  uStack_70 = 0xa00145259;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_70);
  auStack_60 = *pauVar2;
  uStack_50 = *(undefined4 *)pauVar2[1];
  piStack_4c = *(int **)(pauVar2[1] + 4);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = *(undefined4 *)(pauVar2[1] + 8);
  piStack_44 = *(int **)(pauVar2[1] + 0xc);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_40 = *(undefined4 *)pauVar2[2];
  piStack_3c = *(int **)(pauVar2[2] + 4);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_34 = 1;
  puStack_38 = auStack_60;
  uStack_78 = CONCAT44(1,puStack_38);
  unnamed_function_5755(&uStack_30,&uStack_78);
  uStack_80 = CONCAT44(uStack_4,uStack_8);
  uStack_a8 = uStack_30;
  auStack_a0 = auStack_28;
  auStack_90 = auStack_18;
  unnamed_function_5354(param1_00,&uStack_80,&uStack_a8);
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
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
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5717   WASM index 5717  Address 0x80593270 */

void unnamed_function_5717(int *param1,undefined4 param2,int param3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int param3_00;
  int param2_00;
  undefined4 uVar7;
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined4 uStack_224;
  uint *puStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 uStack_210;
  undefined7 uStack_20f;
  double dStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  uint uStack_1e8;
  undefined4 uStack_1e4;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  int *piStack_1d4;
  undefined1 auStack_1d0 [4];
  undefined1 auStack_1cc [188];
  char cStack_110;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [12];
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [8];
  undefined8 uStack_c0;
  char cStack_8;
  
  iVar4 = 0;
  bVar1 = false;
  if (3 < *(uint *)(param3 + 8)) {
    iVar4 = **(int **)(param3 + 4);
  }
  puVar5 = (undefined4 *)*param1;
  _auStack_f0 = ZEXT816(0);
  uStack_100 = 0;
  uStack_f8 = 0;
  piStack_f4 = (int *)0x0;
  uStack_108 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_ec._0_4_ = puVar3;
  auStack_f0 = (undefined1  [4])(puVar3 + 3);
  if (0 < iVar4) {
    iVar2 = 8;
    do {
      if (*(uint *)(param3 + 8) < iVar2 + 4U) break;
      piVar6 = (int *)(*(int *)(param3 + 4) + iVar2);
      param3_00 = *piVar6;
      param2_00 = piVar6[-1];
      cStack_110 = '\0';
      uStack_1e8 = uStack_1e8 & 0xffffff00;
      cStack_8 = '\0';
      uStack_e0 = 0;
      unnamed_function_5701(*puVar5,param2_00,param3_00,&uStack_e0);
      if (cStack_8 == '\x01') {
        unnamed_function_5330(&uStack_e0);
      }
      if (cStack_110 == '\x01') {
        unnamed_function_5330(&uStack_1e8);
      }
      if (param2_00 == 0) {
        uStack_200 = 0;
        uStack_1f8 = 0;
        uStack_1f0 = 0;
        uStack_210 = 2;
        dStack_208 = (double)param3_00;
        auStack_240 = ZEXT816(0);
        uStack_230 = 0;
        auStack_250._1_7_ = uStack_20f;
        auStack_250[0] = 2;
        auStack_250._8_8_ = dStack_208;
        unnamed_function_7013(&uStack_108,auStack_250);
        bVar1 = (bool)(param3_00 == 8 | bVar1);
      }
      iVar2 = iVar2 + 8;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  uStack_1e4 = 0xb;
  uStack_1e8 = 0x12e617;
  auStack_d8 = ZEXT816(0);
  _auStack_c8 = ZEXT816(0);
  uStack_e0 = 4;
  uVar7 = puVar5[1];
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_c8._4_4_ = puVar3;
  auStack_c8._0_4_ = puVar3 + 3;
  uStack_258 = CONCAT44(uStack_1e4,uStack_1e8);
  uStack_280 = CONCAT71(uStack_df,uStack_e0);
  auStack_278 = auStack_d8;
  uStack_260 = uStack_c0;
  uStack_268 = auStack_c8;
  unnamed_function_5354(uVar7,&uStack_258,&uStack_280);
  iVar4 = unnamed_function_7011(&uStack_108);
  if (iVar4 != 0) {
    uStack_214 = 0xd;
    uStack_218 = 0x144d48;
    uVar7 = puVar5[2];
    uStack_1e8 = (uint)CONCAT71(uStack_107,uStack_108);
    uStack_1e4 = (undefined4)((uint7)uStack_107 >> 0x18);
    uStack_1e0 = uStack_100;
    uStack_1d8 = uStack_f8;
    piStack_1d4 = piStack_f4;
    if (piStack_f4 != (int *)0x0) {
      piStack_f4[1] = piStack_f4[1] + 1;
    }
    if (auStack_ec._0_4_ != 0) {
      *(int *)(auStack_ec._0_4_ + 4) = *(int *)(auStack_ec._0_4_ + 4) + 1;
    }
    _auStack_1d0 = _auStack_f0;
    if (auStack_ec._8_4_ != 0) {
      *(int *)(auStack_ec._8_4_ + 4) = *(int *)(auStack_ec._8_4_ + 4) + 1;
    }
    uStack_21c = 1;
    puStack_220 = &uStack_1e8;
    uStack_288 = CONCAT44(1,puStack_220);
    unnamed_function_5755(&uStack_e0,&uStack_288);
    uStack_290 = CONCAT44(uStack_214,uStack_218);
    uStack_2b8 = CONCAT71(uStack_df,uStack_e0);
    auStack_2b0 = auStack_d8;
    auStack_2a0 = _auStack_c8;
    unnamed_function_5354(uVar7,&uStack_290,&uStack_2b8);
    uVar7 = auStack_1cc._8_4_;
    if (((int *)auStack_1cc._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_1cc._8_4_ + 4), *(int *)(auStack_1cc._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1cc._8_4_ + 8) * 4))(auStack_1cc._8_4_);
      iVar4 = *(int *)(uVar7 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    uVar7 = auStack_1cc._0_4_;
    if (((int *)auStack_1cc._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_1cc._0_4_ + 4), *(int *)(auStack_1cc._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1cc._0_4_ + 8) * 4))(auStack_1cc._0_4_);
      iVar4 = *(int *)(uVar7 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar6 = piStack_1d4;
    if ((piStack_1d4 != (int *)0x0) &&
       (iVar4 = piStack_1d4[1], piStack_1d4[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(piStack_1d4);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  if (bVar1) {
    uStack_224 = 0xf;
    uStack_228 = 0x142b35;
    uStack_1e0 = 0;
    uStack_1d8 = 0;
    piStack_1d4 = (int *)0x0;
    _auStack_1d0 = ZEXT816(0);
    uStack_1e8 = CONCAT31(uStack_1e8._1_3_,4);
    uVar7 = puVar5[2];
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    auStack_1cc._0_4_ = puVar3;
    auStack_1d0 = (undefined1  [4])(puVar3 + 3);
    uStack_2c0 = CONCAT44(uStack_224,uStack_228);
    uStack_2e8 = CONCAT44(uStack_1e4,uStack_1e8);
    auStack_2e0._8_4_ = uStack_1d8;
    auStack_2e0._0_8_ = uStack_1e0;
    auStack_2e0._12_4_ = piStack_1d4;
    uStack_2c8 = auStack_1cc._4_8_;
    uStack_2d0 = _auStack_1d0;
    unnamed_function_5354(uVar7,&uStack_2c0,&uStack_2e8);
  }
  uVar7 = auStack_ec._8_4_;
  if (((int *)auStack_ec._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_ec._8_4_ + 4), *(int *)(auStack_ec._8_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ec._8_4_ + 8) * 4))(auStack_ec._8_4_);
    iVar4 = *(int *)(uVar7 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  uVar7 = auStack_ec._0_4_;
  if (((int *)auStack_ec._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_ec._0_4_ + 4), *(int *)(auStack_ec._0_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ec._0_4_ + 8) * 4))(auStack_ec._0_4_);
    iVar4 = *(int *)(uVar7 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  piVar6 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) && (iVar4 = piStack_f4[1], piStack_f4[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F5718   WASM index 5718  Address 0x80593927 */

void unnamed_function_5718(int *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 param1_00;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  double dVar9;
  longlong lVar10;
  undefined1 uVar11;
  int param1_01;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [12];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar9 = (double)CONCAT44(in_register_20000004,param1);
  iVar14 = 0;
  iVar13 = 0;
  uVar15 = 0;
  uStack_34 = 10;
  uStack_38 = 0x13167f;
  param1_01 = *param1;
  do {
    uStack_60 = CONCAT44(uStack_34,uStack_38);
    uVar7 = 0;
    uVar6 = (undefined4)((ulonglong)dVar9 >> 0x20);
    uVar4 = unnamed_function_7014(param2,&uStack_60);
    uVar4 = unnamed_function_7012(uVar4,iVar14);
    dVar9 = (double)CONCAT44(uVar6,uVar4);
    iVar5 = unnamed_function_5754(uVar4);
    if (iVar5 == 0) {
      uVar11 = 0;
    }
    else {
      uStack_3c = 3;
      uStack_40 = 0x153fd3;
      uStack_68 = 0x300153fd3;
      uVar6 = (undefined4)((ulonglong)dVar9 >> 0x20);
      param1_00 = unnamed_function_7014(uVar4,&uStack_68);
      dVar9 = (double)CONCAT44(uVar6,param1_00);
      iVar5 = unnamed_function_5754(param1_00);
      if (iVar5 == 0) {
        uVar11 = 0;
      }
      else {
        uStack_44 = 5;
        uStack_48 = 0x142dcc;
        uStack_70 = 0x500142dcc;
        uVar6 = unnamed_function_7014(uVar4,&uStack_70);
        iVar5 = unnamed_function_5749(uVar6);
        if (iVar5 == 0) {
          dVar9 = unnamed_function_5753(uVar6);
        }
        else {
          lVar10 = unnamed_function_5751(uVar6);
          dVar9 = (double)lVar10;
        }
        uVar7 = unnamed_function_5280(dVar9);
        uStack_4c = 3;
        uStack_50 = 0x153fd3;
        uStack_78 = 0x300153fd3;
        uVar6 = unnamed_function_7014(uVar4,&uStack_78);
        iVar5 = unnamed_function_5749(uVar6);
        if (iVar5 == 0) {
          dVar9 = unnamed_function_5753(uVar6);
        }
        else {
          lVar10 = unnamed_function_5751(uVar6);
          dVar9 = (double)lVar10;
        }
        uVar6 = unnamed_function_5280(dVar9);
        uVar15 = CONCAT44(uVar6,uVar7) >> 8;
        uVar7 = uVar7 & 0xff;
        uVar11 = 1;
      }
    }
    puVar12 = (undefined8 *)(*(int *)(param1_01 + 0x840) + iVar13);
    *puVar12 = CONCAT44((int)(uVar15 >> 0x18),(uint)(uVar15 << 8) | uVar7);
    *(undefined1 *)(puVar12 + 1) = uVar11;
    iVar13 = iVar13 + 0xc;
    iVar14 = iVar14 + 1;
  } while (iVar14 != 8);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_20;
  _auStack_28 = auVar1 << 0x40;
  uStack_30 = 3;
  uVar4 = (undefined4)((ulonglong)dVar9 >> 0x20);
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar8 + 0x17) = 5;
  *puVar8 = 0x174328;
  *(undefined8 *)(puVar8 + 1) = 0;
  *(undefined1 *)((int)puVar8 + 0x11) = 0;
  *(undefined1 *)(puVar8 + 4) = uRam0013cb3c;
  puVar8[3] = uRam0013cb38;
  uStack_54 = 1;
  _auStack_18 = ZEXT816(0);
  uStack_20._0_4_ = puVar8 + 3;
  uStack_20._4_4_ = puVar8;
  puStack_58 = &uStack_30;
  uStack_80 = CONCAT44(1,puStack_58);
  unnamed_function_5491(param1_01,&uStack_80);
  uVar6 = auStack_14._8_4_;
  if (((int *)auStack_14._8_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_14._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar14 = *(int *)(uVar6 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar6 + 8) = iVar14 + -1, iVar14 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_14._0_4_;
  if (((int *)auStack_14._0_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_14._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar14 = *(int *)(uVar6 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar6 + 8) = iVar14 + -1, iVar14 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_20._4_4_));
    iVar14 = piVar2[2];
    if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uStack_4 = 0xb;
  uStack_8 = 0x12e617;
  _auStack_28 = ZEXT816(0);
  _auStack_18 = ZEXT816(0);
  uStack_30 = 4;
  iVar14 = param1[1];
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  puVar8[5] = 0;
  *puVar8 = 0x1743b8;
  *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
  auStack_14._0_4_ = puVar8;
  auStack_18 = (undefined1  [4])(puVar8 + 3);
  uStack_88 = CONCAT44(uStack_4,uStack_8);
  uStack_b0 = CONCAT71(uStack_2f,uStack_30);
  auStack_a8 = _auStack_28;
  uStack_90 = auStack_14._4_8_;
  uStack_98 = _auStack_18;
  unnamed_function_5354(iVar14,&uStack_88,&uStack_b0);
  return;
}



/* F5719   WASM index 5719  Address 0x80593cfe */

void unnamed_function_5719(int *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined1 uVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  double dVar9;
  double dVar10;
  longlong lVar11;
  int iVar12;
  ulonglong *puVar13;
  ulonglong uVar14;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [12];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar3 = 0;
  uVar14 = 0;
  uStack_34 = 8;
  uStack_38 = 0x13ae65;
  iVar12 = *param1;
  uStack_60 = 0x80013ae65;
  uVar5 = unnamed_function_7014(param2,&uStack_60);
  dVar9 = unnamed_function_5753(uVar5);
  if ((0.0 <= dVar9) && (dVar9 < 8.0)) {
    uStack_3c = 7;
    uStack_40 = 0x153f6f;
    uStack_68 = 0x700153f6f;
    uVar5 = unnamed_function_7014(param2,&uStack_68);
    iVar6 = unnamed_function_5754(uVar5);
    if (iVar6 != 0) {
      uStack_44 = 9;
      uStack_48 = 0x142d78;
      uStack_70 = 0x900142d78;
      uVar5 = unnamed_function_7014(param2,&uStack_70);
      iVar6 = unnamed_function_5749(uVar5);
      if (iVar6 == 0) {
        dVar10 = unnamed_function_5753(uVar5);
      }
      else {
        lVar11 = unnamed_function_5751(uVar5);
        dVar10 = (double)lVar11;
      }
      uVar7 = unnamed_function_5280(dVar10);
      uStack_4c = 7;
      uStack_50 = 0x153f6f;
      uStack_78 = 0x700153f6f;
      uVar5 = unnamed_function_7014(param2,&uStack_78);
      iVar6 = unnamed_function_5749(uVar5);
      if (iVar6 == 0) {
        dVar10 = unnamed_function_5753(uVar5);
      }
      else {
        lVar11 = unnamed_function_5751(uVar5);
        dVar10 = (double)lVar11;
      }
      uVar5 = unnamed_function_5280(dVar10);
      in_register_20000004 = (undefined4)((ulonglong)dVar10 >> 0x20);
      uVar14 = (ulonglong)(uVar7 & 0xff) | CONCAT44(uVar5,uVar7) & 0xffffffffffffff00;
      uVar3 = 1;
    }
    puVar13 = (ulonglong *)(*(int *)(iVar12 + 0x840) + (int)dVar9 * 0xc);
    *(undefined1 *)(puVar13 + 1) = uVar3;
    *puVar13 = uVar14;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uStack_20;
    _auStack_28 = auVar1 << 0x40;
    uStack_30 = 3;
    puVar8 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar8 + 0x17) = 5;
    *puVar8 = 0x174328;
    *(undefined8 *)(puVar8 + 1) = 0;
    *(undefined1 *)((int)puVar8 + 0x11) = 0;
    *(undefined1 *)(puVar8 + 4) = uRam0013cb3c;
    puVar8[3] = uRam0013cb38;
    uStack_54 = 1;
    _auStack_18 = ZEXT816(0);
    uStack_20._0_4_ = puVar8 + 3;
    uStack_20._4_4_ = puVar8;
    puStack_58 = &uStack_30;
    uStack_80 = CONCAT44(1,puStack_58);
    unnamed_function_5491(iVar12,&uStack_80);
    uVar5 = auStack_14._8_4_;
    if (((int *)auStack_14._8_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,auStack_14._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar12 = *(int *)(uVar5 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar5 + 8) = iVar12 + -1, iVar12 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar5 = auStack_14._0_4_;
    if (((int *)auStack_14._0_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,auStack_14._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar12 = *(int *)(uVar5 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar5 + 8) = iVar12 + -1, iVar12 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar2 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,uStack_20._4_4_));
      iVar12 = piVar2[2];
      if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uStack_4 = 0xb;
    uStack_8 = 0x12e617;
    _auStack_28 = ZEXT816(0);
    _auStack_18 = ZEXT816(0);
    uStack_30 = 4;
    iVar12 = param1[1];
    puVar8 = (undefined4 *)export::_Znwm(0x18);
    puVar8[5] = 0;
    *puVar8 = 0x1743b8;
    *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
    auStack_14._0_4_ = puVar8;
    auStack_18 = (undefined1  [4])(puVar8 + 3);
    uStack_88 = CONCAT44(uStack_4,uStack_8);
    uStack_b0 = CONCAT71(uStack_2f,uStack_30);
    auStack_a8 = _auStack_28;
    uStack_90 = auStack_14._4_8_;
    uStack_98 = _auStack_18;
    unnamed_function_5354(iVar12,&uStack_88,&uStack_b0);
  }
  return;
}



/* F5720   WASM index 5720  Address 0x805940c5 */

void unnamed_function_5720(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [8];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [12];
  int *piStack_134;
  undefined1 *puStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 *puStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [4];
  int iStack_114;
  undefined8 uStack_110;
  int *piStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  byte bStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  dVar6 = 0.0;
  iVar4 = *param1;
  *(undefined1 *)(iVar4 + 0x9b0) = 1;
  uStack_f8 = 0;
  piStack_f4 = (int *)0x0;
  piStack_108 = (int *)0x0;
  piStack_104 = (int *)0x0;
  uStack_100 = 0;
  piStack_fc = (int *)0x0;
  uStack_110 = 0x3ff0000000000000;
  auStack_118[0] = 1;
  unnamed_function_240(iVar4 + 0x9b8,auStack_118);
  piVar1 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) && (iVar5 = piStack_f4[1], piStack_f4[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_fc;
  if ((piStack_fc != (int *)0x0) && (iVar5 = piStack_fc[1], piStack_fc[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar5 = piStack_104[1], piStack_104[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_110 = 0;
  auStack_118[0] = 3;
  piStack_104 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_104 + 0x17) = 6;
  *piStack_104 = 0x174328;
  piStack_104[1] = 0;
  piStack_104[2] = 0;
  *(undefined1 *)((int)piStack_104 + 0x12) = 0;
  *(undefined2 *)(piStack_104 + 4) = uRam0013fd98;
  piStack_104[3] = iRam0013fd94;
  uStack_2c = 1;
  uStack_100 = 0;
  piStack_fc = (int *)0x0;
  uStack_f8 = 0;
  piStack_f4 = (int *)0x0;
  piStack_108 = piStack_104 + 3;
  puStack_30 = auStack_118;
  uStack_160 = CONCAT44(1,puStack_30);
  unnamed_function_5491(iVar4,&uStack_160);
  piVar1 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) && (iVar5 = piStack_f4[1], piStack_f4[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_fc;
  if ((piStack_fc != (int *)0x0) && (iVar5 = piStack_fc[1], piStack_fc[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar5 = piStack_104[1], piStack_104[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_34 = 0xb;
  uStack_38 = 0x131707;
  uStack_168 = 0xb00131707;
  uVar2 = unnamed_function_7014(param1[1] + 0xe8,&uStack_168);
  dVar3 = unnamed_function_5753(uVar2);
  bStack_40 = 0;
  auStack_118[0] = 0;
  if (((0.0 <= dVar3) && (*(char *)(iVar4 + 0x81c) == '\x01')) &&
     (dVar3 < (double)*(uint *)(iVar4 + 0x814))) {
    unnamed_function_5703(auStack_118,*(int *)(iVar4 + 0x810) + (int)dVar3 * 0xe0);
    dVar6 = (double)iStack_114;
    if ((bStack_40 & 1) == 0) {
      dVar6 = 0.0;
    }
  }
  *(undefined1 *)(iVar4 + 0x9e0) = 1;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  piStack_18 = (int *)0x0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_28 = 2;
  dStack_20 = dVar6;
  unnamed_function_240(iVar4 + 0x9e8,&uStack_28);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  dStack_20 = 0.0;
  uStack_28 = 3;
  piStack_14 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_14 + 0x17) = 9;
  *piStack_14 = 0x174328;
  piStack_14[1] = 0;
  piStack_14[2] = 0;
  *(undefined1 *)((int)piStack_14 + 0x15) = 0;
  *(undefined1 *)(piStack_14 + 5) = uRam00147993;
  *(undefined8 *)(piStack_14 + 3) = uRam0014798b;
  uStack_11c = 1;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  piStack_18 = piStack_14 + 3;
  puStack_120 = &uStack_28;
  uStack_170 = CONCAT44(1,puStack_120);
  unnamed_function_5491(iVar4,&uStack_170);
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
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_124 = 9;
  uStack_128 = 0x144604;
  uStack_12c = 1;
  iVar4 = param1[1];
  uStack_148 = 0;
  uStack_150 = 0x3ff0000000000000;
  auStack_158[0] = 1;
  _auStack_140 = ZEXT816(0);
  puStack_130 = auStack_158;
  uStack_178 = CONCAT44(1,puStack_130);
  unnamed_function_5755(&uStack_28,&uStack_178);
  uStack_180 = CONCAT44(uStack_124,uStack_128);
  uStack_1a8 = CONCAT71(uStack_27,uStack_28);
  auStack_1a0._8_4_ = piStack_18;
  auStack_1a0._0_8_ = dStack_20;
  auStack_1a0._12_4_ = piStack_14;
  auStack_190._4_4_ = piStack_c;
  auStack_190._0_4_ = uStack_10;
  auStack_190._8_4_ = uStack_8;
  auStack_190._12_4_ = piStack_4;
  unnamed_function_5354(iVar4,&uStack_180,&uStack_1a8);
  piVar1 = piStack_134;
  if ((piStack_134 != (int *)0x0) &&
     (iVar4 = piStack_134[1], piStack_134[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_140._4_4_;
  if (((int *)auStack_140._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(auStack_140._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_148._4_4_;
  if ((uStack_148._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))(uStack_148._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (bStack_40 == 1) {
    unnamed_function_5330(auStack_118);
  }
  return;
}



/* F5721   WASM index 5721  Address 0x8059493a */

void unnamed_function_5721(int *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined8 uStack_64;
  int *piStack_5c;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined8 **ppuStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [8];
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  iVar6 = *param1;
  *(undefined1 *)(iVar6 + 0x9b0) = 1;
  _auStack_10 = ZEXT216(0);
  _auStack_20 = ZEXT216(0);
  uStack_28 = 1;
  unnamed_function_240(iVar6 + 0x9b8,&uStack_28);
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar4 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar3 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_18;
  _auStack_20 = auVar1 << 0x40;
  uStack_28 = 3;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar5 + 0x17) = 6;
  *puVar5 = 0x174328;
  *(undefined8 *)(puVar5 + 1) = 0;
  *(undefined1 *)((int)puVar5 + 0x12) = 0;
  *(undefined2 *)(puVar5 + 4) = uRam0013fd98;
  puVar5[3] = uRam0013fd94;
  uStack_2c = 1;
  _auStack_10 = ZEXT216(0);
  uStack_18._0_4_ = puVar5 + 3;
  uStack_18._4_4_ = puVar5;
  puStack_30 = &uStack_28;
  uStack_78 = CONCAT44(1,puStack_30);
  unnamed_function_5491(iVar6,&uStack_78);
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar4 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar3 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  *(undefined1 *)(iVar6 + 0x9e0) = 1;
  _auStack_10 = ZEXT216(0);
  _auStack_20 = ZEXT216(0);
  uStack_28 = 2;
  unnamed_function_240(iVar6 + 0x9e8,&uStack_28);
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar4 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar3 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uStack_18;
  _auStack_20 = auVar2 << 0x40;
  uStack_28 = 3;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar5 + 0x17) = 9;
  *puVar5 = 0x174328;
  *(undefined8 *)(puVar5 + 1) = 0;
  *(undefined1 *)((int)puVar5 + 0x15) = 0;
  *(undefined1 *)(puVar5 + 5) = uRam00147993;
  *(undefined8 *)(puVar5 + 3) = uRam0014798b;
  uStack_34 = 1;
  _auStack_10 = ZEXT216(0);
  uStack_18._0_4_ = puVar5 + 3;
  uStack_18._4_4_ = puVar5;
  puStack_38 = &uStack_28;
  uStack_80 = CONCAT44(1,puStack_38);
  unnamed_function_5491(iVar6,&uStack_80);
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar4 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar6 = *(int *)(uVar4 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar3 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  iVar6 = param1[1];
  puStack_70 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_70 + 0xb) = 0;
  *puStack_70 = CONCAT17((undefined1)uRam0013170e,uRam00131707);
  *(undefined4 *)((int)puStack_70 + 7) = uRam0013170e;
  uStack_6c = 0xb;
  iStack_68 = -0x7ffffff0;
  _auStack_20 = ZEXT816(0xbff0000000000000);
  uStack_28 = 2;
  _auStack_10 = ZEXT816(0);
  unnamed_function_5350(iVar6,&puStack_70,&uStack_28);
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar4 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar6 = *(int *)(uVar4 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar3 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (iStack_68 < 0) {
    unnamed_function_14769(puStack_70);
  }
  uStack_3c = 9;
  uStack_40 = 0x144604;
  uStack_44 = 1;
  iVar6 = param1[1];
  puStack_70 = (undefined8 *)CONCAT31(puStack_70._1_3_,1);
  iStack_68 = 0;
  uStack_64 = SUB168(ZEXT816(0),4);
  piStack_5c = (int *)0x0;
  _auStack_58 = ZEXT816(0);
  ppuStack_48 = &puStack_70;
  uStack_88 = CONCAT44(1,ppuStack_48);
  unnamed_function_5755(&uStack_28,&uStack_88);
  uStack_90 = CONCAT44(uStack_3c,uStack_40);
  uStack_b8 = CONCAT71(uStack_27,uStack_28);
  auStack_b0 = _auStack_20;
  auStack_a0 = _auStack_10;
  unnamed_function_5354(iVar6,&uStack_90,&uStack_b8);
  piVar3 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar4 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar6 = *(int *)(uVar4 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar3 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F5722   WASM index 5722  Address 0x805952a3 */

void unnamed_function_5722(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 9;
  uStack_8 = 0x144604;
  uVar3 = *param1;
  uVar2 = unnamed_function_5754(param1[1] + 0x9b8);
  uStack_34 = 1;
  uStack_50 = 0;
  auStack_60[0] = 1;
  _auStack_48 = ZEXT816(0);
  dStack_58 = (double)uVar2;
  puStack_38 = auStack_60;
  uStack_68 = CONCAT44(1,puStack_38);
  unnamed_function_5755(&uStack_30,&uStack_68);
  uStack_70 = CONCAT44(uStack_4,uStack_8);
  uStack_98 = uStack_30;
  auStack_90 = auStack_28;
  auStack_80 = auStack_18;
  unnamed_function_5354(uVar3,&uStack_70,&uStack_98);
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar3 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5723   WASM index 5723  Address 0x80595470 */

void unnamed_function_5723(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  int iStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 auStack_f8 [2];
  undefined1 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar6 = (int *)*param2;
  if (*(char *)(*piVar6 + 0x24) == '\x01') {
    uVar1 = unnamed_function_7012(param3,0);
    uVar2 = unnamed_function_7012(param3,2);
    iVar3 = unnamed_function_5759(uVar1,uVar2);
    if (iVar3 != 0) {
      uVar1 = unnamed_function_7012(param3,1);
      uVar2 = unnamed_function_7012(param3,3);
      iVar3 = unnamed_function_5759(uVar1,uVar2);
      if (iVar3 != 0) goto code_r0x805958b6;
    }
    uStack_4 = 0x16;
    uStack_8 = 0x15331a;
    iVar7 = piVar6[1];
    uVar1 = unnamed_function_7012(param3,0);
    iVar3 = unnamed_function_5749(uVar1);
    if (iVar3 == 0) {
      dVar4 = unnamed_function_5753(uVar1);
    }
    else {
      lVar5 = unnamed_function_5751(uVar1);
      dVar4 = (double)lVar5;
    }
    iVar3 = unnamed_function_5280(dVar4);
    uStack_e0 = 0;
    uStack_f0 = 2;
    auStack_f8[0] = 0x13b183;
    auStack_d8 = ZEXT816(0);
    dStack_e8 = (double)iVar3;
    uVar1 = unnamed_function_7012(param3,1);
    iVar3 = unnamed_function_5749(uVar1);
    if (iVar3 == 0) {
      dVar4 = unnamed_function_5753(uVar1);
    }
    else {
      lVar5 = unnamed_function_5751(uVar1);
      dVar4 = (double)lVar5;
    }
    iVar3 = unnamed_function_5280(dVar4);
    uStack_b0 = 0;
    uStack_c0 = 2;
    uStack_c8 = 0x13ae23;
    auStack_a8 = ZEXT816(0);
    dStack_b8 = (double)iVar3;
    uVar1 = unnamed_function_7012(param3,2);
    iVar3 = unnamed_function_5749(uVar1);
    if (iVar3 == 0) {
      dVar4 = unnamed_function_5753(uVar1);
    }
    else {
      lVar5 = unnamed_function_5751(uVar1);
      dVar4 = (double)lVar5;
    }
    iVar3 = unnamed_function_5280(dVar4);
    uStack_80 = 0;
    uStack_90 = 2;
    uStack_98 = 0x1394a2;
    auStack_78 = ZEXT816(0);
    dStack_88 = (double)iVar3;
    uVar1 = unnamed_function_7012(param3,3);
    iVar3 = unnamed_function_5749(uVar1);
    if (iVar3 == 0) {
      dVar4 = unnamed_function_5753(uVar1);
    }
    else {
      lVar5 = unnamed_function_5751(uVar1);
      dVar4 = (double)lVar5;
    }
    iVar3 = unnamed_function_5280(dVar4);
    uStack_34 = 4;
    uStack_50 = 0;
    uStack_60 = 2;
    uStack_68 = 0x13ad93;
    auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar3;
    puStack_38 = auStack_f8;
    uStack_100 = CONCAT44(4,puStack_38);
    unnamed_function_5756(auStack_30,&uStack_100);
    uStack_108 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(iVar7,0x1300000a,&uStack_108,auStack_30);
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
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
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar3 = piStack_1c[2];
      if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    iVar3 = 0xc0;
    do {
      piVar6 = *(int **)((int)auStack_f8 + iVar3 + -4);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)&uStack_108 + iVar3 + 4);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)&iStack_10c + iVar3);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      iVar3 = iVar3 + -0x30;
    } while (iVar3 != 0);
  }
code_r0x805958b6:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5724   WASM index 5724  Address 0x805958f8 */

void unnamed_function_5724(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  int param1_01;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  undefined8 uStack_88;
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
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*(int *)*param2 + 0x24) == '\x01') {
    uStack_4 = 0x1b;
    uStack_8 = 0x153536;
    param1_01 = ((int *)*param2)[1];
    uStack_80 = 0;
    uStack_88 = 0x3ff0000000000000;
    uStack_90 = 2;
    auStack_98[0] = 0x152138;
    _auStack_78 = ZEXT816(0);
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      param1_00 = (double)lVar6;
    }
    iVar5 = unnamed_function_5280(param1_00);
    uStack_34 = 2;
    uStack_50 = 0;
    uStack_60 = 2;
    uStack_68 = 0x13ae65;
    _auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar5;
    puStack_38 = auStack_98;
    uStack_a0 = CONCAT44(2,puStack_38);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(auStack_30,&uStack_a0);
    uStack_a8 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(param1_01,0x13000019,&uStack_a8,auStack_30);
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_c[2];
      if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_14[2];
      if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_1c[2];
      if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_80._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5725   WASM index 5725  Address 0x80595d52 */

void unnamed_function_5725(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  longlong lVar7;
  int param1_00;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined1 uStack_c0;
  undefined8 uStack_b8;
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
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*(int *)*param2 + 0x24) == '\x01') {
    uStack_4 = 0x15;
    uStack_8 = 0x153656;
    param1_00 = ((int *)*param2)[1];
    uStack_b0 = 0;
    uStack_b8 = 0x3ff0000000000000;
    uStack_c0 = 2;
    auStack_c8[0] = 0x152138;
    _auStack_a8 = ZEXT816(0);
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    uStack_80 = 0;
    uStack_90 = 2;
    uStack_98 = 0x13ae65;
    _auStack_78 = ZEXT816(0);
    dStack_88 = (double)iVar5;
    uVar4 = unnamed_function_7012(param3,1);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    uStack_34 = 3;
    uStack_50 = 0;
    uStack_60 = 2;
    uStack_68 = 0x131558;
    _auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar5;
    puStack_38 = auStack_c8;
    uStack_d0 = CONCAT44(3,puStack_38);
    uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_5756(auStack_30,&uStack_d0);
    uStack_d8 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(param1_00,0x13000073,&uStack_d8,auStack_30);
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_c[2];
      if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_14[2];
      if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_1c[2];
      if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_80._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar5 = piStack_9c[1], piStack_9c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_a8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_b0._4_4_;
    if ((uStack_b0._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_b0._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5726   WASM index 5726  Address 0x80596311 */

void unnamed_function_5726(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 param1_00;
  undefined1 (*pauVar3) [16];
  longlong lVar4;
  double param1_01;
  int *piVar5;
  int iVar6;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined4 uStack_1d0;
  int aiStack_1cc [7];
  undefined1 auStack_1b0 [16];
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined1 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  int *piStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [12];
  int *piStack_d4;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined1 uStack_c0;
  undefined8 uStack_b8;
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
  undefined1 auStack_60 [16];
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
  
  piVar5 = (int *)*param2;
  uVar1 = unnamed_function_7012(param3,1);
  if ((*(char *)(*piVar5 + 0x24) == '\x01') && (iVar2 = unnamed_function_5754(uVar1), iVar2 != 0)) {
    uStack_4 = 0x1c;
    uStack_8 = 0x151d8e;
    iVar6 = piVar5[1];
    uStack_b0 = 0;
    uStack_b8 = 0x3ff0000000000000;
    uStack_c0 = 2;
    auStack_c8[0] = 0x152138;
    _auStack_a8 = ZEXT816(0);
    param1_00 = unnamed_function_7012(param3,0);
    iVar2 = unnamed_function_5749(param1_00);
    if (iVar2 == 0) {
      param1_01 = unnamed_function_5753(param1_00);
    }
    else {
      lVar4 = unnamed_function_5751(param1_00);
      param1_01 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(param1_01);
    aiStack_1cc[4] = 4;
    aiStack_1cc[3] = 0x142bfb;
    uStack_80 = 0;
    uStack_90 = 2;
    uStack_98 = 0x13ae65;
    _auStack_78 = ZEXT816(0);
    dStack_88 = (double)iVar2;
    uStack_1d8 = 0x400142bfb;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(uVar1,&uStack_1d8);
    aiStack_1cc[5] = 0x142dcc;
    auStack_1b0 = *pauVar3;
    uStack_1a0 = *(undefined4 *)pauVar3[1];
    iStack_19c = *(int *)(pauVar3[1] + 4);
    if (iStack_19c != 0) {
      *(int *)(iStack_19c + 4) = *(int *)(iStack_19c + 4) + 1;
    }
    uStack_198 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_194 = *(int *)(pauVar3[1] + 0xc);
    if (iStack_194 != 0) {
      *(int *)(iStack_194 + 4) = *(int *)(iStack_194 + 4) + 1;
    }
    uStack_190 = *(undefined4 *)pauVar3[2];
    iStack_18c = *(int *)(pauVar3[2] + 4);
    if (iStack_18c != 0) {
      *(int *)(iStack_18c + 4) = *(int *)(iStack_18c + 4) + 1;
    }
    aiStack_1cc[2] = 2;
    aiStack_1cc[1] = 0x146670;
    uStack_1e0 = 0x200146670;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(uVar1,&uStack_1e0);
    uStack_188 = 0x153fd3;
    auStack_180 = *pauVar3;
    iStack_16c = *(int *)(pauVar3[1] + 4);
    uStack_170 = *(undefined4 *)pauVar3[1];
    if (iStack_16c != 0) {
      *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
    }
    uStack_168 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_164 = *(int *)(pauVar3[1] + 0xc);
    if (iStack_164 != 0) {
      *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
    }
    uStack_160 = *(undefined4 *)pauVar3[2];
    iStack_15c = *(int *)(pauVar3[2] + 4);
    if (iStack_15c != 0) {
      *(int *)(iStack_15c + 4) = *(int *)(iStack_15c + 4) + 1;
    }
    aiStack_1cc[0] = 3;
    uStack_1d0 = 0x1313df;
    uStack_1e8 = 0x3001313df;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(uVar1,&uStack_1e8);
    uStack_158 = 0x131467;
    auStack_150 = *pauVar3;
    iStack_13c = *(int *)(pauVar3[1] + 4);
    uStack_140 = *(undefined4 *)pauVar3[1];
    if (iStack_13c != 0) {
      *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
    }
    uStack_138 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_134 = *(int *)(pauVar3[1] + 0xc);
    if (iStack_134 != 0) {
      *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
    }
    uStack_130 = *(undefined4 *)pauVar3[2];
    iStack_12c = *(int *)(pauVar3[2] + 4);
    if (iStack_12c != 0) {
      *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
    }
    uStack_f4 = 4;
    uStack_120 = 2;
    uStack_128 = 0x1328c0;
    auStack_118 = ZEXT816(0);
    auStack_108 = ZEXT816(0);
    piStack_f8 = aiStack_1cc + 5;
    uStack_1f0 = CONCAT44(4,piStack_f8);
    unnamed_function_5756(auStack_f0,&uStack_1f0);
    uStack_40 = uStack_d0;
    uStack_34 = 3;
    uStack_68 = 0x13b4ee;
    auStack_60 = auStack_f0;
    _auStack_50 = _auStack_e0;
    uStack_d0 = 0;
    puStack_38 = auStack_c8;
    uStack_1f8 = CONCAT44(3,puStack_38);
    _auStack_e0 = ZEXT816(0);
    unnamed_function_5756(auStack_30,&uStack_1f8);
    uStack_200 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(iVar6,0x13000047,&uStack_200,auStack_30);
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
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar2 = piStack_1c[2];
      if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    piVar5 = uStack_40._4_4_;
    if ((uStack_40._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar5 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar2 = piStack_6c[1], piStack_6c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar5 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar2 = piStack_9c[1], piStack_9c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar5 = uStack_b0._4_4_;
    if ((uStack_b0._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_d0._4_4_;
    if ((uStack_d0._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_d4;
    if ((piStack_d4 != (int *)0x0) &&
       (iVar2 = piStack_d4[1], piStack_d4[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_e0._4_4_;
    if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(auStack_e0._4_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    iVar2 = 0xc0;
    do {
      piVar5 = *(int **)((int)aiStack_1cc + iVar2 + 0x10);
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
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5727   WASM index 5727  Address 0x80596db8 */

void unnamed_function_5727(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  double dVar7;
  int *piVar8;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar8 = (int *)*param2;
  if (*(char *)(*piVar8 + 0x24) == '\x01') {
    uVar2 = unnamed_function_7012(param3,0);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar7 = unnamed_function_5753(uVar2);
    }
    else {
      lVar6 = unnamed_function_5751(uVar2);
      dVar7 = (double)lVar6;
    }
    uVar4 = unnamed_function_5280(dVar7);
    uVar4 = uVar4 & 0xffff;
    uVar2 = (undefined4)((ulonglong)dVar7 >> 0x20);
    uVar5 = unnamed_function_7012(param3,1);
    dVar7 = unnamed_function_5753(uVar5);
    if ((0.0 <= dVar7) && (dVar7 < 65534.0)) {
      dVar7 = dVar7 + 1.0;
      iVar3 = unnamed_function_5280(dVar7);
      uVar2 = (undefined4)((ulonglong)dVar7 >> 0x20);
      uVar4 = iVar3 << 0x10 | uVar4;
    }
    uStack_34 = 1;
    uStack_4 = 0x1f;
    uStack_8 = 0x150826;
    puStack_38 = auStack_68;
    iVar3 = piVar8[1];
    uStack_70 = CONCAT44(1,puStack_38);
    uStack_50 = 0;
    dStack_58 = (double)(int)uVar4;
    uStack_60 = 2;
    auStack_68[0] = 0x1478aa;
    _auStack_48 = ZEXT816(0);
    unnamed_function_5756(auStack_30,&uStack_70);
    uStack_78 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(iVar3,0x130000a7,&uStack_78,auStack_30);
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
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
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piStack_14[2];
      if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piStack_1c[2];
      if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar8 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar5 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = *(int *)(uVar5 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar5 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar8 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(CONCAT44(uVar2,uStack_50._4_4_))
      ;
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5728   WASM index 5728  Address 0x80597117 */

void unnamed_function_5728(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  longlong lVar7;
  int param1_00;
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
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*(int *)*param2 + 0x24) == '\x01') {
    uStack_4 = 0x21;
    uStack_8 = 0x150740;
    param1_00 = ((int *)*param2)[1];
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    uStack_b0 = 0;
    uStack_c0 = 2;
    auStack_c8[0] = 0x13ae65;
    _auStack_a8 = ZEXT816(0);
    dStack_b8 = (double)iVar5;
    uVar4 = unnamed_function_7012(param3,1);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    uStack_80 = 0;
    uStack_90 = 2;
    uStack_98 = 0x142d78;
    _auStack_78 = ZEXT816(0);
    dStack_88 = (double)iVar5;
    uVar4 = unnamed_function_7012(param3,2);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    uStack_34 = 3;
    uStack_50 = 0;
    uStack_60 = 2;
    uStack_68 = 0x153f6f;
    _auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar5;
    puStack_38 = auStack_c8;
    uStack_d0 = CONCAT44(3,puStack_38);
    uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_5756(auStack_30,&uStack_d0);
    uStack_d8 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(param1_00,0x130000a1,&uStack_d8,auStack_30);
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_c[2];
      if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_14[2];
      if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_1c[2];
      if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_80._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar5 = piStack_9c[1], piStack_9c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_a8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_b0._4_4_;
    if ((uStack_b0._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_b0._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5729   WASM index 5729  Address 0x805976f3 */

void unnamed_function_5729(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  longlong lVar7;
  double param1_00;
  int param1_01;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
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
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*(int *)*param2 + 0x24) == '\x01') {
    uStack_4 = 0x16;
    uStack_8 = 0x152d2e;
    param1_01 = ((int *)*param2)[1];
    uVar3 = unnamed_function_7012(param3,0);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      param1_00 = unnamed_function_5753(uVar3);
    }
    else {
      lVar7 = unnamed_function_5751(uVar3);
      param1_00 = (double)lVar7;
    }
    iVar4 = unnamed_function_5280(param1_00);
    uStack_80 = 0;
    uStack_90 = 2;
    auStack_98[0] = 0x13ae65;
    _auStack_78 = ZEXT816(0);
    dStack_88 = (double)iVar4;
    uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
    uVar5 = unnamed_function_7012(param3,1);
    uVar6 = unnamed_function_5754(uVar5);
    uStack_34 = 2;
    uStack_50 = 0;
    uStack_60 = 2;
    uStack_68 = 0x13cb1b;
    _auStack_48 = ZEXT816(0);
    dStack_58 = (double)uVar6;
    puStack_38 = auStack_98;
    uStack_a0 = CONCAT44(2,puStack_38);
    unnamed_function_5756(auStack_30,&uStack_a0);
    uStack_a8 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(param1_01,0x130000b0,&uStack_a8,auStack_30);
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar2 = CONCAT44(uVar3,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_c[2];
      if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_14[2];
      if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_1c[2];
      if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_80._4_4_))
      ;
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5730   WASM index 5730  Address 0x80597b52 */

void unnamed_function_5730(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  double dVar7;
  longlong lVar8;
  int *piVar9;
  int iVar10;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 auStack_148 [2];
  undefined1 uStack_140;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined1 uStack_110;
  double dStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined1 uStack_b0;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  double dStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  piVar9 = (int *)*param2;
  if (*(char *)(*piVar9 + 0x24) == '\x01') {
    pcVar3 = (char *)unnamed_function_7012(param3,2);
    if (*pcVar3 == '\x04') {
      _auStack_10 = ZEXT816(0);
      uStack_20 = 0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      uStack_28 = 4;
      iVar6 = 0;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x1743b8;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      auStack_c._0_4_ = puVar4;
      auStack_10 = (undefined1  [4])(puVar4 + 3);
      do {
        uVar5 = unnamed_function_7012(param3,2);
        uVar5 = unnamed_function_7012(uVar5,iVar6);
        iVar10 = unnamed_function_5749(uVar5);
        if (iVar10 == 0) {
          dVar7 = unnamed_function_5753(uVar5);
        }
        else {
          lVar8 = unnamed_function_5751(uVar5);
          dVar7 = (double)lVar8;
        }
        iVar10 = unnamed_function_5280(dVar7);
        uStack_40 = 0;
        uStack_38 = 0;
        uStack_30 = 0;
        uStack_50 = CONCAT31(uStack_50._1_3_,2);
        dStack_48 = (double)iVar10;
        auStack_170 = ZEXT816(0);
        uStack_160 = 0;
        auStack_180._4_4_ = uStack_4c;
        auStack_180._0_4_ = uStack_50;
        auStack_180._8_8_ = dStack_48;
        unnamed_function_7013(&uStack_28,auStack_180);
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x13);
      uStack_54 = 0x19;
      uStack_58 = 0x150a14;
      iVar10 = piVar9[1];
      uVar5 = unnamed_function_7012(param3,0);
      iVar6 = unnamed_function_5749(uVar5);
      if (iVar6 == 0) {
        dVar7 = unnamed_function_5753(uVar5);
      }
      else {
        lVar8 = unnamed_function_5751(uVar5);
        dVar7 = (double)lVar8;
      }
      iVar6 = unnamed_function_5280(dVar7);
      uStack_130 = 0;
      uStack_140 = 2;
      auStack_148[0] = 0x142c6b;
      auStack_128 = ZEXT816(0);
      dStack_138 = (double)iVar6;
      uVar5 = unnamed_function_7012(param3,1);
      iVar6 = unnamed_function_5749(uVar5);
      if (iVar6 == 0) {
        dVar7 = unnamed_function_5753(uVar5);
      }
      else {
        lVar8 = unnamed_function_5751(uVar5);
        dVar7 = (double)lVar8;
      }
      iVar6 = unnamed_function_5280(dVar7);
      uStack_100 = 0;
      uStack_110 = 2;
      uStack_118 = 0x13ae65;
      auStack_f8 = ZEXT816(0);
      uStack_e8 = 0x1374be;
      dStack_108 = (double)iVar6;
      auStack_e0._1_7_ = uStack_27;
      auStack_e0[0] = uStack_28;
      auStack_e0._8_8_ = uStack_20;
      uStack_d0 = CONCAT44(piStack_14,uStack_18);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      if (auStack_c._0_4_ != 0) {
        *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
      }
      auStack_c8 = _auStack_10;
      if (auStack_c._8_4_ != 0) {
        *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
      }
      uVar5 = unnamed_function_7012(param3,3);
      iVar6 = unnamed_function_5749(uVar5);
      if (iVar6 == 0) {
        dVar7 = unnamed_function_5753(uVar5);
      }
      else {
        lVar8 = unnamed_function_5751(uVar5);
        dVar7 = (double)lVar8;
      }
      iVar6 = unnamed_function_5280(dVar7);
      uStack_84 = 4;
      uStack_a0 = 0;
      uStack_b0 = 2;
      uStack_b8 = 0x131615;
      auStack_98 = ZEXT816(0);
      dStack_a8 = (double)iVar6;
      puStack_88 = auStack_148;
      uStack_188 = CONCAT44(4,puStack_88);
      uVar5 = (undefined4)((ulonglong)dVar7 >> 0x20);
      unnamed_function_5756(&puStack_80,&uStack_188);
      uStack_190 = CONCAT44(uStack_54,uStack_58);
      uVar2 = CONCAT44(uVar5,iVar10);
      unnamed_function_5370(iVar10,0x130000c2,&uStack_190,&puStack_80);
      if ((piStack_5c != (int *)0x0) &&
         (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar2);
        iVar6 = piStack_5c[2];
        if ((iVar6 == 0) || (piStack_5c[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_5c);
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar2);
        }
      }
      if ((piStack_64 != (int *)0x0) &&
         (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_64);
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar2);
        iVar6 = piStack_64[2];
        if ((iVar6 == 0) || (piStack_64[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_64);
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(uVar2);
        }
      }
      if ((piStack_6c != (int *)0x0) &&
         (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
        iVar6 = piStack_6c[2];
        if ((iVar6 == 0) || (piStack_6c[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_6c);
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(uVar2);
        }
      }
      iVar6 = 0xc0;
      do {
        piVar9 = *(int **)((int)auStack_148 + iVar6 + -4);
        if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar2);
          iVar10 = piVar9[2];
          if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
          }
        }
        piVar9 = *(int **)((int)&uStack_158 + iVar6 + 4);
        if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar2);
          iVar10 = piVar9[2];
          if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
          }
        }
        piVar9 = *(int **)((int)&uStack_160 + iVar6 + 4);
        if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar2);
          iVar10 = piVar9[2];
          if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
          }
        }
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = iVar6 + -0x30;
      } while (iVar6 != 0);
      uVar1 = auStack_c._8_4_;
      if (((int *)auStack_c._8_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        uVar2 = CONCAT44(uVar5,auStack_c._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = *(int *)(uVar1 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(uVar5,uVar1);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
          uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar1 = auStack_c._0_4_;
      if (((int *)auStack_c._0_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        uVar2 = CONCAT44(uVar5,auStack_c._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar2);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = *(int *)(uVar1 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(uVar5,uVar1);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
          uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar9 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar5,piStack_14));
        iVar6 = piVar9[2];
        if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
    }
    else {
      uStack_4c = 0x15;
      uStack_50 = 0x1532cc;
      iVar10 = piVar9[1];
      uVar5 = unnamed_function_7012(param3,0);
      iVar6 = unnamed_function_5749(uVar5);
      if (iVar6 == 0) {
        dVar7 = unnamed_function_5753(uVar5);
      }
      else {
        lVar8 = unnamed_function_5751(uVar5);
        dVar7 = (double)lVar8;
      }
      iVar6 = unnamed_function_5280(dVar7);
      uStack_130 = 0;
      uStack_140 = 2;
      auStack_148[0] = 0x142c6b;
      auStack_128 = ZEXT816(0);
      dStack_138 = (double)iVar6;
      uVar5 = unnamed_function_7012(param3,1);
      iVar6 = unnamed_function_5749(uVar5);
      if (iVar6 == 0) {
        dVar7 = unnamed_function_5753(uVar5);
      }
      else {
        lVar8 = unnamed_function_5751(uVar5);
        dVar7 = (double)lVar8;
      }
      iVar6 = unnamed_function_5280(dVar7);
      uStack_100 = 0;
      uStack_110 = 2;
      uStack_118 = 0x13ae65;
      auStack_f8 = ZEXT816(0);
      dStack_108 = (double)iVar6;
      uVar5 = unnamed_function_7012(param3,2);
      iVar6 = unnamed_function_5749(uVar5);
      if (iVar6 == 0) {
        dVar7 = unnamed_function_5753(uVar5);
      }
      else {
        lVar8 = unnamed_function_5751(uVar5);
        dVar7 = (double)lVar8;
      }
      iVar6 = unnamed_function_5280(dVar7);
      uStack_d0 = 0;
      auStack_e0[0] = 2;
      uStack_e8 = 0x1374bf;
      auStack_c8 = ZEXT816(0);
      auStack_e0._8_8_ = (double)iVar6;
      uVar5 = unnamed_function_7012(param3,3);
      iVar6 = unnamed_function_5749(uVar5);
      if (iVar6 == 0) {
        dVar7 = unnamed_function_5753(uVar5);
      }
      else {
        lVar8 = unnamed_function_5751(uVar5);
        dVar7 = (double)lVar8;
      }
      iVar6 = unnamed_function_5280(dVar7);
      uStack_7c = 4;
      uStack_a0 = 0;
      uStack_b0 = 2;
      uStack_b8 = 0x131615;
      auStack_98 = ZEXT816(0);
      dStack_a8 = (double)iVar6;
      puStack_80 = auStack_148;
      uStack_150 = CONCAT44(4,puStack_80);
      unnamed_function_5756(&uStack_28,&uStack_150);
      uStack_158 = CONCAT44(uStack_4c,uStack_50);
      unnamed_function_5370(iVar10,0x130000b8,&uStack_158,&uStack_28);
      uVar5 = auStack_c._8_4_;
      if (((int *)auStack_c._8_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
        iVar6 = *(int *)(uVar5 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      if (((int *)auStack_c._0_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
        iVar6 = *(int *)(auStack_c._0_4_ + 8);
        if ((iVar6 == 0) || (*(int *)(auStack_c._0_4_ + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 0x10) * 4))(auStack_c._0_4_);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar6 = piStack_14[2];
        if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      iVar6 = 0xc0;
      do {
        piVar9 = *(int **)((int)auStack_148 + iVar6 + -4);
        if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar10 = piVar9[2];
          if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        piVar9 = *(int **)((int)&uStack_158 + iVar6 + 4);
        if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar10 = piVar9[2];
          if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        piVar9 = *(int **)((int)&uStack_160 + iVar6 + 4);
        if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar10 = piVar9[2];
          if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        iVar6 = iVar6 + -0x30;
      } while (iVar6 != 0);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5731   WASM index 5731  Address 0x8059862f */

void unnamed_function_5731(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  longlong lVar6;
  int *piVar7;
  int iVar8;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  double dStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined8 *puStack_30;
  longlong lStack_2c;
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar7 = (int *)*param2;
  if (*(char *)(*piVar7 + 0x24) == '\x01') {
    uVar3 = unnamed_function_7012(param3,0);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar5 = unnamed_function_5753(uVar3);
    }
    else {
      lVar6 = unnamed_function_5751(uVar3);
      dVar5 = (double)lVar6;
    }
    iVar4 = unnamed_function_5280(dVar5);
    uVar3 = (undefined4)((ulonglong)dVar5 >> 0x20);
    if (iVar4 < 0) {
      iVar4 = -1;
    }
    else {
      uVar3 = unnamed_function_7012(param3,0);
      iVar4 = unnamed_function_5749(uVar3);
      if (iVar4 == 0) {
        dVar5 = unnamed_function_5753(uVar3);
      }
      else {
        lVar6 = unnamed_function_5751(uVar3);
        dVar5 = (double)lVar6;
      }
      iVar4 = unnamed_function_5280(dVar5);
      uVar3 = (undefined4)((ulonglong)dVar5 >> 0x20);
    }
    iVar8 = *piVar7;
    puStack_30 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_30 + 0xb) = 0;
    *puStack_30 = CONCAT17((undefined1)uRam0013170e,uRam00131707);
    *(undefined4 *)((int)puStack_30 + 7) = uRam0013170e;
    lStack_2c = -0x7fffffeffffffff5;
    uStack_58 = 0.0;
    dStack_60 = (double)iVar4;
    auStack_68[0] = CONCAT31(auStack_68[0]._1_3_,2);
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    unnamed_function_5350(iVar8,&puStack_30,auStack_68);
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if (lStack_2c < 0) {
      unnamed_function_14769(puStack_30);
    }
    uStack_4 = 0x1a;
    uStack_8 = 0x151a67;
    puStack_38 = auStack_68;
    iVar8 = piVar7[1];
    uStack_34 = 1;
    uStack_70 = CONCAT44(1,puStack_38);
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    uStack_58 = (double)(iVar4 + 1);
    dStack_60 = (double)CONCAT71(dStack_60._1_7_,2);
    auStack_68[0] = 0x15428d;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    unnamed_function_5756(&puStack_30,&uStack_70);
    uStack_78 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(iVar8,0x1300009f,&uStack_78,&puStack_30);
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar2 = CONCAT44(uVar3,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_c[2];
      if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_14[2];
      if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_1c[2];
      if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar7 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar7 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar7 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(CONCAT44(uVar3,piStack_4c));
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5732   WASM index 5732  Address 0x80598b09 */

void unnamed_function_5732(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*(int *)*param2 + 0x24) == '\x01') {
    uStack_34 = 1;
    uStack_4 = 0x1b;
    uStack_8 = 0x15321e;
    puStack_38 = auStack_68;
    iVar3 = ((int *)*param2)[1];
    uStack_70 = CONCAT44(1,puStack_38);
    uStack_60 = 2;
    auStack_68[0] = 0x15428d;
    auStack_58 = ZEXT816(0);
    _auStack_48 = ZEXT816(0);
    unnamed_function_5756(auStack_30,&uStack_70);
    uStack_78 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(iVar3,0x130000a0,&uStack_78,auStack_30);
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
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
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar3 = piStack_1c[2];
      if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    piVar2 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_58._12_4_;
    if (((int *)auStack_58._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5733   WASM index 5733  Address 0x80598e04 */

void unnamed_function_5733(undefined1 *param1,int *param2,undefined4 param3)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  double param1_00;
  int iVar4;
  uint uVar5;
  int param1_01;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar5 = 0;
  iVar4 = *param2;
  if (*(char *)(iVar4 + 0x81c) == '\x01') {
    uVar5 = *(uint *)(iVar4 + 0x814);
  }
  param1_01 = iVar4 + 0x8b8;
  iVar1 = unnamed_function_5749(param1_01);
  if (iVar1 == 0) {
    param1_00 = unnamed_function_5753(param1_01);
  }
  else {
    lVar3 = unnamed_function_5751(param1_01);
    param1_00 = (double)lVar3;
  }
  uVar8 = 0;
  uVar2 = unnamed_function_5280(param1_00);
  uVar9 = 0x5a;
  if (uVar2 < 0x5a) {
    uVar9 = uVar2;
  }
  uVar7 = 0x32;
  if (0 < (int)uVar2) {
    uVar7 = uVar9;
  }
  if ((int)uVar7 <= (int)uVar5) {
    uVar5 = uVar7;
  }
  if (0 < (int)uVar5) {
    pcVar6 = (char *)(*(int *)(iVar4 + 0x810) + 0xd8);
    do {
      if (*pcVar6 == '\0') {
        *param1 = 2;
        *(double *)(param1 + 8) = (double)uVar8;
        goto code_r0x80598ecc;
      }
      pcVar6 = pcVar6 + 0xe0;
      uVar8 = uVar8 + 1;
    } while (uVar5 != uVar8);
  }
  *(undefined8 *)(param1 + 8) = 0xbff0000000000000;
  *param1 = 2;
code_r0x80598ecc:
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  return;
}



/* F5734   WASM index 5734  Address 0x80598eee */

void unnamed_function_5734(undefined1 *param1,int *param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = *param2;
  if (*(char *)(iVar2 + 0x82c) == '\x01') {
    if (*(int *)(iVar2 + 0x824) != 0) {
      pcVar3 = (char *)(*(int *)(iVar2 + 0x820) + 0xd8);
      iVar1 = 0;
      do {
        if (*pcVar3 == '\0') {
          *param1 = 2;
          *(double *)(param1 + 8) = (double)iVar1;
          goto code_r0x80598f81;
        }
        pcVar3 = pcVar3 + 0xe0;
        iVar1 = iVar1 + 1;
      } while (*(int *)(iVar2 + 0x824) != iVar1);
    }
    *(undefined8 *)(param1 + 8) = 0xbff0000000000000;
    *param1 = 2;
  }
  else {
    *(undefined8 *)(param1 + 8) = 0xbff0000000000000;
    *param1 = 2;
  }
code_r0x80598f81:
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  return;
}



/* F5735   WASM index 5735  Address 0x80598fa3 */

void unnamed_function_5735(undefined8 *param1,undefined4 *param2)

{
  bool bVar1;
  undefined4 ****param8;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 ***pppuStack_2c;
  uint uStack_28;
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if ((param2 == (undefined4 *)0x0) || (param2[1] == 0)) {
    *(undefined1 *)param1 = 0;
    *(undefined1 *)((int)param1 + 0xb) = 0;
  }
  else {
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
    export::_ZNSt3__29to_stringEi(&pppuStack_2c,param2[1]);
    param8 = (undefined4 ****)pppuStack_2c;
    if (-1 < cStack_21) {
      uStack_28 = (int)cStack_21;
      param8 = &pppuStack_2c;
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
    if ((cStack_21 < '\0') && (unnamed_function_14769(pppuStack_2c), (int)uStack_8 < 0)) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
  }
  return;
}



/* F5736_data_inventory_item   WASM index 5736  Address 0x805991ed */

void unnamed_function_5736(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined1 auStack_e0 [216];
  char cStack_8;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5689(auStack_e0,param2_00);
  unnamed_function_5447(param1,auStack_e0);
  if (cStack_8 == '\x01') {
    unnamed_function_5330(auStack_e0);
  }
  return;
}



/* F5737_data_inventory_bagGlobal   WASM index 5737  Address 0x80599227 */

void unnamed_function_5737(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  longlong lVar2;
  double param1_01;
  int iVar3;
  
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
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  iVar3 = 0xc;
  if (0x31 < iVar1) {
    iVar3 = 0xd4;
  }
  *(double *)(param1 + 8) = (double)(iVar1 + iVar3);
  return;
}



/* F5738_data_inventory_bagOpen   WASM index 5738  Address 0x80599289 */

void unnamed_function_5738(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 in_register_20000004;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  double dVar6;
  uint uVar7;
  int iVar8;
  
  piVar1 = piRam001e4430;
  iVar8 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar8 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(iVar8 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(CONCAT44(in_register_20000004,piVar1));
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar8 == 0) {
    dVar6 = 50.0;
  }
  else {
    iVar8 = iVar8 + 0x8b8;
    iVar2 = unnamed_function_5749(iVar8);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(iVar8);
    }
    else {
      lVar4 = unnamed_function_5751(iVar8);
      dVar6 = (double)lVar4;
    }
    uVar3 = unnamed_function_5280(dVar6);
    uVar7 = 0x5a;
    if (uVar3 < 0x5a) {
      uVar7 = uVar3;
    }
    uVar5 = 0x32;
    if (0 < (int)uVar3) {
      uVar5 = uVar7;
    }
    dVar6 = (double)uVar5;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar6;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5739_data_inventory_isBagSlotOpen   WASM index 5739  Address 0x805993b1 */

void unnamed_function_5739(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined4 param1_00;
  int iVar2;
  uint uVar3;
  double dVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  double dVar8;
  uint uVar9;
  int iVar10;
  
  iVar10 = 0;
  uVar6 = 0;
  param1_00 = unnamed_function_7012(param3,0);
  dVar4 = unnamed_function_5753(param1_00);
  piVar1 = piRam001e4430;
  iVar2 = iRam001e442c;
  if (0.0 <= dVar4) {
    if (piRam001e4430 != (int *)0x0) {
      piRam001e4430[1] = piRam001e4430[1] + 1;
    }
    if (iVar2 != 0) {
      iVar10 = *(int *)(iVar2 + 0x1c);
    }
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(CONCAT44(in_register_20000004,piVar1));
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar6 = 0x3ff0000000000000;
    if (iVar10 == 0) {
      dVar8 = 50.0;
    }
    else {
      iVar10 = iVar10 + 0x8b8;
      iVar2 = unnamed_function_5749(iVar10);
      if (iVar2 == 0) {
        dVar8 = unnamed_function_5753(iVar10);
      }
      else {
        lVar5 = unnamed_function_5751(iVar10);
        dVar8 = (double)lVar5;
      }
      uVar3 = unnamed_function_5280(dVar8);
      uVar9 = 0x5a;
      if (uVar3 < 0x5a) {
        uVar9 = uVar3;
      }
      uVar7 = 0x32;
      if (0 < (int)uVar3) {
        uVar7 = uVar9;
      }
      dVar8 = (double)uVar7;
    }
    if (dVar8 <= dVar4) {
      uVar6 = 0;
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar6;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5740_data_inventory_noteEntry   WASM index 5740  Address 0x80599505 */

void unnamed_function_5740(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  double dVar5;
  longlong lVar6;
  int iVar7;
  
  piVar1 = piRam001e4430;
  iVar7 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(iVar7 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(CONCAT44(in_register_20000004,piVar1));
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar7 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uVar2 = unnamed_function_7012(param3,0);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(uVar2);
    }
    else {
      lVar6 = unnamed_function_5751(uVar2);
      dVar5 = (double)lVar6;
    }
    uVar2 = unnamed_function_5280(dVar5);
    uVar4 = unnamed_function_7012(param3,1);
    iVar3 = unnamed_function_5749(uVar4);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      dVar5 = (double)lVar6;
    }
    uVar4 = unnamed_function_5280(dVar5);
    unnamed_function_5692(param1,iVar7,uVar2,uVar4);
  }
  return;
}



/* F5741_data_inventory_noteHelpOf   WASM index 5741  Address 0x80599643 */

void unnamed_function_5741(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  double param1_00;
  int iVar5;
  
  piVar1 = piRam001e4430;
  iVar5 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iVar5 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(CONCAT44(in_register_20000004,piVar1));
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar5 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uVar2 = unnamed_function_7012(param3,0);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      param1_00 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      param1_00 = (double)lVar4;
    }
    uVar2 = unnamed_function_5280(param1_00);
    unnamed_function_5694(param1,iVar5,uVar2);
  }
  return;
}



/* F5742_data_inventory_noteLinesOf   WASM index 5742  Address 0x8059975e */

void unnamed_function_5742(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5695(param1,param2_00);
  return;
}



/* F5743_data_inventory_notesOfSlot   WASM index 5743  Address 0x8059976e */

void unnamed_function_5743(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 param5;
  double dVar5;
  longlong lVar6;
  int iVar7;
  
  piVar1 = piRam001e4430;
  iVar7 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(iVar7 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(CONCAT44(in_register_20000004,piVar1));
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar7 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uVar2 = unnamed_function_7012(param3,0);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(uVar2);
    }
    else {
      lVar6 = unnamed_function_5751(uVar2);
      dVar5 = (double)lVar6;
    }
    uVar2 = unnamed_function_5280(dVar5);
    uVar4 = unnamed_function_7012(param3,1);
    iVar3 = unnamed_function_5749(uVar4);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      dVar5 = (double)lVar6;
    }
    uVar4 = unnamed_function_5280(dVar5);
    param5 = unnamed_function_7012(param3,2);
    unnamed_function_5698(param1,iVar7,uVar2,uVar4,param5);
  }
  return;
}



/* F5744_data_inventory_splitGlobalSlots   WASM index 5744  Address 0x805998b3 */

void unnamed_function_5744(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  char *pcVar3;
  int iVar4;
  longlong lVar5;
  double param1_00;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [12];
  int *piStack_124;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined1 auStack_114 [12];
  undefined1 auStack_108 [12];
  int *piStack_fc;
  undefined8 uStack_f8;
  undefined4 *puStack_f0;
  undefined1 auStack_ec [12];
  undefined1 auStack_e0 [12];
  int *piStack_d4;
  undefined8 uStack_d0;
  undefined4 **ppuStack_c8;
  undefined4 *puStack_c4;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined8 uStack_40;
  undefined4 ***pppuStack_38;
  undefined4 uStack_34;
  int aiStack_30 [3];
  int aiStack_24 [3];
  int aiStack_18 [3];
  undefined8 uStack_c;
  int iStack_4;
  
  iStack_4 = 0;
  uStack_c = 0;
  pcVar3 = (char *)unnamed_function_7012(param3,0);
  piVar6 = (int *)0x1c0b78;
  if (*pcVar3 == '\x04') {
    piVar6 = *(int **)(pcVar3 + 0x18);
  }
  if (piVar6[1] != 0) {
    iVar7 = piVar6[1] * 0x28;
    iVar9 = *piVar6;
    do {
      iVar4 = unnamed_function_5749(iVar9);
      if (iVar4 == 0) {
        param1_00 = unnamed_function_5753(iVar9);
      }
      else {
        lVar5 = unnamed_function_5751(iVar9);
        param1_00 = (double)lVar5;
      }
      uStack_118 = unnamed_function_5280(param1_00);
      in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
      puStack_f0 = (undefined4 *)((int)uStack_c + uStack_c._4_4_ * 4);
      auStack_c0._0_4_ = &uStack_c;
      puStack_c4 = &uStack_118;
      ppuStack_c8 = &puStack_f0;
      if (uStack_c._4_4_ == iStack_4) {
        unnamed_function_350(&ppuStack_c8);
        puVar8 = puStack_f0;
      }
      else {
        *puStack_f0 = uStack_118;
        puVar8 = puStack_f0 + 1;
      }
      uStack_c = CONCAT44((int)puVar8 - (int)uStack_c >> 2,(int)uStack_c);
      iVar9 = iVar9 + 0x28;
      iVar7 = iVar7 + -0x28;
    } while (iVar7 != 0);
  }
  unnamed_function_5700(aiStack_30,&uStack_c);
  unnamed_function_5762(&puStack_f0,aiStack_30);
  uStack_a0 = uStack_d0;
  ppuStack_c8 = (undefined4 **)0x138b82;
  auStack_c0._4_12_ = auStack_ec;
  auStack_c0._0_4_ = puStack_f0;
  _auStack_b0 = _auStack_e0;
  uStack_d0 = 0;
  _auStack_e0 = ZEXT816(0);
  unnamed_function_5762(&uStack_118,aiStack_24);
  uStack_70 = uStack_f8;
  uStack_98 = 0x1402bb;
  auStack_90._4_12_ = auStack_114;
  auStack_90._0_4_ = uStack_118;
  _auStack_80 = _auStack_108;
  uStack_f8 = 0;
  _auStack_108 = ZEXT816(0);
  unnamed_function_5762(auStack_140,aiStack_18);
  uStack_40 = uStack_120;
  uStack_34 = 3;
  uStack_68 = 0x13c9b1;
  auStack_60 = auStack_140;
  _auStack_50 = _auStack_130;
  uStack_120 = 0;
  pppuStack_38 = &ppuStack_c8;
  uStack_148 = CONCAT44(3,pppuStack_38);
  _auStack_130 = ZEXT816(0);
  unnamed_function_5756(param1,&uStack_148);
  piVar6 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,uStack_40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar6 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar9 = piStack_44[1], piStack_44[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar1 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,auStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = *(int *)(uVar1 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar6 = uStack_70._4_4_;
  if ((uStack_70._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,uStack_70._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar6 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_74);
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar1 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,auStack_80._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = *(int *)(uVar1 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar6 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,uStack_a0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar6 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar9 = piStack_a4[1], piStack_a4[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar1 = auStack_b0._4_4_;
  if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,auStack_b0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = *(int *)(uVar1 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar6 = uStack_120._4_4_;
  if ((uStack_120._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,uStack_120._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar6 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar9 = piStack_124[1], piStack_124[1] = iVar9 + -1, iVar9 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_124);
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar1 = auStack_130._4_4_;
  if (((int *)auStack_130._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_130._4_4_ + 4), *(int *)(auStack_130._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,auStack_130._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = *(int *)(uVar1 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar6 = uStack_f8._4_4_;
  if ((uStack_f8._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,uStack_f8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar6 = piStack_fc;
  if ((piStack_fc != (int *)0x0) && (iVar9 = piStack_fc[1], piStack_fc[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar1 = auStack_108._4_4_;
  if (((int *)auStack_108._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,auStack_108._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = *(int *)(uVar1 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar6 = uStack_d0._4_4_;
  if ((uStack_d0._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,uStack_d0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar6 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) && (iVar9 = piStack_d4[1], piStack_d4[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar1 = auStack_e0._4_4_;
  if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_e0._4_4_));
    iVar9 = *(int *)(uVar1 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (aiStack_18[0] != 0) {
    aiStack_18[1] = 0;
    unnamed_function_14769(aiStack_18[0]);
  }
  if (aiStack_24[0] != 0) {
    aiStack_24[1] = 0;
    unnamed_function_14769(aiStack_24[0]);
  }
  if (aiStack_30[0] != 0) {
    aiStack_30[1] = 0;
    unnamed_function_14769(aiStack_30[0]);
  }
  iVar9 = (int)uStack_c;
  if ((int)uStack_c != 0) {
    uStack_c = uStack_c & 0xffffffff;
    unnamed_function_14769(iVar9);
  }
  return;
}



/* F5745_data_inventory_applyDyes   WASM index 5745  Address 0x8059a1a9 */

void unnamed_function_5745(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  int iVar5;
  
  piVar1 = piRam001e4430;
  iVar3 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar5 = piVar1[1], piVar1[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar3 == 0) {
    dVar4 = 0.0;
  }
  else {
    uVar2 = unnamed_function_5699(iVar3);
    dVar4 = (double)uVar2;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar4;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5746_data_inventory_setInvenSlot   WASM index 5746  Address 0x8059a2a1 */

void unnamed_function_5746(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 in_register_20000004;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  double dVar8;
  longlong lVar9;
  int iVar10;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined1 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [4];
  int *piStack_dc;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_8;
  
  piVar2 = piRam001e4430;
  iVar10 = iRam001e442c;
  piStack_dc = piRam001e4430;
  auStack_e0 = (undefined1  [4])iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar10 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = *(int *)(iVar10 + 0x1c);
  }
  if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(CONCAT44(in_register_20000004,piVar2));
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (iVar10 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    return;
  }
  pcVar3 = (char *)unnamed_function_7012(param3,2);
  if (*pcVar3 == '\x05') {
    uVar4 = unnamed_function_7012(param3,2);
    iVar5 = unnamed_function_5754(uVar4);
    if (iVar5 != 0) {
      uVar4 = unnamed_function_7012(param3,2);
      unnamed_function_5446(auStack_1b8,uVar4);
      uStack_c = uStack_e4;
      uStack_38 = uStack_110;
      uStack_60 = uStack_138;
      uStack_b0 = uStack_188;
      auStack_c0 = auStack_198;
      auStack_d0 = auStack_1a8;
      _auStack_e0 = auStack_1b8;
      auStack_a8 = auStack_180;
      auStack_98 = auStack_170;
      auStack_170 = ZEXT816(0);
      uStack_88 = uStack_160;
      uStack_160 = 0;
      auStack_80 = auStack_158;
      auStack_70 = auStack_148;
      uStack_138 = 0;
      auStack_58 = auStack_130;
      auStack_48 = auStack_120;
      uStack_110 = 0;
      auStack_30 = auStack_108;
      auStack_20 = auStack_f8;
      auStack_f8 = ZEXT816(0);
      uStack_10 = uStack_e8;
      uStack_e8 = 0;
      uStack_e4 = 0;
      cStack_8 = '\x01';
      auStack_148 = ZEXT816(0);
      auStack_120 = ZEXT816(0);
      unnamed_function_5330(auStack_1b8);
      goto code_r0x8059a55b;
    }
  }
  cStack_8 = '\0';
  auVar1[0xf] = 0;
  auVar1._0_15_ = stack0xffffff21;
  _auStack_e0 = auVar1 << 8;
code_r0x8059a55b:
  uVar4 = unnamed_function_7012(param3,0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar8 = unnamed_function_5753(uVar4);
  }
  else {
    lVar9 = unnamed_function_5751(uVar4);
    dVar8 = (double)lVar9;
  }
  uVar4 = unnamed_function_5280(dVar8);
  uVar6 = unnamed_function_7012(param3,1);
  iVar5 = unnamed_function_5749(uVar6);
  if (iVar5 == 0) {
    dVar8 = unnamed_function_5753(uVar6);
  }
  else {
    lVar9 = unnamed_function_5751(uVar6);
    dVar8 = (double)lVar9;
  }
  uVar6 = unnamed_function_5280(dVar8);
  uVar7 = unnamed_function_5701(iVar10,uVar4,uVar6,auStack_e0);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar7;
  if (cStack_8 == '\x01') {
    unnamed_function_5330(auStack_e0);
  }
  return;
}



/* F5747   WASM index 5747  Address 0x8059a5f9 */

undefined4 unnamed_function_5747(int param1,int param2,int param3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 (*pauVar3) [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined1 uStack_8;
  
  uVar1 = 0;
  if (param2 == 0) {
    if (param3 < 0) {
      return 0;
    }
    if ((*(byte *)(param1 + 0x3e0) & 1) == 0) {
      return 0;
    }
    if (*(int *)(param1 + 900) <= param3) {
      return 0;
    }
    pauVar3 = (undefined1 (*) [16])(*(int *)(param1 + 0x380) + param3 * 0xd8);
    uStack_b0 = pauVar3[3][0];
  }
  else {
    if (param2 == 1) {
      piVar2 = (int *)(param1 + 0x810);
    }
    else {
      if (param2 != 3) {
        return 0;
      }
      piVar2 = (int *)(param1 + 0x820);
    }
    if (param3 < 0) {
      return 0;
    }
    if ((*(byte *)(piVar2 + 3) & 1) == 0) {
      return 0;
    }
    if (piVar2[1] <= param3) {
      return 0;
    }
    pauVar3 = (undefined1 (*) [16])(*piVar2 + param3 * 0xe0);
    if (pauVar3[0xd][8] != '\x01') {
      return 0;
    }
    uStack_b0 = pauVar3[3][0];
  }
  auStack_c0 = pauVar3[2];
  auStack_d0 = pauVar3[1];
  auStack_e0 = *pauVar3;
  auStack_a8 = *(undefined1 (*) [16])(pauVar3[3] + 8);
  iStack_94 = *(int *)(pauVar3[4] + 0xc);
  uStack_98 = *(undefined4 *)(pauVar3[4] + 8);
  if (iStack_94 != 0) {
    *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
  }
  uStack_90 = *(undefined4 *)pauVar3[5];
  iStack_8c = *(int *)(pauVar3[5] + 4);
  if (iStack_8c != 0) {
    *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
  }
  uStack_88 = *(undefined4 *)(pauVar3[5] + 8);
  iStack_84 = *(int *)(pauVar3[5] + 0xc);
  if (iStack_84 != 0) {
    *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
  }
  auStack_80 = pauVar3[6];
  uStack_70 = *(undefined4 *)pauVar3[7];
  iStack_6c = *(int *)(pauVar3[7] + 4);
  if (iStack_6c != 0) {
    *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
  }
  uStack_68 = *(undefined4 *)(pauVar3[7] + 8);
  iStack_64 = *(int *)(pauVar3[7] + 0xc);
  if (iStack_64 != 0) {
    *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
  }
  uStack_60 = *(undefined4 *)pauVar3[8];
  iStack_5c = *(int *)(pauVar3[8] + 4);
  if (iStack_5c != 0) {
    *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
  }
  auStack_58 = *(undefined1 (*) [16])(pauVar3[8] + 8);
  uStack_48 = *(undefined4 *)(pauVar3[9] + 8);
  iStack_44 = *(int *)(pauVar3[9] + 0xc);
  if (iStack_44 != 0) {
    *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
  }
  uStack_40 = *(undefined4 *)pauVar3[10];
  iStack_3c = *(int *)(pauVar3[10] + 4);
  if (iStack_3c != 0) {
    *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
  }
  uStack_38 = *(undefined4 *)(pauVar3[10] + 8);
  iStack_34 = *(int *)(pauVar3[10] + 0xc);
  if (iStack_34 != 0) {
    *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
  }
  auStack_30 = pauVar3[0xb];
  uStack_20 = *(undefined4 *)pauVar3[0xc];
  iStack_1c = *(int *)(pauVar3[0xc] + 4);
  if (iStack_1c != 0) {
    *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
  }
  uStack_18 = *(undefined4 *)(pauVar3[0xc] + 8);
  iStack_14 = *(int *)(pauVar3[0xc] + 0xc);
  if (iStack_14 != 0) {
    *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
  }
  uStack_10 = *(undefined4 *)pauVar3[0xd];
  iStack_c = *(int *)(pauVar3[0xd] + 4);
  if (iStack_c != 0) {
    *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
  }
  uStack_8 = 1;
  if (auStack_c0[8] == '\x01') {
    uVar1 = unnamed_function_5280((double)auStack_c0._0_8_);
  }
  unnamed_function_5330(auStack_e0);
  return uVar1;
}



/* F5748   WASM index 5748  Address 0x8059a93d */

void unnamed_function_5748(int param1,int param2,uint param3,int param4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 *param2_00;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *param1_00;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 **ppuStack_a8;
  undefined4 uStack_a4;
  undefined4 **ppuStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 uStack_38;
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined4 **ppuStack_c;
  undefined4 uStack_8;
  undefined4 **ppuStack_4;
  
  if (*(char *)(param1 + 0x91c) == '\0') {
    *(undefined8 *)(param1 + 0x914) = 0;
    *(undefined1 *)(param1 + 0x91c) = 1;
    *(int *)(param1 + 0x910) = param1 + 0x914;
    uStack_84 = 0;
    uStack_80 = 0;
    puStack_88 = &uStack_84;
    ppuStack_4 = &puStack_88;
    unnamed_function_4939(&ppuStack_4,0);
  }
  if (param2 == 0) {
    if (((int)param3 < 0) || ((*(byte *)(param1 + 0x3e0) & 1) == 0)) goto code_r0x8059b40e;
    if ((int)param3 < *(int *)(param1 + 900)) {
      iVar9 = *(int *)(param1 + 0x380) + param3 * 0xd8;
      if (*(char *)(iVar9 + 0x28) == '\0') {
        *(undefined1 *)(iVar9 + 0x28) = 1;
      }
      *(double *)(iVar9 + 0x20) = (double)param4;
      uStack_80 = 0;
      uStack_7c = 0;
      puStack_88 = (undefined4 *)CONCAT31(puStack_88._1_3_,3);
      piStack_74 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_74 + 0x17) = 4;
      *piStack_74 = 0x174328;
      piStack_74[1] = 0;
      piStack_74[2] = 0;
      *(undefined1 *)(piStack_74 + 4) = 0;
      piStack_74[3] = 0x6b6f6f6c;
      _auStack_70 = ZEXT816(0);
      dStack_58 = 0.0;
      uStack_60 = 3;
      piStack_78 = piStack_74 + 3;
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar6 + 0x17) = 5;
      *puVar6 = 0x174328;
      *(undefined8 *)(puVar6 + 1) = 0;
      *(undefined1 *)((int)puVar6 + 0x11) = 0;
      *(undefined1 *)(puVar6 + 4) = uRam00138b86;
      puVar6[3] = uRam00138b82;
      uStack_8 = 3;
      _auStack_48 = ZEXT816(0);
      uStack_28 = 0;
      dStack_30 = (double)param3;
      uStack_38 = 2;
      _auStack_20 = ZEXT816(0);
      uStack_50 = CONCAT44(puVar6,puVar6 + 3);
      ppuStack_c = &puStack_88;
      uStack_c0 = CONCAT44(3,ppuStack_c);
      unnamed_function_5491(param1,&uStack_c0);
      piVar4 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uVar2 = auStack_20._4_4_;
      if (((int *)auStack_20._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
        iVar9 = *(int *)(uVar2 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar4 = uStack_28._4_4_;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar9 = piStack_3c[1], piStack_3c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uVar2 = auStack_48._4_4_;
      if (((int *)auStack_48._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
        iVar9 = *(int *)(uVar2 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar4 = uStack_50._4_4_;
      if ((uStack_50._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar9 = piStack_64[1], piStack_64[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uVar2 = auStack_70._4_4_;
      if (((int *)auStack_70._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
        iVar9 = *(int *)(uVar2 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar4 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
    }
code_r0x8059b59e:
    puVar5 = (undefined4 *)(param1 + 0x914);
    param1_00 = *(undefined4 **)(param1 + 0x914);
    puVar6 = param1_00;
    if (param4 == 0) {
      for (; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[1]) {
        while ((int)param3 < (int)puVar6[4]) {
          puVar6 = (undefined4 *)*puVar6;
          if (puVar6 == (undefined4 *)0x0) goto code_r0x8059b706;
        }
        if (param3 == puVar6[4]) {
          if (puVar6 != puVar5) {
            puVar5 = puVar6;
            puVar3 = (undefined4 *)puVar6[1];
            if ((undefined4 *)puVar6[1] == (undefined4 *)0x0) {
              do {
                puVar8 = (undefined4 *)puVar5[2];
                bVar1 = puVar5 != (undefined4 *)*puVar8;
                puVar5 = puVar8;
              } while (bVar1);
            }
            else {
              do {
                puVar8 = puVar3;
                puVar3 = (undefined4 *)*puVar8;
              } while ((undefined4 *)*puVar8 != (undefined4 *)0x0);
            }
            if (puVar6 == *(undefined4 **)(param1 + 0x910)) {
              *(undefined4 **)(param1 + 0x910) = puVar8;
            }
            *(int *)(param1 + 0x918) = *(int *)(param1 + 0x918) + -1;
            unnamed_function_867(param1_00,puVar6);
            unnamed_function_14769(puVar6);
          }
          break;
        }
      }
    }
    else {
      while (puVar6 = puVar5, param1_00 != (undefined4 *)0x0) {
        while (puVar5 = param1_00, (int)puVar5[4] <= (int)param3) {
          if (param3 == puVar5[4]) {
            puVar5[5] = param4;
            goto code_r0x8059b706;
          }
          param1_00 = (undefined4 *)puVar5[1];
          if ((undefined4 *)puVar5[1] == (undefined4 *)0x0) {
            puVar6 = puVar5 + 1;
            goto code_r0x8059b602;
          }
        }
        param1_00 = (undefined4 *)*puVar5;
      }
code_r0x8059b602:
      param2_00 = (undefined8 *)export::_Znwm(0x18);
      *param2_00 = 0;
      *puVar6 = param2_00;
      *(undefined4 *)((int)param2_00 + 0x14) = 0;
      *(uint *)(param2_00 + 2) = param3;
      *(undefined4 **)(param2_00 + 1) = puVar5;
      if (**(int **)(param1 + 0x910) != 0) {
        *(int *)(param1 + 0x910) = **(int **)(param1 + 0x910);
      }
      unnamed_function_395(*(undefined4 *)(param1 + 0x914),param2_00);
      *(int *)(param1 + 0x918) = *(int *)(param1 + 0x918) + 1;
      *(int *)((int)param2_00 + 0x14) = param4;
    }
code_r0x8059b706:
    uStack_80 = 0;
    uStack_7c = 0;
    puStack_88 = (undefined4 *)CONCAT31(puStack_88._1_3_,3);
    piStack_74 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_74 + 0x17) = 4;
    *piStack_74 = 0x174328;
    piStack_74[1] = 0;
    piStack_74[2] = 0;
    *(undefined1 *)(piStack_74 + 4) = 0;
    piStack_74[3] = 0x73657964;
    uStack_a4 = 1;
    _auStack_70 = ZEXT816(0);
    piStack_78 = piStack_74 + 3;
    ppuStack_a8 = &puStack_88;
    uStack_c8 = CONCAT44(1,ppuStack_a8);
    unnamed_function_5491(param1,&uStack_c8);
    piVar4 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar9 = piStack_64[1], piStack_64[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar9 = piVar4[2];
      if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar9 = *(int *)(uVar2 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar4 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar9 = piVar4[2];
      if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  else {
    if (param2 == 1) {
      if ((((-1 < (int)param3) && ((*(byte *)(param1 + 0x81c) & 1) != 0)) &&
          ((int)param3 < *(int *)(param1 + 0x814))) &&
         (iVar9 = *(int *)(param1 + 0x810) + param3 * 0xe0, *(char *)(iVar9 + 0xd8) == '\x01')) {
        if (*(char *)(iVar9 + 0x28) == '\0') {
          *(undefined1 *)(iVar9 + 0x28) = 1;
        }
        *(double *)(iVar9 + 0x20) = (double)param4;
        uStack_80 = 0;
        uStack_7c = 0;
        puStack_88 = (undefined4 *)CONCAT31(puStack_88._1_3_,3);
        piStack_74 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_74 + 0x17) = 5;
        *piStack_74 = 0x174328;
        piStack_74[1] = 0;
        piStack_74[2] = 0;
        *(undefined1 *)((int)piStack_74 + 0x11) = 0;
        *(undefined1 *)(piStack_74 + 4) = uRam0013a757;
        piStack_74[3] = iRam0013a753;
        uStack_8c = 2;
        _auStack_70 = ZEXT816(0);
        uStack_50 = 0;
        dStack_58 = (double)param3;
        uStack_60 = 2;
        _auStack_48 = ZEXT816(0);
        piStack_78 = piStack_74 + 3;
        ppuStack_90 = &puStack_88;
        uStack_b8 = CONCAT44(2,ppuStack_90);
        unnamed_function_5491(param1,&uStack_b8);
        piVar4 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar9 = piStack_3c[1], piStack_3c[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar9 = piVar4[2];
          if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar2 = auStack_48._4_4_;
        if (((int *)auStack_48._4_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
          iVar9 = *(int *)(uVar2 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar4 = uStack_50._4_4_;
        if ((uStack_50._4_4_ != (int *)0x0) &&
           (iVar9 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
          iVar9 = piVar4[2];
          if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar9 = piStack_64[1], piStack_64[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar9 = piVar4[2];
          if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar2 = auStack_70._4_4_;
        if (((int *)auStack_70._4_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
          iVar9 = *(int *)(uVar2 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar4 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar9 = piVar4[2];
          if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
      }
      iVar9 = 0xc;
      if (0x31 < (int)param3) {
        iVar9 = 0xd4;
      }
      param3 = iVar9 + param3;
code_r0x8059b40e:
      if (-1 < (int)param3) goto code_r0x8059b59e;
    }
    else if (((param2 != 2) && (param2 == 3)) && (*(char *)(param1 + 0x82c) == '\x01')) {
      if (((-1 < (int)param3) && ((int)param3 < *(int *)(param1 + 0x824))) &&
         (iVar9 = *(int *)(param1 + 0x820) + param3 * 0xe0, *(char *)(iVar9 + 0xd8) == '\x01')) {
        if (*(char *)(iVar9 + 0x28) == '\0') {
          *(undefined1 *)(iVar9 + 0x28) = 1;
        }
        *(double *)(iVar9 + 0x20) = (double)param4;
        iVar9 = unnamed_function_3716(&puStack_88,0x13c9b1);
        *(undefined1 (*) [16])(iVar9 + 0x40) = ZEXT816(0);
        *(undefined8 *)(iVar9 + 0x38) = 0;
        *(double *)(iVar9 + 0x30) = (double)param3;
        *(undefined1 *)(iVar9 + 0x28) = 2;
        uStack_94 = 2;
        uStack_b0 = CONCAT44(2,iVar9);
        iStack_98 = iVar9;
        unnamed_function_5491(param1,&uStack_b0);
        piVar4 = *(int **)(iVar9 + 0x4c);
        if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = *(int **)(iVar9 + 0x44);
        if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = *(int **)(iVar9 + 0x3c);
        if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = *(int **)(iVar9 + 0x24);
        if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = *(int **)(iVar9 + 0x1c);
        if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = *(int **)(iVar9 + 0x14);
        if ((piVar4 != (int *)0x0) && (iVar9 = piVar4[1], piVar4[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar9 = piVar4[2];
          if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
      }
      param3 = param3 + 0x3e;
      goto code_r0x8059b40e;
    }
    uStack_80 = 0;
    uStack_7c = 0;
    puStack_88 = (undefined4 *)CONCAT31(puStack_88._1_3_,3);
    piStack_74 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_74 + 0x17) = 4;
    *piStack_74 = 0x174328;
    piStack_74[1] = 0;
    piStack_74[2] = 0;
    *(undefined1 *)(piStack_74 + 4) = 0;
    piStack_74[3] = 0x73657964;
    uStack_9c = 1;
    _auStack_70 = ZEXT816(0);
    piStack_78 = piStack_74 + 3;
    ppuStack_a0 = &puStack_88;
    uStack_d0 = CONCAT44(1,ppuStack_a0);
    unnamed_function_5491(param1,&uStack_d0);
    piVar4 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar9 = piStack_64[1], piStack_64[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar9 = piVar4[2];
      if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar9 = *(int *)(uVar2 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar4 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar9 = piVar4[2];
      if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  return;
}



/* F5749   WASM index 5749  Address 0x8059b899 */

uint unnamed_function_5749(char *param1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar3 = 0;
  if ((*param1 == '\x05') && (iVar1 = unnamed_function_7011(param1), iVar1 == 1)) {
    uStack_4 = 4;
    uStack_8 = 0x13ff09;
    uStack_10 = 0x40013ff09;
    pcVar2 = (char *)unnamed_function_7014(param1,&uStack_10);
    uVar3 = (uint)(*pcVar2 == '\x03');
  }
  return uVar3;
}



/* F5750   WASM index 5750  Address 0x8059b8f2 */

void unnamed_function_5750(undefined1 *param1,undefined8 param2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined8 auStack_70 [2];
  undefined4 ***pppuStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [32];
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  auStack_70[0] = param2;
  unnamed_function_14718(auStack_20,0x20,0x1464ec,auStack_70);
  uStack_24 = 4;
  uStack_28 = 0x13ff09;
  uVar2 = unnamed_function_14745(auStack_20);
  if (uVar2 < 0x7fffffef) {
    if (uVar2 < 0xb) {
      uStack_54 = CONCAT13((char)uVar2,(undefined3)uStack_54);
      ppppuVar3 = &pppuStack_5c;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      uStack_54 = (uVar2 & 0x7ffffff0) + 0x80000010;
      pppuStack_5c = ppppuVar3;
      uStack_58 = uVar2;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,auStack_20,ppppuVar3);
    }
    *(undefined1 *)(uVar2 + (int)ppppuVar3) = 0;
    uStack_48 = 0;
    uStack_50 = 3;
    puStack_3c = (undefined4 *)export::_Znwm(0x18);
    *puStack_3c = 0x174328;
    *(undefined8 *)(puStack_3c + 1) = 0;
    puStack_3c[5] = uStack_54;
    *(ulonglong *)(puStack_3c + 3) = CONCAT44(uStack_58,pppuStack_5c);
    puStack_40 = puStack_3c + 3;
    auStack_38 = ZEXT816(0);
    auStack_88 = ZEXT816(0);
    uStack_90 = CONCAT44(puStack_3c,puStack_40);
    auStack_a0._1_7_ = uStack_4f;
    auStack_a0[0] = uStack_50;
    auStack_a0._8_8_ = uStack_48;
    uStack_78 = CONCAT44(uStack_24,uStack_28);
    unnamed_function_7016(param1,&uStack_78,auStack_a0);
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F5751   WASM index 5751  Address 0x8059bac3 */

longlong unnamed_function_5751(char *param1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  lVar6 = 0;
  if ((*param1 == '\x05') && (iVar2 = unnamed_function_7011(param1), iVar2 == 1)) {
    uStack_4 = 4;
    uStack_8 = 0x13ff09;
    uStack_18 = 0x40013ff09;
    pcVar3 = (char *)unnamed_function_7014(param1,&uStack_18);
    if (*pcVar3 == '\x03') {
      uStack_c = 4;
      uStack_10 = 0x13ff09;
      uStack_20 = 0x40013ff09;
      pcVar4 = (char *)unnamed_function_7014(param1,&uStack_20);
      pcVar3 = (char *)0x1c0b90;
      if (*pcVar4 == '\x03') {
        pcVar3 = *(char **)(pcVar4 + 0x10);
      }
      iVar7 = (int)pcVar3[0xb];
      iVar2 = *(int *)(pcVar3 + 4);
      if (-1 < iVar7) {
        iVar2 = iVar7;
      }
      if (iVar2 == 0) {
        return 0;
      }
      pcVar4 = *(char **)pcVar3;
      if (-1 < iVar7) {
        pcVar4 = pcVar3;
      }
      if (*pcVar4 != '-') {
        uVar5 = unnamed_function_14735(pcVar4,0,10);
        return uVar5;
      }
      uVar5 = unnamed_function_14736(pcVar4,0,10);
      return uVar5;
    }
  }
  cVar1 = *param1;
  if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
    lVar6 = (longlong)*(double *)(param1 + 8);
  }
  else if (cVar1 == '\x03') {
    pcVar3 = (char *)0x1c0b90;
    if (*param1 == '\x03') {
      pcVar3 = *(char **)(param1 + 0x10);
    }
    iVar7 = (int)pcVar3[0xb];
    iVar2 = *(int *)(pcVar3 + 4);
    if (-1 < iVar7) {
      iVar2 = iVar7;
    }
    if (iVar2 != 0) {
      pcVar4 = *(char **)pcVar3;
      if (-1 < iVar7) {
        pcVar4 = pcVar3;
      }
      if (*pcVar4 == '-') {
        lVar6 = unnamed_function_14736(pcVar4,0,10);
      }
      else {
        lVar6 = unnamed_function_14735(pcVar4,0,10);
      }
    }
  }
  return lVar6;
}



/* F5752   WASM index 5752  Address 0x8059bc15 */

void unnamed_function_5752(int *param1,undefined4 param2)

{
  uint uVar1;
  int iVar2;
  undefined8 auStack_30 [2];
  undefined1 auStack_20 [32];
  
  auStack_30[0] = unnamed_function_5751(param2);
  unnamed_function_14718(auStack_20,0x20,0x1464ec,auStack_30);
  uVar1 = unnamed_function_14745(auStack_20);
  if (uVar1 < 0x7fffffef) {
    if (uVar1 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar1;
    }
    else {
      iVar2 = export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar1 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar1;
      *param1 = iVar2;
      param1 = (int *)iVar2;
    }
    if (uVar1 != 0) {
      memory_copy(0,0,uVar1,auStack_20,param1);
    }
    *(undefined1 *)((int)param1 + uVar1) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F5753   WASM index 5753  Address 0x8059bcc2 */

/* WARNING: Type propagation algorithm not settling */

double unnamed_function_5753(char *param1)

{
  char cVar1;
  char *******pppppppcVar2;
  int iVar3;
  ulonglong uVar4;
  double dVar5;
  longlong lVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  char *******pppppppcVar12;
  double dVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uStack_18;
  char *pcStack_10;
  char *******pppppppcStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar15 = 0;
  for (; cVar1 = *param1, cVar1 == '\x04'; param1 = (char *)unnamed_function_7012(param1,0)) {
    iVar3 = unnamed_function_7011(param1);
    if (iVar3 == 0) {
      return 0.0;
    }
    iVar3 = unnamed_function_7011(param1);
    if (iVar3 != 1) {
      return NAN;
    }
  }
  if (cVar1 == '\x01') {
    if (*(double *)(param1 + 8) != 0.0) {
      return 1.0;
    }
    return 0.0;
  }
  if (cVar1 == '\x02') {
    return *(double *)(param1 + 8);
  }
  if (cVar1 != '\x03') {
    if (cVar1 == '\x04') {
      return NAN;
    }
    if (cVar1 != '\x05') {
      return NAN;
    }
    iVar3 = unnamed_function_7011(param1);
    if (iVar3 != 1) {
      return NAN;
    }
    uStack_8 = 4;
    pppppppcStack_c = (char *******)0x13ff09;
    uStack_18 = 0x40013ff09;
    pcVar8 = (char *)unnamed_function_7014(param1,&uStack_18);
    if (*pcVar8 != '\x03') {
      return NAN;
    }
    lVar6 = unnamed_function_5751(param1);
    return (double)lVar6;
  }
  puVar7 = (undefined4 *)0x1c0b90;
  if (*param1 == '\x03') {
    puVar7 = *(undefined4 **)(param1 + 0x10);
  }
  uVar14 = (uint)*(char *)((int)puVar7 + 0xb);
  uVar16 = puVar7[1];
  if (-1 < (int)uVar14) {
    uVar16 = uVar14;
  }
  if (uVar16 == 0) {
    return 0.0;
  }
  puVar11 = (undefined4 *)*puVar7;
  if (-1 < (int)uVar14) {
    puVar11 = puVar7;
  }
  while ((((*(char *)(uVar15 + (int)puVar11) == ' ' ||
           (cVar1 = *(char *)(uVar15 + (int)puVar11), cVar1 == '\t')) || (cVar1 == '\n')) ||
         (cVar1 == '\r'))) {
    uVar15 = uVar15 + 1;
    if (uVar16 == uVar15) {
      return 0.0;
    }
  }
  uVar9 = uVar16;
  if (uVar15 < uVar16) {
    puVar11 = (undefined4 *)*puVar7;
    if (-1 < (int)uVar14) {
      puVar11 = puVar7;
    }
    while (((pcVar8 = (char *)((int)puVar11 + (uVar9 - 1)), *pcVar8 == ' ' ||
            (cVar1 = *pcVar8, cVar1 == '\t')) || ((cVar1 == '\n' || (cVar1 == '\r'))))) {
      uVar9 = uVar9 - 1;
      if (uVar9 <= uVar15) {
        return 0.0;
      }
    }
  }
  if (uVar9 == uVar15) {
    return 0.0;
  }
  if (uVar16 < uVar15) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  uVar10 = uVar16 - uVar15;
  if (uVar9 - uVar15 <= uVar16 - uVar15) {
    uVar10 = uVar9 - uVar15;
  }
  if (0x7fffffee < uVar10) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  puVar11 = (undefined4 *)*puVar7;
  if (uVar10 < 0xb) {
    uStack_4 = CONCAT13((char)uVar10,(undefined3)uStack_4);
    pppppppcVar2 = (char *******)&pppppppcStack_c;
  }
  else {
    pppppppcVar2 = (char *******)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
    uStack_4 = (uVar10 & 0x7ffffff0) + 0x80000010;
    uStack_8 = uVar10;
    pppppppcStack_c = pppppppcVar2;
  }
  if (uVar10 != 0) {
    if (-1 < (int)uVar14) {
      puVar11 = puVar7;
    }
    memory_copy(0,0,uVar10,(int)puVar11 + uVar15,pppppppcVar2);
  }
  *(char *)((int)pppppppcVar2 + uVar10) = '\0';
  pcStack_10 = (char *)0x0;
  uVar16 = (uint)uStack_4._3_1_;
  uVar15 = uStack_8;
  pppppppcVar2 = pppppppcStack_c;
  if (-1 < (int)uVar16) {
    uVar15 = uVar16;
    pppppppcVar2 = (char *******)&pppppppcStack_c;
  }
  if ((2 < uVar15) && (*(char *)pppppppcVar2 == '0')) {
    pppppppcVar12 = pppppppcStack_c;
    if (-1 < (int)uVar16) {
      pppppppcVar12 = (char *******)&pppppppcStack_c;
    }
    if ((*(byte *)((int)pppppppcVar12 + 1) | 0x20) == 0x78) {
      uVar4 = unnamed_function_14735((char *)((int)pppppppcVar12 + 2),&pcStack_10,0x10);
      dVar5 = (double)uVar4;
      goto code_r0x8059bf23;
    }
  }
  dVar5 = unnamed_function_14765(pppppppcVar2,&pcStack_10);
code_r0x8059bf23:
  if (pcStack_10 == (char *)0x0) {
    dVar13 = NAN;
  }
  else {
    dVar13 = NAN;
    if (*pcStack_10 == '\0') {
      dVar13 = dVar5;
    }
  }
  if (-1 < uStack_4) {
    return dVar13;
  }
  unnamed_function_14769(pppppppcStack_c);
  return dVar13;
}



/* F5754   WASM index 5754  Address 0x8059bff4 */

undefined4 unnamed_function_5754(char *param1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((*param1 == '\x05') && (iVar1 = unnamed_function_7011(param1), iVar1 == 1)) {
    uStack_4 = 4;
    uStack_8 = 0x13ff09;
    uStack_10 = 0x40013ff09;
    pcVar2 = (char *)unnamed_function_7014(param1,&uStack_10);
    if (*pcVar2 == '\x03') {
      lVar4 = unnamed_function_5751(param1);
      return (uint)(lVar4 != 0);
    }
  }
  uVar3 = unnamed_function_7010(param1);
  return uVar3;
}



/* F5755   WASM index 5755  Address 0x8059c05d */

void unnamed_function_5755(undefined1 *param1,int *param2)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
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
    pauVar3 = (undefined1 (*) [16])*param2;
    pauVar4 = (undefined1 (*) [16])((int)pauVar3 + param2[1] * 0x28);
    do {
      auStack_50 = *pauVar3;
      uStack_18 = *(undefined4 *)pauVar3[1];
      iStack_14 = *(int *)(pauVar3[1] + 4);
      uVar1 = *(undefined8 *)pauVar3[1];
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      uStack_10 = *(undefined4 *)(pauVar3[1] + 8);
      iStack_c = *(int *)(pauVar3[1] + 0xc);
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      uStack_8 = *(undefined4 *)pauVar3[2];
      iStack_4 = *(int *)(pauVar3[2] + 4);
      uStack_30 = *(undefined8 *)pauVar3[2];
      if (iStack_4 != 0) {
        *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
      }
      auStack_40._8_4_ = uStack_10;
      auStack_40._0_8_ = uVar1;
      auStack_40._12_4_ = iStack_c;
      auStack_28 = auStack_50;
      unnamed_function_7013(param1,auStack_50);
      pauVar3 = (undefined1 (*) [16])(pauVar3[2] + 8);
    } while (pauVar3 != pauVar4);
  }
  return;
}



/* F5756   WASM index 5756  Address 0x8059c1d2 */

void unnamed_function_5756(undefined1 *param1,int *param2)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  if (param2[1] != 0) {
    puVar2 = (undefined4 *)*param2;
    puVar3 = puVar2 + param2[1] * 0xc;
    do {
      uStack_8 = *puVar2;
      uStack_4 = unnamed_function_14745(uStack_8);
      uStack_30 = SUB168(*(undefined1 (*) [16])(puVar2 + 2),0);
      uStack_28 = SUB168(*(undefined1 (*) [16])(puVar2 + 2),8);
      uStack_20 = puVar2[6];
      iStack_1c = puVar2[7];
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      uStack_18 = puVar2[8];
      iStack_14 = puVar2[9];
      uVar1 = *(undefined8 *)(puVar2 + 8);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      uStack_10 = puVar2[10];
      iStack_c = puVar2[0xb];
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      uStack_38 = CONCAT44(uStack_4,uStack_8);
      uStack_60 = uStack_30;
      auStack_58._8_4_ = uStack_20;
      auStack_58._0_8_ = uStack_28;
      auStack_58._12_4_ = iStack_1c;
      auStack_48._8_4_ = uStack_10;
      auStack_48._0_8_ = uVar1;
      auStack_48._12_4_ = iStack_c;
      unnamed_function_7016(param1,&uStack_38,&uStack_60);
      puVar2 = puVar2 + 0xc;
    } while (puVar2 != puVar3);
  }
  return;
}



/* F5757   WASM index 5757  Address 0x8059c35f */

void unnamed_function_5757(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  if ((*param2)[0] == '\x04') {
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 4;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    puVar1[5] = 0;
    *puVar1 = 0x1743b8;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[1] + 0xc) = puVar1;
    *(undefined4 **)(param1[1] + 8) = puVar1 + 3;
    piVar4 = (int *)0x1c0b78;
    if ((*param2)[0] == '\x04') {
      piVar4 = *(int **)(param2[1] + 8);
    }
    if (piVar4[1] != 0) {
      iVar2 = piVar4[1] * 0x28;
      iVar3 = *piVar4;
      do {
        unnamed_function_5757(&auStack_28,(undefined1 (*) [16])iVar3);
        uStack_90 = uStack_8;
        auStack_a0 = auStack_18;
        auStack_b0 = auStack_28;
        unnamed_function_7013(param1,auStack_b0);
        iVar3 = iVar3 + 0x28;
        iVar2 = iVar2 + -0x28;
      } while (iVar2 != 0);
    }
  }
  else if ((*param2)[0] == '\x05') {
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    puVar1[5] = 0;
    *puVar1 = 0x174360;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar1;
    *(undefined4 **)param1[2] = puVar1 + 3;
    puVar1 = (undefined4 *)0x1c0b84;
    if ((*param2)[0] == '\x05') {
      puVar1 = *(undefined4 **)param2[2];
    }
    if (puVar1[1] != 0) {
      iVar3 = puVar1[1] * 0x38;
      piVar4 = (int *)*puVar1;
      do {
        iVar2 = (int)*(char *)((int)piVar4 + 0xb);
        iStack_2c = piVar4[1];
        if (-1 < iVar2) {
          iStack_2c = iVar2;
        }
        iStack_30 = *piVar4;
        if (-1 < iVar2) {
          iStack_30 = (int)piVar4;
        }
        unnamed_function_5757((undefined1 (*) [16])&uStack_58,(undefined1 (*) [16])(piVar4 + 4));
        uStack_60 = CONCAT44(iStack_2c,iStack_30);
        uStack_88 = uStack_58;
        auStack_80 = auStack_50;
        auStack_70 = auStack_40;
        unnamed_function_7016(param1,&uStack_60,&uStack_88);
        piVar4 = piVar4 + 0xe;
        iVar3 = iVar3 + -0x38;
      } while (iVar3 != 0);
    }
  }
  else {
    *param1 = *param2;
    *(undefined4 *)param1[1] = *(undefined4 *)param2[1];
    iVar3 = *(int *)(param2[1] + 4);
    *(int *)(param1[1] + 4) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param2[1] + 8);
    iVar3 = *(int *)(param2[1] + 0xc);
    *(int *)(param1[1] + 0xc) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(undefined4 *)param1[2] = *(undefined4 *)param2[2];
    iVar3 = *(int *)(param2[2] + 4);
    *(int *)(param1[2] + 4) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  return;
}



/* F5758   WASM index 5758  Address 0x8059c622 */

void unnamed_function_5758(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (((*param2)[0] == '\x05') && (iVar5 = unnamed_function_7011(param2), iVar5 == 1)) {
    uStack_4 = 4;
    uStack_8 = 0x13ff09;
    uStack_80 = 0x40013ff09;
    pcVar1 = (char *)unnamed_function_7014(param2,&uStack_80);
    if (*pcVar1 == '\x03') {
      uStack_1c = 4;
      uStack_20 = 0x13ff09;
      uStack_e0 = 0x40013ff09;
      pcVar1 = (char *)unnamed_function_7014(param2,&uStack_e0);
      puVar3 = (undefined8 *)0x1c0b90;
      if (*pcVar1 == '\x03') {
        puVar3 = *(undefined8 **)(pcVar1 + 0x10);
      }
      if (*(char *)((int)puVar3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_18,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
      }
      else {
        uStack_10 = *(undefined4 *)(puVar3 + 1);
        uStack_18 = *puVar3;
      }
      *(undefined8 *)(*param1 + 8) = 0;
      (*param1)[0] = 3;
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      *puVar2 = 0x174328;
      *(undefined8 *)(puVar2 + 1) = 0;
      *(undefined4 **)(param1[1] + 4) = puVar2;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined8 *)(puVar2 + 3) = uStack_18;
      puVar2[5] = uStack_10;
      *(undefined4 **)param1[1] = puVar2 + 3;
      return;
    }
  }
  if ((*param2)[0] == '\x04') {
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 4;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[1] + 0xc) = puVar2;
    *(undefined4 **)(param1[1] + 8) = puVar2 + 3;
    piVar6 = (int *)0x1c0b78;
    if ((*param2)[0] == '\x04') {
      piVar6 = *(int **)(param2[1] + 8);
    }
    if (piVar6[1] != 0) {
      iVar4 = piVar6[1] * 0x28;
      iVar5 = *piVar6;
      do {
        unnamed_function_5758(&auStack_48,(undefined1 (*) [16])iVar5);
        uStack_b8 = uStack_28;
        auStack_c8 = auStack_38;
        auStack_d8 = auStack_48;
        unnamed_function_7013(param1,auStack_d8);
        iVar5 = iVar5 + 0x28;
        iVar4 = iVar4 + -0x28;
      } while (iVar4 != 0);
    }
  }
  else if ((*param2)[0] == '\x05') {
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x174360;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar2;
    *(undefined4 **)param1[2] = puVar2 + 3;
    puVar2 = (undefined4 *)0x1c0b84;
    if ((*param2)[0] == '\x05') {
      puVar2 = *(undefined4 **)param2[2];
    }
    if (puVar2[1] != 0) {
      iVar5 = puVar2[1] * 0x38;
      piVar6 = (int *)*puVar2;
      do {
        iVar4 = (int)*(char *)((int)piVar6 + 0xb);
        iStack_4c = piVar6[1];
        if (-1 < iVar4) {
          iStack_4c = iVar4;
        }
        iStack_50 = *piVar6;
        if (-1 < iVar4) {
          iStack_50 = (int)piVar6;
        }
        unnamed_function_5758((undefined1 (*) [16])&uStack_78,(undefined1 (*) [16])(piVar6 + 4));
        uStack_88 = CONCAT44(iStack_4c,iStack_50);
        uStack_b0 = uStack_78;
        auStack_a8 = auStack_70;
        auStack_98 = auStack_60;
        unnamed_function_7016(param1,&uStack_88,&uStack_b0);
        piVar6 = piVar6 + 0xe;
        iVar5 = iVar5 + -0x38;
      } while (iVar5 != 0);
    }
  }
  else {
    *param1 = *param2;
    *(undefined4 *)param1[1] = *(undefined4 *)param2[1];
    iVar5 = *(int *)(param2[1] + 4);
    *(int *)(param1[1] + 4) = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param2[1] + 8);
    iVar5 = *(int *)(param2[1] + 0xc);
    *(int *)(param1[1] + 0xc) = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    *(undefined4 *)param1[2] = *(undefined4 *)param2[2];
    iVar5 = *(int *)(param2[2] + 4);
    *(int *)(param1[2] + 4) = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
  }
  return;
}



/* F5759   WASM index 5759  Address 0x8059ca07 */

uint unnamed_function_5759(char *param1,char *param2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  int *piVar7;
  int *param1_00;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar6 = 0;
  if ((*param1 == '\x05') && (iVar3 = unnamed_function_7011(param1), iVar3 == 1)) {
    uStack_4 = 4;
    uStack_8 = 0x13ff09;
    uStack_10 = 0x40013ff09;
    pcVar2 = (char *)unnamed_function_7014(param1,&uStack_10);
    if ((*pcVar2 == '\x03') &&
       ((*param2 == '\x05' && (iVar3 = unnamed_function_7011(param2), iVar3 == 1)))) {
      uStack_4 = 4;
      uStack_8 = 0x13ff09;
      uStack_18 = 0x40013ff09;
      pcVar2 = (char *)unnamed_function_7014(param2,&uStack_18);
      if (*pcVar2 == '\x03') {
        lVar4 = unnamed_function_5751(param1);
        lVar5 = unnamed_function_5751(param2);
        return (uint)(lVar4 == lVar5);
      }
    }
  }
  cVar1 = *param1;
  if ((cVar1 == *param2) && (uVar6 = 1, cVar1 != '\0')) {
    if (cVar1 == '\x01') {
      uVar6 = (uint)((*(double *)(param2 + 8) == 0.0) != (*(double *)(param1 + 8) != 0.0));
    }
    else if (cVar1 == '\x02') {
      uVar6 = (uint)(*(double *)(param1 + 8) == *(double *)(param2 + 8));
    }
    else if (cVar1 == '\x03') {
      uVar6 = 0;
      piVar7 = (int *)0x1c0b90;
      if (*param1 == '\x03') {
        piVar7 = *(int **)(param1 + 0x10);
      }
      iVar8 = (int)*(char *)((int)piVar7 + 0xb);
      iVar3 = piVar7[1];
      if (-1 < iVar8) {
        iVar3 = iVar8;
      }
      piVar9 = (int *)0x1c0b90;
      if (*param2 == '\x03') {
        piVar9 = *(int **)(param2 + 0x10);
      }
      iVar11 = (int)*(char *)((int)piVar9 + 0xb);
      iVar10 = piVar9[1];
      if (-1 < iVar11) {
        iVar10 = iVar11;
      }
      if (iVar3 == iVar10) {
        param1_00 = (int *)*piVar7;
        if (-1 < iVar8) {
          param1_00 = piVar7;
        }
        piVar7 = (int *)*piVar9;
        if (-1 < iVar11) {
          piVar7 = piVar9;
        }
        iVar3 = unnamed_function_14743(param1_00,piVar7,iVar3);
        uVar6 = (uint)(iVar3 == 0);
      }
    }
    else {
      uVar6 = (uint)(param1 == param2);
    }
  }
  return uVar6;
}



/* F5760   WASM index 5760  Address 0x8059cb8c */

/* WARNING: Removing unreachable block (ram,0x8059cba6) */

void unnamed_function_5760(undefined4 *param1,double param2)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  double adStack_50 [2];
  int aiStack_40 [2];
  double dStack_38;
  undefined1 auStack_30 [48];
  
  if (ABS(param2) == INFINITY) {
    iVar5 = 8;
    if (param2 <= 0.0) {
      iVar5 = 9;
    }
    *(char *)((int)param1 + 0xb) = (char)iVar5;
    if (iVar5 != 0) {
      uVar4 = 0x12e3ee;
      if (param2 <= 0.0) {
        uVar4 = 0x12e3e3;
      }
      memory_copy(0,0,iVar5,uVar4,param1);
    }
    *(undefined1 *)((int)param1 + iVar5) = 0;
  }
  else if (param2 == 0.0) {
    *(undefined2 *)param1 = 0x30;
    *(undefined1 *)((int)param1 + 0xb) = 1;
  }
  else {
    if (0.0 <= param2) {
      dVar6 = FLOOR(param2);
    }
    else {
      dVar6 = CEIL(param2);
    }
    if ((param2 != dVar6) || (1e+21 <= ABS(param2))) {
      iVar5 = 1;
      do {
        aiStack_40[0] = iVar5;
        dStack_38 = param2;
        unnamed_function_14718(auStack_30,0x28,0x140454,aiStack_40);
        dVar6 = unnamed_function_14765(auStack_30,0);
        if (dVar6 == param2) break;
        bVar1 = iVar5 != 0x11;
        iVar5 = iVar5 + 1;
      } while (bVar1);
      uVar2 = unnamed_function_14745(auStack_30);
      if (0x7fffffee < uVar2) {
code_r0x8059cdb6:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar2 < 0xb) {
        *(char *)((int)param1 + 0xb) = (char)uVar2;
      }
      else {
        puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
        param1[2] = (uVar2 & 0x7ffffff0) + 0x80000010;
        param1[1] = uVar2;
        *param1 = puVar3;
        param1 = puVar3;
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,auStack_30,param1);
      }
      *(undefined1 *)((int)param1 + uVar2) = 0;
    }
    else {
      adStack_50[0] = param2;
      unnamed_function_14718(auStack_30,0x28,0x140d1d,adStack_50);
      uVar2 = unnamed_function_14745(auStack_30);
      if (0x7fffffee < uVar2) goto code_r0x8059cdb6;
      if (uVar2 < 0xb) {
        *(char *)((int)param1 + 0xb) = (char)uVar2;
      }
      else {
        puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
        param1[2] = (uVar2 & 0x7ffffff0) + 0x80000010;
        param1[1] = uVar2;
        *param1 = puVar3;
        param1 = puVar3;
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,auStack_30,param1);
      }
      *(undefined1 *)((int)param1 + uVar2) = 0;
    }
  }
  return;
}



/* F5761   WASM index 5761  Address 0x8059cdbd */

void unnamed_function_5761(undefined8 *param1,char *param2)

{
  char cVar1;
  bool bVar2;
  undefined4 *******param8;
  undefined8 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint param2_00;
  double dVar9;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 ******ppppppuStack_14;
  uint uStack_10;
  char cStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param2_00 = 0;
  cVar1 = *param2;
  if (cVar1 == '\0') {
    *(undefined1 *)((int)param1 + 4) = 0;
    *(undefined4 *)param1 = 0x6c6c756e;
    *(undefined1 *)((int)param1 + 0xb) = 4;
  }
  else if (cVar1 == '\x01') {
    iVar4 = 4;
    dVar9 = *(double *)(param2 + 8);
    if (dVar9 == 0.0) {
      iVar4 = 5;
    }
    *(char *)((int)param1 + 0xb) = (char)iVar4;
    if (iVar4 != 0) {
      uVar6 = 0x141396;
      if (dVar9 == 0.0) {
        uVar6 = 0x1424b9;
      }
      memory_copy(0,0,iVar4,uVar6,param1);
    }
    *(undefined1 *)((int)param1 + iVar4) = 0;
  }
  else if (cVar1 == '\x02') {
    unnamed_function_5760(param1,*(double *)(param2 + 8));
  }
  else if (cVar1 == '\x03') {
    puVar3 = (undefined8 *)0x1c0b90;
    if (*param2 == '\x03') {
      puVar3 = *(undefined8 **)(param2 + 0x10);
    }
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
  else if (cVar1 == '\x04') {
    *(undefined4 *)(param1 + 1) = 0;
    *param1 = 0;
    iVar4 = unnamed_function_7011(param2);
    if (iVar4 != 0) {
      do {
        if (param2_00 != 0) {
          iVar4 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
          bVar2 = -1 < *(char *)((int)param1 + 0xb);
          if (bVar2) {
            iVar4 = 10;
          }
          iVar8 = *(int *)((int)param1 + 4);
          if (bVar2) {
            iVar8 = (int)*(char *)((int)param1 + 0xb);
          }
          if (iVar4 == iVar8) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (param1,iVar4,1,iVar4,iVar4,0,1,0x16b4b0);
          }
          else {
            puVar3 = *(undefined8 **)param1;
            if (bVar2) {
              puVar3 = param1;
            }
            *(undefined1 *)((int)puVar3 + iVar8) = 0x2c;
            iVar8 = iVar8 + 1;
            if (*(char *)((int)param1 + 0xb) < '\0') {
              *(int *)((int)param1 + 4) = iVar8;
            }
            else {
              *(byte *)((int)param1 + 0xb) = (byte)iVar8 & 0x7f;
            }
            *(undefined1 *)(iVar8 + (int)puVar3) = 0;
          }
        }
        pcVar5 = (char *)unnamed_function_7012(param2,param2_00);
        if (*pcVar5 != '\0') {
          uVar6 = unnamed_function_7012(param2,param2_00);
          unnamed_function_5761((undefined8 *)&ppppppuStack_14,(char *)uVar6);
          uVar7 = uStack_10;
          param8 = (undefined4 *******)ppppppuStack_14;
          if (-1 < cStack_9) {
            uVar7 = (int)cStack_9;
            param8 = &ppppppuStack_14;
          }
          iVar4 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
          bVar2 = -1 < *(char *)((int)param1 + 0xb);
          if (bVar2) {
            iVar4 = 10;
          }
          iVar8 = *(int *)((int)param1 + 4);
          if (bVar2) {
            iVar8 = (int)*(char *)((int)param1 + 0xb);
          }
          if ((uint)(iVar4 - iVar8) < uVar7) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (param1,iVar4,(uVar7 + iVar8) - iVar4,iVar8,iVar8,0,uVar7,param8);
          }
          else if (uVar7 != 0) {
            puVar3 = *(undefined8 **)param1;
            if (bVar2) {
              puVar3 = param1;
            }
            if (uVar7 != 0) {
              memory_copy(0,0,uVar7,param8,iVar8 + (int)puVar3);
            }
            iVar8 = uVar7 + iVar8;
            if (*(char *)((int)param1 + 0xb) < '\0') {
              *(int *)((int)param1 + 4) = iVar8;
            }
            else {
              *(byte *)((int)param1 + 0xb) = (byte)iVar8 & 0x7f;
            }
            *(undefined1 *)(iVar8 + (int)puVar3) = 0;
          }
          if (cStack_9 < '\0') {
            unnamed_function_14769(ppppppuStack_14);
          }
        }
        uVar7 = unnamed_function_7011(param2);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar7);
    }
  }
  else if (cVar1 == '\x05') {
    iVar4 = unnamed_function_7011(param2);
    if (iVar4 == 1) {
      uStack_10 = 4;
      ppppppuStack_14 = (undefined4 *******)0x13ff09;
      uStack_20 = 0x40013ff09;
      pcVar5 = (char *)unnamed_function_7014(param2,&uStack_20);
      if (*pcVar5 == '\x03') {
        uStack_4 = 4;
        uStack_8 = 0x13ff09;
        uStack_28 = 0x40013ff09;
        pcVar5 = (char *)unnamed_function_7014(param2,&uStack_28);
        puVar3 = (undefined8 *)0x1c0b90;
        if (*pcVar5 == '\x03') {
          puVar3 = *(undefined8 **)(pcVar5 + 0x10);
        }
        if (*(char *)((int)puVar3 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (param1,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
          return;
        }
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar3 + 1);
        *param1 = *puVar3;
        return;
      }
    }
    puVar3 = (undefined8 *)export::_Znwm(0x10);
    *(undefined8 *)((int)param1 + 4) = 0x800000100000000f;
    *(undefined8 **)param1 = puVar3;
    *(undefined1 *)((int)puVar3 + 0xf) = 0;
    *puVar3 = CONCAT17(uRam0014a3b3,uRam0014a3ac);
    *(ulonglong *)((int)puVar3 + 7) = CONCAT71(uRam0014a3b4,uRam0014a3b3);
  }
  else {
    *(undefined1 *)param1 = 0;
    *(undefined1 *)((int)param1 + 0xb) = 0;
  }
  return;
}



/* F5762   WASM index 5762  Address 0x8059d15c */

void unnamed_function_5762(undefined1 *param1,int *param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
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
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  uVar2 = 0;
  _auStack_10 = ZEXT816(0);
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar3;
  auStack_10 = (undefined1  [4])(puVar3 + 3);
  piVar1 = (int *)0x0;
  if (param2[1] != 0) {
    iVar5 = param2[1] << 2;
    piVar4 = (int *)*param2;
    uStack_40 = 0;
    uStack_50 = 2;
    auStack_38 = ZEXT816(0);
    do {
      uStack_a8 = CONCAT71(uStack_4f,uStack_50);
      uStack_98 = uStack_40;
      auStack_90 = auStack_38;
      dStack_a0 = (double)*piVar4;
      piVar4 = piVar4 + 1;
      dStack_48 = dStack_a0;
      unnamed_function_7013(&uStack_28,&uStack_a8);
      iVar5 = iVar5 + -4;
      piVar1 = piStack_14;
      uVar2 = uStack_18;
    } while (iVar5 != 0);
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x174360;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar3;
  *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
  uStack_54 = 4;
  uStack_58 = 0x13359e;
  uStack_d8 = CONCAT71(uStack_27,uStack_28);
  uStack_78 = uStack_20;
  if (piVar1 != (int *)0x0) {
    piVar1[1] = piVar1[1] + 1;
  }
  uStack_68 = auStack_10;
  iStack_64 = auStack_c._0_4_;
  if (auStack_c._0_4_ != 0) {
    *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
  }
  uStack_60 = auStack_c._4_4_;
  iStack_5c = auStack_c._8_4_;
  if (auStack_c._8_4_ != 0) {
    *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
  }
  uStack_b0 = 0x40013359e;
  auStack_d0._8_4_ = uVar2;
  auStack_d0._0_8_ = uStack_20;
  auStack_d0._12_4_ = piVar1;
  auStack_c0 = _auStack_10;
  uStack_80 = uStack_d8;
  uStack_70 = uVar2;
  piStack_6c = piVar1;
  unnamed_function_7016(param1,&uStack_b0,&uStack_d8);
  uVar2 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar5 + -1, iVar5 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar5 + -1, iVar5 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5763   WASM index 5763  Address 0x8059d4dd */

void unnamed_function_5763(int *param1,char *param2)

{
  int *piVar1;
  char *pcVar2;
  longlong lVar3;
  double dVar4;
  undefined4 *puVar5;
  char *param1_00;
  char *pcVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  if (*param2 == '\x05') {
    uStack_1c = 4;
    uStack_20 = 0x13359e;
    uStack_28 = 0x40013359e;
    param2 = (char *)unnamed_function_7014(param2,&uStack_28);
  }
  puVar5 = (undefined4 *)0x1c0b78;
  if (*param2 == '\x04') {
    puVar5 = *(undefined4 **)(param2 + 0x18);
  }
  if (puVar5[1] != 0) {
    param1_00 = (char *)*puVar5;
    pcVar6 = param1_00 + puVar5[1] * 0x28;
    do {
      if ((*param1_00 == '\x05') && (iVar7 = unnamed_function_7011(param1_00), iVar7 == 1)) {
        piStack_c = (int *)0x4;
        ppiStack_10 = (int **)0x13ff09;
        uStack_30 = 0x40013ff09;
        pcVar2 = (char *)unnamed_function_7014(param1_00,&uStack_30);
        if (*pcVar2 != '\x03') goto code_r0x8059d5df;
        lVar3 = unnamed_function_5751(param1_00);
        dVar4 = (double)lVar3;
        dVar9 = dVar4 * 2.3283064365386963e-10;
        if (0.0 <= dVar9) {
          dVar9 = FLOOR(dVar9);
        }
        else {
          dVar9 = CEIL(dVar9);
        }
        dVar9 = (double)((ulonglong)ABS(dVar4 - dVar9 * 4294967296.0) |
                        (ulonglong)dVar4 & 0x8000000000000000);
        dVar4 = dVar9 + 4294967296.0;
        if (0.0 <= dVar9) {
          dVar4 = dVar9;
        }
        iStack_18 = (int)dVar4;
      }
      else {
code_r0x8059d5df:
        dVar4 = unnamed_function_5753(param1_00);
        if ((ulonglong)((longlong)dVar4 << 1) < 0xffe0000000000000) {
          if (0.0 <= dVar4) {
            dVar4 = FLOOR(dVar4);
          }
          else {
            dVar4 = CEIL(dVar4);
          }
          dVar9 = dVar4 * 2.3283064365386963e-10;
          if (0.0 <= dVar9) {
            dVar9 = FLOOR(dVar9);
          }
          else {
            dVar9 = CEIL(dVar9);
          }
          dVar9 = (double)((ulonglong)ABS(dVar4 - dVar9 * 4294967296.0) |
                          (ulonglong)dVar4 & 0x8000000000000000);
          dVar4 = dVar9 + 4294967296.0;
          if (0.0 <= dVar9) {
            dVar4 = dVar9;
          }
          iStack_18 = (int)dVar4;
        }
        else {
          iStack_18 = 0;
        }
      }
      iVar7 = param1[1];
      if (iVar7 != 0) {
        iVar8 = iVar7 << 2;
        piVar1 = (int *)*param1;
        do {
          if (*piVar1 == iStack_18) goto code_r0x8059d6dd;
          piVar1 = piVar1 + 1;
          iVar8 = iVar8 + -4;
        } while (iVar8 != 0);
      }
      piStack_14 = (int *)*param1 + iVar7;
      piStack_c = &iStack_18;
      ppiStack_10 = &piStack_14;
      piStack_8 = param1;
      if (param1[2] == iVar7) {
        unnamed_function_350(&ppiStack_10);
        piVar1 = piStack_14;
      }
      else {
        *piStack_14 = iStack_18;
        piVar1 = piStack_14 + 1;
      }
      param1[1] = (int)piVar1 - *param1 >> 2;
code_r0x8059d6dd:
      param1_00 = param1_00 + 0x28;
    } while (param1_00 != pcVar6);
  }
  return;
}



/* F5764   WASM index 5764  Address 0x8059d6f5 */

undefined4 unnamed_function_5764(void)

{
  if (cRam001e44f4 == '\0') {
    uRam001e44b4 = 0x194b3c;
    auRam001e44b8 = ZEXT816(0);
    uRam001e44c8 = 0x3f800000;
    auRam001e44cc = ZEXT816(0);
    uRam001e44dc = 0x3f800000;
    auRam001e44e0 = ZEXT816(0);
    uRam001e44f0 = 0x3f800000;
    unnamed_function_14685(0x1b21);
    cRam001e44f4 = '\x01';
  }
  return 0x1e44b4;
}



/* F5765   WASM index 5765  Address 0x8059d7a1 */

void unnamed_function_5765(undefined4 param1)

{
  unnamed_function_5766(0x1e44b4);
  return;
}



/* F5766   WASM index 5766  Address 0x8059d7ae */

undefined4 * unnamed_function_5766(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int *piStack_4;
  
  *param1 = 0x194b3c;
  piVar1 = (int *)param1[0xd];
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if (*(char *)((int)piVar1 + 0x13) < '\0') {
      unnamed_function_14769(piVar1[2]);
    }
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = param1[0xb];
  param1[0xb] = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  piVar1 = (int *)param1[8];
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piStack_4 = piVar1 + 5;
    unnamed_function_5767(&piStack_4);
    if (*(char *)((int)piVar1 + 0x13) < '\0') {
      unnamed_function_14769(piVar1[2]);
    }
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = param1[6];
  param1[6] = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  piVar1 = (int *)param1[3];
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if (*(char *)((int)piVar1 + 0x13) < '\0') {
      unnamed_function_14769(piVar1[2]);
    }
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = param1[1];
  param1[1] = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  return param1;
}



/* F5767   WASM index 5767  Address 0x8059d8d8 */

void unnamed_function_5767(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    iVar6 = iVar3;
    iVar1 = iVar3;
    if (piVar2[1] != 0) {
      iVar4 = piVar2[1] * 0x20;
      iVar1 = 0;
      do {
        iVar5 = iVar6 + iVar4;
        if (*(char *)(iVar5 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0xc));
        }
        if (*(char *)(iVar5 + -0x15) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0x20));
        }
        iVar6 = iVar6 + -0x20;
        iVar1 = iVar1 + 0x20;
      } while (iVar4 != iVar1);
      iVar6 = *(int *)*param1;
      iVar1 = *piVar2;
    }
    piVar2[1] = iVar3 - iVar1 >> 5;
    unnamed_function_14769(iVar6);
  }
  return;
}



/* F5768_conn_opened   WASM index 5768  Address 0x8059d99a */

void unnamed_function_5768(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  char *pcVar3;
  undefined8 *param1_00;
  undefined8 **ppuVar4;
  int iVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined8 *puStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_5779(&iStack_8,param3);
  if (iStack_8 != 0) {
    uStack_c = 2;
    uStack_10 = 0x13c8de;
    uStack_40 = 0x20013c8de;
    uVar2 = unnamed_function_7014(param3,&uStack_40);
    iVar5 = unnamed_function_7010(uVar2);
    if (iVar5 == 0) {
      uStack_24 = 5;
      uStack_28 = 0x137202;
      uStack_48 = 0x500137202;
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_48);
      param1_00 = (undefined8 *)export::_Znwm(0x20);
      *(undefined1 *)((int)param1_00 + 0x1b) = 0;
      *(undefined4 *)((int)param1_00 + 0x17) = uRam00168502;
      auVar1[0xf] = (undefined1)uRam00168502;
      auVar1._0_15_ = auRam001684f3;
      *(undefined1 (*) [16])(param1_00 + 1) = auVar1;
      *param1_00 = uRam001684eb;
      uStack_30 = 0x1b;
      uStack_2c = 0x80000020;
      puStack_34 = param1_00;
      ppuVar4 = *(undefined8 ***)(pcVar3 + 0x10);
      if (*pcVar3 != '\x03') {
        ppuVar4 = &puStack_34;
      }
      if (*(char *)((int)ppuVar4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_20,*ppuVar4,ppuVar4[1]);
      }
      else {
        puStack_18 = ppuVar4[2];
        uStack_20 = *(undefined8 *)ppuVar4;
      }
      unnamed_function_193(iStack_8 + 0x40,&uStack_20);
      if ((int)puStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
      unnamed_function_14769(param1_00);
    }
    else {
      uStack_20 = 0x900142f9a;
      uStack_50 = 0x900142f9a;
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_50);
      if (*pcVar3 != '\0') {
        uStack_30 = 9;
        puStack_34 = (undefined8 *)0x142f9a;
        uStack_58 = 0x900142f9a;
        uVar2 = unnamed_function_7014(param3,&uStack_58);
        unnamed_function_4608(uVar2);
      }
      *(undefined1 *)(iStack_8 + 0x3c) = 1;
      unnamed_function_192(iStack_8 + 0x40);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F5769_conn_closed   WASM index 5769  Address 0x8059dbcc */

void unnamed_function_5769(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined1 (*pauStack_14) [16];
  longlong lStack_10;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_5779(&iStack_8,param3);
  if ((iStack_8 != 0) && (*(char *)(iStack_8 + 0x3d) == '\0')) {
    *(undefined2 *)(iStack_8 + 0x3c) = 0x100;
    if (**(char **)(iStack_8 + 0x40) == '\0') {
      pauStack_14 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_14[1][2] = 0;
      *pauStack_14 = auRam0016a1aa;
      *(undefined2 *)pauStack_14[1] = uRam0016a1ba;
      lStack_10 = -0x7fffffdfffffffee;
      unnamed_function_193(iStack_8 + 0x40,&pauStack_14);
      if (lStack_10 < 0) {
        unnamed_function_14769(pauStack_14);
      }
    }
    if (*(char *)(*(int *)(iStack_8 + 0x10) + 8) == '\0') {
      (**(code **)((ulonglong)*(uint *)(iStack_8 + 0xc) * 4))(iStack_8 + 4);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F5770_conn_error   WASM index 5770  Address 0x8059dd1c */

void unnamed_function_5770(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_5779(&iStack_8,param3);
  if ((iStack_8 != 0) && (*(char *)(*(int *)(iStack_8 + 0x20) + 8) == '\0')) {
    (**(code **)((ulonglong)*(uint *)(iStack_8 + 0x1c) * 4))(iStack_8 + 0x14);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F5771   WASM index 5771  Address 0x8059dde9 */

void unnamed_function_5771(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e4500;
  iVar3 = iRam001e44f8;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e44f8 = iVar3;
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e44f8;
  }
  iRam001e44f8 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F5772_47ff8e5e   WASM index 5772  Address 0x8059de66 */

void export::_47ff8e5e(uint param1,uint param2,undefined4 param3,undefined4 param4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 param1_00;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [32];
  int *piStack_70;
  int iStack_6c;
  undefined1 auStack_68 [20];
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  uint uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar8 = 0;
  if (cRam001e450c == '\0') {
    _uRam001e44f8 = ZEXT816(0);
    uRam001e4508 = 0x3f800000;
    unnamed_function_14685(0x1b25);
    cRam001e450c = '\x01';
  }
  if (uRam001e44f8._4_4_ == 0) {
    piVar2 = (int *)0x0;
  }
  else if (iRam001e4504 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    uVar5 = popcnt(uRam001e44f8._4_4_);
    if (uVar5 < 2) {
      uVar9 = uRam001e44f8._4_4_ - 1 & param1;
    }
    else {
      uVar9 = param1;
      if (uRam001e44f8._4_4_ <= param1) {
        uVar9 = param1 % uRam001e44f8._4_4_;
      }
    }
    puVar4 = *(undefined4 **)((int)uRam001e44f8 + uVar9 * 4);
    if (puVar4 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar6 = (int *)*puVar4;
      if (piVar6 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        do {
          uVar11 = piVar6[1];
          if (param1 == uVar11) {
            if (piVar6[2] == param1) {
              if (piVar6[4] == 0) {
                piVar2 = (int *)0x0;
              }
              else {
                piVar2 = (int *)_ZNSt3__219__shared_weak_count4lockEv(piVar6[4]);
                if (piVar2 == (int *)0x0) {
                  piVar2 = (int *)0x0;
                }
                else {
                  iVar8 = piVar6[3];
                }
              }
              goto code_r0x8059dfb4;
            }
          }
          else {
            if (uVar5 < 2) {
              uVar11 = uVar11 & uRam001e44f8._4_4_ - 1;
            }
            else if (uRam001e44f8._4_4_ <= uVar11) {
              uVar11 = uVar11 % uRam001e44f8._4_4_;
            }
            if (uVar11 != uVar9) {
              piVar2 = (int *)0x0;
              goto code_r0x8059dfb4;
            }
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
        piVar2 = (int *)0x0;
      }
    }
  }
code_r0x8059dfb4:
  uStack_98 = 0;
  uStack_a0 = 0;
  param1_00 = unnamed_function_7035(auStack_90,0x1d,&uStack_a0);
  if (cRam001e4978 == '\x01') {
    dRam001e4c60 = dRam001e4c60 + 1.0;
  }
  if (((iVar8 != 0) && (uVar5 = *(uint *)(iVar8 + 0x50), uVar5 != 0)) &&
     (*(int *)(iVar8 + 0x58) != 0)) {
    uVar9 = uVar5 - 1 & param2;
    uVar11 = popcnt(uVar5);
    if ((1 < uVar11) && (uVar9 = param2, uVar5 <= param2)) {
      uVar9 = param2 % uVar5;
    }
    piVar6 = *(int **)(*(int *)(iVar8 + 0x4c) + uVar9 * 4);
    if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
      do {
        uVar10 = piVar6[1];
        if (param2 == uVar10) {
          if (piVar6[2] == param2) {
            piVar7 = (int *)piVar6[3];
            piVar6 = (int *)piVar6[4];
            if (piVar6 != (int *)0x0) {
              piVar6[1] = piVar6[1] + 1;
            }
            uStack_c = param2;
            uStack_8 = param3;
            uStack_4 = param4;
            if ((char)piVar7[3] == '\x01') {
              uStack_18 = 0;
              _auStack_28 = ZEXT816(0);
              auStack_38 = ZEXT816(0);
              (**(code **)((ulonglong)(uint)piVar7[6] * 4))(piVar7 + 4,auStack_38,&uStack_c);
              piVar7 = uStack_18._4_4_;
              if ((uStack_18._4_4_ != (int *)0x0) &&
                 (iVar8 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
                iVar8 = piVar7[2];
                if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
              piVar7 = piStack_1c;
              if ((piStack_1c != (int *)0x0) &&
                 (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
                iVar8 = piVar7[2];
                if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
              uVar1 = auStack_28._4_4_;
              if (((int *)auStack_28._4_4_ != (int *)0x0) &&
                 (iVar8 = *(int *)(auStack_28._4_4_ + 4),
                 *(int *)(auStack_28._4_4_ + 4) = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))
                          (auStack_28._4_4_);
                iVar8 = *(int *)(uVar1 + 8);
                if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
                }
              }
            }
            else {
              iVar8 = (int)*(char *)((int)piVar7 + 0xb);
              iStack_3c = piVar7[1];
              if (-1 < iVar8) {
                iStack_3c = iVar8;
              }
              iStack_40 = *piVar7;
              if (-1 < iVar8) {
                iStack_40 = (int)piVar7;
              }
              piVar3 = piRam001e4494;
              if (piRam001e4494 == (int *)0x0) {
                piVar3 = (int *)unnamed_function_5764();
              }
              iVar8 = (int)*(char *)((int)piVar7 + 0xb);
              iStack_6c = piVar7[1];
              if (-1 < iVar8) {
                iStack_6c = iVar8;
              }
              piStack_70 = (int *)*piVar7;
              if (-1 < iVar8) {
                piStack_70 = piVar7;
              }
              uStack_a8 = CONCAT44(iStack_6c,piStack_70);
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))
                        (auStack_68,piVar3,&uStack_a8,param3,param4);
              uStack_b0 = CONCAT44(iStack_3c,iStack_40);
              piVar3 = piRam001e4494;
              if (piRam001e4494 == (int *)0x0) {
                piVar3 = (int *)unnamed_function_5764();
              }
              uStack_b8 = uStack_b0;
              uStack_c0 = uStack_b0;
              unnamed_function_5526(auStack_38,piVar3,&uStack_c0,auStack_68,0);
              if ((piStack_44 != (int *)0x0) &&
                 (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
                iVar8 = piStack_44[2];
                if ((iVar8 == 0) || (piStack_44[2] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
                }
              }
              if ((piStack_4c != (int *)0x0) &&
                 (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
                iVar8 = piStack_4c[2];
                if ((iVar8 == 0) || (piStack_4c[2] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
                }
              }
              if ((piStack_54 != (int *)0x0) &&
                 (iVar8 = piStack_54[1], piStack_54[1] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
                iVar8 = piStack_54[2];
                if ((iVar8 == 0) || (piStack_54[2] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
                }
              }
              (**(code **)((ulonglong)(uint)piVar7[6] * 4))(piVar7 + 4,auStack_38,&uStack_c);
              piVar7 = uStack_18._4_4_;
              if ((uStack_18._4_4_ != (int *)0x0) &&
                 (iVar8 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
                iVar8 = piVar7[2];
                if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
              piVar7 = piStack_1c;
              if ((piStack_1c != (int *)0x0) &&
                 (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
                iVar8 = piVar7[2];
                if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
              uVar1 = auStack_28._4_4_;
              if (((int *)auStack_28._4_4_ != (int *)0x0) &&
                 (iVar8 = *(int *)(auStack_28._4_4_ + 4),
                 *(int *)(auStack_28._4_4_ + 4) = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))
                          (auStack_28._4_4_);
                iVar8 = *(int *)(uVar1 + 8);
                if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
                }
              }
            }
            if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
              iVar8 = piVar6[2];
              if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            break;
          }
        }
        else {
          if (uVar11 < 2) {
            uVar10 = uVar10 & uVar5 - 1;
          }
          else if (uVar5 <= uVar10) {
            uVar10 = uVar10 % uVar5;
          }
          if (uVar10 != uVar9) break;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
  }
  unnamed_function_14769(param3);
  unnamed_function_7036(param1_00);
  if ((piVar2 != (int *)0x0) && (iVar8 = piVar2[1], piVar2[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F5773   WASM index 5773  Address 0x8059e5f6 */

void unnamed_function_5773(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_5766(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F5774   WASM index 5774  Address 0x8059e602 */

int unnamed_function_5774(int param1,undefined4 *param2)

{
  undefined4 ****ppppuVar1;
  int iVar2;
  uint param2_00;
  undefined4 param1_00;
  undefined4 ***pppuStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 ***pppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  param2_00 = param2[1];
  if (param2_00 < 0x7fffffef) {
    param1_00 = *param2;
    if (param2_00 < 0xb) {
      uStack_18 = CONCAT13((char)param2_00,(undefined3)uStack_18);
      ppppuVar1 = &pppuStack_20;
    }
    else {
      pppuStack_20 = (undefined4 ***)export::_Znwm((param2_00 & 0x7ffffff0) + 0x10);
      uStack_18 = (param2_00 & 0x7ffffff0) + 0x80000010;
      ppppuVar1 = (undefined4 ****)pppuStack_20;
      uStack_1c = param2_00;
    }
    if (param2_00 != 0) {
      memory_copy(0,0,param2_00,param1_00,ppppuVar1);
    }
    *(undefined1 *)((int)ppppuVar1 + param2_00) = 0;
    iVar2 = unnamed_function_169(param1 + 4,&pppuStack_20);
    if (iVar2 == 0) {
      iVar2 = import::h::cdc_size(param1_00,param2_00);
      if (0 < iVar2) {
        pppuStack_10 = &pppuStack_20;
        iStack_4 = param1 + 4;
        unnamed_function_167(aiStack_c,&iStack_4,&pppuStack_20,&pppuStack_10);
        *(int *)(aiStack_c[0] + 0x14) = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x14);
    }
    if (uStack_18 < 0) {
      unnamed_function_14769(pppuStack_20);
    }
    return iVar2;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F5775   WASM index 5775  Address 0x8059e705 */

undefined4 unnamed_function_5775(undefined4 param1,undefined4 *param2,undefined4 *param3)

{
  undefined4 uVar1;
  
  uVar1 = import::h::cdc_off(*param2,param2[1],*param3,param3[1]);
  return uVar1;
}



/* F5776   WASM index 5776  Address 0x8059e71f */

void unnamed_function_5776
               (undefined1 (*param1) [16],undefined4 param2,undefined4 *param3,undefined4 param4,
               undefined4 param5)

{
  int param1_00;
  undefined8 uStack_10;
  int iStack_8;
  undefined4 uStack_4;
  
  param1_00 = import::h::cdc_dec(*param3,param3[1],param4,param5);
  if (param1_00 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_4 = unnamed_function_14745(param1_00);
    uStack_10 = CONCAT44(uStack_4,param1_00);
    iStack_8 = param1_00;
    unnamed_function_7018(param1,&uStack_10,0);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F5777   WASM index 5777  Address 0x8059e7ae */

undefined4 ***** unnamed_function_5777(int param1,undefined4 *param2)

{
  undefined4 ****ppppuVar1;
  undefined4 *****pppppuVar2;
  int iVar3;
  char *pcVar4;
  undefined4 ****ppppuVar5;
  uint param2_00;
  undefined4 param1_00;
  undefined4 *****pppppuVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  undefined8 *puVar9;
  undefined8 *param2_01;
  int param3;
  undefined4 ****ppppuVar10;
  int iVar11;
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
  undefined4 ****ppppuStack_78;
  undefined4 uStack_74;
  undefined4 ***pppuStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 **ppuStack_5c;
  undefined4 ****ppppuStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int aiStack_40 [5];
  int *piStack_2c;
  int *piStack_28;
  int *piStack_24;
  int *piStack_1c;
  undefined4 ****ppppuStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 ****ppppuStack_8;
  undefined4 ****ppppuStack_4;
  
  pppppuVar6 = (undefined4 *****)0x0;
  param2_00 = param2[1];
  if (param2_00 < 0x7fffffef) {
    param1_00 = *param2;
    if (param2_00 < 0xb) {
      uStack_10 = CONCAT13((char)param2_00,(undefined3)uStack_10);
      pppppuVar2 = &ppppuStack_18;
    }
    else {
      pppppuVar2 = (undefined4 *****)export::_Znwm((param2_00 & 0x7ffffff0) + 0x10);
      uStack_10 = (param2_00 & 0x7ffffff0) + 0x80000010;
      ppppuStack_18 = pppppuVar2;
      uStack_14 = param2_00;
    }
    if (param2_00 != 0) {
      memory_copy(0,0,param2_00,param1_00,pppppuVar2);
    }
    *(undefined1 *)((int)pppppuVar2 + param2_00) = 0;
    iVar3 = unnamed_function_169((undefined4 *****)(param1 + 0x18),&ppppuStack_18);
    if (iVar3 == 0) {
      pppppuVar2 = (undefined4 *****)(param1 + 0x2c);
      iVar3 = unnamed_function_172(pppppuVar2,&ppppuStack_18);
      if (iVar3 == 0) {
        iVar3 = import::h::cdc_fields(param1_00,param2_00);
        if (iVar3 == 0) {
          ppppuStack_78 = pppppuVar2;
          ppppuStack_54 = &ppppuStack_18;
          unnamed_function_1418(aiStack_40,&ppppuStack_78,&ppppuStack_18,&ppppuStack_54);
          *(undefined1 *)(aiStack_40[0] + 0x14) = 1;
        }
        else {
          uStack_44 = unnamed_function_14745(iVar3);
          uStack_a0 = CONCAT44(uStack_44,iVar3);
          iStack_48 = iVar3;
          unnamed_function_7018(aiStack_40,&uStack_a0,0);
          unnamed_function_14769(iVar3);
          if ((char)aiStack_40[0] == '\x04') {
            iStack_4c = 0;
            ppppuStack_54 = (undefined4 ****)0x0;
            iStack_50 = 0;
            if (piStack_28[1] != 0) {
              iVar3 = piStack_28[1] * 0x28;
              iVar11 = *piStack_28;
              do {
                uStack_7c = 4;
                uStack_80 = 0x1439bf;
                uStack_68 = 0;
                uStack_64 = 0;
                uStack_60 = 0;
                ppuStack_5c = (undefined4 ***)0x0;
                ppppuStack_78 = (undefined4 *****)0x0;
                uStack_74 = 0;
                pppuStack_70 = (undefined4 ****)0x0;
                uStack_6c = 0;
                uStack_a8 = 0x4001439bf;
                pcVar4 = (char *)unnamed_function_7014(iVar11,&uStack_a8);
                pppppuVar6 = (undefined4 *****)0x1c0b90;
                if (*pcVar4 == '\x03') {
                  pppppuVar6 = *(undefined4 ******)(pcVar4 + 0x10);
                }
                if (pppppuVar6 != &ppppuStack_78) {
                  ppppuVar5 = (undefined4 ****)(int)*(char *)((int)pppppuVar6 + 0xb);
                  if ((int)pppuStack_70 < 0) {
                    pppppuVar2 = (undefined4 *****)*pppppuVar6;
                    if (-1 < (int)ppppuVar5) {
                      pppppuVar2 = pppppuVar6;
                    }
                    ppppuVar8 = pppppuVar6[1];
                    if (-1 < (int)ppppuVar5) {
                      ppppuVar8 = ppppuVar5;
                    }
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                              (&ppppuStack_78,pppppuVar2,ppppuVar8);
                  }
                  else if ((int)ppppuVar5 < 0) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                              (&ppppuStack_78,*pppppuVar6,pppppuVar6[1]);
                  }
                  else {
                    pppuStack_70 = pppppuVar6[2];
                    ppppuStack_78 = (undefined4 ****)*(undefined8 *)pppppuVar6;
                    uStack_74 = (undefined4)((ulonglong)*(undefined8 *)pppppuVar6 >> 0x20);
                  }
                }
                uStack_84 = 3;
                uStack_88 = 0x140a92;
                uStack_b0 = 0x300140a92;
                pcVar4 = (char *)unnamed_function_7014(iVar11,&uStack_b0);
                uStack_8c = 4;
                uStack_90 = 0x140d53;
                uStack_b8 = 0x400140d53;
                uStack_6c = (undefined4)(longlong)*(double *)(pcVar4 + 8);
                if (1 < (byte)(*pcVar4 - 1U)) {
                  uStack_6c = 0;
                }
                pcVar4 = (char *)unnamed_function_7014(iVar11,&uStack_b8);
                uStack_94 = 4;
                uStack_98 = 0x1460d2;
                uStack_c0 = 0x4001460d2;
                uStack_68 = (undefined4)(longlong)*(double *)(pcVar4 + 8);
                if (1 < (byte)(*pcVar4 - 1U)) {
                  uStack_68 = 0;
                }
                pcVar4 = (char *)unnamed_function_7014(iVar11,&uStack_c0);
                puVar9 = (undefined8 *)0x1c0b90;
                if (*pcVar4 == '\x03') {
                  puVar9 = *(undefined8 **)(pcVar4 + 0x10);
                }
                if ((undefined8 *)&uStack_64 != puVar9) {
                  iVar7 = (int)*(char *)((int)puVar9 + 0xb);
                  if ((int)ppuStack_5c < 0) {
                    param2_01 = *(undefined8 **)puVar9;
                    if (-1 < iVar7) {
                      param2_01 = puVar9;
                    }
                    param3 = *(int *)((int)puVar9 + 4);
                    if (-1 < iVar7) {
                      param3 = iVar7;
                    }
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                              (&uStack_64,param2_01,param3);
                  }
                  else if (iVar7 < 0) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                              (&uStack_64,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
                  }
                  else {
                    ppuStack_5c = *(undefined4 ***)(puVar9 + 1);
                    uStack_64 = (undefined4)*puVar9;
                    uStack_60 = (undefined4)((ulonglong)*puVar9 >> 0x20);
                  }
                }
                if (iStack_50 == iStack_4c) {
                  ppppuVar5 = (undefined4 ****)unnamed_function_5778(&ppppuStack_54,&ppppuStack_78);
                }
                else {
                  ppppuVar5 = ppppuStack_54 + iStack_50 * 8;
                  ppppuVar5[2] = pppuStack_70;
                  *(ulonglong *)ppppuVar5 = CONCAT44(uStack_74,ppppuStack_78);
                  pppuStack_70 = (undefined4 ****)0x0;
                  ppppuStack_78 = (undefined4 *****)0x0;
                  uStack_74 = 0;
                  *(ulonglong *)(ppppuVar5 + 3) = CONCAT44(uStack_68,uStack_6c);
                  ppppuVar5[7] = (undefined4 ***)ppuStack_5c;
                  *(ulonglong *)(ppppuVar5 + 5) = CONCAT44(uStack_60,uStack_64);
                  ppuStack_5c = (undefined4 ***)0x0;
                  uStack_64 = 0;
                  uStack_60 = 0;
                  ppppuVar5 = ppppuVar5 + 8;
                }
                iStack_50 = (int)ppppuVar5 - (int)ppppuStack_54 >> 5;
                if ((int)ppuStack_5c < 0) {
                  unnamed_function_14769(uStack_64);
                }
                if ((int)pppuStack_70 < 0) {
                  unnamed_function_14769(ppppuStack_78);
                }
                iVar11 = iVar11 + 0x28;
                iVar3 = iVar3 + -0x28;
              } while (iVar3 != 0);
            }
            ppppuStack_8 = &ppppuStack_18;
            ppppuStack_4 = (undefined4 *****)(param1 + 0x18);
            unnamed_function_374(&ppppuStack_78,&ppppuStack_4,ppppuStack_8,&ppppuStack_8);
            ppppuVar5 = ppppuStack_78;
            iVar3 = 0;
            pppppuVar6 = (undefined4 *****)(ppppuStack_78 + 5);
            ppppuVar8 = *pppppuVar6;
            if (ppppuVar8 != (undefined4 ****)0x0) {
              ppppuVar10 = (undefined4 ****)ppppuStack_78[6];
              ppppuVar1 = ppppuVar8;
              if (ppppuVar10 != (undefined4 ****)0x0) {
                iVar11 = (int)ppppuVar10 * 0x20;
                do {
                  if (*(char *)((int)ppppuVar1 + iVar11 + -1) < '\0') {
                    unnamed_function_14769(ppppuVar1[(int)ppppuVar10 * 8 + -3]);
                  }
                  if (*(char *)((int)ppppuVar1 + iVar11 + -0x15) < '\0') {
                    unnamed_function_14769(ppppuVar1[(int)ppppuVar10 * 8 + -8]);
                  }
                  ppppuVar1 = ppppuVar1 + -8;
                  iVar3 = iVar3 + 0x20;
                } while (iVar11 != iVar3);
                ppppuVar1 = *pppppuVar6;
              }
              ppppuVar5[6] = (undefined4 ****)((int)ppppuVar8 - (int)ppppuVar1 >> 5);
              unnamed_function_14769(ppppuVar1);
              ppppuVar5[7] = (undefined4 ****)0x0;
              pppppuVar6[0] = (undefined4 ****)0x0;
              pppppuVar6[1] = (undefined4 ****)0x0;
            }
            ppppuVar5[5] = ppppuStack_54;
            *(ulonglong *)(ppppuVar5 + 6) = CONCAT44(iStack_4c,iStack_50);
            iStack_4c = 0;
            ppppuStack_54 = (undefined4 *****)0x0;
            iStack_50 = 0;
            ppppuStack_78 = &ppppuStack_54;
            unnamed_function_5767(&ppppuStack_78);
          }
          else {
            ppppuStack_4 = &ppppuStack_18;
            ppppuStack_54 = pppppuVar2;
            unnamed_function_1418(&ppppuStack_78,&ppppuStack_54,ppppuStack_4,&ppppuStack_4);
            *(undefined1 *)(ppppuStack_78 + 5) = 1;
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
          if ((piStack_2c != (int *)0x0) &&
             (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
            iVar3 = piStack_2c[2];
            if ((iVar3 == 0) || (piStack_2c[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
            }
          }
        }
      }
    }
    else {
      pppppuVar6 = (undefined4 *****)(iVar3 + 0x14);
    }
    if (uStack_10 < 0) {
      unnamed_function_14769(ppppuStack_18);
    }
    return pppppuVar6;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F5778   WASM index 5778  Address 0x8059ee9f */

/* WARNING: Removing unreachable block (ram,0x8059f1eb) */
/* WARNING: Removing unreachable block (ram,0x8059f1f4) */
/* WARNING: Removing unreachable block (ram,0x8059f206) */
/* WARNING: Removing unreachable block (ram,0x8059f204) */
/* WARNING: Removing unreachable block (ram,0x8059f21b) */
/* WARNING: Removing unreachable block (ram,0x8059f228) */
/* WARNING: Removing unreachable block (ram,0x8059f226) */
/* WARNING: Removing unreachable block (ram,0x8059f23d) */
/* WARNING: Removing unreachable block (ram,0x8059f251) */
/* WARNING: Removing unreachable block (ram,0x8059f24e) */

undefined8 * unnamed_function_5778(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  uint uVar12;
  int *piVar13;
  
  iVar4 = param1[1];
  uVar5 = iVar4 + 1;
  if (0x7ffffff < uVar5) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar12 = param1[2] << 1;
  if (uVar12 <= uVar5) {
    uVar12 = uVar5;
  }
  uVar5 = 0x7ffffff;
  if ((uint)param1[2] < 0x3ffffff) {
    uVar5 = uVar12;
  }
  if (0x7ffffff < uVar5) {
    unnamed_function_197();
    do {
      halt_trap();
    } while( true );
  }
  iVar3 = export::_Znwm(uVar5 << 5);
  uVar11 = *param2;
  *param2 = 0;
  puVar6 = (undefined8 *)(iVar3 + iVar4 * 0x20);
  *puVar6 = uVar11;
  uVar7 = *(undefined4 *)(param2 + 1);
  *(undefined4 *)(param2 + 1) = 0;
  *(undefined4 *)(puVar6 + 1) = uVar7;
  *(undefined8 *)((int)param2 + 0x14) = 0;
  *(undefined1 (*) [16])((int)puVar6 + 0xc) = *(undefined1 (*) [16])((int)param2 + 0xc);
  uVar7 = *(undefined4 *)((int)param2 + 0x1c);
  *(undefined4 *)((int)param2 + 0x1c) = 0;
  *(undefined4 *)((int)puVar6 + 0x1c) = uVar7;
  piVar13 = param1 + 1;
  iVar4 = *piVar13;
  puVar8 = puVar6 + iVar4 * -4;
  if (iVar4 != 0) {
    puVar9 = (undefined8 *)*param1;
    uVar12 = iVar4 * 0x20 - 0x20;
    puVar1 = puVar8;
    puVar2 = puVar9;
    if ((uVar12 & 0x20) == 0) {
      *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar9 + 1);
      *puVar8 = *puVar9;
      *(undefined4 *)(puVar9 + 1) = 0;
      *puVar9 = 0;
      *(undefined8 *)((int)puVar8 + 0xc) = *(undefined8 *)((int)puVar9 + 0xc);
      *(undefined4 *)((int)puVar8 + 0x1c) = *(undefined4 *)((int)puVar9 + 0x1c);
      *(undefined8 *)((int)puVar8 + 0x14) = *(undefined8 *)((int)puVar9 + 0x14);
      *(undefined4 *)((int)puVar9 + 0x1c) = 0;
      *(undefined8 *)((int)puVar9 + 0x14) = 0;
      puVar1 = puVar8 + 4;
      puVar2 = puVar9 + 4;
    }
    if (uVar12 != 0) {
      do {
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar2 + 1);
        *puVar1 = *puVar2;
        *(undefined4 *)(puVar2 + 1) = 0;
        *puVar2 = 0;
        *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)puVar2 + 0xc);
        *(undefined4 *)((int)puVar1 + 0x1c) = *(undefined4 *)((int)puVar2 + 0x1c);
        *(undefined8 *)((int)puVar1 + 0x14) = *(undefined8 *)((int)puVar2 + 0x14);
        *(undefined8 *)((int)puVar2 + 0x14) = 0;
        *(undefined4 *)((int)puVar2 + 0x1c) = 0;
        *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(puVar2 + 5);
        puVar1[4] = puVar2[4];
        *(undefined4 *)(puVar2 + 5) = 0;
        puVar2[4] = 0;
        *(undefined8 *)((int)puVar1 + 0x2c) = *(undefined8 *)((int)puVar2 + 0x2c);
        *(undefined4 *)((int)puVar1 + 0x3c) = *(undefined4 *)((int)puVar2 + 0x3c);
        *(undefined8 *)((int)puVar1 + 0x34) = *(undefined8 *)((int)puVar2 + 0x34);
        *(undefined4 *)((int)puVar2 + 0x3c) = 0;
        *(undefined8 *)((int)puVar2 + 0x34) = 0;
        puVar1 = puVar1 + 8;
        puVar2 = puVar2 + 8;
      } while (puVar2 != puVar9 + iVar4 * 4);
    }
    iVar3 = 0;
    do {
      puVar10 = (undefined4 *)(iVar3 + (int)puVar9);
      if (*(char *)((int)puVar10 + 0x1f) < '\0') {
        unnamed_function_14769(puVar10[5]);
      }
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        unnamed_function_14769(*puVar10);
      }
      iVar3 = iVar3 + 0x20;
    } while (iVar4 * 0x20 != iVar3);
  }
  *piVar13 = 0;
  iVar4 = *param1;
  *piVar13 = (int)puVar6 + (0x20 - (int)puVar8) >> 5;
  *param1 = (int)puVar8;
  param1[2] = uVar5;
  if (iVar4 != 0) {
    unnamed_function_14769(iVar4);
  }
  return puVar6 + 4;
}



/* F5779   WASM index 5779  Address 0x8059f290 */

void unnamed_function_5779(int *param1,undefined4 param2)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)0x0;
  if (cRam001e450c == '\0') {
    _uRam001e44f8 = ZEXT816(0);
    uRam001e4508 = 0x3f800000;
    unnamed_function_14685(0x1b25);
    cRam001e450c = '\x01';
  }
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_10 = 0x200146670;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_10);
  piVar2 = piVar1;
  if ((uRam001e44f8._4_4_ != 0) && (iRam001e4504 != 0)) {
    uVar5 = (uint)(longlong)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar5 = 0;
    }
    uVar7 = uVar5 & uRam001e44f8._4_4_ - 1;
    uVar9 = popcnt(uRam001e44f8._4_4_);
    if ((1 < uVar9) && (uVar7 = uVar5, uRam001e44f8._4_4_ <= uVar5)) {
      uVar7 = uVar5 % uRam001e44f8._4_4_;
    }
    piVar6 = *(int **)((int)uRam001e44f8 + uVar7 * 4);
    if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
      do {
        uVar8 = piVar6[1];
        if (uVar5 == uVar8) {
          piVar2 = piVar6;
          if (piVar6[2] == uVar5) break;
        }
        else {
          if (uVar9 < 2) {
            uVar8 = uVar8 & uRam001e44f8._4_4_ - 1;
          }
          else if (uRam001e44f8._4_4_ <= uVar8) {
            uVar8 = uVar8 % uRam001e44f8._4_4_;
          }
          piVar2 = piVar1;
          if (uVar8 != uVar7) break;
        }
        piVar6 = (int *)*piVar6;
        piVar2 = piVar1;
      } while (piVar6 != (int *)0x0);
    }
  }
  if (cRam001e450c == '\0') {
    _uRam001e44f8 = ZEXT816(0);
    uRam001e4508 = 0x3f800000;
    unnamed_function_14685(0x1b25);
    cRam001e450c = '\x01';
  }
  if (piVar2 == (int *)0x0) {
    param1[0] = 0;
    param1[1] = 0;
  }
  else {
    *param1 = 0;
    if (piVar2[4] == 0) {
      param1[1] = 0;
    }
    else {
      iVar4 = export::_ZNSt3__219__shared_weak_count4lockEv(piVar2[4]);
      param1[1] = iVar4;
      if (iVar4 != 0) {
        *param1 = piVar2[3];
      }
    }
  }
  return;
}



/* F5780   WASM index 5780  Address 0x8059f47b */

undefined4 * unnamed_function_5780(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *param1 = 0x194ba8;
  piVar3 = (int *)param1[0x15];
  while (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    piVar1 = (int *)piVar3[4];
    if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(piVar3);
    piVar3 = (int *)iVar2;
  }
  iVar2 = param1[0x13];
  param1[0x13] = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  piVar3 = (int *)param1[0x11];
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (*(char *)((int)param1 + 0x3b) < '\0') {
    unnamed_function_14769(param1[0xc]);
  }
  piVar3 = (int *)param1[10];
  if ((piVar3 != (int *)0x0) &&
     ((iVar2 = piVar3[2], iVar2 == 0 || (piVar3[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
  }
  *param1 = 0x194258;
  if (*(uint *)(param1[8] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[8] + 4) * 4))(param1[5]);
  }
  if (*(uint *)(param1[4] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[4] + 4) * 4))(param1[1]);
  }
  return param1;
}



/* F5781   WASM index 5781  Address 0x8059f5f6 */

void unnamed_function_5781(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_5780(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F5782   WASM index 5782  Address 0x8059f602 */

void unnamed_function_5782(undefined4 *param1,int param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  int iStack_90;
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
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if (*(char *)(param2 + 0x48) == '\x01') {
    *param1 = *(undefined4 *)(param2 + 0x40);
    iVar3 = *(int *)(param2 + 0x44);
    param1[1] = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  else {
    *(undefined1 *)(param2 + 0x48) = 1;
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 2;
    uStack_30 = 0x146670;
    uStack_58 = 2;
    uStack_48 = 0;
    auStack_b8 = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
    uStack_a8 = 0x200146670;
    uStack_d0 = CONCAT71(uStack_57,2);
    dStack_c8 = (double)*(uint *)(param2 + 0x2c);
    uStack_c0 = 0;
    dStack_50 = dStack_c8;
    auStack_40 = auStack_b8;
    unnamed_function_7016(auStack_28,&uStack_a8,&uStack_d0);
    uStack_5c = 6;
    uStack_60 = 0x133629;
    if (*(char *)(param2 + 0x3b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_98,*(undefined4 *)(param2 + 0x30),*(undefined4 *)(param2 + 0x34));
    }
    else {
      iStack_90 = *(undefined4 *)(param2 + 0x38);
      uStack_98 = *(undefined8 *)(param2 + 0x30);
    }
    uStack_80 = 0;
    uStack_88 = 3;
    puStack_74 = (undefined4 *)export::_Znwm(0x18);
    *puStack_74 = 0x174328;
    *(undefined8 *)(puStack_74 + 1) = 0;
    puStack_74[5] = iStack_90;
    *(undefined8 *)(puStack_74 + 3) = uStack_98;
    auStack_e8 = ZEXT816(0);
    puStack_78 = puStack_74 + 3;
    uStack_98 = 0;
    iStack_90 = 0;
    auStack_100._1_7_ = uStack_87;
    auStack_100[0] = uStack_88;
    auStack_100._8_8_ = uStack_80;
    uStack_d8 = CONCAT44(uStack_5c,uStack_60);
    uStack_f0 = CONCAT44(puStack_74,puStack_78);
    auStack_70 = auStack_e8;
    unnamed_function_7016(auStack_28,&uStack_d8,auStack_100);
    if (iStack_90 < 0) {
      unnamed_function_14769((undefined4)uStack_98);
    }
    uStack_9c = 9;
    uStack_a0 = 0x13a7fd;
    uStack_108 = 0x90013a7fd;
    unnamed_function_6993(&uStack_108,auStack_28);
    piVar2 = piStack_4;
    *param1 = *(undefined4 *)(param2 + 0x40);
    iVar3 = *(int *)(param2 + 0x44);
    param1[1] = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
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
  return;
}



/* F5783   WASM index 5783  Address 0x8059f9d2 */

void unnamed_function_5783(int param1,uint param2,int param3,undefined1 (*param4) [16])

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  float fVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  uint uVar16;
  int iVar17;
  
  uVar14 = 0;
  piVar3 = (int *)export::_Znwm(0x2c);
  *(undefined1 (*) [16])(piVar3 + 5) = ZEXT816(0);
  *piVar3 = 0x194bd4;
  *(undefined1 (*) [16])(piVar3 + 1) = ZEXT816(0);
  piVar3[10] = 0x1743cc;
  piVar3[9] = 0x1b26;
  *(bool *)(piVar3 + 6) = param3 == 0;
  if (param3 != 0) {
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (piVar3 + 3,param3);
  }
  piVar3[9] = 0;
  iVar6 = piVar3[10];
  piVar3[10] = 0x1743cc;
  if (*(uint *)(iVar6 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(piVar3[7]);
  }
  auVar15 = *param4;
  *(undefined4 *)(*param4 + 8) = 0;
  *(undefined4 *)(*param4 + 0xc) = 0x1743cc;
  *(undefined1 (*) [16])(piVar3 + 7) = auVar15;
  uVar7 = *(uint *)(param1 + 0x50);
  if (uVar7 != 0) {
    uVar10 = popcnt(uVar7);
    if (uVar10 < 2) {
      uVar14 = uVar7 - 1 & param2;
    }
    else {
      uVar14 = param2;
      if (uVar7 <= param2) {
        uVar14 = param2 % uVar7;
      }
    }
    puVar8 = *(undefined4 **)(*(int *)(param1 + 0x4c) + uVar14 * 4);
    if ((puVar8 != (undefined4 *)0x0) && (piVar4 = (int *)*puVar8, piVar4 != (int *)0x0)) {
      do {
        uVar16 = piVar4[1];
        if (param2 == uVar16) {
          if (piVar4[2] == param2) goto code_r0x8059fe67;
        }
        else {
          if (uVar10 < 2) {
            uVar16 = uVar16 & uVar7 - 1;
          }
          else if (uVar7 <= uVar16) {
            uVar16 = uVar16 % uVar7;
          }
          if (uVar14 != uVar16) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  piVar4 = (int *)export::_Znwm(0x14);
  piVar4[3] = 0;
  piVar4[4] = 0;
  piVar4[2] = param2;
  piVar4[1] = param2;
  *piVar4 = 0;
  fVar9 = (float)(*(int *)(param1 + 0x58) + 1);
  if (fVar9 <= *(float *)(param1 + 0x5c) * (float)uVar7) goto code_r0x8059fdce;
  uVar14 = 2;
  uVar10 = (uint)((uVar7 & uVar7 - 1) != 0 || uVar7 < 3) | uVar7 << 1;
  uVar16 = (uint)CEIL(fVar9 / *(float *)(param1 + 0x5c));
  if (uVar10 <= uVar16) {
    uVar10 = uVar16;
  }
  if ((uVar10 != 1) && (uVar14 = uVar10, (uVar10 & uVar10 - 1) != 0)) {
    uVar14 = export::_ZNSt3__212__next_primeEm(uVar10);
    uVar7 = *(uint *)(param1 + 0x50);
  }
  if (uVar7 < uVar14) {
code_r0x8059fc4f:
    if (0x3fffffff < uVar14) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    bVar1 = false;
    uVar5 = export::_Znwm(uVar14 << 2);
code_r0x8059fc67:
    iVar6 = *(int *)(param1 + 0x4c);
    *(undefined4 *)(param1 + 0x4c) = uVar5;
    if (iVar6 != 0) {
      unnamed_function_14769(iVar6);
    }
    *(uint *)(param1 + 0x50) = uVar14;
    if (!bVar1) {
      iVar6 = *(int *)(param1 + 0x4c);
      if (uVar14 << 2 != 0) {
        memory_fill(0,uVar14 << 2,0,iVar6);
      }
      piVar12 = *(int **)(param1 + 0x54);
      if (piVar12 != (int *)0x0) {
        uVar7 = piVar12[1];
        uVar10 = popcnt(uVar14);
        if (uVar10 < 2) {
          uVar7 = uVar7 & uVar14 - 1;
        }
        else if (uVar14 <= uVar7) {
          uVar7 = uVar7 % uVar14;
        }
        *(int *)(iVar6 + uVar7 * 4) = param1 + 0x54;
        piVar13 = (int *)*piVar12;
        if (piVar13 != (int *)0x0) {
          do {
            uVar16 = piVar13[1];
            if (uVar10 < 2) {
              uVar16 = uVar16 & uVar14 - 1;
            }
            else if (uVar14 <= uVar16) {
              uVar16 = uVar16 % uVar14;
            }
            piVar2 = piVar13;
            if (uVar16 != uVar7) {
              piVar11 = (int *)(iVar6 + uVar16 * 4);
              if (*piVar11 == 0) {
                *piVar11 = (int)piVar12;
                uVar7 = uVar16;
              }
              else {
                *piVar12 = *piVar13;
                *piVar13 = *(int *)*piVar11;
                *(int **)*piVar11 = piVar13;
                piVar2 = piVar12;
              }
            }
            piVar13 = (int *)*piVar2;
            piVar12 = piVar2;
          } while (piVar13 != (int *)0x0);
        }
      }
    }
  }
  else if (uVar14 < uVar7) {
    uVar10 = (uint)CEIL((float)*(uint *)(param1 + 0x58) / *(float *)(param1 + 0x5c));
    if ((uVar7 < 3) || (uVar16 = popcnt(uVar7), 1 < uVar16)) {
      uVar10 = export::_ZNSt3__212__next_primeEm(uVar10);
    }
    else {
      iVar6 = clz(uVar10 - 1);
      if (1 < uVar10) {
        uVar10 = 1 << (0x20U - iVar6 & 0x1f);
      }
    }
    if (uVar14 <= uVar10) {
      uVar14 = uVar10;
    }
    if (uVar14 < uVar7) {
      if (uVar14 != 0) goto code_r0x8059fc4f;
      uVar14 = 0;
      bVar1 = true;
      uVar5 = 0;
      goto code_r0x8059fc67;
    }
  }
  uVar7 = *(uint *)(param1 + 0x50);
  if ((uVar7 & uVar7 - 1) == 0) {
    uVar14 = param2 & uVar7 - 1;
  }
  else {
    uVar14 = param2;
    if (uVar7 <= param2) {
      uVar14 = param2 % uVar7;
    }
  }
code_r0x8059fdce:
  iVar6 = *(int *)(param1 + 0x4c);
  piVar12 = (int *)(iVar6 + uVar14 * 4);
  piVar13 = (int *)*piVar12;
  if (piVar13 == (int *)0x0) {
    iVar17 = *(int *)(param1 + 0x54);
    *piVar4 = iVar17;
    *(int **)(param1 + 0x54) = piVar4;
    *piVar12 = param1 + 0x54;
    if (iVar17 != 0) {
      uVar14 = *(uint *)(iVar17 + 4);
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar14 = uVar14 & uVar7 - 1;
      }
      else if (uVar7 <= uVar14) {
        uVar14 = uVar14 % uVar7;
      }
      *(int **)(iVar6 + uVar14 * 4) = piVar4;
    }
  }
  else {
    *piVar4 = *piVar13;
    *piVar13 = (int)piVar4;
  }
  *(int *)(param1 + 0x58) = *(int *)(param1 + 0x58) + 1;
code_r0x8059fe67:
  piVar3[1] = piVar3[1] + 1;
  piVar4[3] = (int)(piVar3 + 3);
  piVar12 = (int *)piVar4[4];
  piVar4[4] = (int)piVar3;
  if ((piVar12 != (int *)0x0) && (iVar6 = piVar12[1], piVar12[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar6 = piVar12[2];
    if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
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



/* F5784   WASM index 5784  Address 0x8059ff2c */

void unnamed_function_5784(int *param1,uint param2,ulonglong *param3,undefined4 param4)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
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
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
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
  
  iVar4 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x20) * 4))(param1);
  if (iVar4 != 0) {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 2;
    uStack_30 = 0x146670;
    uStack_58 = 2;
    uStack_48 = 0;
    auStack_108 = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
    uStack_f8 = 0x200146670;
    uStack_120 = CONCAT71(uStack_57,2);
    dStack_118 = (double)(uint)param1[0xb];
    uStack_110 = 0;
    dStack_50 = dStack_118;
    auStack_40 = auStack_108;
    unnamed_function_7016(auStack_28,&uStack_f8,&uStack_120);
    uStack_5c = 4;
    uStack_60 = 0x142bfb;
    uStack_88 = 2;
    dStack_148 = (double)param2;
    uStack_78 = 0;
    auStack_70 = ZEXT816(0);
    uStack_140 = 0;
    auStack_138 = ZEXT816(0);
    uStack_128 = 0x400142bfb;
    uStack_150 = CONCAT71(uStack_87,2);
    dStack_80 = dStack_148;
    unnamed_function_7016(auStack_28,&uStack_128,&uStack_150);
    uStack_8c = 6;
    uStack_90 = 0x1338fe;
    uStack_b0 = 0;
    uStack_b8 = 3;
    uVar8 = *param3;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    *puVar5 = 0x174328;
    *(undefined8 *)(puVar5 + 1) = 0;
    if (0x7fffffeeffffffff < uVar8) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    puVar7 = puVar5 + 3;
    uVar1 = (uint)(uVar8 >> 0x20);
    if (uVar8 < 0xb00000000) {
      *(char *)((int)puVar5 + 0x17) = (char)(uVar8 >> 0x20);
      puVar6 = puVar7;
    }
    else {
      puVar6 = (undefined4 *)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      puVar5[5] = (uVar1 & 0x7ffffff0) + 0x80000010;
      puVar5[4] = uVar1;
      puVar5[3] = puVar6;
    }
    if (uVar1 != 0) {
      memory_copy(0,0,uVar1,(int)uVar8,puVar6);
    }
    *(undefined1 *)((int)puVar6 + uVar1) = 0;
    auStack_a0 = ZEXT816(0);
    uStack_158 = CONCAT44(uStack_8c,uStack_90);
    auStack_180._1_7_ = uStack_b7;
    auStack_180[0] = uStack_b8;
    auStack_180._8_8_ = uStack_b0;
    uStack_170 = CONCAT44(puVar5,puVar7);
    uStack_168 = 0;
    uStack_160 = 0;
    puStack_a8 = puVar7;
    puStack_a4 = puVar5;
    unnamed_function_7016(auStack_28,&uStack_158,auStack_180);
    uStack_bc = 4;
    uStack_c0 = 0x12ebad;
    unnamed_function_5758(&uStack_e8,param4);
    uStack_188 = CONCAT44(uStack_bc,uStack_c0);
    uStack_1b0 = uStack_e8;
    auStack_1a8 = auStack_e0;
    auStack_198 = auStack_d0;
    unnamed_function_7016(auStack_28,&uStack_188,&uStack_1b0);
    uStack_ec = 9;
    uStack_f0 = 0x1461c0;
    uStack_1b8 = 0x9001461c0;
    unnamed_function_6993(&uStack_1b8,auStack_28);
    piVar3 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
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
  }
  return;
}



/* F5785   WASM index 5785  Address 0x805a03ca */

void unnamed_function_5785(int *param1,uint param2,ulonglong *param3,undefined4 param4,int *param5)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  ulonglong uVar9;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined8 uStack_258;
  double dStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  double dStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  double dStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 uStack_138;
  undefined7 uStack_137;
  double dStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined8 uStack_108;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [12];
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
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
  
  iVar4 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x20) * 4))(param1);
  if (iVar4 != 0) {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 2;
    uStack_30 = 0x146670;
    uStack_58 = 2;
    uStack_48 = 0;
    auStack_188 = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
    uStack_178 = 0x200146670;
    uStack_1a0 = CONCAT71(uStack_57,2);
    dStack_198 = (double)(uint)param1[0xb];
    uStack_190 = 0;
    dStack_50 = dStack_198;
    auStack_40 = auStack_188;
    unnamed_function_7016(auStack_28,&uStack_178,&uStack_1a0);
    uStack_5c = 4;
    uStack_60 = 0x142bfb;
    uStack_88 = 2;
    dStack_1c8 = (double)param2;
    uStack_78 = 0;
    auStack_70 = ZEXT816(0);
    uStack_1c0 = 0;
    auStack_1b8 = ZEXT816(0);
    uStack_1a8 = 0x400142bfb;
    uStack_1d0 = CONCAT71(uStack_87,2);
    dStack_80 = dStack_1c8;
    unnamed_function_7016(auStack_28,&uStack_1a8,&uStack_1d0);
    uStack_8c = 6;
    uStack_90 = 0x1338fe;
    uStack_b0 = 0;
    uStack_b8 = 3;
    uVar9 = *param3;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    *puVar5 = 0x174328;
    *(undefined8 *)(puVar5 + 1) = 0;
    if (0x7fffffeeffffffff < uVar9) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    puVar7 = puVar5 + 3;
    uVar1 = (uint)(uVar9 >> 0x20);
    if (uVar9 < 0xb00000000) {
      *(char *)((int)puVar5 + 0x17) = (char)(uVar9 >> 0x20);
      puVar6 = puVar7;
    }
    else {
      puVar6 = (undefined4 *)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      puVar5[5] = (uVar1 & 0x7ffffff0) + 0x80000010;
      puVar5[4] = uVar1;
      puVar5[3] = puVar6;
    }
    if (uVar1 != 0) {
      memory_copy(0,0,uVar1,(int)uVar9,puVar6);
    }
    piVar3 = (int *)0x0;
    *(undefined1 *)((int)puVar6 + uVar1) = 0;
    auStack_a0 = ZEXT816(0);
    uStack_1d8 = CONCAT44(uStack_8c,uStack_90);
    auStack_200._1_7_ = uStack_b7;
    auStack_200[0] = uStack_b8;
    auStack_200._8_8_ = uStack_b0;
    uStack_1f0 = CONCAT44(puVar5,puVar7);
    uStack_1e8 = 0;
    uStack_1e0 = 0;
    puStack_a8 = puVar7;
    puStack_a4 = puVar5;
    unnamed_function_7016(auStack_28,&uStack_1d8,auStack_200);
    uStack_bc = 4;
    uStack_c0 = 0x12ebad;
    unnamed_function_5758(&uStack_e8,param4);
    uStack_208 = CONCAT44(uStack_bc,uStack_c0);
    uStack_230 = uStack_e8;
    auStack_228 = auStack_e0;
    auStack_218 = auStack_d0;
    unnamed_function_7016(auStack_28,&uStack_208,&uStack_230);
    _auStack_f8 = ZEXT816(0);
    uStack_108 = 0;
    uStack_100 = 0;
    piStack_fc = (int *)0x0;
    uStack_110 = 4;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    puVar5[5] = 0;
    *puVar5 = 0x1743b8;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    auStack_f4._0_4_ = puVar5;
    auStack_f8 = (undefined1  [4])(puVar5 + 3);
    uStack_158 = 0;
    if (param5[1] != 0) {
      iVar4 = param5[1] << 2;
      piVar8 = (int *)*param5;
      uStack_128 = 0;
      uStack_138 = 2;
      auStack_120 = ZEXT816(0);
      do {
        uStack_258 = CONCAT71(uStack_137,uStack_138);
        uStack_248 = uStack_128;
        auStack_240 = auStack_120;
        dStack_250 = (double)*piVar8;
        piVar8 = piVar8 + 1;
        dStack_130 = dStack_250;
        unnamed_function_7013(&uStack_110,&uStack_258);
        iVar4 = iVar4 + -4;
        uStack_158 = uStack_100;
        piVar3 = piStack_fc;
      } while (iVar4 != 0);
    }
    uStack_13c = 7;
    uStack_140 = 0x137dff;
    uStack_288 = CONCAT71(uStack_10f,uStack_110);
    uStack_160 = uStack_108;
    if (piVar3 != (int *)0x0) {
      piVar3[1] = piVar3[1] + 1;
    }
    uStack_150 = auStack_f8;
    iStack_14c = auStack_f4._0_4_;
    if (auStack_f4._0_4_ != 0) {
      *(int *)(auStack_f4._0_4_ + 4) = *(int *)(auStack_f4._0_4_ + 4) + 1;
    }
    uStack_148 = auStack_f4._4_4_;
    iStack_144 = auStack_f4._8_4_;
    if (auStack_f4._8_4_ != 0) {
      *(int *)(auStack_f4._8_4_ + 4) = *(int *)(auStack_f4._8_4_ + 4) + 1;
    }
    uStack_260 = 0x700137dff;
    auStack_280._8_4_ = uStack_158;
    auStack_280._0_8_ = uStack_108;
    auStack_280._12_4_ = piVar3;
    auStack_270 = _auStack_f8;
    uStack_168 = uStack_288;
    piStack_154 = piVar3;
    unnamed_function_7016(auStack_28,&uStack_260,&uStack_288);
    uStack_16c = 0xc;
    uStack_170 = 0x1383ef;
    uStack_290 = 0xc001383ef;
    unnamed_function_6993(&uStack_290,auStack_28);
    uVar2 = auStack_f4._8_4_;
    if (((int *)auStack_f4._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_f4._8_4_ + 4), *(int *)(auStack_f4._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f4._8_4_ + 8) * 4))(auStack_f4._8_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uVar2 = auStack_f4._0_4_;
    if (((int *)auStack_f4._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_f4._0_4_ + 4), *(int *)(auStack_f4._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f4._0_4_ + 8) * 4))(auStack_f4._0_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar3 = piStack_fc;
    if ((piStack_fc != (int *)0x0) &&
       (iVar4 = piStack_fc[1], piStack_fc[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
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
  }
  return;
}



/* F5786   WASM index 5786  Address 0x805a0b84 */

void unnamed_function_5786(int *param1,byte *param2,int param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  double dStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  double dStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [12];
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
  
  piVar2 = (int *)0x0;
  iVar3 = (**(code **)((ulonglong)*(uint *)(*param1 + 0x20) * 4))(param1);
  if (iVar3 != 0) {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 2;
    uStack_30 = 0x146670;
    uStack_58 = 2;
    uStack_48 = 0;
    auStack_f8 = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
    uStack_e8 = 0x200146670;
    uStack_110 = CONCAT71(uStack_57,2);
    dStack_108 = (double)(uint)param1[0xb];
    uStack_100 = 0;
    dStack_50 = dStack_108;
    auStack_40 = auStack_f8;
    unnamed_function_7016(auStack_28,&uStack_e8,&uStack_110);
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
    uStack_c8 = 0;
    if (param3 != 0) {
      uStack_98 = 0;
      uStack_a8 = 2;
      auStack_90 = ZEXT816(0);
      do {
        uStack_138 = CONCAT71(uStack_a7,uStack_a8);
        uStack_128 = uStack_98;
        auStack_120 = auStack_90;
        dStack_130 = (double)*param2;
        param2 = param2 + 1;
        dStack_a0 = dStack_130;
        unnamed_function_7013(&uStack_80,&uStack_138);
        param3 = param3 + -1;
        uStack_c8 = uStack_70;
        piVar2 = piStack_6c;
      } while (param3 != 0);
    }
    uStack_ac = 5;
    uStack_b0 = 0x13564b;
    uStack_168 = CONCAT71(uStack_7f,uStack_80);
    uStack_d0 = uStack_78;
    if (piVar2 != (int *)0x0) {
      piVar2[1] = piVar2[1] + 1;
    }
    uStack_c0 = auStack_68;
    iStack_bc = auStack_64._0_4_;
    if (auStack_64._0_4_ != 0) {
      *(int *)(auStack_64._0_4_ + 4) = *(int *)(auStack_64._0_4_ + 4) + 1;
    }
    uStack_b8 = auStack_64._4_4_;
    iStack_b4 = auStack_64._8_4_;
    if (auStack_64._8_4_ != 0) {
      *(int *)(auStack_64._8_4_ + 4) = *(int *)(auStack_64._8_4_ + 4) + 1;
    }
    uStack_140 = 0x50013564b;
    auStack_160._8_4_ = uStack_c8;
    auStack_160._0_8_ = uStack_78;
    auStack_160._12_4_ = piVar2;
    auStack_150 = _auStack_68;
    uStack_d8 = uStack_168;
    piStack_c4 = piVar2;
    unnamed_function_7016(auStack_28,&uStack_140,&uStack_168);
    uStack_dc = 0xc;
    uStack_e0 = 0x13013c;
    uStack_170 = 0xc0013013c;
    unnamed_function_6993(&uStack_170,auStack_28);
    uVar1 = auStack_64._8_4_;
    if (((int *)auStack_64._8_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(auStack_64._8_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_64._0_4_;
    if (((int *)auStack_64._0_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar2 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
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
  return;
}



/* F5787   WASM index 5787  Address 0x805a10d6 */

void unnamed_function_5787(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_98;
  undefined8 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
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
  
  if (*(char *)(param1 + 0x3d) == '\0') {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 2;
    uStack_30 = 0x146670;
    uStack_58 = 2;
    uStack_48 = 0;
    auStack_78 = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
    uStack_68 = 0x200146670;
    uStack_90 = CONCAT71(uStack_57,2);
    dStack_88 = (double)*(uint *)(param1 + 0x2c);
    uStack_80 = 0;
    dStack_50 = dStack_88;
    auStack_40 = auStack_78;
    unnamed_function_7016(auStack_28,&uStack_68,&uStack_90);
    uStack_5c = 10;
    uStack_60 = 0x142375;
    uStack_98 = 0xa00142375;
    unnamed_function_6993(&uStack_98,auStack_28);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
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
  return;
}



/* F5788   WASM index 5788  Address 0x805a1315 */

uint unnamed_function_5788(int param1)

{
  return (uint)*(byte *)(param1 + 0x3c) & (*(byte *)(param1 + 0x3d) ^ 0xffffffff) & 1;
}



/* F5789   WASM index 5789  Address 0x805a1329 */

void unnamed_function_5789(int param1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0x28) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x1c));
  }
  if (*(char *)(param1 + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
  }
  return;
}



/* F5790   WASM index 5790  Address 0x805a135f */

undefined4 unnamed_function_5790(int param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  double dVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_28 [8];
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  if ((((param1 != 0) && (*(char *)(param1 + 0x83c) == '\x01')) &&
      (dVar3 = unnamed_function_5753(param2), 0.0 < dVar3)) && (*(int *)(param1 + 0x834) != 0)) {
    iVar4 = *(int *)(param1 + 0x834) * 0xe0;
    pcVar5 = (char *)(*(int *)(param1 + 0x830) + 0xd8);
    do {
      if (*pcVar5 == '\x01') {
        iVar6 = *(int *)(pcVar5 + -0xd4);
        dVar3 = unnamed_function_5753(param2);
        if (dVar3 == (double)iVar6) {
          uStack_18 = 0;
          _auStack_10 = ZEXT816(0);
          auStack_28[0] = 2;
          dStack_20 = (double)*(int *)(pcVar5 + -0xd4);
          iVar6 = unnamed_function_5759(auStack_28,param2);
          piVar1 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
            iVar7 = piVar1[2];
            if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          uVar2 = auStack_10._4_4_;
          if (((int *)auStack_10._4_4_ != (int *)0x0) &&
             (iVar7 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar7 + -1,
             iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
            iVar7 = *(int *)(uVar2 + 8);
            if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
            }
          }
          piVar1 = uStack_18._4_4_;
          if ((uStack_18._4_4_ != (int *)0x0) &&
             (iVar7 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
            iVar7 = piVar1[2];
            if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          if (iVar6 != 0) {
            uVar2 = unnamed_function_5280(*(double *)(pcVar5 + -0xd0));
            return uVar2;
          }
        }
      }
      pcVar5 = pcVar5 + 0xe0;
      iVar4 = iVar4 + -0xe0;
    } while (iVar4 != 0);
  }
  return 0;
}



/* F5791   WASM index 5791  Address 0x805a154f */

void unnamed_function_5791(undefined4 *param1,undefined1 (*param2) [16],undefined4 param3)

{
  int *piVar1;
  undefined4 param1_00;
  int iVar2;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param1[1];
  param1_00 = *param1;
  uStack_4 = unnamed_function_14745(uStack_8);
  auStack_60 = *param2;
  uStack_50 = *(undefined4 *)param2[1];
  piStack_4c = *(int **)(param2[1] + 4);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = *(undefined4 *)(param2[1] + 8);
  piStack_44 = *(int **)(param2[1] + 0xc);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_40 = *(undefined4 *)param2[2];
  piStack_3c = *(int **)(param2[2] + 4);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_34 = 1;
  puStack_38 = auStack_60;
  uStack_68 = CONCAT44(1,puStack_38);
  unnamed_function_5755(&uStack_30,&uStack_68);
  uStack_70 = CONCAT44(uStack_4,uStack_8);
  uStack_98 = uStack_30;
  auStack_90 = auStack_28;
  auStack_80 = auStack_18;
  unnamed_function_5354(param1_00,&uStack_70,&uStack_98);
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5792   WASM index 5792  Address 0x805a176b */

void unnamed_function_5792(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined1 (*pauVar5) [16];
  undefined4 *puVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  uint param2_00;
  undefined4 uVar10;
  undefined1 auVar11 [16];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [12];
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  int *piStack_28;
  int *piStack_24;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar9 = 0;
  uStack_4 = 0x10;
  uStack_8 = 0x14011b;
  uStack_88 = 0x100014011b;
  uVar1 = unnamed_function_7014(param2,&uStack_88);
  iVar8 = param1[1];
  if (*(char *)(iVar8 + 0xa5c) == '\0') {
    pauVar5 = (undefined1 (*) [16])export::_Znwm(0x40);
    pauVar5[3] = ZEXT816(0);
    pauVar5[2] = ZEXT816(0);
    pauVar5[1] = ZEXT816(0);
    *pauVar5 = ZEXT816(0);
    *(undefined1 *)(iVar8 + 0xa5c) = 1;
    *(undefined8 *)(iVar8 + 0xa54) = 0x800000008;
    *(undefined1 (**) [16])(iVar8 + 0xa50) = pauVar5;
  }
  else if (*(int *)(iVar8 + 0xa54) == 0) goto code_r0x805a1899;
  param2_00 = 0;
  do {
    uVar2 = unnamed_function_7011(uVar1);
    if (uVar2 <= param2_00) {
      iVar8 = param1[1];
      break;
    }
    uVar10 = unnamed_function_7012(uVar1,param2_00);
    uVar7 = unnamed_function_5751(uVar10);
    iVar8 = param1[1];
    *(undefined8 *)(*(int *)(iVar8 + 0xa50) + iVar9) = uVar7;
    iVar9 = iVar9 + 8;
    param2_00 = param2_00 + 1;
  } while (param2_00 < *(uint *)(iVar8 + 0xa54));
code_r0x805a1899:
  uStack_30 = 0;
  uStack_38 = 3;
  piVar3 = (int *)export::_Znwm(0x18);
  *piVar3 = 0x174328;
  piVar3[1] = 0;
  piVar3[2] = 0;
  puVar4 = (undefined8 *)export::_Znwm(0x10);
  piVar3[4] = 0xf;
  piVar3[5] = -0x7ffffff0;
  piVar3[3] = (int)puVar4;
  *(undefined1 *)((int)puVar4 + 0xf) = 0;
  *(ulonglong *)((int)puVar4 + 7) = CONCAT71(uRam00140113,uRam00140112);
  *puVar4 = CONCAT17(uRam00140112,uRam0014010b);
  uStack_c = 1;
  piStack_28 = piVar3 + 3;
  _auStack_20 = ZEXT816(0);
  puStack_10 = &uStack_38;
  uStack_90 = CONCAT44(1,puStack_10);
  piStack_24 = piVar3;
  unnamed_function_5491(iVar8,&uStack_90);
  piVar3 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar8 = piVar3[2];
    if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar8 = *(int *)(uVar1 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar8 = piStack_24[1], piStack_24[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar8 = piVar3[2];
    if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uStack_74 = 0xd;
  uStack_78 = 0x145dfc;
  uStack_3c = 0x12;
  uStack_40 = 0x1354fd;
  uVar10 = *param1;
  uStack_98 = 0xd00145dfc;
  uVar1 = unnamed_function_7014(param2,&uStack_98);
  iVar8 = unnamed_function_5754(uVar1);
  if (iVar8 == 0) {
    _auStack_58 = ZEXT816(0);
    uStack_68 = 0;
    uStack_60 = 0;
    piStack_5c = (int *)0x0;
    uStack_70 = 4;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0;
    *puVar6 = 0x1743b8;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    auStack_54._0_4_ = puVar6;
    auStack_58 = (undefined1  [4])(puVar6 + 3);
  }
  else {
    uStack_7c = 0xd;
    uStack_80 = 0x145dfc;
    uStack_a0 = 0xd00145dfc;
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_a0);
    auVar11 = *pauVar5;
    uStack_70 = auVar11[0];
    uStack_6f = auVar11._1_7_;
    uStack_68 = auVar11._8_8_;
    uStack_60 = *(undefined4 *)pauVar5[1];
    piStack_5c = *(int **)(pauVar5[1] + 4);
    if (piStack_5c != (int *)0x0) {
      piStack_5c[1] = piStack_5c[1] + 1;
    }
    iVar8 = *(int *)(pauVar5[1] + 0xc);
    _auStack_58 = *(undefined8 *)(pauVar5[1] + 8);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    auStack_54._4_4_ = *(undefined4 *)pauVar5[2];
    auStack_54._8_4_ = *(undefined4 *)(pauVar5[2] + 4);
    if (auStack_54._8_4_ != 0) {
      *(int *)(auStack_54._8_4_ + 4) = *(int *)(auStack_54._8_4_ + 4) + 1;
    }
  }
  uStack_44 = 1;
  puStack_48 = &uStack_70;
  uStack_a8 = CONCAT44(1,puStack_48);
  unnamed_function_5755(&uStack_38,&uStack_a8);
  uStack_b0 = CONCAT44(uStack_3c,uStack_40);
  uStack_d8 = CONCAT71(uStack_37,uStack_38);
  auStack_d0._8_4_ = piStack_28;
  auStack_d0._0_8_ = uStack_30;
  auStack_d0._12_4_ = piStack_24;
  auStack_c0 = _auStack_20;
  unnamed_function_5354(uVar10,&uStack_b0,&uStack_d8);
  uVar1 = auStack_54._8_4_;
  if (((int *)auStack_54._8_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_54._8_4_ + 4), *(int *)(auStack_54._8_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._8_4_ + 8) * 4))(auStack_54._8_4_);
    iVar8 = *(int *)(uVar1 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_54._0_4_;
  if (((int *)auStack_54._0_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_54._0_4_ + 4), *(int *)(auStack_54._0_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._0_4_ + 8) * 4))(auStack_54._0_4_);
    iVar8 = *(int *)(uVar1 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar8 = piStack_5c[1], piStack_5c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar8 = piVar3[2];
    if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F5793   WASM index 5793  Address 0x805a1d3e */

void unnamed_function_5793(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 (*pauVar5) [16];
  longlong lVar6;
  double param1_00;
  int iVar7;
  undefined4 uVar8;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_2c = 0x11;
  uStack_30 = 0x153f1a;
  uStack_78 = 0x1100153f1a;
  uVar2 = unnamed_function_7014(param2,&uStack_78);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    param1_00 = unnamed_function_5753(uVar2);
  }
  else {
    lVar6 = unnamed_function_5751(uVar2);
    param1_00 = (double)lVar6;
  }
  iVar3 = unnamed_function_5280(param1_00);
  iVar7 = param1[1];
  *(undefined1 *)(iVar7 + 0xa90) = 1;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  piStack_18 = (int *)0x0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  dStack_20 = (double)iVar3;
  uStack_28 = 2;
  uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_240(iVar7 + 0xa98,&uStack_28);
  piVar4 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar4 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar4 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar8 = param1[1];
  dStack_20 = 0.0;
  uStack_28 = 3;
  piVar4 = (int *)export::_Znwm(0x18);
  *piVar4 = 0x174328;
  piVar4[1] = 0;
  piVar4[2] = 0;
  pauVar5 = (undefined1 (*) [16])export::_Znwm(0x20);
  piVar4[4] = 0x10;
  piVar4[5] = -0x7fffffe0;
  piVar4[3] = (int)pauVar5;
  pauVar5[1][0] = 0;
  *pauVar5 = auRam00153ef6;
  uStack_34 = 1;
  piStack_18 = piVar4 + 3;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  puStack_38 = &uStack_28;
  uStack_80 = CONCAT44(1,puStack_38);
  piStack_14 = piVar4;
  unnamed_function_5491(uVar8,&uStack_80);
  piVar4 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar4 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar4 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uStack_3c = 0x12;
  uStack_40 = 0x153f07;
  uVar8 = *param1;
  iVar3 = param1[1];
  auStack_70 = *(undefined1 (*) [16])(iVar3 + 0xa98);
  uStack_60 = *(undefined4 *)(iVar3 + 0xaa8);
  piStack_5c = *(int **)(iVar3 + 0xaac);
  if (piStack_5c != (int *)0x0) {
    piStack_5c[1] = piStack_5c[1] + 1;
  }
  uStack_58 = *(undefined4 *)(iVar3 + 0xab0);
  piStack_54 = *(int **)(iVar3 + 0xab4);
  if (piStack_54 != (int *)0x0) {
    piStack_54[1] = piStack_54[1] + 1;
  }
  uStack_50 = *(undefined4 *)(iVar3 + 0xab8);
  piStack_4c = *(int **)(iVar3 + 0xabc);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_44 = 1;
  puStack_48 = auStack_70;
  uStack_88 = CONCAT44(1,puStack_48);
  unnamed_function_5755(&uStack_28,&uStack_88);
  uStack_90 = CONCAT44(uStack_3c,uStack_40);
  uStack_b8 = CONCAT71(uStack_27,uStack_28);
  auStack_b0._8_4_ = piStack_18;
  auStack_b0._0_8_ = dStack_20;
  auStack_b0._12_4_ = piStack_14;
  auStack_a0._4_4_ = piStack_c;
  auStack_a0._0_4_ = uStack_10;
  auStack_a0._8_4_ = uStack_8;
  auStack_a0._12_4_ = piStack_4;
  unnamed_function_5354(uVar8,&uStack_90,&uStack_b8);
  piVar4 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar4 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar4 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(CONCAT44(uVar2,piStack_5c));
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F5794   WASM index 5794  Address 0x805a22ae */

void unnamed_function_5794(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [8];
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8c = 7;
  uStack_90 = 0x15411a;
  uStack_4 = 8;
  uStack_8 = 0x137e25;
  uVar7 = *param1;
  uStack_a0 = 0x70015411a;
  uVar3 = unnamed_function_7014(param2,&uStack_a0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  iVar4 = unnamed_function_5280(dVar5);
  uStack_94 = 0x10;
  uStack_98 = 0x153fd7;
  uStack_78 = 0;
  auStack_88[0] = 2;
  _auStack_70 = ZEXT816(0);
  dStack_80 = (double)iVar4;
  uStack_a8 = 0x1000153fd7;
  uVar3 = unnamed_function_7014(param2,&uStack_a8);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  iVar4 = unnamed_function_5280(dVar5);
  uStack_34 = 2;
  uStack_50 = 0;
  uStack_60 = 2;
  _auStack_48 = ZEXT816(0);
  dStack_58 = (double)iVar4;
  puStack_38 = auStack_88;
  uStack_b0 = CONCAT44(2,puStack_38);
  uVar3 = (undefined4)((ulonglong)dVar5 >> 0x20);
  unnamed_function_5755(&uStack_30,&uStack_b0);
  uStack_b8 = CONCAT44(uStack_4,uStack_8);
  uStack_e0 = uStack_30;
  auStack_d8 = auStack_28;
  auStack_c8 = auStack_18;
  unnamed_function_5354(uVar7,&uStack_b8,&uStack_e0);
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar7 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar7 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,uStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar7 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_70._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar7 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_78._4_4_));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5795   WASM index 5795  Address 0x805a262a */

void unnamed_function_5795(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  double param1_00;
  undefined4 uVar6;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_64 = 6;
  uStack_68 = 0x1541ed;
  uStack_4 = 0xe;
  uStack_8 = 0x147c14;
  uVar6 = *param1;
  uStack_70 = 0x6001541ed;
  uVar3 = unnamed_function_7014(param2,&uStack_70);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    param1_00 = (double)lVar5;
  }
  iVar4 = unnamed_function_5280(param1_00);
  uStack_34 = 1;
  uStack_50 = 0;
  auStack_60[0] = 2;
  _auStack_48 = ZEXT816(0);
  dStack_58 = (double)iVar4;
  puStack_38 = auStack_60;
  uStack_78 = CONCAT44(1,puStack_38);
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5755(&uStack_30,&uStack_78);
  uStack_80 = CONCAT44(uStack_4,uStack_8);
  uStack_a8 = uStack_30;
  auStack_a0 = auStack_28;
  auStack_90 = auStack_18;
  unnamed_function_5354(uVar6,&uStack_80,&uStack_a8);
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_50._4_4_));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5796   WASM index 5796  Address 0x805a2830 */

void unnamed_function_5796(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  longlong lVar7;
  int param1_00;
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
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*(int *)*param2 + 0x24) == '\x01') {
    uStack_4 = 0x1a;
    uStack_8 = 0x1506bb;
    param1_00 = ((int *)*param2)[1];
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    uStack_b0 = 0;
    uStack_c0 = 2;
    auStack_c8[0] = 0x13aeb6;
    _auStack_a8 = ZEXT816(0);
    dStack_b8 = (double)iVar5;
    uVar4 = unnamed_function_7012(param3,1);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    uStack_80 = 0;
    uStack_90 = 2;
    uStack_98 = 0x15411a;
    _auStack_78 = ZEXT816(0);
    dStack_88 = (double)iVar5;
    uVar4 = unnamed_function_7012(param3,2);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    uStack_34 = 3;
    uStack_50 = 0;
    uStack_60 = 2;
    uStack_68 = 0x15410c;
    _auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar5;
    puStack_38 = auStack_c8;
    uStack_d0 = CONCAT44(3,puStack_38);
    uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_5756(auStack_30,&uStack_d0);
    uStack_d8 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(param1_00,0x1300000b,&uStack_d8,auStack_30);
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_c[2];
      if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_14[2];
      if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_1c[2];
      if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_80._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar5 = piStack_9c[1], piStack_9c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_a8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_b0._4_4_;
    if ((uStack_b0._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_b0._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5797   WASM index 5797  Address 0x805a2e0c */

void unnamed_function_5797(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  longlong lVar4;
  int iVar5;
  int *piVar6;
  int iStack_13c;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 auStack_128 [2];
  undefined1 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*(int *)*param2 + 0x24) == '\x01') {
    uStack_4 = 0x18;
    uStack_8 = 0x153d8c;
    iVar5 = ((int *)*param2)[1];
    uVar1 = unnamed_function_7012(param3,0);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_110 = 0;
    uStack_120 = 2;
    auStack_128[0] = 0x13aeb6;
    auStack_108 = ZEXT816(0);
    dStack_118 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,1);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_e0 = 0;
    uStack_f0 = 2;
    uStack_f8 = 0x15411a;
    auStack_d8 = ZEXT816(0);
    dStack_e8 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,2);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_b0 = 0;
    uStack_c0 = 2;
    uStack_c8 = 0x145975;
    auStack_a8 = ZEXT816(0);
    dStack_b8 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,3);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_80 = 0;
    uStack_90 = 2;
    uStack_98 = 0x14595e;
    auStack_78 = ZEXT816(0);
    dStack_88 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,4);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    uStack_34 = 5;
    uStack_50 = 0;
    uStack_60 = 2;
    uStack_68 = 0x15410c;
    auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar2;
    puStack_38 = auStack_128;
    uStack_130 = CONCAT44(5,puStack_38);
    unnamed_function_5756(auStack_30,&uStack_130);
    uStack_138 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(iVar5,0x1300000c,&uStack_138,auStack_30);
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
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar2 = piStack_1c[2];
      if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    iVar2 = 0xf0;
    do {
      piVar6 = *(int **)((int)auStack_128 + iVar2 + -4);
      if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)&uStack_138 + iVar2 + 4);
      if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)&iStack_13c + iVar2);
      if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      iVar2 = iVar2 + -0x30;
    } while (iVar2 != 0);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5798   WASM index 5798  Address 0x805a32cc */

void unnamed_function_5798(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  int param1_01;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*(int *)*param2 + 0x24) == '\x01') {
    uStack_4 = 0x19;
    uStack_8 = 0x151556;
    param1_01 = ((int *)*param2)[1];
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      param1_00 = (double)lVar6;
    }
    iVar5 = unnamed_function_5280(param1_00);
    uStack_34 = 1;
    uStack_50 = 0;
    uStack_60 = 2;
    auStack_68[0] = 0x13aeb6;
    _auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar5;
    puStack_38 = auStack_68;
    uStack_70 = CONCAT44(1,puStack_38);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(auStack_30,&uStack_70);
    uStack_78 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(param1_01,0x13000012,&uStack_78,auStack_30);
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_c[2];
      if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_14[2];
      if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_1c[2];
      if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_50._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5799   WASM index 5799  Address 0x805a35e2 */

void unnamed_function_5799(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 (*pauVar5) [16];
  double dVar6;
  longlong lVar7;
  int *piVar8;
  int iVar9;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  double dStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  piVar8 = (int *)*param2;
  if (*(char *)(*piVar8 + 0x24) == '\x01') {
    uVar2 = unnamed_function_7012(param3,0);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar6 = unnamed_function_5753(uVar2);
    }
    else {
      lVar7 = unnamed_function_5751(uVar2);
      dVar6 = (double)lVar7;
    }
    iVar3 = unnamed_function_5280(dVar6);
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    uStack_60._0_4_ = (int *)0x0;
    uStack_60._4_4_ = (int *)0x0;
    uStack_58 = 0;
    piStack_54 = (int *)0x0;
    iVar9 = piVar8[1];
    *(undefined1 *)(iVar9 + 0xa90) = 1;
    auStack_70[0] = CONCAT31(auStack_70[0]._1_3_,2);
    dStack_68 = (double)iVar3;
    uVar2 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_240(iVar9 + 0xa98,auStack_70);
    piVar4 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar4 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar4 = uStack_60._4_4_;
    if ((uStack_60._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,uStack_60._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    iVar3 = piVar8[1];
    dStack_68 = 0.0;
    auStack_70[0] = CONCAT31(auStack_70[0]._1_3_,3);
    piVar4 = (int *)export::_Znwm(0x18);
    *piVar4 = 0x174328;
    piVar4[1] = 0;
    piVar4[2] = 0;
    pauVar5 = (undefined1 (*) [16])export::_Znwm(0x20);
    piVar4[4] = 0x10;
    piVar4[5] = -0x7fffffe0;
    piVar4[3] = (int)pauVar5;
    pauVar5[1][0] = 0;
    *pauVar5 = auRam00153ef6;
    uStack_4 = 1;
    uStack_60._0_4_ = piVar4 + 3;
    uStack_58 = 0;
    piStack_54 = (int *)0x0;
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    puStack_8 = auStack_70;
    uStack_78 = CONCAT44(1,puStack_8);
    uStack_60._4_4_ = piVar4;
    unnamed_function_5491(iVar3,&uStack_78);
    piVar4 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar4 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar4 = uStack_60._4_4_;
    if ((uStack_60._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(CONCAT44(uVar2,uStack_60._4_4_))
      ;
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uStack_c = 0x26;
    uStack_10 = 0x15408d;
    iVar9 = piVar8[2];
    uVar2 = unnamed_function_7012(param3,0);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar6 = unnamed_function_5753(uVar2);
    }
    else {
      lVar7 = unnamed_function_5751(uVar2);
      dVar6 = (double)lVar7;
    }
    iVar3 = unnamed_function_5280(dVar6);
    uStack_3c = 1;
    uStack_58 = 0;
    piStack_54 = (int *)0x0;
    dStack_68 = (double)CONCAT71(dStack_68._1_7_,2);
    auStack_70[0] = 0x153f1a;
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    uStack_60 = (double)iVar3;
    puStack_40 = auStack_70;
    uStack_80 = CONCAT44(1,puStack_40);
    uVar2 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_5756(auStack_38,&uStack_80);
    uStack_88 = CONCAT44(uStack_c,uStack_10);
    unnamed_function_5370(iVar9,0x13000083,&uStack_88,auStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piStack_14[2];
      if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piStack_1c[2];
      if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piStack_24[2];
      if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar8 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar8 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar8 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(CONCAT44(uVar2,piStack_54));
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}


