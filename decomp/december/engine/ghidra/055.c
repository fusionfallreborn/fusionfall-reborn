
/* F5500_data_collection_collectionNotices   WASM index 5500  Address 0x8054f2c5 */

void unnamed_function_5500(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  undefined4 in_register_20000004;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 param3_00;
  undefined1 (*param2_00) [16];
  undefined8 *puVar8;
  double dVar9;
  longlong lVar10;
  double dVar11;
  int iVar12;
  double dVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 auStack_154 [2];
  char cStack_149;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined8 uStack_138;
  uint uStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [20];
  int *piStack_fc;
  int *piStack_f4;
  int *piStack_ec;
  undefined1 auStack_e8 [20];
  int *piStack_d4;
  int *piStack_cc;
  int *piStack_c4;
  undefined1 auStack_c0 [20];
  int *piStack_ac;
  int *piStack_a4;
  int *piStack_9c;
  undefined8 *puStack_94;
  undefined8 **ppuStack_90;
  undefined8 *puStack_8c;
  undefined8 **ppuStack_88;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  int iStack_48;
  int iStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 *puStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  iStack_c = 0;
  piStack_8 = (int *)0x0;
  pcVar3 = (char *)unnamed_function_7012(param3,0);
  iVar6 = iRam001e442c;
  if (*pcVar3 == '\0') {
    iStack_40 = iRam001e442c;
    piStack_3c = piRam001e4430;
    if (piRam001e4430 != (int *)0x0) {
      piRam001e4430[1] = piRam001e4430[1] + 1;
    }
    if ((((iVar6 != 0) && (iVar6 = *(int *)(iVar6 + 0x1c), iVar6 != 0)) &&
        (auStack_80 != (undefined1 *)(iVar6 + 0xb6c))) && ((*(byte *)(iVar6 + 0xbec) & 1) != 0)) {
      unnamed_function_642
                (&iStack_c,*(int *)(iVar6 + 0xbe0),
                 *(int *)(iVar6 + 0xbe0) + *(int *)(iVar6 + 0xbe4) * 4,*(int *)(iVar6 + 0xbe4));
    }
    piVar2 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_3c));
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  else {
    uVar4 = unnamed_function_7012(param3,0);
    unnamed_function_5763(&iStack_40,uVar4);
    if (iStack_c != 0) {
      piStack_8 = (int *)0x0;
      unnamed_function_14769(iStack_c);
    }
    iStack_c = iStack_40;
    piStack_8 = piStack_3c;
    uStack_4 = uStack_38;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x1743b8;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar5;
  *(undefined4 **)(param1 + 0x18) = puVar5 + 3;
  uVar4 = unnamed_function_7012(param3,1);
  iVar6 = unnamed_function_5749(uVar4);
  if (iVar6 == 0) {
    dVar9 = unnamed_function_5753(uVar4);
  }
  else {
    lVar10 = unnamed_function_5751(uVar4);
    dVar9 = (double)lVar10;
  }
  uVar4 = unnamed_function_5280(dVar9);
  uVar7 = unnamed_function_7012(param3,2);
  iVar6 = unnamed_function_5749(uVar7);
  if (iVar6 == 0) {
    dVar9 = unnamed_function_5753(uVar7);
  }
  else {
    lVar10 = unnamed_function_5751(uVar7);
    dVar9 = (double)lVar10;
  }
  param3_00 = unnamed_function_5280(dVar9);
  uVar7 = (undefined4)((ulonglong)dVar9 >> 0x20);
  param2_00 = (undefined1 (*) [16])export::_Znwm(0x30);
  param2_00[2][8] = 0;
  *(undefined8 *)param2_00[2] = uRam00168b99;
  param2_00[1] = auRam00168b89;
  *param2_00 = auRam00168b79;
  puVar8 = (undefined8 *)export::_Znwm(0xc);
  iStack_10 = 1;
  puStack_18 = puVar8;
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar8,param2_00,0x28);
  iStack_14 = ((int)puVar8 + (0xc - (int)puStack_18)) / 0xc;
  unnamed_function_14769(param2_00);
  unnamed_function_4423(auStack_c0,uVar4,param3_00);
  iVar6 = unnamed_function_7011(auStack_c0);
  if (iVar6 != 0) {
    uVar4 = unnamed_function_7012(auStack_c0,0);
    unnamed_function_4421(auStack_e8,uVar4);
    uVar4 = unnamed_function_7012(auStack_c0,0);
    unnamed_function_4424(auStack_110,uVar4,&iStack_c);
    iVar6 = unnamed_function_5754(auStack_e8);
    if (iVar6 != 0) {
      uStack_114 = 5;
      uStack_118 = 0x13c3f0;
      uStack_170 = 0x50013c3f0;
      uVar4 = unnamed_function_7014(auStack_110,&uStack_170);
      dVar9 = unnamed_function_5753(uVar4);
      if (0.0 < dVar9) {
        uStack_11c = 10;
        uStack_120 = 0x146a20;
        uStack_178 = 0xa00146a20;
        uVar4 = unnamed_function_7014(auStack_110,&uStack_178);
        dVar9 = unnamed_function_5753(uVar4);
        uStack_124 = 5;
        uStack_128 = 0x13c3f0;
        uStack_180 = 0x50013c3f0;
        dVar13 = dVar9 + -1.0;
        uVar4 = unnamed_function_7014(auStack_110,&uStack_180);
        dVar11 = unnamed_function_5753(uVar4);
        if ((dVar9 < dVar11) || (dVar11 <= dVar13)) {
          if ((dVar11 <= dVar9 + dVar9) && (dVar13 + dVar13 < dVar11)) {
            uStack_160 = 4;
            uStack_164 = 0x1439bf;
            uStack_188 = 0x4001439bf;
            uVar4 = unnamed_function_7014(auStack_e8,&uStack_188);
            unnamed_function_5761(auStack_154,uVar4);
            puVar8 = (undefined8 *)
                     export::
                     _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                               (auStack_154,0,0x16df5c,0x19);
            uVar14 = *(uint *)(puVar8 + 1);
            uVar15 = *puVar8;
            *puVar8 = 0;
            *(undefined4 *)(puVar8 + 1) = 0;
            iVar6 = (uVar14 & 0x7fffffff) - 1;
            uStack_140._3_1_ = (char)(uVar14 >> 0x18);
            bVar1 = -1 < uStack_140._3_1_;
            if (bVar1) {
              iVar6 = 10;
            }
            uStack_148._4_4_ = (int)((ulonglong)uVar15 >> 0x20);
            iVar12 = uStack_148._4_4_;
            if (bVar1) {
              iVar12 = (int)uStack_140._3_1_;
            }
            uStack_148 = uVar15;
            uStack_140 = uVar14;
            if ((uint)(iVar6 - iVar12) < 0xb) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&uStack_148,iVar6,(iVar12 - iVar6) + 0xb,iVar12,iVar12,0,0xb,0x139c2a);
            }
            else {
              uStack_148._0_4_ = (undefined8 *)uVar15;
              puVar8 = (undefined8 *)uStack_148;
              if (bVar1) {
                puVar8 = &uStack_148;
              }
              *(undefined4 *)((int)puVar8 + iVar12 + 7) = uRam00139c31;
              *(ulonglong *)((int)puVar8 + iVar12) = CONCAT17((undefined1)uRam00139c31,uRam00139c2a)
              ;
              iVar12 = iVar12 + 0xb;
              if ((int)uStack_140 < 0) {
                uStack_148 = CONCAT44(iVar12,(undefined8 *)uStack_148);
              }
              else {
                uStack_140 = CONCAT13((char)iVar12,(undefined3)uStack_140) & 0x7fffffff;
              }
              *(undefined1 *)(iVar12 + (int)puVar8) = 0;
            }
            uVar14 = uStack_140;
            uVar15 = uStack_148;
            uStack_130 = uStack_140;
            uStack_138 = uStack_148;
            uStack_148 = 0;
            uStack_140 = 0;
            puStack_94 = (undefined8 *)((int)puStack_18 + iStack_14 * 0xc);
            puStack_8c = &uStack_138;
            ppuStack_90 = &puStack_94;
            if (iStack_14 == iStack_10) {
              ppuStack_88 = &puStack_18;
              unnamed_function_378(&ppuStack_90);
              puVar8 = puStack_94;
            }
            else {
              *(uint *)(puStack_94 + 1) = uVar14;
              *puStack_94 = uVar15;
              uStack_138 = 0;
              uStack_130 = 0;
              puVar8 = (undefined8 *)((int)puStack_94 + 0xc);
              ppuStack_88 = &puStack_18;
            }
            iStack_14 = ((int)puVar8 - (int)puStack_18) / 0xc;
            if ((int)uStack_130 < 0) {
              unnamed_function_14769((undefined4)uStack_138);
            }
            if ((int)uStack_140 < 0) {
              unnamed_function_14769((undefined8 *)uStack_148);
            }
            if (cStack_149 < '\0') {
              unnamed_function_14769(auStack_154[0]);
            }
          }
        }
        else {
          uStack_158 = 4;
          uStack_15c = 0x1439bf;
          uStack_190 = 0x4001439bf;
          uVar4 = unnamed_function_7014(auStack_e8,&uStack_190);
          unnamed_function_5761(auStack_154,uVar4);
          puVar8 = (undefined8 *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (auStack_154,0,0x16df76,0xe);
          uVar14 = *(uint *)(puVar8 + 1);
          uVar15 = *puVar8;
          *puVar8 = 0;
          *(undefined4 *)(puVar8 + 1) = 0;
          iVar6 = (uVar14 & 0x7fffffff) - 1;
          uStack_140._3_1_ = (char)(uVar14 >> 0x18);
          bVar1 = -1 < uStack_140._3_1_;
          if (bVar1) {
            iVar6 = 10;
          }
          uStack_148._4_4_ = (int)((ulonglong)uVar15 >> 0x20);
          iVar12 = uStack_148._4_4_;
          if (bVar1) {
            iVar12 = (int)uStack_140._3_1_;
          }
          uStack_148 = uVar15;
          uStack_140 = uVar14;
          if ((uint)(iVar6 - iVar12) < 0xb) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_148,iVar6,(iVar12 - iVar6) + 0xb,iVar12,iVar12,0,0xb,0x139c2a);
          }
          else {
            uStack_148._0_4_ = (undefined8 *)uVar15;
            puVar8 = (undefined8 *)uStack_148;
            if (bVar1) {
              puVar8 = &uStack_148;
            }
            *(undefined4 *)((int)puVar8 + iVar12 + 7) = uRam00139c31;
            *(ulonglong *)((int)puVar8 + iVar12) = CONCAT17((undefined1)uRam00139c31,uRam00139c2a);
            iVar12 = iVar12 + 0xb;
            if ((int)uStack_140 < 0) {
              uStack_148 = CONCAT44(iVar12,(undefined8 *)uStack_148);
            }
            else {
              uStack_140 = CONCAT13((char)iVar12,(undefined3)uStack_140) & 0x7fffffff;
            }
            *(undefined1 *)(iVar12 + (int)puVar8) = 0;
          }
          uVar14 = uStack_140;
          uVar15 = uStack_148;
          uStack_130 = uStack_140;
          uStack_138 = uStack_148;
          uStack_148 = 0;
          uStack_140 = 0;
          puStack_94 = (undefined8 *)((int)puStack_18 + iStack_14 * 0xc);
          puStack_8c = &uStack_138;
          ppuStack_90 = &puStack_94;
          if (iStack_14 == iStack_10) {
            ppuStack_88 = &puStack_18;
            unnamed_function_378(&ppuStack_90);
            puVar8 = puStack_94;
          }
          else {
            *(uint *)(puStack_94 + 1) = uVar14;
            *puStack_94 = uVar15;
            uStack_138 = 0;
            uStack_130 = 0;
            puVar8 = (undefined8 *)((int)puStack_94 + 0xc);
            ppuStack_88 = &puStack_18;
          }
          iStack_14 = ((int)puVar8 - (int)puStack_18) / 0xc;
          if ((int)uStack_130 < 0) {
            unnamed_function_14769((undefined4)uStack_138);
          }
          if ((int)uStack_140 < 0) {
            unnamed_function_14769((undefined8 *)uStack_148);
          }
          if (cStack_149 < '\0') {
            unnamed_function_14769(auStack_154[0]);
          }
        }
      }
    }
    if ((piStack_ec != (int *)0x0) &&
       (iVar6 = piStack_ec[1], piStack_ec[1] = iVar6 + -1, iVar6 == 0)) {
      uVar15 = CONCAT44(uVar7,piStack_ec);
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar15);
      uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar6 = piStack_ec[2];
      if ((iVar6 == 0) || (piStack_ec[2] = iVar6 + -1, iVar6 == 0)) {
        uVar15 = CONCAT44(uVar7,piStack_ec);
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(uVar15);
        uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    if ((piStack_f4 != (int *)0x0) &&
       (iVar6 = piStack_f4[1], piStack_f4[1] = iVar6 + -1, iVar6 == 0)) {
      uVar15 = CONCAT44(uVar7,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar15);
      uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar6 = piStack_f4[2];
      if ((iVar6 == 0) || (piStack_f4[2] = iVar6 + -1, iVar6 == 0)) {
        uVar15 = CONCAT44(uVar7,piStack_f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(uVar15);
        uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    if ((piStack_fc != (int *)0x0) &&
       (iVar6 = piStack_fc[1], piStack_fc[1] = iVar6 + -1, iVar6 == 0)) {
      uVar15 = CONCAT44(uVar7,piStack_fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar15);
      uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar6 = piStack_fc[2];
      if ((iVar6 == 0) || (piStack_fc[2] = iVar6 + -1, iVar6 == 0)) {
        uVar15 = CONCAT44(uVar7,piStack_fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(uVar15);
        uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    if ((piStack_c4 != (int *)0x0) &&
       (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0)) {
      uVar15 = CONCAT44(uVar7,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar15);
      uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar6 = piStack_c4[2];
      if ((iVar6 == 0) || (piStack_c4[2] = iVar6 + -1, iVar6 == 0)) {
        uVar15 = CONCAT44(uVar7,piStack_c4);
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(uVar15);
        uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    if ((piStack_cc != (int *)0x0) &&
       (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0)) {
      uVar15 = CONCAT44(uVar7,piStack_cc);
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar15);
      uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar6 = piStack_cc[2];
      if ((iVar6 == 0) || (piStack_cc[2] = iVar6 + -1, iVar6 == 0)) {
        uVar15 = CONCAT44(uVar7,piStack_cc);
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 0x10) * 4))(uVar15);
        uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
    if ((piStack_d4 != (int *)0x0) &&
       (iVar6 = piStack_d4[1], piStack_d4[1] = iVar6 + -1, iVar6 == 0)) {
      uVar15 = CONCAT44(uVar7,piStack_d4);
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar15);
      uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar6 = piStack_d4[2];
      if ((iVar6 == 0) || (piStack_d4[2] = iVar6 + -1, iVar6 == 0)) {
        uVar15 = CONCAT44(uVar7,piStack_d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(uVar15);
        uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
      }
    }
  }
  if ((piStack_9c != (int *)0x0) && (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar15 = CONCAT44(uVar7,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar15);
    uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar6 = piStack_9c[2];
    if ((iVar6 == 0) || (piStack_9c[2] = iVar6 + -1, iVar6 == 0)) {
      uVar15 = CONCAT44(uVar7,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(uVar15);
      uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  if ((piStack_a4 != (int *)0x0) && (iVar6 = piStack_a4[1], piStack_a4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar15 = CONCAT44(uVar7,piStack_a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar15);
    uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar6 = piStack_a4[2];
    if ((iVar6 == 0) || (piStack_a4[2] = iVar6 + -1, iVar6 == 0)) {
      uVar15 = CONCAT44(uVar7,piStack_a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(uVar15);
      uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
    }
  }
  if ((piStack_ac != (int *)0x0) && (iVar6 = piStack_ac[1], piStack_ac[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(CONCAT44(uVar7,piStack_ac));
    iVar6 = piStack_ac[2];
    if ((iVar6 == 0) || (piStack_ac[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(piStack_ac);
    }
  }
  if (iStack_14 != 0) {
    iVar6 = iStack_14 * 0xc;
    puVar8 = puStack_18;
    do {
      if (*(char *)((int)puVar8 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
      }
      else {
        iStack_48 = *(int *)(puVar8 + 1);
        uStack_50 = *puVar8;
      }
      uStack_38 = 0;
      uStack_34 = 0;
      iStack_40 = CONCAT31(iStack_40._1_3_,3);
      puStack_2c = (undefined4 *)export::_Znwm(0x18);
      *puStack_2c = 0x174328;
      *(undefined8 *)(puStack_2c + 1) = 0;
      uStack_28 = 0;
      uStack_20 = 0;
      puStack_2c[5] = iStack_48;
      *(undefined8 *)(puStack_2c + 3) = uStack_50;
      puStack_30 = puStack_2c + 3;
      uStack_50 = 0;
      iStack_48 = 0;
      uStack_58 = 0;
      auStack_78._4_4_ = piStack_3c;
      auStack_78._0_4_ = iStack_40;
      auStack_78._8_4_ = uStack_38;
      auStack_78._12_4_ = uStack_34;
      auStack_68._4_4_ = puStack_2c;
      auStack_68._0_4_ = puStack_30;
      auStack_68._8_8_ = 0;
      unnamed_function_7013(param1,auStack_78);
      if (iStack_48 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
      puVar8 = (undefined8 *)((int)puVar8 + 0xc);
      iVar6 = iVar6 + -0xc;
    } while (iVar6 != 0);
  }
  puVar8 = puStack_18;
  if (puStack_18 != (undefined8 *)0x0) {
    if (iStack_14 != 0) {
      iVar6 = iStack_14 * 0xc;
      do {
        if (*(char *)((int)puVar8 + iVar6 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar8 + iVar6 + -0xc));
        }
        iVar6 = iVar6 + -0xc;
      } while (iVar6 != 0);
    }
    iStack_14 = ((int)puVar8 - (int)puStack_18) / 0xc;
    unnamed_function_14769(puStack_18);
  }
  if (iStack_c != 0) {
    piStack_8 = (int *)0x0;
    unnamed_function_14769(iStack_c);
  }
  return;
}



/* F5501   WASM index 5501  Address 0x8054ff46 */

void unnamed_function_5501(int param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int param2_00;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  int aiStack_114 [3];
  int **ppiStack_108;
  int *piStack_104;
  int iStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined1 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined1 uStack_a0;
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined1 uStack_70;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  int ***pppiStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uStack_c = 5;
  uStack_10 = 0x142dcc;
  uStack_120 = 0x500142dcc;
  uVar1 = unnamed_function_7014(param2,&uStack_120);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  iVar2 = unnamed_function_5280(dVar4);
  uStack_14 = 3;
  uStack_18 = 0x153fd3;
  uStack_128 = 0x300153fd3;
  uVar1 = unnamed_function_7014(param2,&uStack_128);
  iVar3 = unnamed_function_5749(uVar1);
  if (iVar3 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  iVar3 = unnamed_function_5280(dVar4);
  param2_00 = iVar3 + iVar2 * 1000000;
  iVar6 = *(int *)(param1 + 0xbe4);
  iStack_8 = param2_00;
  if (iVar6 != 0) {
    iVar7 = iVar6 << 2;
    piVar8 = *(int **)(param1 + 0xbe0);
    do {
      if (*piVar8 == param2_00) goto code_r0x8055009e;
      piVar8 = piVar8 + 1;
      iVar7 = iVar7 + -4;
    } while (iVar7 != 0);
  }
  piStack_4 = *(int **)(param1 + 0xbe0) + iVar6;
  iStack_100 = param1 + 0xbe0;
  piStack_104 = &iStack_8;
  ppiStack_108 = &piStack_4;
  if (*(int *)(param1 + 0xbe8) == iVar6) {
    unnamed_function_350(&ppiStack_108);
    piVar8 = piStack_4;
  }
  else {
    *piStack_4 = param2_00;
    piVar8 = piStack_4 + 1;
  }
  *(int *)(param1 + 0xbe4) = (int)piVar8 - *(int *)(param1 + 0xbe0) >> 2;
code_r0x8055009e:
  aiStack_114[2] = 4;
  aiStack_114[1] = 0x131467;
  uStack_f0 = 0;
  dStack_f8 = (double)iVar2;
  iStack_100 = CONCAT31(iStack_100._1_3_,2);
  ppiStack_108 = (int **)0x142bfb;
  auStack_e8 = ZEXT816(0);
  uStack_c0 = 0;
  dStack_c8 = (double)iVar3;
  uStack_d0 = 2;
  uStack_d8 = 0x146670;
  auStack_b8 = ZEXT816(0);
  uStack_130 = 0x400131467;
  uVar1 = unnamed_function_7014(param2,&uStack_130);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  iVar2 = unnamed_function_5280(dVar4);
  aiStack_114[0] = 10;
  uStack_118 = 0x1328c0;
  uStack_90 = 0;
  uStack_a0 = 2;
  uStack_a8 = 0x1313df;
  auStack_88 = ZEXT816(0);
  dStack_98 = (double)iVar2;
  uStack_138 = 0xa001328c0;
  uVar1 = unnamed_function_7014(param2,&uStack_138);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  iVar2 = unnamed_function_5280(dVar4);
  uStack_44 = 4;
  uStack_60 = 0;
  uStack_70 = 2;
  uStack_78 = 0x1328b6;
  auStack_58 = ZEXT816(0);
  dStack_68 = (double)iVar2;
  pppiStack_48 = &ppiStack_108;
  uStack_140 = CONCAT44(4,pppiStack_48);
  unnamed_function_5756(auStack_40,&uStack_140);
  uStack_148 = uStack_20;
  auStack_158 = auStack_30;
  auStack_168 = auStack_40;
  unnamed_function_5118(param1 + 0xbf0,param2_00,auStack_168);
  iVar2 = 0xc0;
  do {
    piVar8 = *(int **)((int)aiStack_114 + iVar2 + 8);
    if ((piVar8 != (int *)0x0) && (iVar3 = piVar8[1], piVar8[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = *(int **)((int)aiStack_114 + iVar2);
    if ((piVar8 != (int *)0x0) && (iVar3 = piVar8[1], piVar8[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = *(int **)((int)&uStack_120 + iVar2 + 4);
    if ((piVar8 != (int *)0x0) && (iVar3 = piVar8[1], piVar8[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    iVar2 = iVar2 + -0x30;
  } while (iVar2 != 0);
  return;
}



/* F5502   WASM index 5502  Address 0x805503a2 */

undefined4 * unnamed_function_5502(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined4 *)export::_Znwm(0x24);
  *puVar1 = *param1;
  uVar5 = *(undefined8 *)(param1 + 1);
  *(undefined8 *)(puVar1 + 1) = uVar5;
  puVar1[3] = param1[3];
  puVar4 = (uint *)param1[4];
  puVar1[4] = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar5);
    puVar1[1] = uVar2;
  }
  uVar5 = *(undefined8 *)(param1 + 5);
  *(undefined8 *)(puVar1 + 5) = uVar5;
  puVar1[7] = param1[7];
  puVar4 = (uint *)param1[8];
  puVar1[8] = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar5);
    puVar1[5] = uVar2;
  }
  return puVar1;
}



/* F5503   WASM index 5503  Address 0x8055042c */

void unnamed_function_5503(int param1)

{
  uint uVar1;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x20) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x14));
    }
    uVar1 = *(uint *)(*(int *)(param1 + 0x10) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 4));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F5504   WASM index 5504  Address 0x80550469 */

undefined4 * unnamed_function_5504(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x10);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  return puVar1;
}



/* F5505   WASM index 5505  Address 0x805504a7 */

undefined8 * unnamed_function_5505(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x10);
  *puVar1 = *param1;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param1 + 1);
  iVar2 = *(int *)((int)param1 + 0xc);
  *(int *)((int)puVar1 + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F5506   WASM index 5506  Address 0x805504e6 */

void unnamed_function_5506(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  double dVar9;
  longlong lVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined1 auStack_438 [16];
  undefined1 auStack_428 [16];
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined1 auStack_400 [16];
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined1 auStack_3d0 [16];
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined1 auStack_388 [16];
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined1 auStack_358 [16];
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined1 aauStack_328 [2] [16];
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [16];
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  uint *puStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  uint *puStack_240;
  undefined4 uStack_23c;
  uint *puStack_238;
  undefined4 uStack_234;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  uint *puStack_200;
  undefined4 uStack_1fc;
  uint *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  uint uStack_1e8;
  undefined4 uStack_1e4;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined4 uStack_114;
  char cStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined8 uStack_d0;
  undefined4 *puStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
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
  
  piVar11 = (int *)*param1;
  uStack_e4 = 6;
  uStack_e8 = 0x12ebe3;
  iVar12 = *piVar11;
  uStack_278 = 0x60012ebe3;
  uVar4 = unnamed_function_7014(param2,&uStack_278);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar4);
  }
  else {
    lVar10 = unnamed_function_5751(uVar4);
    dVar9 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar9);
  *(undefined1 *)(iVar12 + 0x538) = 1;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  uStack_d0._0_4_ = (int *)0x0;
  uStack_d0._4_4_ = (int *)0x0;
  puStack_c8 = (undefined4 *)0x0;
  piStack_c4 = (int *)0x0;
  uStack_d8 = SUB81((double)iVar5,0);
  uStack_d7 = (undefined7)((ulonglong)(double)iVar5 >> 8);
  uStack_e0 = CONCAT31(uStack_e0._1_3_,2);
  uVar4 = (undefined4)((ulonglong)dVar9 >> 0x20);
  unnamed_function_240(iVar12 + 0x540,&uStack_e0);
  piVar15 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar15 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar5 = piStack_c4[1], piStack_c4[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar15 = uStack_d0._4_4_;
  if ((uStack_d0._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_d0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uStack_d8 = 0;
  uStack_d7 = 0;
  uStack_e0 = CONCAT31(uStack_e0._1_3_,3);
  uStack_d0._4_4_ = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)uStack_d0._4_4_ + 0x17) = 5;
  *uStack_d0._4_4_ = 0x174328;
  uStack_d0._4_4_[1] = 0;
  uStack_d0._4_4_[2] = 0;
  *(undefined1 *)((int)uStack_d0._4_4_ + 0x11) = 0;
  *(undefined1 *)(uStack_d0._4_4_ + 4) = uRam00134c14;
  uStack_d0._4_4_[3] = iRam00134c10;
  uStack_ec = 1;
  puStack_c8 = (undefined4 *)0x0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  uStack_d0._0_4_ = uStack_d0._4_4_ + 3;
  puStack_f0 = &uStack_e0;
  uStack_280 = CONCAT44(1,puStack_f0);
  unnamed_function_5491(iVar12,&uStack_280);
  piVar15 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar15 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar5 = piStack_c4[1], piStack_c4[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar15 = uStack_d0._4_4_;
  if ((uStack_d0._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_d0._4_4_));
    iVar5 = piVar15[2];
    if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  uStack_f4 = 0xc;
  uStack_f8 = 0x13159b;
  uStack_288 = 0xc0013159b;
  uVar4 = unnamed_function_7014(param2,&uStack_288);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar4);
  }
  else {
    lVar10 = unnamed_function_5751(uVar4);
    dVar9 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar9);
  uStack_fc = 0xd;
  uStack_100 = 0x1315c7;
  uStack_290 = 0xd001315c7;
  uVar4 = unnamed_function_7014(param2,&uStack_290);
  iVar6 = unnamed_function_5749(uVar4);
  if (iVar6 == 0) {
    dVar9 = unnamed_function_5753(uVar4);
  }
  else {
    lVar10 = unnamed_function_5751(uVar4);
    dVar9 = (double)lVar10;
  }
  iVar6 = unnamed_function_5280(dVar9);
  uStack_104 = 0xc;
  uStack_108 = 0x14019b;
  uStack_298 = 0xc0014019b;
  uVar4 = unnamed_function_7014(param2,&uStack_298);
  iVar7 = unnamed_function_5749(uVar4);
  if (iVar7 == 0) {
    dVar9 = unnamed_function_5753(uVar4);
  }
  else {
    lVar10 = unnamed_function_5751(uVar4);
    dVar9 = (double)lVar10;
  }
  iVar7 = unnamed_function_5280(dVar9);
  uVar4 = (undefined4)((ulonglong)dVar9 >> 0x20);
  if (iVar7 == 1) {
    uStack_1ec = 8;
    uStack_1f0 = 0x13b493;
    uStack_330 = 0x80013b493;
    uVar8 = unnamed_function_7014(param2,&uStack_330);
    unnamed_function_5689(&uStack_1e8,uVar8);
    uVar2 = uStack_114;
    uVar1 = uStack_13c;
    uVar8 = uStack_164;
    uStack_e0 = uStack_e0 & 0xffffff00;
    cStack_8 = cStack_110 == '\x01';
    if ((bool)cStack_8) {
      uStack_b0 = CONCAT31(uStack_b0._1_3_,uStack_1b8);
      uStack_c0 = (undefined4)uStack_1c8;
      piStack_bc = (int *)((ulonglong)uStack_1c8 >> 0x20);
      uStack_b8 = (undefined4)uStack_1c0;
      piStack_b4 = (int *)((ulonglong)uStack_1c0 >> 0x20);
      uStack_d0._0_4_ = (int *)uStack_1d8;
      uStack_d0._4_4_ = (int *)((ulonglong)uStack_1d8 >> 0x20);
      puStack_c8 = (undefined4 *)uStack_1d0;
      piStack_c4 = (int *)((ulonglong)uStack_1d0 >> 0x20);
      uStack_e0 = uStack_1e8;
      uStack_dc = uStack_1e4;
      uStack_d8 = (undefined1)uStack_1e0;
      uStack_d7 = (undefined7)((ulonglong)uStack_1e0 >> 8);
      auStack_a8 = auStack_1b0;
      uStack_98 = auStack_1a0._0_4_;
      piStack_94 = auStack_1a0._4_4_;
      uStack_90 = auStack_1a0._8_4_;
      piStack_8c = auStack_1a0._12_4_;
      auStack_1a0 = ZEXT816(0);
      uStack_88 = (undefined4)uStack_190;
      piStack_84 = (int *)((ulonglong)uStack_190 >> 0x20);
      uStack_190 = 0;
      auStack_80 = auStack_188;
      auStack_70 = auStack_178;
      uStack_60 = uStack_168;
      uStack_168 = 0;
      uStack_164 = 0;
      uStack_5c = uVar8;
      auStack_58 = auStack_160;
      auStack_48 = auStack_150;
      uStack_38 = uStack_140;
      uStack_140 = 0;
      uStack_13c = 0;
      uStack_34 = uVar1;
      auStack_30 = auStack_138;
      auStack_20 = auStack_128;
      uStack_10 = uStack_118;
      uStack_118 = 0;
      uStack_114 = 0;
      uStack_c = uVar2;
      auStack_178 = ZEXT816(0);
      auStack_150 = ZEXT816(0);
      auStack_128 = ZEXT816(0);
    }
    unnamed_function_5701(iVar12,1,iVar5,&uStack_e0);
    if (cStack_8 == '\x01') {
      unnamed_function_5330(&uStack_e0);
    }
    if (cStack_110 == '\x01') {
      unnamed_function_5330(&uStack_1e8);
    }
    cStack_110 = '\0';
    uStack_1e8 = uStack_1e8 & 0xffffff00;
    cStack_8 = '\0';
    uStack_e0 = uStack_e0 & 0xffffff00;
    unnamed_function_5701(iVar12,1,iVar6,&uStack_e0);
    if (cStack_8 == '\x01') {
      unnamed_function_5330(&uStack_e0);
    }
    if (cStack_110 == '\x01') {
      unnamed_function_5330(&uStack_1e8);
    }
    if ((*(char *)(iVar12 + 0x85c) == '\x01') && (iVar7 = *(int *)(iVar12 + 0x854), iVar7 != 0)) {
      iVar13 = 0;
      iVar14 = iVar7;
      do {
        piVar15 = (int *)(iVar13 + *(int *)(iVar12 + 0x850));
        if (iVar6 == *piVar15) {
          iVar7 = (iVar7 * 4 - iVar13) + -4;
          if (iVar7 != 0) {
            memory_copy(0,0,iVar7,piVar15 + 1,piVar15);
          }
          *(int *)(iVar12 + 0x854) = (int)piVar15 + (iVar7 - *(int *)(iVar12 + 0x850)) >> 2;
          uStack_d8 = 0;
          uStack_d7 = 0;
          uStack_e0 = CONCAT31(uStack_e0._1_3_,3);
          uStack_d0._4_4_ = (int *)export::_Znwm(0x18);
          *(undefined1 *)((int)uStack_d0._4_4_ + 0x17) = 6;
          *uStack_d0._4_4_ = 0x174328;
          uStack_d0._4_4_[1] = 0;
          uStack_d0._4_4_[2] = 0;
          *(undefined1 *)((int)uStack_d0._4_4_ + 0x12) = 0;
          *(undefined2 *)(uStack_d0._4_4_ + 4) = uRam00146fe3;
          uStack_d0._4_4_[3] = iRam00146fdf;
          uStack_1f4 = 1;
          puStack_c8 = (undefined4 *)0x0;
          piStack_c4 = (int *)0x0;
          uStack_c0 = 0;
          piStack_bc = (int *)0x0;
          uStack_d0._0_4_ = uStack_d0._4_4_ + 3;
          puStack_1f8 = &uStack_e0;
          uStack_338 = CONCAT44(1,puStack_1f8);
          unnamed_function_5491(iVar12,&uStack_338);
          piVar15 = piStack_bc;
          if ((piStack_bc != (int *)0x0) &&
             (iVar7 = piStack_bc[1], piStack_bc[1] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_bc);
            (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar7 = piVar15[2];
            if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar15 = piStack_c4;
          if ((piStack_c4 != (int *)0x0) &&
             (iVar7 = piStack_c4[1], piStack_c4[1] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_c4);
            (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar7 = piVar15[2];
            if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar15 = uStack_d0._4_4_;
          if ((uStack_d0._4_4_ != (int *)0x0) &&
             (iVar7 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,uStack_d0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar7 = piVar15[2];
            if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          break;
        }
        iVar13 = iVar13 + 4;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
    if ((*(char *)(iVar12 + 0x86c) == '\x01') && (iVar7 = *(int *)(iVar12 + 0x864), iVar7 != 0)) {
      iVar13 = 0;
      iVar14 = iVar7;
      do {
        piVar15 = (int *)(iVar13 + *(int *)(iVar12 + 0x860));
        if (iVar6 == *piVar15) {
          iVar7 = (iVar7 * 4 - iVar13) + -4;
          if (iVar7 != 0) {
            memory_copy(0,0,iVar7,piVar15 + 1,piVar15);
          }
          *(int *)(iVar12 + 0x864) = (int)piVar15 + (iVar7 - *(int *)(iVar12 + 0x860)) >> 2;
          uStack_d8 = 0;
          uStack_d7 = 0;
          uStack_e0 = CONCAT31(uStack_e0._1_3_,3);
          uStack_d0._4_4_ = (int *)export::_Znwm(0x18);
          *(undefined1 *)((int)uStack_d0._4_4_ + 0x17) = 5;
          *uStack_d0._4_4_ = 0x174328;
          uStack_d0._4_4_[1] = 0;
          uStack_d0._4_4_[2] = 0;
          *(undefined1 *)((int)uStack_d0._4_4_ + 0x11) = 0;
          *(undefined1 *)(uStack_d0._4_4_ + 4) = uRam00145fa6;
          uStack_d0._4_4_[3] = iRam00145fa2;
          uStack_1fc = 1;
          puStack_c8 = (undefined4 *)0x0;
          piStack_c4 = (int *)0x0;
          uStack_c0 = 0;
          piStack_bc = (int *)0x0;
          uStack_d0._0_4_ = uStack_d0._4_4_ + 3;
          puStack_200 = &uStack_e0;
          uStack_340 = CONCAT44(1,puStack_200);
          unnamed_function_5491(iVar12,&uStack_340);
          piVar15 = piStack_bc;
          if ((piStack_bc != (int *)0x0) &&
             (iVar7 = piStack_bc[1], piStack_bc[1] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_bc);
            (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar7 = piVar15[2];
            if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar15 = piStack_c4;
          if ((piStack_c4 != (int *)0x0) &&
             (iVar7 = piStack_c4[1], piStack_c4[1] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_c4);
            (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar7 = piVar15[2];
            if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar15 = uStack_d0._4_4_;
          if ((uStack_d0._4_4_ != (int *)0x0) &&
             (iVar7 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
            uVar3 = CONCAT44(uVar4,uStack_d0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar7 = piVar15[2];
            if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar15);
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          break;
        }
        iVar13 = iVar13 + 4;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
    uStack_204 = 4;
    uStack_208 = 0x13c7ea;
    uStack_1e8 = CONCAT31(uStack_1e8._1_3_,2);
    uStack_1d8 = 0;
    uStack_1e0 = 0xbff0000000000000;
    uStack_1d0 = 0;
    uStack_1c8 = 0;
    uStack_368 = 0xbff0000000000000;
    uStack_360 = 0;
    auStack_358 = ZEXT816(0);
    uStack_348 = 0x40013c7ea;
    uStack_370 = CONCAT44(uStack_1e4,uStack_1e8);
    unnamed_function_7016(iVar12 + 0xc78,&uStack_348,&uStack_370);
    uStack_20c = 4;
    uStack_210 = 0x133b8d;
    puStack_238 = (uint *)CONCAT31(puStack_238._1_3_,2);
    uStack_230 = 0xbff0000000000000;
    uStack_228 = 0;
    auStack_220 = ZEXT816(0);
    uStack_398 = 0xbff0000000000000;
    uStack_390 = 0;
    auStack_388 = ZEXT816(0);
    uStack_378 = 0x400133b8d;
    uStack_3a0 = CONCAT44(uStack_234,puStack_238);
    unnamed_function_7016(iVar12 + 0xc78,&uStack_378,&uStack_3a0);
    uStack_d8 = 0;
    uStack_d7 = 0;
    uStack_e0 = CONCAT31(uStack_e0._1_3_,3);
    uStack_d0._4_4_ = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)uStack_d0._4_4_ + 0x17) = 5;
    *uStack_d0._4_4_ = 0x174328;
    uStack_d0._4_4_[1] = 0;
    uStack_d0._4_4_[2] = 0;
    *(undefined1 *)((int)uStack_d0._4_4_ + 0x11) = 0;
    *(undefined1 *)(uStack_d0._4_4_ + 4) = uRam0013d125;
    uStack_d0._4_4_[3] = iRam0013d121;
    uStack_23c = 1;
    puStack_c8 = (undefined4 *)0x0;
    piStack_c4 = (int *)0x0;
    uStack_c0 = 0;
    piStack_bc = (int *)0x0;
    uStack_d0._0_4_ = uStack_d0._4_4_ + 3;
    puStack_240 = &uStack_e0;
    uStack_3a8 = CONCAT44(1,puStack_240);
    unnamed_function_5491(iVar12,&uStack_3a8);
    piVar15 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar12 = piStack_bc[1], piStack_bc[1] = iVar12 + -1, iVar12 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar12 = piVar15[2];
      if ((iVar12 == 0) || (piVar15[2] = iVar12 + -1, iVar12 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar15 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar12 = piStack_c4[1], piStack_c4[1] = iVar12 + -1, iVar12 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar12 = piVar15[2];
      if ((iVar12 == 0) || (piVar15[2] = iVar12 + -1, iVar12 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar15 = uStack_d0._4_4_;
    if ((uStack_d0._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_d0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar12 = piVar15[2];
      if ((iVar12 == 0) || (piVar15[2] = iVar12 + -1, iVar12 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uStack_264 = 7;
    uStack_268 = 0x134c16;
    uStack_d8 = 0;
    uStack_d7 = 0;
    uStack_d0._0_4_ = (int *)0x0;
    uStack_d0._4_4_ = (int *)0x0;
    puStack_c8 = (undefined4 *)0x0;
    piStack_c4 = (int *)0x0;
    uStack_c0 = 0;
    piStack_bc = (int *)0x0;
    uStack_e0 = CONCAT31(uStack_e0._1_3_,4);
    iVar12 = piVar11[1];
    piStack_c4 = (int *)export::_Znwm(0x18);
    piStack_c4[5] = 0;
    *piStack_c4 = 0x1743b8;
    *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
    puStack_c8 = piStack_c4 + 3;
    uStack_3b0 = CONCAT44(uStack_264,uStack_268);
    uStack_3d8 = CONCAT44(uStack_dc,uStack_e0);
    auStack_3d0._1_7_ = uStack_d7;
    auStack_3d0[0] = uStack_d8;
    auStack_3d0._8_4_ = (int *)uStack_d0;
    auStack_3d0._12_4_ = uStack_d0._4_4_;
    uStack_3b8 = CONCAT44(piStack_bc,uStack_c0);
    uStack_3c0 = CONCAT44(piStack_c4,puStack_c8);
    unnamed_function_5354(iVar12,&uStack_3b0,&uStack_3d8);
    uStack_264 = 0xb;
    uStack_268 = 0x12e617;
    uStack_d8 = 0;
    uStack_d7 = 0;
    uStack_d0._0_4_ = (int *)0x0;
    uStack_d0._4_4_ = (int *)0x0;
    puStack_c8 = (undefined4 *)0x0;
    piStack_c4 = (int *)0x0;
    uStack_c0 = 0;
    piStack_bc = (int *)0x0;
    uStack_e0 = CONCAT31(uStack_e0._1_3_,4);
    iVar12 = piVar11[2];
    piStack_c4 = (int *)export::_Znwm(0x18);
    piStack_c4[5] = 0;
    *piStack_c4 = 0x1743b8;
    *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
    puStack_c8 = piStack_c4 + 3;
    uStack_3e0 = CONCAT44(uStack_264,uStack_268);
    uStack_408 = CONCAT44(uStack_dc,uStack_e0);
    auStack_400._1_7_ = uStack_d7;
    auStack_400[0] = uStack_d8;
    auStack_400._8_4_ = (int *)uStack_d0;
    auStack_400._12_4_ = uStack_d0._4_4_;
    uStack_3e8 = CONCAT44(piStack_bc,uStack_c0);
    uStack_3f0 = CONCAT44(piStack_c4,puStack_c8);
    unnamed_function_5354(iVar12,&uStack_3e0,&uStack_408);
    uStack_26c = 2;
    puStack_270 = &uStack_e0;
    uStack_410 = CONCAT44(2,puStack_270);
    puStack_c8 = (undefined4 *)0x0;
    piStack_c4 = (int *)0x0;
    uStack_d0 = (double)iVar5;
    uStack_d8 = 2;
    uStack_e0 = 0x13163d;
    uStack_c0 = 0;
    piStack_bc = (int *)0x0;
    uStack_b8 = 0;
    piStack_b4 = (int *)0x0;
    uStack_98 = 0;
    piStack_94 = (int *)0x0;
    auStack_a8._8_8_ = (double)iVar6;
    auStack_a8[0] = 2;
    uStack_b0 = 0x131545;
    uStack_90 = 0;
    piStack_8c = (int *)0x0;
    uStack_88 = 0;
    piStack_84 = (int *)0x0;
    unnamed_function_5756(&uStack_268,&uStack_410);
    uStack_418 = uStack_248;
    auStack_428 = auStack_258;
    auStack_438._4_4_ = uStack_264;
    auStack_438._0_4_ = uStack_268;
    auStack_438._8_8_ = uStack_260;
    unnamed_function_5516(piVar11 + 3,0x147ed7,auStack_438);
    piVar11 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar11 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar5 = piStack_8c[1], piStack_8c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_8c);
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar11 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar5 = piStack_94[1], piStack_94[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar11 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar5 = piStack_b4[1], piStack_b4[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_b4);
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar11 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar11 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar5 = piStack_c4[1], piStack_c4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(CONCAT44(uVar4,piStack_c4));
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
  }
  else {
    uStack_1e4 = 7;
    uStack_1e8 = 0x134c16;
    uStack_d8 = 0;
    uStack_d7 = 0;
    uStack_d0._0_4_ = (int *)0x0;
    uStack_d0._4_4_ = (int *)0x0;
    puStack_c8 = (undefined4 *)0x0;
    piStack_c4 = (int *)0x0;
    uStack_c0 = 0;
    piStack_bc = (int *)0x0;
    uStack_e0 = CONCAT31(uStack_e0._1_3_,4);
    iVar12 = piVar11[1];
    piStack_c4 = (int *)export::_Znwm(0x18);
    piStack_c4[5] = 0;
    *piStack_c4 = 0x1743b8;
    *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
    puStack_c8 = piStack_c4 + 3;
    uStack_2a0 = CONCAT44(uStack_1e4,uStack_1e8);
    uStack_2c8 = CONCAT44(uStack_dc,uStack_e0);
    auStack_2c0._1_7_ = uStack_d7;
    auStack_2c0[0] = uStack_d8;
    auStack_2c0._8_4_ = (int *)uStack_d0;
    auStack_2c0._12_4_ = uStack_d0._4_4_;
    uStack_2a8 = CONCAT44(piStack_bc,uStack_c0);
    uStack_2b0 = CONCAT44(piStack_c4,puStack_c8);
    unnamed_function_5354(iVar12,&uStack_2a0,&uStack_2c8);
    uStack_1e4 = 0xb;
    uStack_1e8 = 0x12e617;
    uStack_d8 = 0;
    uStack_d7 = 0;
    uStack_d0._0_4_ = (int *)0x0;
    uStack_d0._4_4_ = (int *)0x0;
    puStack_c8 = (undefined4 *)0x0;
    piStack_c4 = (int *)0x0;
    uStack_c0 = 0;
    piStack_bc = (int *)0x0;
    uStack_e0 = CONCAT31(uStack_e0._1_3_,4);
    iVar12 = piVar11[2];
    piStack_c4 = (int *)export::_Znwm(0x18);
    piStack_c4[5] = 0;
    *piStack_c4 = 0x1743b8;
    *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
    puStack_c8 = piStack_c4 + 3;
    uStack_2d0 = CONCAT44(uStack_1e4,uStack_1e8);
    uStack_2f8 = CONCAT44(uStack_dc,uStack_e0);
    auStack_2f0._1_7_ = uStack_d7;
    auStack_2f0[0] = uStack_d8;
    auStack_2f0._8_4_ = (int *)uStack_d0;
    auStack_2f0._12_4_ = uStack_d0._4_4_;
    uStack_2d8 = CONCAT44(piStack_bc,uStack_c0);
    uStack_2e0 = CONCAT44(piStack_c4,puStack_c8);
    unnamed_function_5354(iVar12,&uStack_2d0,&uStack_2f8);
    uStack_234 = 2;
    puStack_238 = &uStack_e0;
    uStack_300 = CONCAT44(2,puStack_238);
    puStack_c8 = (undefined4 *)0x0;
    piStack_c4 = (int *)0x0;
    uStack_d0 = (double)iVar5;
    uStack_d8 = 2;
    uStack_e0 = 0x13163d;
    uStack_c0 = 0;
    piStack_bc = (int *)0x0;
    uStack_b8 = 0;
    piStack_b4 = (int *)0x0;
    uStack_98 = 0;
    piStack_94 = (int *)0x0;
    auStack_a8._8_8_ = (double)iVar6;
    auStack_a8[0] = 2;
    uStack_b0 = 0x131545;
    uStack_90 = 0;
    piStack_8c = (int *)0x0;
    uStack_88 = 0;
    piStack_84 = (int *)0x0;
    unnamed_function_5756(&uStack_1e8,&uStack_300);
    uStack_308 = uStack_1c8;
    aauStack_328[0]._4_4_ = uStack_1e4;
    aauStack_328[0]._0_4_ = uStack_1e8;
    aauStack_328[0]._8_8_ = uStack_1e0;
    unnamed_function_5516(piVar11 + 3,0x13be5d,aauStack_328);
    piVar11 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar11 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar5 = piStack_8c[1], piStack_8c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_8c);
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar11 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar5 = piStack_94[1], piStack_94[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar11 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar5 = piStack_b4[1], piStack_b4[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_b4);
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar11 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar11 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar5 = piStack_c4[1], piStack_c4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(CONCAT44(uVar4,piStack_c4));
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
  }
  return;
}



/* F5507   WASM index 5507  Address 0x80551c41 */

void unnamed_function_5507(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  uStack_64 = 10;
  uStack_68 = 0x145259;
  uStack_70 = 0xa00145259;
  uVar4 = unnamed_function_7014(param2,&uStack_70);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar6;
  }
  iVar5 = unnamed_function_5280(param1_00);
  uStack_2c = 1;
  uStack_48 = 0;
  uStack_58 = 2;
  auStack_60[0] = 0x145116;
  _auStack_40 = ZEXT816(0);
  dStack_50 = (double)iVar5;
  puStack_30 = auStack_60;
  uStack_78 = CONCAT44(1,puStack_30);
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5756(auStack_28,&uStack_78);
  uStack_80 = uStack_8;
  auStack_90 = auStack_18;
  auStack_a0 = auStack_28;
  unnamed_function_5516(param1,0x137202,auStack_a0);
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
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_48._4_4_));
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5508   WASM index 5508  Address 0x80551e29 */

void unnamed_function_5508(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  longlong lVar4;
  undefined4 param1_00;
  int *piVar5;
  int iVar6;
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
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  uStack_8 = 0x151bd6;
  param1_00 = *(undefined4 *)*param2;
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
  uStack_e0 = 0;
  uStack_f0 = 2;
  auStack_f8[0] = 0x131622;
  auStack_d8 = ZEXT816(0);
  dStack_e8 = (double)iVar2;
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
  uStack_34 = 4;
  uStack_b0 = 0;
  uStack_c0 = 2;
  uStack_c8 = 0x1315c7;
  auStack_a8 = ZEXT816(0);
  uStack_90 = 2;
  uStack_98 = 0x166a39;
  auStack_88 = ZEXT816(0);
  auStack_78 = ZEXT816(0);
  uStack_60 = 2;
  uStack_68 = 0x166598;
  auStack_58 = ZEXT816(0);
  auStack_48 = ZEXT816(0);
  dStack_b8 = (double)iVar2;
  puStack_38 = auStack_f8;
  uStack_100 = CONCAT44(4,puStack_38);
  unnamed_function_5756(auStack_30,&uStack_100);
  uStack_108 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_5370(param1_00,0x13000098,&uStack_108,auStack_30);
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar2 = piStack_c[2];
    if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piStack_14[2];
    if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar2 = piStack_1c[2];
    if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  iVar2 = 0xc0;
  do {
    piVar5 = *(int **)((int)auStack_f8 + iVar2 + -4);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&uStack_108 + iVar2 + 4);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&iStack_10c + iVar2);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar2 = iVar2 + -0x30;
  } while (iVar2 != 0);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5509   WASM index 5509  Address 0x80552240 */

void unnamed_function_5509(int param1,undefined4 param2,int *param3)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  longlong lVar6;
  double param1_00;
  int param1_01;
  undefined8 uStack_130;
  undefined8 uStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  int iStack_c0;
  int iStack_bc;
  undefined4 auStack_b8 [2];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined1 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  param1_01 = param1 + 0xc78;
  iVar4 = unnamed_function_5754(param1_01);
  if (iVar4 == 0) {
    uStack_54 = 2;
    uStack_a0 = 0;
    piStack_9c = (int *)0x0;
    uStack_a8 = 0xbff0000000000000;
    uStack_b0 = CONCAT71(uStack_b0._1_7_,2);
    auStack_b8[0] = 0x13c7ea;
    uStack_98 = 0;
    piStack_94 = (int *)0x0;
    uStack_90 = 0;
    piStack_8c = (int *)0x0;
    uStack_70 = 0;
    uStack_78 = 0xbff0000000000000;
    uStack_80 = 2;
    uStack_88 = 0x133b8d;
    _auStack_68 = ZEXT816(0);
    puStack_58 = auStack_b8;
    uStack_f8 = CONCAT44(2,puStack_58);
    unnamed_function_5756(auStack_50,&uStack_f8);
    *(undefined1 *)(param1 + 0xc70) = 1;
    uStack_8 = uStack_30;
    _auStack_18 = auStack_40;
    auStack_28 = auStack_50;
    unnamed_function_240(param1_01,auStack_28);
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
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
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
      uVar2 = CONCAT44(in_register_20000004,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar3 = auStack_68._4_4_;
    if (((int *)auStack_68._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,auStack_68._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,uStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_8c);
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_9c));
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  iVar4 = (int)*(char *)((int)param3 + 0xb);
  iStack_bc = param3[1];
  if (-1 < iVar4) {
    iStack_bc = iVar4;
  }
  iStack_c0 = *param3;
  if (-1 < iVar4) {
    iStack_c0 = (int)param3;
  }
  iVar4 = unnamed_function_5749(param2);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(param2);
  }
  else {
    lVar6 = unnamed_function_5751(param2);
    param1_00 = (double)lVar6;
  }
  iVar4 = unnamed_function_5280(param1_00);
  uStack_e8 = 2;
  uStack_d8 = 0;
  auStack_d0 = ZEXT816(0);
  uStack_118 = 0;
  auStack_110 = ZEXT816(0);
  dStack_120 = (double)iVar4;
  uStack_100 = CONCAT44(iStack_bc,iStack_c0);
  uStack_128 = CONCAT71(uStack_e7,2);
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  dStack_e0 = dStack_120;
  unnamed_function_7016(param1_01,&uStack_100,&uStack_128);
  uStack_b0 = 0;
  auStack_b8[0] = CONCAT31(auStack_b8[0]._1_3_,3);
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar5 + 0x17) = 5;
  *puVar5 = 0x174328;
  *(undefined8 *)(puVar5 + 1) = 0;
  *(undefined1 *)((int)puVar5 + 0x11) = 0;
  *(undefined1 *)(puVar5 + 4) = uRam0013d125;
  puVar5[3] = uRam0013d121;
  uStack_ec = 1;
  uStack_a0 = 0;
  piStack_9c = (int *)0x0;
  uStack_98 = 0;
  piStack_94 = (int *)0x0;
  uStack_a8 = CONCAT44(puVar5,puVar5 + 3);
  puStack_f0 = auStack_b8;
  uStack_130 = CONCAT44(1,puStack_f0);
  unnamed_function_5491(param1,&uStack_130);
  piVar1 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_94);
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_a8._4_4_));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5510   WASM index 5510  Address 0x805528bb */

void unnamed_function_5510(int param1,int *param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  int iStack_8;
  int iStack_4;
  
  iVar3 = unnamed_function_5754(param1 + 0xc78);
  if (iVar3 != 0) {
    uStack_30 = 2;
    iVar3 = (int)*(char *)((int)param2 + 0xb);
    iStack_4 = param2[1];
    if (-1 < iVar3) {
      iStack_4 = iVar3;
    }
    iStack_8 = *param2;
    if (-1 < iVar3) {
      iStack_8 = (int)param2;
    }
    uStack_20 = 0;
    uStack_28 = 0xbff0000000000000;
    auStack_18 = ZEXT816(0);
    uStack_88 = 0xbff0000000000000;
    uStack_80 = 0;
    auStack_78 = ZEXT816(0);
    uStack_90 = CONCAT71(uStack_2f,2);
    uStack_68 = CONCAT44(iStack_4,iStack_8);
    unnamed_function_7016(param1 + 0xc78,&uStack_68,&uStack_90);
    uStack_58 = 0;
    auStack_60[0] = 3;
    piStack_4c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_4c + 0x17) = 5;
    *piStack_4c = 0x174328;
    piStack_4c[1] = 0;
    piStack_4c[2] = 0;
    *(undefined1 *)((int)piStack_4c + 0x11) = 0;
    *(undefined1 *)(piStack_4c + 4) = uRam0013d125;
    piStack_4c[3] = iRam0013d121;
    uStack_34 = 1;
    _auStack_48 = ZEXT816(0);
    piStack_50 = piStack_4c + 3;
    puStack_38 = auStack_60;
    uStack_98 = CONCAT44(1,puStack_38);
    unnamed_function_5491(param1,&uStack_98);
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
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F5511   WASM index 5511  Address 0x80552b30 */

void unnamed_function_5511(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int param1_00;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  int *piStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_68;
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
  
  param1_00 = param1 + 0xc78;
  iVar3 = unnamed_function_5754(param1_00);
  if (iVar3 != 0) {
    uStack_4 = 4;
    uStack_8 = 0x13c7ea;
    uStack_30 = 2;
    uStack_20 = 0;
    uStack_28 = 0xbff0000000000000;
    auStack_18 = ZEXT816(0);
    uStack_b8 = 0xbff0000000000000;
    uStack_b0 = 0;
    auStack_a8 = ZEXT816(0);
    uStack_98 = 0x40013c7ea;
    uStack_c0 = CONCAT71(uStack_2f,2);
    unnamed_function_7016(param1_00,&uStack_98,&uStack_c0);
    uStack_34 = 4;
    uStack_38 = 0x133b8d;
    uStack_60 = 2;
    uStack_58 = 0xbff0000000000000;
    uStack_50 = 0;
    auStack_48 = ZEXT816(0);
    uStack_e8 = 0xbff0000000000000;
    uStack_e0 = 0;
    auStack_d8 = ZEXT816(0);
    uStack_c8 = 0x400133b8d;
    uStack_f0 = CONCAT71(uStack_5f,2);
    unnamed_function_7016(param1_00,&uStack_c8,&uStack_f0);
    uStack_88 = 0;
    auStack_90[0] = 3;
    piStack_7c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_7c + 0x17) = 5;
    *piStack_7c = 0x174328;
    piStack_7c[1] = 0;
    piStack_7c[2] = 0;
    *(undefined1 *)((int)piStack_7c + 0x11) = 0;
    *(undefined1 *)(piStack_7c + 4) = uRam0013d125;
    piStack_7c[3] = iRam0013d121;
    uStack_64 = 1;
    _auStack_78 = ZEXT816(0);
    piStack_80 = piStack_7c + 3;
    puStack_68 = auStack_90;
    uStack_f8 = CONCAT44(1,puStack_68);
    unnamed_function_5491(param1,&uStack_f8);
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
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
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F5512_data_combi_stagedAs   WASM index 5512  Address 0x80552e3e */

void unnamed_function_5512(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  piVar1 = piRam001e4430;
  iVar7 = iRam001e442c;
  iStack_8 = iRam001e442c;
  piStack_4 = piRam001e4430;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(iVar7 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar7 == 0) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    uVar3 = unnamed_function_7012(param3,0);
    uVar2 = 0;
    iVar7 = iVar7 + 0xc78;
    iVar4 = unnamed_function_5754(iVar7);
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar2 = 4;
      piStack_4 = (int *)0x4;
      iStack_8 = 0x13c7ea;
      uStack_18 = 0x40013c7ea;
      uVar5 = unnamed_function_7014(iVar7,&uStack_18);
      iVar4 = unnamed_function_5759(uVar5,uVar3);
      if (iVar4 == 0) {
        uStack_10 = 0x133b8d;
        uStack_c = 4;
        uStack_20 = 0x400133b8d;
        uVar2 = 4;
        uVar5 = unnamed_function_7014(iVar7,&uStack_20);
        iVar7 = unnamed_function_5759(uVar5,uVar3);
        if (iVar7 == 0) {
          uVar2 = 0;
        }
        uVar3 = 0x74617473;
        if (iVar7 == 0) {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0x6b6f6f6c;
      }
    }
  }
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar6 + 0x17) = uVar2;
  *(undefined1 *)(puVar6 + 4) = 0;
  puVar6[3] = uVar3;
  *puVar6 = 0x174328;
  *(undefined8 *)(puVar6 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar6;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x10) = puVar6 + 3;
  return;
}



/* F5513_data_combi_attachCombiItem   WASM index 5513  Address 0x80552ff5 */

void unnamed_function_5513(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param2_00;
  undefined4 param2_01;
  int iVar2;
  int iVar3;
  int iStack_c;
  int *piStack_8;
  char cStack_1;
  
  piVar1 = piRam001e4430;
  iVar2 = iRam001e442c;
  iStack_c = iRam001e442c;
  piStack_8 = piRam001e4430;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar2 != 0) {
    param2_00 = unnamed_function_7012(param3,0);
    param2_01 = unnamed_function_7012(param3,1);
    unnamed_function_5761(&iStack_c,param2_01);
    unnamed_function_5509(iVar2,param2_00,&iStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(iStack_c);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5514_data_combi_detachCombiItem   WASM index 5514  Address 0x80553121 */

void unnamed_function_5514(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param2_00;
  int iVar2;
  int iVar3;
  int iStack_c;
  int *piStack_8;
  char cStack_1;
  
  piVar1 = piRam001e4430;
  iVar2 = iRam001e442c;
  iStack_c = iRam001e442c;
  piStack_8 = piRam001e4430;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar2 != 0) {
    param2_00 = unnamed_function_7012(param3,0);
    unnamed_function_5761(&iStack_c,param2_00);
    unnamed_function_5510(iVar2,&iStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(iStack_c);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5515_data_combi_clearCombi   WASM index 5515  Address 0x80553242 */

void unnamed_function_5515(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = piRam001e4430;
  iVar2 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar2 != 0) {
    unnamed_function_5511(iVar2);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5516   WASM index 5516  Address 0x80553335 */

void unnamed_function_5516(undefined4 *param1,undefined4 param2,undefined1 (*param3) [16])

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xd;
  uStack_8 = 0x132725;
  uVar4 = *param1;
  uStack_80 = 0;
  auStack_88[0] = 3;
  piVar1 = (int *)export::_Znwm(0x18);
  *piVar1 = 0x174328;
  piVar1[1] = 0;
  piVar1[2] = 0;
  uVar2 = unnamed_function_14745(param2);
  if (uVar2 < 0x7fffffef) {
    piVar5 = piVar1 + 3;
    if (uVar2 < 0xb) {
      *(char *)((int)piVar1 + 0x17) = (char)uVar2;
      piVar3 = piVar5;
    }
    else {
      piVar3 = (int *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      piVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
      piVar1[4] = uVar2;
      piVar1[3] = (int)piVar3;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param2,piVar3);
    }
    *(undefined1 *)((int)piVar3 + uVar2) = 0;
    _auStack_70 = ZEXT816(0);
    piStack_78 = piVar5;
    piStack_74 = piVar1;
    if ((*param3)[0] == '\0') {
      uStack_48 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      piStack_4c = (int *)0x0;
      uStack_60 = 5;
      piStack_3c = (int *)export::_Znwm(0x18);
      piStack_3c[5] = 0;
      *piStack_3c = 0x174360;
      *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
      piStack_40 = piStack_3c + 3;
    }
    else {
      auVar7 = *param3;
      uStack_60 = auVar7[0];
      uStack_5f = auVar7._1_7_;
      uStack_58 = auVar7._8_8_;
      uStack_50 = *(undefined4 *)param3[1];
      piStack_4c = *(int **)(param3[1] + 4);
      if (piStack_4c != (int *)0x0) {
        piStack_4c[1] = piStack_4c[1] + 1;
      }
      iVar6 = *(int *)(param3[1] + 0xc);
      uStack_48 = *(undefined8 *)(param3[1] + 8);
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      piStack_40 = *(int **)param3[2];
      piStack_3c = *(int **)(param3[2] + 4);
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
    }
    uStack_34 = 2;
    puStack_38 = auStack_88;
    uStack_90 = CONCAT44(2,puStack_38);
    unnamed_function_5755(&uStack_30,&uStack_90);
    uStack_98 = CONCAT44(uStack_4,uStack_8);
    uStack_c0 = uStack_30;
    auStack_b8 = auStack_28;
    auStack_a8 = auStack_18;
    unnamed_function_5354(uVar4,&uStack_98,&uStack_c0);
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar6 = *(int *)(uVar4 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param3[2] + 4);
    if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param3[1] + 0xc);
    if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param3[1] + 4);
    if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F5517   WASM index 5517  Address 0x80553892 */

void unnamed_function_5517(undefined4 param1)

{
  if (*(uint *)(iRam001e446c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e446c + 4) * 4))(uRam001e4460);
  }
  return;
}



/* F5518   WASM index 5518  Address 0x805538b2 */

void unnamed_function_5518(undefined4 param1)

{
  if (*(uint *)(iRam001e447c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e447c + 4) * 4))(uRam001e4470);
  }
  return;
}



/* F5519   WASM index 5519  Address 0x805538d2 */

void unnamed_function_5519(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e4488;
  param1_01 = iRam001e4480;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e4480 = param1_01;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e4480;
  }
  iRam001e4480 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F5520   WASM index 5520  Address 0x8055391d */

void unnamed_function_5520(undefined4 *param1,undefined8 *param2)

{
  bool bVar1;
  int *piVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 *******pppppppuVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  int iVar18;
  undefined4 uVar19;
  int iVar20;
  uint uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined2 uVar24;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 auStack_50 [2];
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 ******ppppppuStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uVar21 = 0;
  if (*(char *)(iRam001e446c + 8) == '\x01') {
    uStack_20 = *param2;
    uVar21 = 0;
    uStack_10 = uStack_20;
    if (cRam001e44f5 == '\0') {
      cRam001e44f5 = '\x01';
      uStack_24 = 0xb;
      uStack_28 = 0x146bdc;
      iStack_2c = 0x194b54;
      uStack_30 = 0x1b22;
      uStack_70 = 0xb00146bdc;
      unnamed_function_6990(&uStack_70,&ppppppuStack_38);
      if (*(uint *)(iStack_2c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(ppppppuStack_38);
      }
      uStack_3c = 0xb;
      uStack_40 = 0x146984;
      iStack_44 = 0x194b64;
      uStack_48 = 0x1b23;
      uStack_78 = 0xb00146984;
      unnamed_function_6990(&uStack_78,auStack_50);
      if (*(uint *)(iStack_44 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(auStack_50[0]);
      }
      uStack_54 = 10;
      uStack_58 = 0x13717c;
      iStack_5c = 0x194b74;
      uStack_60 = 0x1b24;
      uStack_80 = 0xa0013717c;
      unnamed_function_6990(&uStack_80,auStack_68);
      if (*(uint *)(iStack_5c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(auStack_68[0]);
      }
    }
    piVar7 = (int *)export::_Znwm(0x6c);
    *piVar7 = 0x194b8c;
    piVar7[1] = 0;
    piVar7[2] = 0;
    memory_fill(0,0x48,0,piVar7 + 4);
    piVar7[0xb] = 0x1743cc;
    piVar7[10] = 0x8a4;
    piVar7[7] = 0x1743cc;
    piVar7[6] = 0x8a4;
    piVar7[3] = 0x194ba8;
    *(undefined1 (*) [16])(piVar7 + 0xe) = ZEXT216(0);
    *(undefined2 *)(piVar7 + 0x12) = 0;
    puVar9 = (undefined4 *)export::_Znwm(0x34);
    iVar18 = piVar7[1];
    iVar20 = iVar18 + 1;
    piVar7[1] = iVar20;
    *puVar9 = 0x17439c;
    *(undefined1 (*) [16])(puVar9 + 1) = ZEXT216(0);
    *(undefined1 (*) [16])(puVar9 + 5) = ZEXT216(0);
    *(undefined1 (*) [16])(puVar9 + 9) = ZEXT216(0);
    *(undefined1 *)(piVar7 + 0x15) = 0;
    piVar7[0x14] = (int)puVar9;
    *(undefined1 (*) [16])(piVar7 + 0x16) = ZEXT216(0);
    piVar7[0x1a] = 0x3f800000;
    piVar2 = piVar7 + 3;
    piVar7[0xc] = (int)piVar2;
    piVar7[0x13] = (int)(puVar9 + 3);
    piVar7[2] = piVar7[2] + 1;
    piVar7[1] = iVar18;
    piVar7[0xd] = (int)piVar7;
    if (iVar20 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar18 = piVar7[2];
      if ((iVar18 == 0) || (piVar7[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7[0xe] = uRam001de064;
    uRam001de064 = uRam001de064 + 1;
    uVar13 = uStack_20._4_4_;
    if (0x7fffffee < uStack_20._4_4_) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar19 = (undefined4)uStack_20;
    if (uStack_20._4_4_ < 0xb) {
      uStack_30 = CONCAT13((char)((ulonglong)uStack_20 >> 0x20),(undefined3)uStack_30);
      pppppppuVar6 = &ppppppuStack_38;
    }
    else {
      uVar21 = uStack_20._4_4_ & 0x7ffffff0;
      pppppppuVar6 = (undefined4 *******)export::_Znwm(uVar21 + 0x10);
      uStack_30 = uVar21 + 0x80000010;
      uStack_34 = uVar13;
      ppppppuStack_38 = pppppppuVar6;
    }
    if (uVar13 != 0) {
      memory_copy(0,0,uVar13,uVar19,pppppppuVar6);
    }
    *(undefined1 *)((int)pppppppuVar6 + uVar13) = 0;
    if (*(char *)((int)piVar7 + 0x47) < '\0') {
      unnamed_function_14769(piVar7[0xf]);
    }
    piVar7[0x11] = uStack_30;
    *(ulonglong *)(piVar7 + 0xf) = CONCAT44(uStack_34,ppppppuStack_38);
    if (cRam001e450c == '\0') {
      auRam001e44f8 = ZEXT216(0);
      fRam001e4508 = 1.0;
      unnamed_function_14685(0x1b25);
      cRam001e450c = '\x01';
    }
    uVar8 = piVar7[0xe];
    uVar13 = auRam001e44f8._4_4_;
    if (auRam001e44f8._4_4_ != 0) {
      uVar14 = popcnt(auRam001e44f8._4_4_);
      if (uVar14 < 2) {
        uVar21 = auRam001e44f8._4_4_ - 1 & uVar8;
      }
      else {
        uVar21 = uVar8;
        if (auRam001e44f8._4_4_ <= uVar8) {
          uVar21 = uVar8 % auRam001e44f8._4_4_;
        }
      }
      puVar9 = *(undefined4 **)(auRam001e44f8._0_4_ + uVar21 * 4);
      if ((puVar9 != (undefined4 *)0x0) && (piVar17 = (int *)*puVar9, piVar17 != (int *)0x0)) {
        do {
          uVar12 = piVar17[1];
          if (uVar8 == uVar12) {
            if (piVar17[2] == uVar8) goto code_r0x80554109;
          }
          else {
            if (uVar14 < 2) {
              uVar12 = uVar12 & auRam001e44f8._4_4_ - 1;
            }
            else if (auRam001e44f8._4_4_ <= uVar12) {
              uVar12 = uVar12 % auRam001e44f8._4_4_;
            }
            if (uVar21 != uVar12) break;
          }
          piVar17 = (int *)*piVar17;
        } while (piVar17 != (int *)0x0);
      }
    }
    piVar17 = (int *)export::_Znwm(0x14);
    piVar17[3] = 0;
    piVar17[4] = 0;
    piVar17[2] = uVar8;
    piVar17[1] = uVar8;
    *piVar17 = 0;
    if ((float)(auRam001e44f8._12_4_ + 1) <= fRam001e4508 * (float)uVar13) goto code_r0x80554062;
    uVar21 = 2;
    uVar12 = (uint)((uVar13 & uVar13 - 1) != 0 || uVar13 < 3) | uVar13 << 1;
    uVar14 = (uint)CEIL((float)(auRam001e44f8._12_4_ + 1) / fRam001e4508);
    if (uVar12 <= uVar14) {
      uVar12 = uVar14;
    }
    if ((uVar12 != 1) && (uVar21 = uVar12, (uVar12 & uVar12 - 1) != 0)) {
      uVar21 = export::_ZNSt3__212__next_primeEm(uVar12);
      uVar13 = auRam001e44f8._4_4_;
    }
    if (uVar13 < uVar21) {
code_r0x80553ed7:
      if (0x3fffffff < uVar21) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      uVar19 = export::_Znwm(uVar21 << 2);
      bVar3 = false;
code_r0x80553eef:
      iVar18 = auRam001e44f8._0_4_;
      auRam001e44f8._0_4_ = uVar19;
      if (iVar18 != 0) {
        unnamed_function_14769(iVar18);
      }
      auVar4 = auRam001e44f8;
      iVar18 = auRam001e44f8._0_4_;
      auRam001e44f8._4_4_ = uVar21;
      auVar5 = auRam001e44f8;
      if (!bVar3) {
        if (uVar21 << 2 != 0) {
          memory_fill(0,uVar21 << 2,0,auRam001e44f8._0_4_);
        }
        auRam001e44f8._8_4_ = auVar4._8_4_;
        puVar9 = auRam001e44f8._8_4_;
        if (auRam001e44f8._8_4_ != (undefined4 *)0x0) {
          uVar13 = auRam001e44f8._8_4_[1];
          uVar14 = popcnt(uVar21);
          if (uVar14 < 2) {
            uVar13 = uVar13 & uVar21 - 1;
          }
          else if (uVar21 <= uVar13) {
            uVar13 = uVar13 % uVar21;
          }
          auRam001e44f8 = auVar5;
          *(undefined4 *)(auRam001e44f8._0_4_ + uVar13 * 4) = 0x1e4500;
          puVar10 = (undefined4 *)*puVar9;
          auVar5 = auRam001e44f8;
          if (puVar10 != (undefined4 *)0x0) {
            do {
              uVar12 = puVar10[1];
              if (uVar14 < 2) {
                uVar12 = uVar12 & uVar21 - 1;
              }
              else if (uVar21 <= uVar12) {
                uVar12 = uVar12 % uVar21;
              }
              puVar15 = puVar10;
              if (uVar12 != uVar13) {
                piVar11 = (int *)(iVar18 + uVar12 * 4);
                if (*piVar11 == 0) {
                  *piVar11 = (int)puVar9;
                  uVar13 = uVar12;
                }
                else {
                  *puVar9 = *puVar10;
                  *puVar10 = *(undefined4 *)*piVar11;
                  *(undefined4 **)*piVar11 = puVar10;
                  puVar15 = puVar9;
                }
              }
              puVar10 = (undefined4 *)*puVar15;
              puVar9 = puVar15;
              auVar5 = auRam001e44f8;
            } while (puVar10 != (undefined4 *)0x0);
          }
        }
      }
    }
    else {
      auVar5 = auRam001e44f8;
      if (uVar21 < uVar13) {
        uVar14 = (uint)CEIL((float)auRam001e44f8._12_4_ / fRam001e4508);
        uVar22 = (undefined1)uVar14;
        uVar23 = (undefined1)(uVar14 >> 8);
        uVar24 = (undefined2)(uVar14 >> 0x10);
        if ((uVar13 < 3) || (uVar12 = popcnt(uVar13), 1 < uVar12)) {
          uVar19 = export::_ZNSt3__212__next_primeEm(uVar14);
          uVar22 = (undefined1)uVar19;
          uVar23 = (undefined1)((uint)uVar19 >> 8);
          uVar24 = (undefined2)((uint)uVar19 >> 0x10);
        }
        else {
          iVar18 = clz(uVar14 - 1);
          iVar18 = 1 << (0x20U - iVar18 & 0x1f);
          if (1 < uVar14) {
            uVar22 = (undefined1)iVar18;
            uVar23 = (undefined1)((uint)iVar18 >> 8);
            uVar24 = (undefined2)((uint)iVar18 >> 0x10);
          }
        }
        if (uVar21 <= CONCAT22(uVar24,CONCAT11(uVar23,uVar22))) {
          uVar21 = CONCAT22(uVar24,CONCAT11(uVar23,uVar22));
        }
        auVar5 = auRam001e44f8;
        if (uVar21 < uVar13) {
          if (uVar21 != 0) goto code_r0x80553ed7;
          uVar21 = 0;
          uVar19 = 0;
          bVar3 = true;
          goto code_r0x80553eef;
        }
      }
    }
    auRam001e44f8 = auVar5;
    uVar13 = auRam001e44f8._4_4_;
    if ((auRam001e44f8._4_4_ & auRam001e44f8._4_4_ - 1) == 0) {
      uVar21 = auRam001e44f8._4_4_ - 1 & uVar8;
    }
    else {
      uVar21 = uVar8;
      if (auRam001e44f8._4_4_ <= uVar8) {
        uVar21 = uVar8 % auRam001e44f8._4_4_;
      }
    }
code_r0x80554062:
    iVar18 = auRam001e44f8._0_4_;
    puVar9 = (undefined4 *)(auRam001e44f8._0_4_ + uVar21 * 4);
    piVar11 = (int *)*puVar9;
    if (piVar11 == (int *)0x0) {
      iVar20 = (int)auRam001e44f8._8_4_;
      *piVar17 = (int)auRam001e44f8._8_4_;
      auRam001e44f8._8_4_ = piVar17;
      *puVar9 = 0x1e4500;
      if (iVar20 != 0) {
        uVar21 = *(uint *)(iVar20 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar21 = uVar13 - 1 & uVar21;
        }
        else if (uVar13 <= uVar21) {
          uVar21 = uVar21 % uVar13;
        }
        *(int **)(iVar18 + uVar21 * 4) = piVar17;
      }
    }
    else {
      *piVar17 = *piVar11;
      *piVar11 = (int)piVar17;
    }
    auRam001e44f8._12_4_ = auRam001e44f8._12_4_ + 1;
code_r0x80554109:
    piVar7[2] = piVar7[2] + 1;
    piVar17[3] = (int)piVar2;
    piVar11 = (int *)piVar17[4];
    piVar17[4] = (int)piVar7;
    if ((piVar11 != (int *)0x0) &&
       ((iVar18 = piVar11[2], iVar18 == 0 || (piVar11[2] = iVar18 + -1, iVar18 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
    param1[1] = piVar7;
    *param1 = piVar2;
    return;
  }
  piVar7 = (int *)export::_Znwm(0x38);
  piVar7[0xb] = 0x1743cc;
  piVar7[10] = 0x8a4;
  piVar7[7] = 0x1743cc;
  piVar7[6] = 0x8a4;
  *piVar7 = 0x194210;
  piVar7[1] = 0;
  piVar7[2] = 0;
  piVar7[0xc] = 0;
  piVar7[0xd] = 0;
  piVar7[3] = 0x19422c;
  piVar2 = piVar7 + 3;
  uStack_8 = CONCAT44(uStack_8._4_4_,piVar2);
  uVar8 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_8,4);
  uVar13 = uRam001e4484;
  if (uRam001e4484 != 0) {
    uVar14 = popcnt(uRam001e4484);
    if (uVar14 < 2) {
      uVar21 = uRam001e4484 - 1 & uVar8;
    }
    else {
      uVar21 = uVar8;
      if (uRam001e4484 <= uVar8) {
        uVar21 = uVar8 % uRam001e4484;
      }
    }
    puVar9 = *(undefined4 **)(iRam001e4480 + uVar21 * 4);
    if ((puVar9 != (undefined4 *)0x0) &&
       (puVar9 = (undefined4 *)*puVar9, puVar9 != (undefined4 *)0x0)) {
      do {
        uVar12 = puVar9[1];
        if (uVar8 == uVar12) {
          if ((int *)puVar9[2] == piVar2) goto code_r0x805545ea;
        }
        else {
          if (uVar14 < 2) {
            uVar12 = uVar12 & uRam001e4484 - 1;
          }
          else if (uRam001e4484 <= uVar12) {
            uVar12 = uVar12 % uRam001e4484;
          }
          if (uVar12 != uVar21) break;
        }
        puVar9 = (undefined4 *)*puVar9;
      } while (puVar9 != (undefined4 *)0x0);
    }
  }
  puVar9 = (undefined4 *)export::_Znwm(0x10);
  puVar9[3] = 0;
  puVar9[2] = piVar2;
  puVar9[1] = uVar8;
  *puVar9 = 0;
  if ((float)(uRam001e448c + 1) <= fRam001e4490 * (float)uVar13) goto code_r0x80554543;
  uVar21 = 2;
  uVar12 = (uint)((uVar13 & uVar13 - 1) != 0 || uVar13 < 3) | uVar13 << 1;
  uVar14 = (uint)CEIL((float)(uRam001e448c + 1) / fRam001e4490);
  if (uVar12 <= uVar14) {
    uVar12 = uVar14;
  }
  if ((uVar12 != 1) && (uVar21 = uVar12, (uVar12 & uVar12 - 1) != 0)) {
    uVar21 = export::_ZNSt3__212__next_primeEm(uVar12);
    uVar13 = uRam001e4484;
  }
  if (uVar13 < uVar21) {
code_r0x805543b4:
    if (0x3fffffff < uVar21) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    bVar3 = false;
    iVar18 = export::_Znwm(uVar21 << 2);
code_r0x805543cc:
    iVar20 = iRam001e4480;
    bVar1 = iRam001e4480 != 0;
    iRam001e4480 = iVar18;
    if (bVar1) {
      unnamed_function_14769(iVar20);
    }
    puVar10 = puRam001e4488;
    iVar18 = iRam001e4480;
    uRam001e4484 = uVar21;
    if (!bVar3) {
      if (uVar21 << 2 != 0) {
        memory_fill(0,uVar21 << 2,0,iRam001e4480);
      }
      if (puRam001e4488 != (undefined4 *)0x0) {
        uVar13 = puRam001e4488[1];
        uVar14 = popcnt(uVar21);
        if (uVar14 < 2) {
          uVar13 = uVar13 & uVar21 - 1;
        }
        else if (uVar21 <= uVar13) {
          uVar13 = uVar13 % uVar21;
        }
        *(undefined4 *)(iRam001e4480 + uVar13 * 4) = 0x1e4488;
        puVar15 = (undefined4 *)*puVar10;
        if (puVar15 != (undefined4 *)0x0) {
          do {
            uVar12 = puVar15[1];
            if (uVar14 < 2) {
              uVar12 = uVar12 & uVar21 - 1;
            }
            else if (uVar21 <= uVar12) {
              uVar12 = uVar12 % uVar21;
            }
            puVar16 = puVar15;
            if (uVar12 != uVar13) {
              piVar17 = (int *)(iVar18 + uVar12 * 4);
              if (*piVar17 == 0) {
                *piVar17 = (int)puVar10;
                uVar13 = uVar12;
              }
              else {
                *puVar10 = *puVar15;
                *puVar15 = *(undefined4 *)*piVar17;
                *(undefined4 **)*piVar17 = puVar15;
                puVar16 = puVar10;
              }
            }
            puVar15 = (undefined4 *)*puVar16;
            puVar10 = puVar16;
          } while (puVar15 != (undefined4 *)0x0);
        }
      }
    }
  }
  else if (uVar21 < uVar13) {
    uVar14 = (uint)CEIL((float)uRam001e448c / fRam001e4490);
    uVar22 = (undefined1)uVar14;
    uVar23 = (undefined1)(uVar14 >> 8);
    uVar24 = (undefined2)(uVar14 >> 0x10);
    if ((uVar13 < 3) || (uVar12 = popcnt(uVar13), 1 < uVar12)) {
      uVar19 = export::_ZNSt3__212__next_primeEm(uVar14);
      uVar22 = (undefined1)uVar19;
      uVar23 = (undefined1)((uint)uVar19 >> 8);
      uVar24 = (undefined2)((uint)uVar19 >> 0x10);
    }
    else {
      iVar18 = clz(uVar14 - 1);
      iVar18 = 1 << (0x20U - iVar18 & 0x1f);
      if (1 < uVar14) {
        uVar22 = (undefined1)iVar18;
        uVar23 = (undefined1)((uint)iVar18 >> 8);
        uVar24 = (undefined2)((uint)iVar18 >> 0x10);
      }
    }
    if (uVar21 <= CONCAT22(uVar24,CONCAT11(uVar23,uVar22))) {
      uVar21 = CONCAT22(uVar24,CONCAT11(uVar23,uVar22));
    }
    if (uVar21 < uVar13) {
      if (uVar21 != 0) goto code_r0x805543b4;
      uVar21 = 0;
      bVar3 = true;
      iVar18 = 0;
      goto code_r0x805543cc;
    }
  }
  uVar13 = uRam001e4484;
  if ((uRam001e4484 & uRam001e4484 - 1) == 0) {
    uVar21 = uRam001e4484 - 1 & uVar8;
  }
  else {
    uVar21 = uVar8;
    if (uRam001e4484 <= uVar8) {
      uVar21 = uVar8 % uRam001e4484;
    }
  }
code_r0x80554543:
  puVar10 = puRam001e4488;
  iVar18 = iRam001e4480;
  puVar15 = (undefined4 *)(iRam001e4480 + uVar21 * 4);
  puVar16 = (undefined4 *)*puVar15;
  if (puVar16 == (undefined4 *)0x0) {
    *puVar9 = puRam001e4488;
    puRam001e4488 = puVar9;
    *puVar15 = 0x1e4488;
    if (puVar10 != (undefined4 *)0x0) {
      uVar21 = puVar10[1];
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar21 = uVar21 & uVar13 - 1;
      }
      else if (uVar13 <= uVar21) {
        uVar21 = uVar21 % uVar13;
      }
      *(undefined4 **)(iVar18 + uVar21 * 4) = puVar9;
    }
  }
  else {
    *puVar9 = *puVar16;
    *puVar16 = puVar9;
  }
  uRam001e448c = uRam001e448c + 1;
code_r0x805545ea:
  puVar9[3] = piVar2;
  uStack_8 = *param2;
  (**(code **)((ulonglong)uRam001e4468 * 4))(&uStack_18,0x1e4460,&uStack_8);
  piVar17 = (int *)piVar7[0xd];
  *(undefined8 *)(piVar7 + 0xc) = uStack_18;
  uStack_18 = 0;
  if (piVar17 != (int *)0x0) {
    iVar18 = piVar17[1];
    piVar17[1] = iVar18 + -1;
    if (iVar18 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
      iVar18 = piVar17[2];
      if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    piVar17 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar18 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar18 = piVar17[2];
      if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
  }
  piVar7[2] = piVar7[2] + 2;
  iVar18 = piVar7[0xc];
  puVar9 = (undefined4 *)export::_Znwm(8);
  puVar9[1] = piVar7;
  *puVar9 = piVar2;
  *(undefined4 *)(iVar18 + 0xc) = 0x19e9;
  uVar19 = *(undefined4 *)(iVar18 + 4);
  *(undefined4 **)(iVar18 + 4) = puVar9;
  iVar20 = *(int *)(iVar18 + 0x10);
  *(undefined4 *)(iVar18 + 0x10) = 0x19428c;
  uVar21 = *(uint *)(iVar20 + 4);
  if (uVar21 != 0) {
    (**(code **)((ulonglong)uVar21 * 4))(uVar19);
  }
  piVar7[2] = piVar7[2] + 1;
  iVar18 = piVar7[0xc];
  puVar9 = (undefined4 *)export::_Znwm(8);
  puVar9[1] = piVar7;
  *puVar9 = piVar2;
  *(undefined4 *)(iVar18 + 0x1c) = 0x19ea;
  uVar19 = *(undefined4 *)(iVar18 + 0x14);
  *(undefined4 **)(iVar18 + 0x14) = puVar9;
  iVar20 = *(int *)(iVar18 + 0x20);
  *(undefined4 *)(iVar18 + 0x20) = 0x19429c;
  uVar21 = *(uint *)(iVar20 + 4);
  if (uVar21 != 0) {
    (**(code **)((ulonglong)uVar21 * 4))(uVar19);
  }
  param1[1] = piVar7;
  *param1 = piVar2;
  iVar18 = piVar7[2];
  if ((iVar18 == 0) || (piVar7[2] = iVar18 + -1, iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
  }
  return;
}



/* F5521   WASM index 5521  Address 0x805547ce */

void unnamed_function_5521(int *param1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*param1;
  iVar3 = piVar2[1];
  if ((iVar3 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar3), piVar1 != (int *)0x0)) {
    iVar3 = *piVar2;
    if ((iVar3 != 0) && (*(char *)(*(int *)(iVar3 + 0x10) + 8) == '\0')) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 0xc) * 4))(iVar3 + 4);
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



/* F5522   WASM index 5522  Address 0x8055485c */

void unnamed_function_5522(int *param1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*param1;
  iVar3 = piVar2[1];
  if ((iVar3 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar3), piVar1 != (int *)0x0)) {
    iVar3 = *piVar2;
    if ((iVar3 != 0) && (*(char *)(*(int *)(iVar3 + 0x20) + 8) == '\0')) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 0x1c) * 4))(iVar3 + 0x14);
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



/* F5523   WASM index 5523  Address 0x805548e9 */

undefined4 unnamed_function_5523(undefined8 *param1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  piVar1 = piRam001e4494;
  if (piRam001e4494 == (int *)0x0) {
    piVar1 = (int *)unnamed_function_5764();
  }
  uStack_10 = *param1;
  uStack_8 = uStack_10;
  uVar2 = (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1,&uStack_10);
  return uVar2;
}



/* F5524   WASM index 5524  Address 0x80554939 */

undefined4 unnamed_function_5524(undefined8 *param1,undefined8 *param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  piVar1 = piRam001e4494;
  if (piRam001e4494 == (int *)0x0) {
    piVar1 = (int *)unnamed_function_5764();
  }
  uStack_18 = *param1;
  uStack_20 = *param2;
  uStack_10 = uStack_20;
  uStack_8 = uStack_18;
  uVar2 = (**(code **)((ulonglong)*(uint *)(*piVar1 + 0xc) * 4))(piVar1,&uStack_18,&uStack_20);
  return uVar2;
}



/* F5525   WASM index 5525  Address 0x805549a1 */

void unnamed_function_5525(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e44a0;
  param1_01 = iRam001e4498;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e4498 = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e4498;
  }
  iRam001e4498 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F5526   WASM index 5526  Address 0x80554a05 */

void unnamed_function_5526
               (undefined1 (*param1) [16],int *param2,undefined8 *param3,undefined1 (*param4) [16],
               int param5)

{
  bool bVar1;
  int *piVar2;
  undefined4 in_register_20000014;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 (*pauVar6) [16];
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  uint uVar16;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  int *piStack_b0;
  int iStack_ac;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  int iStack_94;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  int *piStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int *piStack_30;
  int iStack_2c;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar13 = 0;
  if ((param5 < 0x11) && ((*param4)[0] == '\x05')) {
    uVar14 = *param3;
    uStack_b8 = uVar14;
    uStack_38 = uVar14;
    iVar3 = unnamed_function_5527(param2,&uStack_b8,0);
    if ((iVar3 != 0) &&
       (uStack_c0 = uVar14, uStack_40 = uVar14,
       puVar4 = (undefined4 *)
                (**(code **)((ulonglong)*(uint *)(*param2 + 0x14) * 4))
                          (param2,CONCAT44(in_register_20000014,&uStack_c0)),
       puVar4 != (undefined4 *)0x0)) {
      *(undefined8 *)(param1[1] + 8) = 0;
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 5;
      puVar5 = (undefined4 *)export::_Znwm(0x18);
      puVar5[5] = 0;
      *puVar5 = 0x174360;
      *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[2] + 4) = puVar5;
      *(undefined4 **)param1[2] = puVar5 + 3;
      piVar8 = (int *)0x1c0b84;
      if ((*param4)[0] == '\x05') {
        piVar8 = *(int **)param4[2];
      }
      iVar3 = piVar8[1];
      if (iVar3 != 0) {
        iVar12 = *piVar8;
        do {
          piVar8 = (int *)(iVar13 + iVar12);
          uStack_70 = SUB168(*(undefined1 (*) [16])(piVar8 + 4),0);
          uStack_68 = SUB168(*(undefined1 (*) [16])(piVar8 + 4),8);
          iStack_60 = piVar8[8];
          iStack_5c = piVar8[9];
          iVar7 = (int)*(char *)((int)piVar8 + 0xb);
          iStack_44 = piVar8[1];
          if (-1 < iVar7) {
            iStack_44 = iVar7;
          }
          iStack_48 = *piVar8;
          if (-1 < iVar7) {
            iStack_48 = (int)piVar8;
          }
          if (iStack_5c != 0) {
            *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
          }
          iStack_58 = piVar8[10];
          iStack_54 = piVar8[0xb];
          uVar14 = *(undefined8 *)(piVar8 + 10);
          if (iStack_54 != 0) {
            *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
          }
          iStack_50 = piVar8[0xc];
          iStack_4c = piVar8[0xd];
          if (iStack_4c != 0) {
            *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
          }
          uStack_c8 = CONCAT44(iStack_44,iStack_48);
          uStack_f0 = uStack_70;
          auStack_e8._8_4_ = iStack_60;
          auStack_e8._0_8_ = uStack_68;
          auStack_e8._12_4_ = iStack_5c;
          auStack_d8._8_4_ = iStack_50;
          auStack_d8._0_8_ = uVar14;
          auStack_d8._12_4_ = iStack_4c;
          unnamed_function_7016(param1,&uStack_c8,&uStack_f0);
          iVar13 = iVar13 + 0x38;
        } while (iVar3 * 0x38 != iVar13);
      }
      if (puVar4[1] == 0) {
        return;
      }
      piVar8 = (int *)*puVar4;
      piVar9 = piVar8 + puVar4[1] * 8;
      do {
        iVar13 = (int)*(char *)((int)piVar8 + 0xb);
        iStack_74 = piVar8[1];
        if (-1 < iVar13) {
          iStack_74 = iVar13;
        }
        iStack_78 = *piVar8;
        if (-1 < iVar13) {
          iStack_78 = (int)piVar8;
        }
        uStack_f8 = CONCAT44(iStack_74,iStack_78);
        iVar13 = unnamed_function_7015(param1,&uStack_f8);
        if (iVar13 != 0) {
          iVar13 = (int)*(char *)((int)piVar8 + 0xb);
          iStack_ac = piVar8[1];
          if (-1 < iVar13) {
            iStack_ac = iVar13;
          }
          piStack_b0 = (int *)*piVar8;
          if (-1 < iVar13) {
            piStack_b0 = piVar8;
          }
          uStack_100 = CONCAT44(iStack_ac,piStack_b0);
          piStack_80 = piStack_b0;
          iStack_7c = iStack_ac;
          pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_100);
          bVar1 = -1 < *(char *)((int)piVar8 + 0x1f);
          piVar2 = (int *)piVar8[5];
          if (bVar1) {
            piVar2 = piVar8 + 5;
          }
          uVar10 = piVar8[6];
          if (bVar1) {
            uVar10 = (int)*(char *)((int)piVar8 + 0x1f);
          }
          if (uVar10 == 3) {
            if ((short)*piVar2 != 0x3669 || *(char *)((int)piVar2 + 2) != '4') {
              piVar2 = (int *)piVar8[5];
              if (bVar1) {
                piVar2 = piVar8 + 5;
              }
              if ((short)*piVar2 != 0x3675 || *(char *)((int)piVar2 + 2) != '4')
              goto code_r0x80554e0a;
            }
            iVar13 = unnamed_function_5749(pauVar6);
            if (iVar13 == 0) {
              uVar14 = unnamed_function_5751(pauVar6);
              unnamed_function_5750(&uStack_a8,uVar14);
            }
            else {
              auVar15 = *pauVar6;
              uStack_a8 = auVar15[0];
              uStack_a7 = auVar15._1_7_;
              uStack_a0 = auVar15._8_8_;
              uStack_98 = *(undefined4 *)pauVar6[1];
              iStack_94 = *(int *)(pauVar6[1] + 4);
              if (iStack_94 != 0) {
                *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
              }
              iVar13 = *(int *)(pauVar6[1] + 0xc);
              auStack_90 = *(undefined1 (*) [8])(pauVar6[1] + 8);
              if (iVar13 != 0) {
                *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
              }
              uStack_88._0_4_ = *(undefined4 *)pauVar6[2];
              uStack_88._4_4_ = *(int *)(pauVar6[2] + 4);
              if (uStack_88._4_4_ != 0) {
                *(int *)(uStack_88._4_4_ + 4) = *(int *)(uStack_88._4_4_ + 4) + 1;
              }
            }
          }
          else {
code_r0x80554e0a:
            uVar16 = uVar10;
            if (6 < uVar10) {
              uVar16 = 7;
            }
            iVar13 = unnamed_function_14743(piVar2,0x165b27,uVar16);
            if ((iVar13 == 0) && (6 < uVar10)) {
              auStack_28._4_4_ = uVar10 - 7;
              auStack_28._0_4_ = (int)piVar2 + 7;
              uStack_160 = auStack_28;
              unnamed_function_5526
                        ((undefined1 (*) [16])&uStack_a8,param2,&uStack_160,pauVar6,param5 + 1);
            }
            else {
              uVar16 = uVar10;
              if (3 < uVar10) {
                uVar16 = 4;
              }
              iVar13 = unnamed_function_14743(piVar2,0x165ba7,uVar16);
              if ((iVar13 == 0) && (3 < uVar10)) {
                piVar11 = piVar2 + 1;
                iVar13 = uVar10 - 4;
                if (iVar13 == 3) {
                  if (((short)*piVar11 == 0x3369 && *(char *)((int)piVar2 + 6) == '2') ||
                     ((short)*piVar11 == 0x3169 && *(char *)((int)piVar2 + 6) == '6')) {
                    auVar15 = *pauVar6;
                    uStack_a8 = auVar15[0];
                    uStack_a7 = auVar15._1_7_;
                    uStack_a0 = auVar15._8_8_;
                    uStack_98 = *(undefined4 *)pauVar6[1];
                    iStack_94 = *(int *)(pauVar6[1] + 4);
                    if (iStack_94 != 0) {
                      *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
                    }
                    iVar13 = *(int *)(pauVar6[1] + 0xc);
                    auStack_90 = *(undefined1 (*) [8])(pauVar6[1] + 8);
                    if (iVar13 != 0) {
                      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
                    }
                    uStack_88._0_4_ = *(undefined4 *)pauVar6[2];
                    uStack_88._4_4_ = *(int *)(pauVar6[2] + 4);
                    if (uStack_88._4_4_ != 0) {
                      *(int *)(uStack_88._4_4_ + 4) = *(int *)(uStack_88._4_4_ + 4) + 1;
                    }
                    goto code_r0x8055524b;
                  }
                }
                _auStack_90 = ZEXT816(0);
                uStack_a0 = 0;
                uStack_98 = 0;
                iStack_94 = 0;
                uStack_a8 = 4;
                puVar4 = (undefined4 *)export::_Znwm(0x18);
                puVar4[5] = 0;
                *puVar4 = 0x1743b8;
                *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
                auStack_90._4_4_ = puVar4;
                auStack_90._0_4_ = puVar4 + 3;
                if ((iVar13 == 3) &&
                   ((short)*piVar11 == 0x3669 && *(char *)((int)piVar2 + 6) == '4')) {
                  piVar2 = (int *)0x1c0b78;
                  if ((*pauVar6)[0] == '\x04') {
                    piVar2 = *(int **)(pauVar6[1] + 8);
                  }
                  iVar13 = piVar2[1];
                  if (iVar13 != 0) {
                    iVar12 = *piVar2;
                    iVar3 = 0;
                    do {
                      pauVar6 = (undefined1 (*) [16])(iVar3 + iVar12);
                      iVar7 = unnamed_function_5749(pauVar6);
                      if (iVar7 == 0) {
                        uVar14 = unnamed_function_5751(pauVar6);
                        unnamed_function_5750(auStack_28,uVar14);
                      }
                      else {
                        _auStack_28 = *pauVar6;
                        uStack_18 = *(undefined4 *)pauVar6[1];
                        iStack_14 = *(int *)(pauVar6[1] + 4);
                        if (iStack_14 != 0) {
                          *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
                        }
                        uStack_10 = *(undefined4 *)(pauVar6[1] + 8);
                        iStack_c = *(int *)(pauVar6[1] + 0xc);
                        if (iStack_c != 0) {
                          *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
                        }
                        uStack_8 = *(undefined4 *)pauVar6[2];
                        iStack_4 = *(int *)(pauVar6[2] + 4);
                        if (iStack_4 != 0) {
                          *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
                        }
                      }
                      uStack_138 = CONCAT44(iStack_4,uStack_8);
                      auStack_148._4_4_ = iStack_14;
                      auStack_148._0_4_ = uStack_18;
                      auStack_148._8_4_ = uStack_10;
                      auStack_148._12_4_ = iStack_c;
                      auStack_158 = _auStack_28;
                      unnamed_function_7013(&uStack_a8,auStack_158);
                      iVar3 = iVar3 + 0x28;
                    } while (iVar13 * 0x28 != iVar3);
                  }
                }
                else {
                  piVar2 = (int *)0x1c0b78;
                  if ((*pauVar6)[0] == '\x04') {
                    piVar2 = *(int **)(pauVar6[1] + 8);
                  }
                  if (piVar2[1] != 0) {
                    iVar12 = piVar2[1] * 0x28;
                    iVar3 = *piVar2;
                    piStack_30 = piVar11;
                    iStack_2c = iVar13;
                    do {
                      uStack_108 = CONCAT44(iStack_2c,piStack_30);
                      unnamed_function_5526
                                ((undefined1 (*) [16])auStack_28,param2,&uStack_108,
                                 (undefined1 (*) [16])iVar3,param5 + 1);
                      uStack_110 = CONCAT44(iStack_4,uStack_8);
                      auStack_120._4_4_ = iStack_14;
                      auStack_120._0_4_ = uStack_18;
                      auStack_120._8_4_ = uStack_10;
                      auStack_120._12_4_ = iStack_c;
                      auStack_130 = _auStack_28;
                      iVar3 = iVar3 + 0x28;
                      unnamed_function_7013(&uStack_a8,auStack_130);
                      iVar12 = iVar12 + -0x28;
                    } while (iVar12 != 0);
                  }
                }
              }
              else {
                auVar15 = *pauVar6;
                uStack_a8 = auVar15[0];
                uStack_a7 = auVar15._1_7_;
                uStack_a0 = auVar15._8_8_;
                uStack_98 = *(undefined4 *)pauVar6[1];
                iStack_94 = *(int *)(pauVar6[1] + 4);
                if (iStack_94 != 0) {
                  *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
                }
                iVar13 = *(int *)(pauVar6[1] + 0xc);
                auStack_90 = *(undefined1 (*) [8])(pauVar6[1] + 8);
                if (iVar13 != 0) {
                  *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
                }
                uStack_88._0_4_ = *(undefined4 *)pauVar6[2];
                uStack_88._4_4_ = *(int *)(pauVar6[2] + 4);
                if (uStack_88._4_4_ != 0) {
                  *(int *)(uStack_88._4_4_ + 4) = *(int *)(uStack_88._4_4_ + 4) + 1;
                }
              }
            }
          }
code_r0x8055524b:
          uStack_168 = CONCAT44(iStack_7c,piStack_80);
          uStack_190 = CONCAT71(uStack_a7,uStack_a8);
          auStack_188._8_4_ = uStack_98;
          auStack_188._0_8_ = uStack_a0;
          auStack_188._12_4_ = iStack_94;
          auStack_178 = _auStack_90;
          unnamed_function_7016(param1,&uStack_168,&uStack_190);
        }
        piVar8 = piVar8 + 8;
        if (piVar8 == piVar9) {
          return;
        }
      } while( true );
    }
  }
  *param1 = *param4;
  *(undefined4 *)param1[1] = *(undefined4 *)param4[1];
  iVar13 = *(int *)(param4[1] + 4);
  *(int *)(param1[1] + 4) = iVar13;
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param4[1] + 8);
  iVar13 = *(int *)(param4[1] + 0xc);
  *(int *)(param1[1] + 0xc) = iVar13;
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)param4[2];
  iVar13 = *(int *)(param4[2] + 4);
  *(int *)(param1[2] + 4) = iVar13;
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  return;
}



/* F5527   WASM index 5527  Address 0x80555329 */

uint unnamed_function_5527(int *param1,undefined8 *param2,int param3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 ****ppppuVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int *param1_00;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint param3_00;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  undefined4 ***pppuStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 ***pppuStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  uVar7 = *(uint *)((int)param2 + 4);
  if (0x7fffffee < uVar7) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  uVar8 = *(undefined4 *)param2;
  if (uVar7 < 0xb) {
    uStack_18 = CONCAT13((char)uVar7,(undefined3)uStack_18);
    ppppuVar4 = &pppuStack_20;
  }
  else {
    ppppuVar4 = (undefined4 ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
    uStack_18 = (uVar7 & 0x7ffffff0) + 0x80000010;
    pppuStack_20 = ppppuVar4;
    uStack_1c = uVar7;
  }
  if (uVar7 != 0) {
    memory_copy(0,0,uVar7,uVar8,ppppuVar4);
  }
  iVar2 = 0;
  *(undefined1 *)(uVar7 + (int)ppppuVar4) = 0;
  iVar5 = unnamed_function_169(0x1e4498,&pppuStack_20);
  if (iVar5 == 0) {
    uStack_40 = *param2;
    uStack_28 = uStack_40;
    piVar6 = (int *)(**(code **)((ulonglong)*(uint *)(*param1 + 0x14) * 4))(param1,&uStack_40);
    if (((param3 < 0x10) && (piVar6 != (int *)0x0)) && (piVar6[1] != 0)) {
      iVar5 = piVar6[1] << 5;
      piVar6 = (int *)(*piVar6 + 0x14);
      do {
        param1_00 = (int *)*piVar6;
        uVar9 = piVar6[1];
        uVar11 = (uint)(char)*(byte *)((int)piVar6 + 0xb);
        bVar1 = -1 < (int)uVar11;
        uVar7 = uVar9;
        if (bVar1) {
          uVar7 = uVar11;
        }
        piVar3 = param1_00;
        if (uVar7 == 3) {
          iVar2 = 1;
          piVar10 = param1_00;
          if (bVar1) {
            piVar10 = piVar6;
          }
          if (((short)*piVar10 == 0x3669 && *(char *)((int)piVar10 + 2) == '4') ||
             ((short)*piVar10 == 0x3675 && *(char *)((int)piVar10 + 2) == '4'))
          goto code_r0x80555600;
code_r0x805554aa:
          if (bVar1) {
            piVar3 = piVar6;
          }
        }
        else {
          if (((uVar7 == 4) || (uVar7 == 5)) || ((uVar7 == 6 || (uVar7 != 7))))
          goto code_r0x805554aa;
          if (bVar1) {
            piVar3 = piVar6;
          }
          if (*piVar3 == 0x3a727261 && *(int *)((int)piVar3 + 3) == 0x3436693a) {
            iVar2 = 1;
            goto code_r0x80555600;
          }
        }
        param3_00 = uVar7;
        if (6 < uVar7) {
          param3_00 = 7;
        }
        iVar2 = unnamed_function_14743(piVar3,0x165b27,param3_00);
        if ((iVar2 == 0) && (6 < uVar7)) {
          iStack_2c = uVar7 - 7;
          iStack_30 = (int)piVar3 + 7;
          uStack_48 = CONCAT44(iStack_2c,iStack_30);
          iVar2 = unnamed_function_5527(param1,&uStack_48,param3 + 1);
          if (iVar2 != 0) {
            iVar2 = 1;
            goto code_r0x80555600;
          }
          uVar11 = (uint)*(byte *)((int)piVar6 + 0xb);
          uVar9 = piVar6[1];
          param1_00 = (int *)*piVar6;
        }
        if (-1 < (char)uVar11) {
          uVar9 = uVar11;
          param1_00 = piVar6;
        }
        uVar7 = uVar9;
        if (3 < uVar9) {
          uVar7 = 4;
        }
        iVar2 = unnamed_function_14743(param1_00,0x165ba7,uVar7);
        if ((iVar2 == 0) && (3 < uVar9)) {
          piVar3 = param1_00 + 1;
          iVar2 = uVar9 - 4;
          if (iVar2 == 3) {
            if (((short)*piVar3 == 0x3369 && *(char *)((int)param1_00 + 6) == '2') ||
               ((short)*piVar3 == 0x3169 && *(char *)((int)param1_00 + 6) == '6'))
            goto code_r0x805555ea;
          }
          uStack_50 = CONCAT44(iVar2,piVar3);
          piStack_38 = piVar3;
          iStack_34 = iVar2;
          iVar2 = unnamed_function_5527(param1,&uStack_50,param3 + 1);
          if (iVar2 != 0) {
            iVar2 = 1;
            goto code_r0x80555600;
          }
        }
code_r0x805555ea:
        piVar6 = piVar6 + 8;
        iVar5 = iVar5 + -0x20;
      } while (iVar5 != 0);
      iVar2 = 0;
    }
code_r0x80555600:
    pppuStack_10 = &pppuStack_20;
    uStack_4 = 0x1e4498;
    unnamed_function_167(aiStack_c,&uStack_4,pppuStack_10,&pppuStack_10);
    *(int *)(aiStack_c[0] + 0x14) = iVar2;
  }
  else {
    iVar2 = *(int *)(iVar5 + 0x14);
  }
  if (uStack_18 < 0) {
    unnamed_function_14769(pppuStack_20);
  }
  return (uint)(iVar2 != 0);
}



/* F5528   WASM index 5528  Address 0x80555666 */

void unnamed_function_5528(undefined1 (*param1) [16],undefined8 *param2,int param3,uint param4)

{
  undefined8 uVar1;
  int *param2_00;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param2_00 = piRam001e4494;
  if (piRam001e4494 == (int *)0x0) {
    param2_00 = (int *)unnamed_function_5764();
  }
  uVar1 = *param2;
  uStack_48 = uVar1;
  uStack_8 = uVar1;
  iVar2 = (**(code **)((ulonglong)*(uint *)(*param2_00 + 8) * 4))(param2_00,&uStack_48);
  if (iVar2 < 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uVar3 = *(uint *)(param3 + 8);
    uVar4 = param4;
    if (uVar3 <= param4) {
      uVar4 = uVar3;
    }
    uVar5 = param4 + iVar2;
    if (uVar3 <= param4 + iVar2) {
      uVar5 = uVar3;
    }
    uStack_50 = uVar1;
    uStack_40 = uVar1;
    uStack_10 = uVar1;
    (**(code **)((ulonglong)*(uint *)(*param2_00 + 0x10) * 4))
              (auStack_38,param2_00,&uStack_50,*(int *)(param3 + 4) + uVar4,uVar5 - uVar4);
    uStack_58 = uStack_10;
    unnamed_function_5526(param1,param2_00,&uStack_58,auStack_38,0);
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
  }
  return;
}



/* F5529   WASM index 5529  Address 0x80555877 */

undefined4 * unnamed_function_5529(undefined4 *param1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puStack_4;
  
  *param1 = 0x19422c;
  iVar13 = iRam001e448c;
  uVar2 = uRam001e4484;
  if ((uRam001e4484 != 0) && (iRam001e448c != 0)) {
    puStack_4 = param1;
    uVar5 = export::_ZNSt3__213__hash_memoryEPKvm(&puStack_4,4);
    iVar1 = iRam001e4480;
    uVar11 = uVar5 & uVar2 - 1;
    uVar14 = popcnt(uVar2);
    if ((1 < uVar14) && (uVar11 = uVar5, uVar2 <= uVar5)) {
      uVar11 = uVar5 % uVar2;
    }
    puVar6 = *(undefined4 **)(iRam001e4480 + uVar11 * 4);
    if ((puVar6 != (undefined4 *)0x0) && (piVar10 = (int *)*puVar6, piVar10 != (int *)0x0)) {
      uVar7 = uVar2 - 1;
      do {
        uVar12 = piVar10[1];
        if (uVar5 == uVar12) {
          if ((undefined4 *)piVar10[2] == param1) {
            iVar8 = *piVar10;
            if (uVar14 < 2) {
              uVar5 = uVar5 & uVar7;
            }
            else if (uVar2 <= uVar5) {
              uVar5 = uVar5 % uVar2;
            }
            piVar9 = (int *)(iRam001e4480 + uVar5 * 4);
            piVar3 = (int *)*piVar9;
            do {
              piVar4 = piVar3;
              piVar3 = (int *)*piVar4;
            } while ((int *)*piVar4 != piVar10);
            if (piVar4 == (int *)0x1e4488) {
code_r0x805559ef:
              if (iVar8 == 0) {
code_r0x80555a1d:
                *piVar9 = 0;
                iVar8 = *piVar10;
                goto code_r0x80555a2c;
              }
              uVar12 = *(uint *)(iVar8 + 4);
              uVar11 = uVar7 & uVar12;
              if ((1 < uVar14) && (uVar11 = uVar12, uVar2 <= uVar12)) {
                uVar11 = uVar12 % uVar2;
              }
              if (uVar11 != uVar5) goto code_r0x80555a1d;
code_r0x80555a42:
              if (uVar14 < 2) {
                uVar12 = uVar12 & uVar7;
              }
              else if (uVar2 <= uVar12) {
                uVar12 = uVar12 % uVar2;
              }
              if (uVar12 != uVar5) {
                *(int **)(iVar1 + uVar12 * 4) = piVar4;
                iVar8 = *piVar10;
              }
            }
            else {
              uVar11 = piVar4[1];
              if (uVar14 < 2) {
                uVar11 = uVar11 & uVar7;
              }
              else if (uVar2 <= uVar11) {
                uVar11 = uVar11 % uVar2;
              }
              if (uVar11 != uVar5) goto code_r0x805559ef;
code_r0x80555a2c:
              if (iVar8 != 0) {
                uVar12 = *(uint *)(iVar8 + 4);
                goto code_r0x80555a42;
              }
              iVar8 = 0;
            }
            *piVar4 = iVar8;
            iRam001e448c = iVar13 + -1;
            unnamed_function_14769(piVar10);
            break;
          }
        }
        else {
          if (uVar14 < 2) {
            uVar12 = uVar12 & uVar7;
          }
          else if (uVar2 <= uVar12) {
            uVar12 = uVar12 % uVar2;
          }
          if (uVar12 != uVar11) break;
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
  }
  piVar10 = (int *)param1[10];
  if ((piVar10 != (int *)0x0) && (iVar13 = piVar10[1], piVar10[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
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



/* F5530   WASM index 5530  Address 0x80555b30 */

void unnamed_function_5530(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_5529(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F5531   WASM index 5531  Address 0x80555b3b */

void unnamed_function_5531(undefined4 param1,int param2)

{
  (**(code **)((ulonglong)*(uint *)(**(int **)(param2 + 0x24) + 8) * 4))
            (param1,*(int **)(param2 + 0x24));
  return;
}



/* F5532   WASM index 5532  Address 0x80555b53 */

void unnamed_function_5532(int param1,undefined4 param2,int param3,undefined8 *param4)

{
  undefined8 uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 ***pppuVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined8 uStack_48;
  int iStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  uint *puStack_30;
  undefined8 *apuStack_2c [2];
  undefined4 uStack_24;
  int iStack_20;
  undefined4 **ppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  if (param3 == 0) {
    uStack_10 = *param4;
    uStack_8 = *(undefined4 *)(param4 + 1);
    iStack_4 = *(int *)((int)param4 + 0xc);
    piVar7 = *(int **)(param1 + 0x24);
    if (*(int *)(iStack_4 + 4) != 0) {
      *(undefined4 *)(param4 + 1) = 0;
      *(undefined4 *)((int)param4 + 0xc) = 0x1743cc;
    }
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0xc) * 4))(piVar7,param2,0,&uStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))((undefined4)uStack_10);
    }
  }
  else {
    uVar4 = unnamed_function_14745(param3);
    if (0x7fffffee < uVar4) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar4 < 0xb) {
      uStack_14 = CONCAT13((char)uVar4,(undefined3)uStack_14);
      pppuVar5 = &ppuStack_1c;
    }
    else {
      pppuVar5 = (undefined4 ***)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_14 = (uVar4 & 0x7ffffff0) + 0x80000010;
      ppuStack_1c = pppuVar5;
      uStack_18 = uVar4;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,param3,pppuVar5);
    }
    *(undefined1 *)(uVar4 + (int)pppuVar5) = 0;
    iVar3 = uStack_14;
    piVar7 = *(int **)(param1 + 0x24);
    if (uStack_14 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_48,ppuStack_1c,uStack_18);
    }
    else {
      iStack_40 = uStack_14;
      uStack_48 = CONCAT44(uStack_18,ppuStack_1c);
    }
    uStack_3c = *param4;
    uStack_34 = *(undefined4 *)(param4 + 1);
    puStack_30 = *(uint **)((int)param4 + 0xc);
    if (*puStack_30 != 0) {
      uVar6 = (**(code **)((ulonglong)*puStack_30 * 4))((int)uStack_3c);
      uStack_3c = CONCAT44(uStack_3c._4_4_,uVar6);
    }
    puVar2 = puStack_30;
    uVar6 = uStack_34;
    uVar1 = uStack_3c;
    iStack_20 = 0x19427c;
    uStack_24 = 0x19eb;
    apuStack_2c[0] = (undefined8 *)export::_Znwm(0x1c);
    *(undefined8 *)((int)apuStack_2c[0] + 0xc) = uVar1;
    *(int *)(apuStack_2c[0] + 1) = iStack_40;
    *apuStack_2c[0] = uStack_48;
    *(uint **)(apuStack_2c[0] + 3) = puVar2;
    *(undefined4 *)((int)apuStack_2c[0] + 0x14) = uVar6;
    uStack_48 = 0;
    iStack_40 = 0;
    if (puVar2[1] != 0) {
      uStack_34 = 0;
      puStack_30 = (uint *)0x1743cc;
    }
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0xc) * 4))(piVar7,param2,param3,apuStack_2c);
    if (*(uint *)(iStack_20 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_20 + 4) * 4))(apuStack_2c[0]);
    }
    if (puStack_30[1] != 0) {
      (**(code **)((ulonglong)puStack_30[1] * 4))((undefined4)uStack_3c);
    }
    if (iStack_40 < 0) {
      unnamed_function_14769((undefined4)uStack_48);
    }
    if (iVar3 < 0) {
      unnamed_function_14769(ppuStack_1c);
    }
  }
  return;
}



/* F5533   WASM index 5533  Address 0x80555dcf */

void unnamed_function_5533(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_38;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar1 = (int *)*param1;
  iVar2 = iRam001e4494;
  if (iRam001e4494 == 0) {
    iVar2 = unnamed_function_5764();
  }
  iVar3 = (int)*(char *)((int)piVar1 + 0xb);
  iStack_2c = piVar1[1];
  if (-1 < iVar3) {
    iStack_2c = iVar3;
  }
  iStack_30 = *piVar1;
  if (-1 < iVar3) {
    iStack_30 = (int)piVar1;
  }
  uStack_38 = CONCAT44(iStack_2c,iStack_30);
  unnamed_function_5526(auStack_28,iVar2,&uStack_38,param2,0);
  (**(code **)((ulonglong)(uint)piVar1[5] * 4))(piVar1 + 3,auStack_28,param3);
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar2 = piStack_c[2];
    if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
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



/* F5534   WASM index 5534  Address 0x80555f53 */

void unnamed_function_5534(int param1,undefined4 param2,undefined8 *param3,undefined4 param4)

{
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_10 = *param3;
  uStack_8 = uStack_10;
  (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x24) + 0x10) * 4))
            (*(int **)(param1 + 0x24),param2,&uStack_10,param4);
  return;
}



/* F5535   WASM index 5535  Address 0x80555f99 */

void unnamed_function_5535
               (int param1,undefined4 param2,undefined8 *param3,undefined4 param4,undefined4 param5)

{
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_10 = *param3;
  uStack_8 = uStack_10;
  (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x24) + 0x14) * 4))
            (*(int **)(param1 + 0x24),param2,&uStack_10,param4,param5);
  return;
}



/* F5536   WASM index 5536  Address 0x80555fe1 */

void unnamed_function_5536(int param1,undefined4 param2,undefined4 param3)

{
  (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x24) + 0x18) * 4))
            (*(int **)(param1 + 0x24),param2,param3);
  return;
}



/* F5537   WASM index 5537  Address 0x80555ffa */

void unnamed_function_5537(int param1)

{
  (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x24) + 0x1c) * 4))
            (*(int **)(param1 + 0x24));
  return;
}



/* F5538   WASM index 5538  Address 0x8055600f */

undefined4 unnamed_function_5538(int param1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x24) + 0x20) * 4))
                    (*(int **)(param1 + 0x24));
  return uVar1;
}



/* F5539   WASM index 5539  Address 0x80556024 */

undefined4 * unnamed_function_5539(undefined4 *param1)

{
  *param1 = 0x194258;
  if (*(uint *)(param1[8] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[8] + 4) * 4))(param1[5]);
  }
  if (*(uint *)(param1[4] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[4] + 4) * 4))(param1[1]);
  }
  return param1;
}



/* F5540_ZNSt3__219__shared_weak_countD0Ev   WASM index 5540  Address 0x80556063 */

void export::_ZNSt3__214__shared_countD0Ev(undefined4 param1)

{
  do {
    halt_trap();
  } while( true );
}



/* F5541   WASM index 5541  Address 0x80556068 */

void unnamed_function_5541(undefined1 *param1,int *param2,undefined4 param3)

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
  
  if (*(char *)(*(int *)*param2 + 0x24) == '\0') {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_4 = 0x14;
    uStack_8 = 0x152f60;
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
    auStack_68[0] = 0x13777a;
    _auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar5;
    puStack_38 = auStack_68;
    uStack_70 = CONCAT44(1,puStack_38);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(auStack_30,&uStack_70);
    uStack_78 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(param1_01,0x130000bf,&uStack_78,auStack_30);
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
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5542   WASM index 5542  Address 0x8055639f */

void unnamed_function_5542(undefined4 *param1,undefined4 param2,undefined4 param3)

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
  
  uStack_64 = 0xb;
  uStack_68 = 0x136393;
  uStack_4 = 10;
  uStack_8 = 0x147f21;
  uVar6 = *param1;
  uStack_70 = 0xb00136393;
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



/* F5543   WASM index 5543  Address 0x805565a5 */

void unnamed_function_5543(undefined4 *param1,undefined4 param2,undefined4 param3)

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
  
  uStack_8c = 10;
  uStack_90 = 0x145259;
  uStack_4 = 10;
  uStack_8 = 0x13bf78;
  uVar7 = *param1;
  uStack_a0 = 0xa00145259;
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
  uStack_94 = 9;
  uStack_98 = 0x13639f;
  uStack_78 = 0;
  auStack_88[0] = 2;
  _auStack_70 = ZEXT816(0);
  dStack_80 = (double)iVar4;
  uStack_a8 = 0x90013639f;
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



/* F5544   WASM index 5544  Address 0x80556921 */

void unnamed_function_5544(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int aiStack_bc [3];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [160];
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar1 = 0xa0;
  puStack_8 = auStack_a8;
  memory_fill(0,0xa0,0,puStack_8);
  uStack_4 = 4;
  uStack_b0 = CONCAT44(4,puStack_8);
  unnamed_function_5755(param1,&uStack_b0);
  do {
    piVar2 = *(int **)(auStack_a8 + iVar1 + -4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_bc + iVar1 + 8);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_bc + iVar1);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x28;
  } while (iVar1 != 0);
  return;
}



/* F5545   WASM index 5545  Address 0x80556a8b */

void unnamed_function_5545(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined1 (*pauVar11) [16];
  double dVar12;
  longlong lVar13;
  int *piVar14;
  int iVar15;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined1 auStack_3b8 [16];
  undefined1 auStack_3a8 [16];
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined1 auStack_370 [16];
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined1 auStack_2d0 [16];
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 *puStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined8 uStack_248;
  int *piStack_240;
  int *piStack_23c;
  undefined1 auStack_238 [8];
  undefined4 uStack_230;
  int *piStack_22c;
  undefined1 auStack_228 [20];
  int *piStack_214;
  int *piStack_20c;
  int *piStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 uStack_1a8;
  undefined7 uStack_1a7;
  undefined8 uStack_1a0;
  undefined4 *puStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined1 auStack_160 [12];
  int *piStack_154;
  undefined4 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined1 auStack_130 [8];
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [28];
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [12];
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar14 = (int *)*param1;
  uStack_4 = 6;
  uStack_8 = 0x12ebe3;
  uStack_268 = 0x60012ebe3;
  uVar4 = unnamed_function_7014(param2,&uStack_268);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar12 = unnamed_function_5753(uVar4);
  }
  else {
    lVar13 = unnamed_function_5751(uVar4);
    dVar12 = (double)lVar13;
  }
  iVar5 = unnamed_function_5280(dVar12);
  uStack_190 = 0;
  piStack_18c = (int *)0x0;
  uStack_1a0._0_4_ = (int *)0x0;
  uStack_1a0._4_4_ = (int *)0x0;
  puStack_198 = (undefined4 *)0x0;
  piStack_194 = (int *)0x0;
  iVar15 = *piVar14;
  *(undefined1 *)(iVar15 + 0x538) = 1;
  uStack_1a8 = SUB81((double)iVar5,0);
  uStack_1a7 = (undefined7)((ulonglong)(double)iVar5 >> 8);
  uStack_1b0 = CONCAT31(uStack_1b0._1_3_,2);
  uVar4 = (undefined4)((ulonglong)dVar12 >> 0x20);
  unnamed_function_240(iVar15 + 0x540,&uStack_1b0);
  piVar1 = piStack_18c;
  if ((piStack_18c != (int *)0x0) &&
     (iVar5 = piStack_18c[1], piStack_18c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_18c);
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar5 = piStack_194[1], piStack_194[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_194);
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = uStack_1a0._4_4_;
  if ((uStack_1a0._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_1a0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  iVar5 = *piVar14;
  uStack_1a8 = 0;
  uStack_1a7 = 0;
  uStack_1b0 = CONCAT31(uStack_1b0._1_3_,3);
  uStack_1a0._4_4_ = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)uStack_1a0._4_4_ + 0x17) = 5;
  *uStack_1a0._4_4_ = 0x174328;
  uStack_1a0._4_4_[1] = 0;
  uStack_1a0._4_4_[2] = 0;
  *(undefined1 *)((int)uStack_1a0._4_4_ + 0x11) = 0;
  *(undefined1 *)(uStack_1a0._4_4_ + 4) = uRam00134c14;
  uStack_1a0._4_4_[3] = iRam00134c10;
  uStack_c = 1;
  puStack_198 = (undefined4 *)0x0;
  piStack_194 = (int *)0x0;
  uStack_190 = 0;
  piStack_18c = (int *)0x0;
  uStack_1a0._0_4_ = uStack_1a0._4_4_ + 3;
  puStack_10 = &uStack_1b0;
  uStack_270 = CONCAT44(1,puStack_10);
  unnamed_function_5491(iVar5,&uStack_270);
  piVar1 = piStack_18c;
  if ((piStack_18c != (int *)0x0) &&
     (iVar5 = piStack_18c[1], piStack_18c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_18c);
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar5 = piStack_194[1], piStack_194[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_194);
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = uStack_1a0._4_4_;
  if ((uStack_1a0._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_1a0._4_4_))
    ;
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  _auStack_20 = ZEXT816(0);
  uStack_30 = 0;
  uStack_28 = 0;
  piStack_24 = (int *)0x0;
  auStack_38[0] = 4;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x1743b8;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  uStack_40 = 0x131585;
  auStack_1c._0_4_ = puVar6;
  uStack_3c = 0xc;
  auStack_20 = (undefined1  [4])(puVar6 + 3);
  uStack_278 = 0xc00131585;
  uVar4 = unnamed_function_7014(param2,&uStack_278);
  uStack_44 = 0xb;
  uStack_48 = 0x13b58f;
  uStack_280 = 0xb0013b58f;
  uVar7 = unnamed_function_7014(param2,&uStack_280);
  iVar5 = unnamed_function_7011(uVar4);
  if (iVar5 != 0) {
    uVar8 = 0;
    do {
      uVar10 = unnamed_function_7012(uVar4,uVar8);
      iVar5 = unnamed_function_5749(uVar10);
      if (iVar5 == 0) {
        dVar12 = unnamed_function_5753(uVar10);
      }
      else {
        lVar13 = unnamed_function_5751(uVar10);
        dVar12 = (double)lVar13;
      }
      iVar5 = unnamed_function_5280(dVar12);
      if (-1 < iVar5) {
        uVar10 = unnamed_function_7012(uVar4,uVar8);
        iVar5 = unnamed_function_5749(uVar10);
        if (iVar5 == 0) {
          dVar12 = unnamed_function_5753(uVar10);
        }
        else {
          lVar13 = unnamed_function_5751(uVar10);
          dVar12 = (double)lVar13;
        }
        iVar5 = unnamed_function_5280(dVar12);
        uStack_190 = 0;
        piStack_18c = (int *)0x0;
        uStack_188 = 0;
        piStack_184 = (int *)0x0;
        puStack_198 = (undefined4 *)0x0;
        piStack_194 = (int *)0x0;
        uStack_4c = 1;
        uStack_1a8 = 2;
        uStack_1b0 = 0x1314fc;
        uStack_1a0 = (double)iVar5;
        puStack_50 = &uStack_1b0;
        uStack_288 = CONCAT44(1,puStack_50);
        uVar10 = (undefined4)((ulonglong)dVar12 >> 0x20);
        unnamed_function_5756(&uStack_250,&uStack_288);
        piVar1 = piStack_184;
        if ((piStack_184 != (int *)0x0) &&
           (iVar5 = piStack_184[1], piStack_184[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar10,piStack_184);
          (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(uVar3);
          uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar10,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
            uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar1 = piStack_18c;
        if ((piStack_18c != (int *)0x0) &&
           (iVar5 = piStack_18c[1], piStack_18c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar10,piStack_18c);
          (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar3);
          uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar10,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
            uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar1 = piStack_194;
        if ((piStack_194 != (int *)0x0) &&
           (iVar5 = piStack_194[1], piStack_194[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar10,piStack_194);
          (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar3);
          uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar10,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
            uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar9 = unnamed_function_7011(uVar7);
        if (uVar8 < uVar9) {
          uStack_54 = 4;
          uStack_58 = 0x1426a8;
          pauVar11 = (undefined1 (*) [16])unnamed_function_7012(uVar7,uVar8);
          uStack_80 = SUB168(*pauVar11,0);
          uStack_78 = SUB168(*pauVar11,8);
          uStack_70 = *(undefined4 *)pauVar11[1];
          iStack_6c = *(int *)(pauVar11[1] + 4);
          if (iStack_6c != 0) {
            *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
          }
          uStack_68 = *(undefined4 *)(pauVar11[1] + 8);
          iStack_64 = *(int *)(pauVar11[1] + 0xc);
          uVar3 = *(undefined8 *)(pauVar11[1] + 8);
          if (iStack_64 != 0) {
            *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
          }
          uStack_60 = *(undefined4 *)pauVar11[2];
          iStack_5c = *(int *)(pauVar11[2] + 4);
          if (iStack_5c != 0) {
            *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
          }
          uStack_290 = CONCAT44(uStack_54,uStack_58);
          uStack_2b8 = uStack_80;
          auStack_2b0._8_4_ = uStack_70;
          auStack_2b0._0_8_ = uStack_78;
          auStack_2b0._12_4_ = iStack_6c;
          auStack_2a0._8_4_ = uStack_60;
          auStack_2a0._0_8_ = uVar3;
          auStack_2a0._12_4_ = iStack_5c;
          unnamed_function_7016(&uStack_250,&uStack_290,&uStack_2b8);
        }
        uStack_98 = piStack_240;
        piStack_94 = piStack_23c;
        if (piStack_23c != (int *)0x0) {
          piStack_23c[1] = piStack_23c[1] + 1;
        }
        uStack_90 = auStack_238._0_4_;
        iStack_8c = auStack_238._4_4_;
        if (auStack_238._4_4_ != 0) {
          *(int *)(auStack_238._4_4_ + 4) = *(int *)(auStack_238._4_4_ + 4) + 1;
        }
        uStack_88 = uStack_230;
        iStack_84 = (int)piStack_22c;
        if (piStack_22c != (int *)0x0) {
          *(int *)((int)piStack_22c + 4) = *(int *)((int)piStack_22c + 4) + 1;
        }
        uStack_2c0 = auStack_238._8_8_;
        auStack_2d0._4_4_ = piStack_23c;
        auStack_2d0._0_4_ = piStack_240;
        auStack_2d0._8_4_ = auStack_238._0_4_;
        auStack_2d0._12_4_ = auStack_238._4_4_;
        unnamed_function_7013(auStack_38,auStack_2e0);
        piVar1 = piStack_22c;
        if ((piStack_22c != (int *)0x0) &&
           (iVar5 = piStack_22c[1], piStack_22c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar10,piStack_22c);
          (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar3);
          uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar10,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
            uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar2 = auStack_238._4_4_;
        if (((int *)auStack_238._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_238._4_4_ + 4), *(int *)(auStack_238._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar3 = CONCAT44(uVar10,auStack_238._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_238._4_4_ + 8) * 4))(uVar3);
          uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = *(int *)(uVar2 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar10,uVar2);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
            uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar1 = piStack_23c;
        if ((piStack_23c != (int *)0x0) &&
           (iVar5 = piStack_23c[1], piStack_23c[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(CONCAT44(uVar10,piStack_23c));
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
      uVar9 = unnamed_function_7011(uVar4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar9);
  }
  _auStack_b8 = ZEXT816(0);
  uStack_c8 = 0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  uStack_d0 = 4;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x1743b8;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  uStack_d4 = 8;
  uStack_d8 = 0x135e40;
  auStack_b4._0_4_ = puVar6;
  auStack_b8 = (undefined1  [4])(puVar6 + 3);
  uStack_2e8 = 0x800135e40;
  uVar4 = unnamed_function_7014(param2,&uStack_2e8);
  uStack_dc = 10;
  uStack_e0 = 0x132614;
  uStack_2f0 = 0xa00132614;
  uVar7 = unnamed_function_7014(param2,&uStack_2f0);
  iVar5 = unnamed_function_5749(uVar7);
  if (iVar5 == 0) {
    dVar12 = unnamed_function_5753(uVar7);
  }
  else {
    lVar13 = unnamed_function_5751(uVar7);
    dVar12 = (double)lVar13;
  }
  uVar8 = unnamed_function_5280(dVar12);
  uVar9 = unnamed_function_7011(uVar4);
  if ((-1 < (int)uVar8) && (uVar9 < uVar8)) {
    uVar8 = unnamed_function_7011(uVar4);
  }
  if (0 < (int)uVar8) {
    uVar9 = 0;
    do {
      uVar7 = unnamed_function_7012(uVar4,uVar9);
      iVar5 = unnamed_function_5754(uVar7);
      if (iVar5 != 0) {
        uStack_e4 = 5;
        uStack_e8 = 0x13b53d;
        uStack_2f8 = 0x50013b53d;
        uVar10 = unnamed_function_7014(uVar7,&uStack_2f8);
        uStack_ec = 3;
        uStack_f0 = 0x153fd3;
        uStack_300 = 0x300153fd3;
        uVar10 = unnamed_function_7014(uVar10,&uStack_300);
        iVar5 = unnamed_function_5749(uVar10);
        if (iVar5 == 0) {
          dVar12 = unnamed_function_5753(uVar10);
        }
        else {
          lVar13 = unnamed_function_5751(uVar10);
          dVar12 = (double)lVar13;
        }
        iVar5 = unnamed_function_5280(dVar12);
        if (0 < iVar5) {
          uStack_1b4 = 8;
          uStack_1b8 = 0x13ae65;
          uStack_308 = 0x80013ae65;
          uVar10 = unnamed_function_7014(uVar7,&uStack_308);
          iVar5 = unnamed_function_5749(uVar10);
          if (iVar5 == 0) {
            dVar12 = unnamed_function_5753(uVar10);
          }
          else {
            lVar13 = unnamed_function_5751(uVar10);
            dVar12 = (double)lVar13;
          }
          iVar5 = unnamed_function_5280(dVar12);
          uStack_190 = 0;
          piStack_18c = (int *)0x0;
          uStack_188 = 0;
          piStack_184 = (int *)0x0;
          puStack_198 = (undefined4 *)0x0;
          piStack_194 = (int *)0x0;
          uStack_1bc = 7;
          uStack_1c0 = 0x146ba9;
          uStack_1a8 = 2;
          uStack_1b0 = 0x1314fc;
          uStack_1a0 = (double)iVar5;
          uStack_310 = 0x700146ba9;
          uVar10 = unnamed_function_7014(uVar7,&uStack_310);
          iVar5 = unnamed_function_5749(uVar10);
          if (iVar5 == 0) {
            dVar12 = unnamed_function_5753(uVar10);
          }
          else {
            lVar13 = unnamed_function_5751(uVar10);
            dVar12 = (double)lVar13;
          }
          iVar5 = unnamed_function_5280(dVar12);
          _auStack_160 = ZEXT816(0);
          uStack_168 = 0;
          uStack_1c4 = 5;
          uStack_1c8 = 0x13b53d;
          auStack_178[0] = 2;
          uStack_180 = 0x146ba2;
          auStack_178._8_8_ = (double)iVar5;
          uStack_318 = 0x50013b53d;
          uVar10 = (undefined4)((ulonglong)dVar12 >> 0x20);
          pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar7,&uStack_318);
          uStack_150 = 0x1426a8;
          auStack_148 = *pauVar11;
          iVar5 = *(int *)(pauVar11[1] + 4);
          uStack_138 = *(undefined8 *)pauVar11[1];
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
          iVar5 = *(int *)(pauVar11[1] + 0xc);
          auStack_130 = *(undefined1 (*) [8])(pauVar11[1] + 8);
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
          uStack_128 = *(undefined4 *)pauVar11[2];
          piStack_124 = *(int **)(pauVar11[2] + 4);
          if (piStack_124 != (int *)0x0) {
            *(int *)((int)piStack_124 + 4) = *(int *)((int)piStack_124 + 4) + 1;
          }
          uStack_11c = 3;
          puStack_120 = &uStack_1b0;
          uStack_320 = CONCAT44(3,puStack_120);
          unnamed_function_5756(auStack_118,&uStack_320);
          uStack_328 = uStack_f8;
          auStack_338 = auStack_108;
          auStack_348 = auStack_118;
          unnamed_function_7013(&uStack_d0,auStack_348);
          piVar1 = piStack_124;
          if ((piStack_124 != (int *)0x0) &&
             (iVar5 = piStack_124[1], piStack_124[1] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar10,piStack_124);
            (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar3);
            uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar5 = piVar1[2];
            if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
              uVar3 = CONCAT44(uVar10,piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
              uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar7 = auStack_130._4_4_;
          if (((int *)auStack_130._4_4_ != (int *)0x0) &&
             (iVar5 = *(int *)(auStack_130._4_4_ + 4), *(int *)(auStack_130._4_4_ + 4) = iVar5 + -1,
             iVar5 == 0)) {
            uVar3 = CONCAT44(uVar10,auStack_130._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))(uVar3);
            uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar5 = *(int *)(uVar7 + 8);
            if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
              uVar3 = CONCAT44(uVar10,uVar7);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
              uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar1 = uStack_138._4_4_;
          if ((uStack_138._4_4_ != (int *)0x0) &&
             (iVar5 = uStack_138._4_4_[1], uStack_138._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar10,uStack_138._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_138._4_4_ + 8) * 4))(uVar3);
            uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar5 = piVar1[2];
            if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
              uVar3 = CONCAT44(uVar10,piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
              uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar1 = piStack_154;
          if ((piStack_154 != (int *)0x0) &&
             (iVar5 = piStack_154[1], piStack_154[1] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar10,piStack_154);
            (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar3);
            uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar5 = piVar1[2];
            if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
              uVar3 = CONCAT44(uVar10,piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
              uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar7 = auStack_160._4_4_;
          if (((int *)auStack_160._4_4_ != (int *)0x0) &&
             (iVar5 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar5 + -1,
             iVar5 == 0)) {
            uVar3 = CONCAT44(uVar10,auStack_160._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(uVar3);
            uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar5 = *(int *)(uVar7 + 8);
            if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
              uVar3 = CONCAT44(uVar10,uVar7);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
              uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar1 = uStack_168._4_4_;
          if ((uStack_168._4_4_ != (int *)0x0) &&
             (iVar5 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar10,uStack_168._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uVar3);
            uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar5 = piVar1[2];
            if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
              uVar3 = CONCAT44(uVar10,piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
              uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar1 = piStack_184;
          if ((piStack_184 != (int *)0x0) &&
             (iVar5 = piStack_184[1], piStack_184[1] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar10,piStack_184);
            (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(uVar3);
            uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar5 = piVar1[2];
            if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
              uVar3 = CONCAT44(uVar10,piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
              uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar1 = piStack_18c;
          if ((piStack_18c != (int *)0x0) &&
             (iVar5 = piStack_18c[1], piStack_18c[1] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar10,piStack_18c);
            (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar3);
            uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar5 = piVar1[2];
            if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
              uVar3 = CONCAT44(uVar10,piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
              uVar10 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar1 = piStack_194;
          if ((piStack_194 != (int *)0x0) &&
             (iVar5 = piStack_194[1], piStack_194[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(CONCAT44(uVar10,piStack_194));
            iVar5 = piVar1[2];
            if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar8 != uVar9);
  }
  uStack_24c = 7;
  uStack_250 = 0x134c16;
  uStack_1a8 = 0;
  uStack_1a7 = 0;
  uStack_1a0._0_4_ = (int *)0x0;
  uStack_1a0._4_4_ = (int *)0x0;
  puStack_198 = (undefined4 *)0x0;
  piStack_194 = (int *)0x0;
  uStack_190 = 0;
  piStack_18c = (int *)0x0;
  uStack_1b0 = CONCAT31(uStack_1b0._1_3_,4);
  iVar5 = piVar14[1];
  piStack_194 = (int *)export::_Znwm(0x18);
  piStack_194[5] = 0;
  *piStack_194 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_194 + 1) = ZEXT816(0);
  puStack_198 = piStack_194 + 3;
  uStack_350 = CONCAT44(uStack_24c,uStack_250);
  uStack_378 = CONCAT44(uStack_1ac,uStack_1b0);
  auStack_370._1_7_ = uStack_1a7;
  auStack_370[0] = uStack_1a8;
  auStack_370._8_4_ = (int *)uStack_1a0;
  auStack_370._12_4_ = uStack_1a0._4_4_;
  uStack_358 = CONCAT44(piStack_18c,uStack_190);
  uStack_360 = CONCAT44(piStack_194,puStack_198);
  unnamed_function_5354(iVar5,&uStack_350,&uStack_378);
  uStack_1cc = 0x11;
  uStack_1d0 = 0x132733;
  iVar5 = piVar14[2];
  uStack_248 = 0;
  uStack_250 = CONCAT31(uStack_250._1_3_,3);
  piStack_23c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_23c + 0x17) = 4;
  *piStack_23c = 0x174328;
  piStack_23c[1] = 0;
  piStack_23c[2] = 0;
  *(undefined1 *)(piStack_23c + 4) = 0;
  piStack_23c[3] = 0x63637573;
  _auStack_238 = ZEXT816(0);
  piStack_240 = piStack_23c + 3;
  uStack_1b0 = 0x13a8fd;
  uStack_1a8 = auStack_38[0];
  uStack_1a0._0_4_ = (int *)uStack_30;
  uStack_1a0._4_4_ = (int *)((ulonglong)uStack_30 >> 0x20);
  puStack_198 = (undefined4 *)uStack_28;
  piStack_194 = piStack_24;
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  uStack_190 = auStack_20;
  piStack_18c = (int *)auStack_1c._0_4_;
  if ((int *)auStack_1c._0_4_ != (int *)0x0) {
    *(int *)(auStack_1c._0_4_ + 4) = *(int *)(auStack_1c._0_4_ + 4) + 1;
  }
  uStack_188 = auStack_1c._4_4_;
  piStack_184 = (int *)auStack_1c._8_4_;
  if ((int *)auStack_1c._8_4_ != (int *)0x0) {
    *(int *)(auStack_1c._8_4_ + 4) = *(int *)(auStack_1c._8_4_ + 4) + 1;
  }
  uStack_180 = 0x135e38;
  auStack_178._1_7_ = uStack_cf;
  auStack_178[0] = uStack_d0;
  auStack_178._8_8_ = uStack_c8;
  uStack_168 = CONCAT44(piStack_bc,uStack_c0);
  if (piStack_bc != (int *)0x0) {
    piStack_bc[1] = piStack_bc[1] + 1;
  }
  if (auStack_b4._0_4_ != 0) {
    *(int *)(auStack_b4._0_4_ + 4) = *(int *)(auStack_b4._0_4_ + 4) + 1;
  }
  _auStack_160 = _auStack_b8;
  if (auStack_b4._8_4_ != 0) {
    *(int *)(auStack_b4._8_4_ + 4) = *(int *)(auStack_b4._8_4_ + 4) + 1;
  }
  uStack_25c = 0xe;
  uStack_260 = 0x146d36;
  uStack_380 = 0xe00146d36;
  uVar4 = unnamed_function_7014(param2,&uStack_380);
  iVar15 = unnamed_function_5749(uVar4);
  if (iVar15 == 0) {
    dVar12 = unnamed_function_5753(uVar4);
  }
  else {
    lVar13 = unnamed_function_5751(uVar4);
    dVar12 = (double)lVar13;
  }
  iVar15 = unnamed_function_5280(dVar12);
  uStack_254 = 3;
  uStack_138 = 0;
  auStack_148[0] = 1;
  uStack_150 = 0x146d28;
  _auStack_130 = ZEXT816(0);
  uVar8 = 0x3ff00000;
  if (iVar15 == 0) {
    uVar8 = 0;
  }
  auStack_148._8_8_ = (ulonglong)uVar8 << 0x20;
  puStack_258 = &uStack_1b0;
  uStack_388 = CONCAT44(3,puStack_258);
  uVar4 = (undefined4)((ulonglong)dVar12 >> 0x20);
  unnamed_function_5756(auStack_228,&uStack_388);
  uStack_1fc = 2;
  puStack_200 = &uStack_250;
  uStack_390 = CONCAT44(2,puStack_200);
  unnamed_function_5755(&uStack_1f8,&uStack_390);
  uStack_398 = CONCAT44(uStack_1cc,uStack_1d0);
  uStack_3c0 = uStack_1f8;
  auStack_3b8 = auStack_1f0;
  auStack_3a8 = auStack_1e0;
  unnamed_function_5354(iVar5,&uStack_398,&uStack_3c0);
  if ((piStack_204 != (int *)0x0) &&
     (iVar5 = piStack_204[1], piStack_204[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_204);
    (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_204[2];
    if ((iVar5 == 0) || (piStack_204[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_204);
      (**(code **)((ulonglong)*(uint *)(*piStack_204 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_20c != (int *)0x0) &&
     (iVar5 = piStack_20c[1], piStack_20c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_20c);
    (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_20c[2];
    if ((iVar5 == 0) || (piStack_20c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_20c);
      (**(code **)((ulonglong)*(uint *)(*piStack_20c + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_214 != (int *)0x0) &&
     (iVar5 = piStack_214[1], piStack_214[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_214);
    (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_214[2];
    if ((iVar5 == 0) || (piStack_214[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_214);
      (**(code **)((ulonglong)*(uint *)(*piStack_214 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_22c;
  if ((piStack_22c != (int *)0x0) &&
     (iVar5 = piStack_22c[1], piStack_22c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_22c);
    (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar7 = auStack_238._4_4_;
  if (((int *)auStack_238._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_238._4_4_ + 4), *(int *)(auStack_238._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_238._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_238._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar7 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_23c;
  if ((piStack_23c != (int *)0x0) &&
     (iVar5 = piStack_23c[1], piStack_23c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_23c);
    (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar5 = piStack_124[1], piStack_124[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_124);
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar7 = auStack_130._4_4_;
  if (((int *)auStack_130._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_130._4_4_ + 4), *(int *)(auStack_130._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_130._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar7 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = uStack_138._4_4_;
  if ((uStack_138._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_138._4_4_[1], uStack_138._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_138._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_138._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_154;
  if ((piStack_154 != (int *)0x0) &&
     (iVar5 = piStack_154[1], piStack_154[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_154);
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar7 = auStack_160._4_4_;
  if (((int *)auStack_160._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_160._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar7 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = uStack_168._4_4_;
  if ((uStack_168._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_168._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_184;
  if ((piStack_184 != (int *)0x0) &&
     (iVar5 = piStack_184[1], piStack_184[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_184);
    (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_18c;
  if ((piStack_18c != (int *)0x0) &&
     (iVar5 = piStack_18c[1], piStack_18c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_18c);
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar5 = piStack_194[1], piStack_194[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_194);
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uStack_24c = 0xb;
  uStack_250 = 0x12e617;
  uStack_1a8 = 0;
  uStack_1a7 = 0;
  uStack_1a0._0_4_ = (int *)0x0;
  uStack_1a0._4_4_ = (int *)0x0;
  puStack_198 = (undefined4 *)0x0;
  piStack_194 = (int *)0x0;
  uStack_190 = 0;
  piStack_18c = (int *)0x0;
  uStack_1b0 = CONCAT31(uStack_1b0._1_3_,4);
  iVar5 = piVar14[3];
  piStack_194 = (int *)export::_Znwm(0x18);
  piStack_194[5] = 0;
  *piStack_194 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_194 + 1) = ZEXT816(0);
  puStack_198 = piStack_194 + 3;
  uStack_3c8 = CONCAT44(uStack_24c,uStack_250);
  uStack_3f0 = CONCAT44(uStack_1ac,uStack_1b0);
  auStack_3e8._1_7_ = uStack_1a7;
  auStack_3e8[0] = uStack_1a8;
  auStack_3e8._8_4_ = (int *)uStack_1a0;
  auStack_3e8._12_4_ = uStack_1a0._4_4_;
  uStack_3d0 = CONCAT44(piStack_18c,uStack_190);
  uStack_3d8 = CONCAT44(piStack_194,puStack_198);
  unnamed_function_5354(iVar5,&uStack_3c8,&uStack_3f0);
  uVar7 = auStack_b4._8_4_;
  if (((int *)auStack_b4._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_b4._8_4_ + 4), *(int *)(auStack_b4._8_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_b4._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b4._8_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar7 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar7 = auStack_b4._0_4_;
  if (((int *)auStack_b4._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_b4._0_4_ + 4), *(int *)(auStack_b4._0_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_b4._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b4._0_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar7 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar14 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar14[2];
    if ((iVar5 == 0) || (piVar14[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar7 = auStack_1c._8_4_;
  if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_1c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar7 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar7 = auStack_1c._0_4_;
  if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_1c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar7 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar14 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(CONCAT44(uVar4,piStack_24));
    iVar5 = piVar14[2];
    if ((iVar5 == 0) || (piVar14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  return;
}



/* F5546   WASM index 5546  Address 0x80558605 */

void unnamed_function_5546(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  double param1_00;
  undefined4 uVar6;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 auStack_c0 [2];
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x11;
  uStack_8 = 0x132733;
  uVar6 = *param1;
  uStack_80 = 0;
  auStack_88[0] = 3;
  piStack_74 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_74 + 0x17) = 4;
  *piStack_74 = 0x174328;
  piStack_74[1] = 0;
  piStack_74[2] = 0;
  *(undefined1 *)(piStack_74 + 4) = 0;
  piStack_74[3] = 0x6c696166;
  uStack_c4 = 10;
  uStack_c8 = 0x145259;
  _auStack_70 = ZEXT816(0);
  piStack_78 = piStack_74 + 3;
  uStack_d0 = 0xa00145259;
  uVar3 = unnamed_function_7014(param2,&uStack_d0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    param1_00 = (double)lVar5;
  }
  iVar4 = unnamed_function_5280(param1_00);
  uStack_8c = 1;
  uStack_a8 = 0;
  uStack_b8 = 2;
  auStack_c0[0] = 0x145116;
  _auStack_a0 = ZEXT816(0);
  dStack_b0 = (double)iVar4;
  puStack_90 = auStack_c0;
  uStack_d8 = CONCAT44(1,puStack_90);
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5756(auStack_60,&uStack_d8);
  uStack_34 = 2;
  puStack_38 = auStack_88;
  uStack_e0 = CONCAT44(2,puStack_38);
  unnamed_function_5755(&uStack_30,&uStack_e0);
  uStack_e8 = CONCAT44(uStack_4,uStack_8);
  uStack_110 = uStack_30;
  auStack_108 = auStack_28;
  auStack_f8 = auStack_18;
  unnamed_function_5354(uVar6,&uStack_e8,&uStack_110);
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_3c[2];
    if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_44[2];
    if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_4c[2];
    if ((iVar4 == 0) || (piStack_4c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar2);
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
  uVar6 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_70._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_74);
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_94);
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_a0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_a8._4_4_));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5547   WASM index 5547  Address 0x80558ab1 */

void unnamed_function_5547(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 param3_00;
  double dVar6;
  longlong lVar7;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined1 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  char cStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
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
  
  iVar5 = unnamed_function_5749(param2);
  if (iVar5 == 0) {
    dVar6 = unnamed_function_5753(param2);
  }
  else {
    lVar7 = unnamed_function_5751(param2);
    dVar6 = (double)lVar7;
  }
  iVar5 = unnamed_function_5280(dVar6);
  if (-1 < iVar5) {
    iVar5 = unnamed_function_5749(param2);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(param2);
    }
    else {
      lVar7 = unnamed_function_5751(param2);
      dVar6 = (double)lVar7;
    }
    param3_00 = unnamed_function_5280(dVar6);
    unnamed_function_5689(auStack_1c0,param3);
    uVar4 = uStack_ec;
    uVar3 = uStack_114;
    uVar2 = uStack_13c;
    auVar1[0xf] = 0;
    auVar1._0_15_ = auStack_e0._1_15_;
    auStack_e0 = auVar1 << 8;
    cStack_8 = cStack_e8 == '\x01';
    if ((bool)cStack_8) {
      uStack_b0 = uStack_190;
      auStack_c0 = auStack_1a0;
      auStack_d0 = auStack_1b0;
      auStack_e0 = auStack_1c0;
      auStack_a8 = auStack_188;
      auStack_98 = auStack_178;
      auStack_178 = ZEXT816(0);
      uStack_88 = uStack_168;
      uStack_168 = 0;
      auStack_80 = auStack_160;
      auStack_70 = auStack_150;
      uStack_60 = uStack_140;
      uStack_140 = 0;
      uStack_13c = 0;
      uStack_5c = uVar2;
      auStack_58 = auStack_138;
      auStack_48 = auStack_128;
      uStack_38 = uStack_118;
      uStack_118 = 0;
      uStack_114 = 0;
      uStack_34 = uVar3;
      auStack_30 = auStack_110;
      auStack_20 = auStack_100;
      uStack_10 = uStack_f0;
      uStack_f0 = 0;
      uStack_ec = 0;
      uStack_c = uVar4;
      auStack_150 = ZEXT816(0);
      auStack_128 = ZEXT816(0);
      auStack_100 = ZEXT816(0);
    }
    unnamed_function_5701(param1,1,param3_00,auStack_e0);
    if (cStack_8 == '\x01') {
      unnamed_function_5330(auStack_e0);
    }
    if (cStack_e8 == '\x01') {
      unnamed_function_5330(auStack_1c0);
    }
  }
  return;
}



/* F5548   WASM index 5548  Address 0x80558d0d */

void unnamed_function_5548(int param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uVar4 = 0;
  iVar2 = unnamed_function_5754((undefined1 (*) [16])(param1 + 0xd08));
  if (iVar2 != 0) {
    auStack_28 = *(undefined1 (*) [16])(param1 + 0xd08);
    uStack_18 = *(undefined4 *)(param1 + 0xd18);
    piStack_14 = *(int **)(param1 + 0xd1c);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    piStack_10 = *(int **)(param1 + 0xd20);
    piStack_c = *(int **)(param1 + 0xd24);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_8 = *(undefined4 *)(param1 + 0xd28);
    piStack_4 = *(int **)(param1 + 0xd2c);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    do {
      uVar3 = unnamed_function_7011(auStack_28);
      if (uVar4 < uVar3) {
        uStack_30 = 0;
        piStack_2c = (int *)0x0;
        piStack_40 = (int *)0x0;
        piStack_3c = (int *)0x0;
        uStack_38 = 0;
        piStack_34 = (int *)0x0;
        auStack_50 = ZEXT816(0);
        unnamed_function_240(*piStack_10 + uVar4 * 0x28,auStack_50);
        piVar1 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
      else {
        uStack_58 = 0;
        auStack_68 = ZEXT816(0);
        auStack_78 = ZEXT816(0);
        uStack_a8 = 0;
        auStack_a0 = ZEXT816(0);
        auStack_90 = ZEXT816(0);
        unnamed_function_7013(auStack_28,&uStack_a8);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 4);
    auStack_50._8_8_ = 0;
    auStack_50[0] = 3;
    piStack_3c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_3c + 0x17) = 9;
    *piStack_3c = 0x174328;
    piStack_3c[1] = 0;
    piStack_3c[2] = 0;
    *(undefined1 *)((int)piStack_3c + 0x15) = 0;
    *(undefined1 *)(piStack_3c + 5) = uRam00143de2;
    *(undefined8 *)(piStack_3c + 3) = uRam00143dda;
    uStack_7c = 1;
    uStack_38 = 0;
    piStack_34 = (int *)0x0;
    uStack_30 = 0;
    piStack_2c = (int *)0x0;
    piStack_40 = piStack_3c + 3;
    puStack_80 = auStack_50;
    uStack_b0 = CONCAT44(1,puStack_80);
    unnamed_function_5491(param1,&uStack_b0);
    piVar1 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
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
  return;
}



/* F5549   WASM index 5549  Address 0x8055924b */

void unnamed_function_5549
               (undefined1 (*param1) [16],int param2,undefined4 param3,undefined1 (*param4) [16])

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  double dVar6;
  int iVar7;
  undefined8 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  double dStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar7 = 0;
  iVar1 = unnamed_function_5754(param2 + 0xd08);
  if ((iVar1 == 0) || (iVar1 = unnamed_function_5754(param4), iVar1 == 0)) {
    *param1 = *param4;
    *(undefined4 *)param1[1] = *(undefined4 *)param4[1];
    iVar7 = *(int *)(param4[1] + 4);
    *(int *)(param1[1] + 4) = iVar7;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param4[1] + 8);
    iVar7 = *(int *)(param4[1] + 0xc);
    *(int *)(param1[1] + 0xc) = iVar7;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    *(undefined4 *)param1[2] = *(undefined4 *)param4[2];
    iVar7 = *(int *)(param4[2] + 4);
    *(int *)(param1[2] + 4) = iVar7;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
  }
  else {
    iVar1 = 0;
    do {
      uVar2 = unnamed_function_7012(param2 + 0xd08,iVar1);
      iVar3 = unnamed_function_5754(uVar2);
      if (iVar3 != 0) {
        uStack_4 = 3;
        uStack_8 = 0x1402bb;
        uStack_50 = 0x3001402bb;
        uVar4 = unnamed_function_7014(uVar2,&uStack_50);
        iVar3 = unnamed_function_5759(uVar4,param3);
        if (iVar3 != 0) {
          uStack_c = 5;
          uStack_10 = 0x143f8d;
          uStack_58 = 0x500143f8d;
          uVar4 = unnamed_function_7014(uVar2,&uStack_58);
          iVar3 = unnamed_function_5754(uVar4);
          if (iVar3 != 0) {
            *(undefined8 *)param1[2] = 0;
            param1[1] = ZEXT816(0);
            *param1 = ZEXT816(0);
            return;
          }
          uStack_14 = 5;
          uStack_18 = 0x13188f;
          uStack_60 = 0x50013188f;
          uVar2 = unnamed_function_7014(uVar2,&uStack_60);
          iVar3 = unnamed_function_5749(uVar2);
          if (iVar3 == 0) {
            dVar6 = unnamed_function_5753(uVar2);
          }
          else {
            lVar5 = unnamed_function_5751(uVar2);
            dVar6 = (double)lVar5;
          }
          iVar3 = unnamed_function_5280(dVar6);
          iVar7 = iVar3 + iVar7;
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 4);
    if (iVar7 < 1) {
      *param1 = *param4;
      *(undefined4 *)param1[1] = *(undefined4 *)param4[1];
      iVar7 = *(int *)(param4[1] + 4);
      *(int *)(param1[1] + 4) = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param4[1] + 8);
      iVar7 = *(int *)(param4[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param4[2];
      iVar7 = *(int *)(param4[2] + 4);
      *(int *)(param1[2] + 4) = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
    }
    else {
      uStack_1c = 3;
      uStack_20 = 0x1313df;
      uStack_68 = 0x3001313df;
      uVar2 = unnamed_function_7014(param4,&uStack_68);
      iVar1 = unnamed_function_5749(uVar2);
      if (iVar1 == 0) {
        dVar6 = unnamed_function_5753(uVar2);
      }
      else {
        lVar5 = unnamed_function_5751(uVar2);
        dVar6 = (double)lVar5;
      }
      iVar1 = unnamed_function_5280(dVar6);
      if (iVar1 - iVar7 < 1) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
      }
      else {
        uStack_48 = 2;
        uStack_38 = 0;
        auStack_30 = ZEXT816(0);
        uStack_80 = 0;
        auStack_78 = ZEXT816(0);
        dStack_88 = (double)(uint)(iVar1 - iVar7);
        uStack_90 = CONCAT71(uStack_47,2);
        dStack_40 = dStack_88;
        unnamed_function_5590(param1,param4,&uStack_90);
      }
    }
  }
  return;
}



/* F5550   WASM index 5550  Address 0x80559585 */

void unnamed_function_5550(undefined1 (*param1) [16],int param2,char *param3,undefined4 param4)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  longlong lVar6;
  double param1_00;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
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
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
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
  undefined4 auStack_c0 [2];
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar3 = unnamed_function_5754(param4);
  if (iVar3 != 0) {
    iVar3 = unnamed_function_5754(param2 + 0xd08);
    if (iVar3 != 0) {
      if (*param3 == '\x02') {
        pauVar4 = (undefined1 (*) [16])
                  unnamed_function_7012(param2 + 0xd08,(int)*(double *)(param3 + 8));
        auStack_28 = *pauVar4;
        iVar3 = *(int *)(pauVar4[1] + 4);
        auStack_18 = *(undefined1 (*) [8])pauVar4[1];
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        uStack_10 = *(undefined4 *)(pauVar4[1] + 8);
        piStack_c = *(int **)(pauVar4[1] + 0xc);
        if (piStack_c != (int *)0x0) {
          *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
        }
        iVar3 = *(int *)(pauVar4[2] + 4);
        uStack_8 = *(undefined8 *)pauVar4[2];
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
      }
      else {
        uStack_8 = 0;
        _auStack_18 = ZEXT816(0);
        auStack_28 = ZEXT816(0);
      }
      iVar3 = unnamed_function_5754(auStack_28);
      if (iVar3 == 0) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
      }
      else {
        uStack_c4 = 4;
        uStack_c8 = 0x142bfb;
        uStack_170 = 0x400142bfb;
        pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param4,&uStack_170);
        auStack_c0[0] = 0x142bfb;
        auStack_b8 = *pauVar4;
        uStack_a8 = *(undefined4 *)pauVar4[1];
        piStack_a4 = *(int **)(pauVar4[1] + 4);
        if (piStack_a4 != (int *)0x0) {
          piStack_a4[1] = piStack_a4[1] + 1;
        }
        uStack_a0 = *(undefined4 *)(pauVar4[1] + 8);
        piStack_9c = *(int **)(pauVar4[1] + 0xc);
        if (piStack_9c != (int *)0x0) {
          piStack_9c[1] = piStack_9c[1] + 1;
        }
        uStack_98 = *(undefined4 *)pauVar4[2];
        piStack_94 = *(int **)(pauVar4[2] + 4);
        if (piStack_94 != (int *)0x0) {
          piStack_94[1] = piStack_94[1] + 1;
        }
        uStack_cc = 2;
        uStack_d0 = 0x146670;
        uStack_178 = 0x200146670;
        pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param4,&uStack_178);
        uStack_90 = 0x146670;
        auStack_88 = *pauVar4;
        piStack_74 = *(int **)(pauVar4[1] + 4);
        uStack_78 = *(undefined4 *)pauVar4[1];
        if (piStack_74 != (int *)0x0) {
          piStack_74[1] = piStack_74[1] + 1;
        }
        uStack_70 = *(undefined4 *)(pauVar4[1] + 8);
        piStack_6c = *(int **)(pauVar4[1] + 0xc);
        if (piStack_6c != (int *)0x0) {
          piStack_6c[1] = piStack_6c[1] + 1;
        }
        uStack_68 = *(undefined4 *)pauVar4[2];
        piStack_64 = *(int **)(pauVar4[2] + 4);
        if (piStack_64 != (int *)0x0) {
          piStack_64[1] = piStack_64[1] + 1;
        }
        uStack_d4 = 5;
        uStack_d8 = 0x143f8d;
        uStack_180 = 0x500143f8d;
        uVar5 = unnamed_function_7014(auStack_28,&uStack_180);
        iVar3 = unnamed_function_5754(uVar5);
        if (iVar3 == 0) {
          uStack_e4 = 5;
          uStack_e8 = 0x13188f;
          uStack_188 = 0x50013188f;
          uVar5 = unnamed_function_7014(auStack_28,&uStack_188);
          iVar3 = unnamed_function_5749(uVar5);
          if (iVar3 == 0) {
            param1_00 = unnamed_function_5753(uVar5);
          }
          else {
            lVar6 = unnamed_function_5751(uVar5);
            param1_00 = (double)lVar6;
          }
        }
        else {
          uStack_dc = 3;
          uStack_e0 = 0x1313df;
          uStack_190 = 0x3001313df;
          uVar5 = unnamed_function_7014(param4,&uStack_190);
          iVar3 = unnamed_function_5749(uVar5);
          if (iVar3 == 0) {
            param1_00 = unnamed_function_5753(uVar5);
          }
          else {
            lVar6 = unnamed_function_5751(uVar5);
            param1_00 = (double)lVar6;
          }
        }
        iVar3 = unnamed_function_5280(param1_00);
        uStack_2c = 3;
        uStack_48 = 0;
        uStack_58 = 2;
        uStack_60 = 0x1313df;
        _auStack_40 = ZEXT816(0);
        dStack_50 = (double)iVar3;
        puStack_30 = auStack_c0;
        uStack_198 = CONCAT44(3,puStack_30);
        in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
        unnamed_function_5756(param1,&uStack_198);
        piVar1 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar5 = auStack_40._4_4_;
        if (((int *)auStack_40._4_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_40._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = *(int *)(uVar5 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar5 + 8) = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = uStack_48._4_4_;
        if ((uStack_48._4_4_ != (int *)0x0) &&
           (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uStack_48._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_64);
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_6c);
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_74);
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_94;
        if ((piStack_94 != (int *)0x0) &&
           (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_94);
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_9c;
        if ((piStack_9c != (int *)0x0) &&
           (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_a4;
        if ((piStack_a4 != (int *)0x0) &&
           (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_a4);
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uStack_ec = 9;
        uStack_f0 = 0x1328b6;
        uStack_1a0 = 0x9001328b6;
        iVar3 = unnamed_function_7015(param4,&uStack_1a0);
        if (iVar3 != 0) {
          uStack_124 = 9;
          uStack_128 = 0x1328b6;
          uStack_f4 = 9;
          uStack_f8 = 0x1328b6;
          uStack_1a8 = 0x9001328b6;
          pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param4,&uStack_1a8);
          uStack_120 = SUB168(*pauVar4,0);
          uStack_118 = SUB168(*pauVar4,8);
          uStack_110 = *(undefined4 *)pauVar4[1];
          iStack_10c = *(int *)(pauVar4[1] + 4);
          if (iStack_10c != 0) {
            *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
          }
          uStack_108 = *(undefined4 *)(pauVar4[1] + 8);
          iStack_104 = *(int *)(pauVar4[1] + 0xc);
          uVar2 = *(undefined8 *)(pauVar4[1] + 8);
          if (iStack_104 != 0) {
            *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
          }
          uStack_100 = *(undefined4 *)pauVar4[2];
          iStack_fc = *(int *)(pauVar4[2] + 4);
          if (iStack_fc != 0) {
            *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
          }
          uStack_1b0 = CONCAT44(uStack_f4,uStack_f8);
          uStack_1d8 = uStack_120;
          auStack_1d0._8_4_ = uStack_110;
          auStack_1d0._0_8_ = uStack_118;
          auStack_1d0._12_4_ = iStack_10c;
          auStack_1c0._8_4_ = uStack_100;
          auStack_1c0._0_8_ = uVar2;
          auStack_1c0._12_4_ = iStack_fc;
          unnamed_function_7016(param1,&uStack_1b0,&uStack_1d8);
        }
        uStack_12c = 3;
        uStack_130 = 0x140f7f;
        uStack_1e0 = 0x300140f7f;
        iVar3 = unnamed_function_7015(param4,&uStack_1e0);
        if (iVar3 != 0) {
          uStack_164 = 3;
          uStack_168 = 0x140f7f;
          uStack_134 = 3;
          uStack_138 = 0x140f7f;
          uStack_1e8 = 0x300140f7f;
          pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param4,&uStack_1e8);
          uStack_160 = SUB168(*pauVar4,0);
          uStack_158 = SUB168(*pauVar4,8);
          uStack_150 = *(undefined4 *)pauVar4[1];
          iStack_14c = *(int *)(pauVar4[1] + 4);
          if (iStack_14c != 0) {
            *(int *)(iStack_14c + 4) = *(int *)(iStack_14c + 4) + 1;
          }
          uStack_148 = *(undefined4 *)(pauVar4[1] + 8);
          iStack_144 = *(int *)(pauVar4[1] + 0xc);
          uVar2 = *(undefined8 *)(pauVar4[1] + 8);
          if (iStack_144 != 0) {
            *(int *)(iStack_144 + 4) = *(int *)(iStack_144 + 4) + 1;
          }
          uStack_140 = *(undefined4 *)pauVar4[2];
          iStack_13c = *(int *)(pauVar4[2] + 4);
          if (iStack_13c != 0) {
            *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
          }
          uStack_1f0 = CONCAT44(uStack_134,uStack_138);
          uStack_218 = uStack_160;
          auStack_210._8_4_ = uStack_150;
          auStack_210._0_8_ = uStack_158;
          auStack_210._12_4_ = iStack_14c;
          auStack_200._8_4_ = uStack_140;
          auStack_200._0_8_ = uVar2;
          auStack_200._12_4_ = iStack_13c;
          unnamed_function_7016(param1,&uStack_1f0,&uStack_218);
        }
      }
      piVar1 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uStack_8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)
         ) {
        uVar2 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar5 = auStack_18._4_4_;
      if ((int *)auStack_18._4_4_ == (int *)0x0) {
        return;
      }
      iVar3 = *(int *)(auStack_18._4_4_ + 4);
      *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1;
      if (iVar3 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,auStack_18._4_4_));
      iVar3 = *(int *)(uVar5 + 8);
      if ((iVar3 != 0) && (*(int *)(uVar5 + 8) = iVar3 + -1, iVar3 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5551_data_dismantle_isBreakSlotType   WASM index 5551  Address 0x8055a032 */

void unnamed_function_5551(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  double dVar1;
  
  param1_00 = unnamed_function_7012(param3,0);
  dVar1 = unnamed_function_5753(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)(dVar1 <= 29.0 && 26.0 <= dVar1);
  return;
}



/* F5552_data_dismantle_emptyDismantle   WASM index 5552  Address 0x8055a088 */

void unnamed_function_5552(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_5544(param1);
  return;
}



/* F5553_data_dismantle_writeDismantleSlot   WASM index 5553  Address 0x8055a091 */

void unnamed_function_5553(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param2_00;
  undefined4 param3_00;
  int iVar2;
  int iVar3;
  
  piVar1 = piRam001e4430;
  iVar2 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar2 != 0) {
    param2_00 = unnamed_function_7012(param3,0);
    param3_00 = unnamed_function_7012(param3,1);
    unnamed_function_5547(iVar2,param2_00,param3_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5554_data_dismantle_clearBreak   WASM index 5554  Address 0x8055a192 */

void unnamed_function_5554(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = piRam001e4430;
  iVar2 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar2 != 0) {
    unnamed_function_5548(iVar2);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5555_data_dismantle_breakBagView   WASM index 5555  Address 0x8055a285 */

void unnamed_function_5555(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param3_00;
  undefined4 param4;
  undefined1 (*pauVar2) [16];
  int iVar3;
  int iVar4;
  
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
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar3 == 0) {
    pauVar2 = (undefined1 (*) [16])unnamed_function_7012(param3,1);
    *param1 = *pauVar2;
    *(undefined4 *)param1[1] = *(undefined4 *)pauVar2[1];
    iVar3 = *(int *)(pauVar2[1] + 4);
    *(int *)(param1[1] + 4) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar2[1] + 8);
    iVar3 = *(int *)(pauVar2[1] + 0xc);
    *(int *)(param1[1] + 0xc) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(undefined4 *)param1[2] = *(undefined4 *)pauVar2[2];
    iVar3 = *(int *)(pauVar2[2] + 4);
    *(int *)(param1[2] + 4) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  else {
    param3_00 = unnamed_function_7012(param3,0);
    param4 = unnamed_function_7012(param3,1);
    unnamed_function_5549(param1,iVar3,param3_00,param4);
  }
  return;
}



/* F5556_data_dismantle_breakStagedView   WASM index 5556  Address 0x8055a3e1 */

void unnamed_function_5556(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param3_00;
  undefined4 param4;
  int iVar2;
  int iVar3;
  
  piVar1 = piRam001e4430;
  iVar2 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    param3_00 = unnamed_function_7012(param3,0);
    param4 = unnamed_function_7012(param3,1);
    unnamed_function_5550(param1,iVar2,param3_00,param4);
  }
  return;
}



/* F5557   WASM index 5557  Address 0x8055a4e8 */

void unnamed_function_5557(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  unnamed_function_5587(param2,0);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5558   WASM index 5558  Address 0x8055a52a */

void unnamed_function_5558(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 (*pauVar8) [16];
  longlong lVar9;
  double dVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [16];
  int *piStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [8];
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined1 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar11 = (undefined4 *)*param1;
  uStack_4 = 0xc;
  uStack_8 = 0x1325f7;
  uStack_108 = 0xc001325f7;
  uVar3 = unnamed_function_7014(param2,&uStack_108);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar10 = unnamed_function_5753(uVar3);
  }
  else {
    lVar9 = unnamed_function_5751(uVar3);
    dVar10 = (double)lVar9;
  }
  uVar5 = unnamed_function_5280(dVar10);
  iVar4 = puVar11[1];
  auStack_30 = *(undefined1 (*) [16])(iVar4 + 0xac8);
  uStack_20 = *(undefined4 *)(iVar4 + 0xad8);
  piStack_1c = *(int **)(iVar4 + 0xadc);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_18 = *(undefined4 *)(iVar4 + 0xae0);
  piStack_14 = *(int **)(iVar4 + 0xae4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(iVar4 + 0xae8);
  piStack_c = *(int **)(iVar4 + 0xaec);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_34 = 6;
  uStack_38 = 0x147732;
  uStack_110 = 0x600147732;
  uVar3 = (undefined4)((ulonglong)dVar10 >> 0x20);
  uVar6 = unnamed_function_7014(auStack_30,&uStack_110);
  dVar10 = unnamed_function_5753(uVar6);
  uStack_3c = 6;
  uStack_40 = 0x147732;
  uStack_68 = 2;
  uVar12 = uVar5;
  if ((int)uVar5 < 1) {
    uVar12 = 0;
  }
  dStack_138 = (double)uVar12;
  uStack_58 = 0;
  auStack_50 = ZEXT816(0);
  uStack_130 = 0;
  auStack_128 = ZEXT816(0);
  uStack_118 = 0x600147732;
  uStack_140 = CONCAT71(uStack_67,2);
  dStack_60 = dStack_138;
  unnamed_function_7016(auStack_30,&uStack_118,&uStack_140);
  uVar6 = puVar11[1];
  auStack_c0._8_8_ = 0;
  auStack_c0[0] = 3;
  piStack_ac = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_ac + 0x17) = 4;
  *piStack_ac = 0x174328;
  piStack_ac[1] = 0;
  piStack_ac[2] = 0;
  *(undefined1 *)(piStack_ac + 4) = 0;
  piStack_ac[3] = 0x6c69616d;
  _auStack_a8 = ZEXT816(0);
  uStack_90 = 0;
  uStack_98 = 3;
  piStack_b0 = piStack_ac + 3;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar7 + 0x17) = 6;
  *puVar7 = 0x174328;
  *(undefined8 *)(puVar7 + 1) = 0;
  *(undefined1 *)((int)puVar7 + 0x12) = 0;
  *(undefined2 *)(puVar7 + 4) = uRam00147736;
  puVar7[3] = uRam00147732;
  uStack_6c = 2;
  _auStack_80 = ZEXT816(0);
  uStack_88 = CONCAT44(puVar7,puVar7 + 3);
  puStack_70 = auStack_c0;
  uStack_148 = CONCAT44(2,puStack_70);
  unnamed_function_5491(uVar6,&uStack_148);
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_74);
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_80._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_88._4_4_;
  if ((uStack_88._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,uStack_88._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_a8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  unnamed_function_5587(puVar11 + 2,0);
  uStack_fc = 6;
  uStack_100 = 0x147732;
  uStack_c4 = 0xc;
  uStack_c8 = 0x147739;
  uVar6 = *puVar11;
  uStack_150 = 0x600147732;
  pauVar8 = (undefined1 (*) [16])unnamed_function_7014(auStack_30,&uStack_150);
  auStack_c0 = *pauVar8;
  piStack_b0 = *(int **)pauVar8[1];
  piStack_ac = *(int **)(pauVar8[1] + 4);
  if (piStack_ac != (int *)0x0) {
    piStack_ac[1] = piStack_ac[1] + 1;
  }
  iVar4 = *(int *)(pauVar8[1] + 0xc);
  auStack_a8 = *(undefined1 (*) [8])(pauVar8[1] + 8);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uStack_a0 = *(undefined4 *)pauVar8[2];
  piStack_9c = *(int **)(pauVar8[2] + 4);
  if (piStack_9c != (int *)0x0) {
    *(int *)((int)piStack_9c + 4) = *(int *)((int)piStack_9c + 4) + 1;
  }
  uStack_f4 = 2;
  uStack_88 = 0;
  uStack_98 = 1;
  _auStack_80 = ZEXT816(0);
  uStack_90 = 0x3ff0000000000000;
  if ((double)(int)uVar5 <= dVar10) {
    uStack_90 = 0;
  }
  puStack_f8 = auStack_c0;
  uStack_158 = CONCAT44(2,puStack_f8);
  unnamed_function_5755(&uStack_f0,&uStack_158);
  uStack_160 = CONCAT44(uStack_c4,uStack_c8);
  uStack_188 = uStack_f0;
  auStack_180 = auStack_e8;
  auStack_170 = auStack_d8;
  unnamed_function_5354(uVar6,&uStack_160,&uStack_188);
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_74);
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_80._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_88._4_4_;
  if ((uStack_88._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,uStack_88._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_a8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(CONCAT44(uVar3,piStack_1c));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5559   WASM index 5559  Address 0x8055aea2 */

void unnamed_function_5559(int *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined1 (*pauVar3) [16];
  char *param1_00;
  longlong lVar4;
  double dVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [16];
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  double dStack_348;
  undefined8 uStack_340;
  undefined1 auStack_338 [16];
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
  undefined1 auStack_2b0 [16];
  undefined4 uStack_2a0;
  int *piStack_29c;
  undefined4 uStack_298;
  int *piStack_294;
  undefined4 uStack_290;
  int *piStack_28c;
  undefined1 uStack_288;
  undefined7 uStack_287;
  undefined8 uStack_280;
  int *piStack_278;
  int *piStack_274;
  undefined4 uStack_270;
  int *piStack_26c;
  undefined4 uStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined1 auStack_258 [16];
  undefined4 uStack_248;
  int *piStack_244;
  int *piStack_240;
  int *piStack_23c;
  undefined4 uStack_238;
  int *piStack_234;
  undefined1 auStack_230 [16];
  undefined4 uStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  int *piStack_214;
  undefined4 uStack_210;
  int *piStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined1 *puStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined1 *puStack_1c8;
  int aiStack_1c4 [3];
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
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
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_30;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  iVar8 = 0;
  puVar6 = (undefined4 *)*param1;
  uStack_204 = 10;
  uStack_208 = 0x1393f0;
  uStack_2b8 = 0xa001393f0;
  uVar2 = unnamed_function_7014(param2,&uStack_2b8);
  iVar10 = puVar6[1];
  auStack_230 = *(undefined1 (*) [16])(iVar10 + 0xac8);
  uStack_220 = *(undefined4 *)(iVar10 + 0xad8);
  piStack_21c = *(int **)(iVar10 + 0xadc);
  if (piStack_21c != (int *)0x0) {
    piStack_21c[1] = piStack_21c[1] + 1;
  }
  uStack_218 = *(undefined4 *)(iVar10 + 0xae0);
  piStack_214 = *(int **)(iVar10 + 0xae4);
  if (piStack_214 != (int *)0x0) {
    piStack_214[1] = piStack_214[1] + 1;
  }
  uStack_210 = *(undefined4 *)(iVar10 + 0xae8);
  piStack_20c = *(int **)(iVar10 + 0xaec);
  if (piStack_20c != (int *)0x0) {
    piStack_20c[1] = piStack_20c[1] + 1;
  }
  uStack_25c = 4;
  uStack_260 = 0x130c1b;
  uStack_2c0 = 0x400130c1b;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_230,&uStack_2c0);
  auStack_258 = *pauVar3;
  uStack_248 = *(undefined4 *)pauVar3[1];
  piStack_244 = *(int **)(pauVar3[1] + 4);
  if (piStack_244 != (int *)0x0) {
    piStack_244[1] = piStack_244[1] + 1;
  }
  piStack_240 = *(int **)(pauVar3[1] + 8);
  piStack_23c = *(int **)(pauVar3[1] + 0xc);
  if (piStack_23c != (int *)0x0) {
    piStack_23c[1] = piStack_23c[1] + 1;
  }
  uStack_238 = *(undefined4 *)pauVar3[2];
  piStack_234 = *(int **)(pauVar3[2] + 4);
  if (piStack_234 != (int *)0x0) {
    piStack_234[1] = piStack_234[1] + 1;
  }
  do {
    param1_00 = (char *)unnamed_function_7012(uVar2,iVar8);
    if (*param1_00 == '\x05') {
      auStack_2b0._0_8_ = 0xb00000000;
      auStack_2b0._0_4_ = 0x12f55c;
      uStack_2c8 = auStack_2b0._0_8_;
      uVar9 = unnamed_function_7014(param1_00,&uStack_2c8);
      iVar10 = unnamed_function_5754(uVar9);
      if (iVar10 == 0) goto code_r0x8055b0c3;
      aiStack_1c4[2] = 0xb;
      aiStack_1c4[1] = 0x12f55c;
      uStack_2d0 = 0xb0012f55c;
      pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_2d0);
      uStack_1b8 = 0x12f51d;
      auStack_1b0 = *pauVar3;
      iVar10 = *(int *)(pauVar3[1] + 4);
      auStack_1a0._0_8_ = *(undefined8 *)pauVar3[1];
      if (iVar10 != 0) {
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
      }
      auStack_1a0._8_4_ = *(undefined4 *)(pauVar3[1] + 8);
      auStack_1a0._12_4_ = *(undefined4 *)(pauVar3[1] + 0xc);
      if (auStack_1a0._12_4_ != 0) {
        *(int *)(auStack_1a0._12_4_ + 4) = *(int *)(auStack_1a0._12_4_ + 4) + 1;
      }
      uStack_190 = *(undefined4 *)pauVar3[2];
      iStack_18c = *(int *)(pauVar3[2] + 4);
      if (iStack_18c != 0) {
        *(int *)(iStack_18c + 4) = *(int *)(iStack_18c + 4) + 1;
      }
      aiStack_1c4[0] = 10;
      puStack_1c8 = (undefined1 *)0x154150;
      uStack_2d8 = 0xa00154150;
      pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_2d8);
      uStack_188 = 0x154146;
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
      iStack_1cc = 0xb;
      uStack_1d0 = 0x143a51;
      uStack_2e0 = 0xb00143a51;
      pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_2e0);
      uStack_158 = 0x143a47;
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
      uStack_1d4 = 10;
      puStack_1d8 = (undefined1 *)0x143a6f;
      uStack_2e8 = 0xa00143a6f;
      pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_2e8);
      uStack_128 = 0x143a66;
      auStack_120 = *pauVar3;
      iStack_10c = *(int *)(pauVar3[1] + 4);
      uStack_110 = *(undefined4 *)pauVar3[1];
      if (iStack_10c != 0) {
        *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
      }
      uStack_108 = *(undefined4 *)(pauVar3[1] + 8);
      iStack_104 = *(int *)(pauVar3[1] + 0xc);
      if (iStack_104 != 0) {
        *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
      }
      uStack_100 = *(undefined4 *)pauVar3[2];
      iStack_fc = *(int *)(pauVar3[2] + 4);
      if (iStack_fc != 0) {
        *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
      }
      uStack_1dc = 9;
      uStack_1e0 = 0x133a27;
      uStack_2f0 = 0x900133a27;
      pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_2f0);
      uStack_f8 = 0x133a1f;
      auStack_f0 = *pauVar3;
      iStack_dc = *(int *)(pauVar3[1] + 4);
      uStack_e0 = *(undefined4 *)pauVar3[1];
      if (iStack_dc != 0) {
        *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
      }
      uStack_d8 = *(undefined4 *)(pauVar3[1] + 8);
      iStack_d4 = *(int *)(pauVar3[1] + 0xc);
      if (iStack_d4 != 0) {
        *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
      }
      uStack_d0 = *(undefined4 *)pauVar3[2];
      iStack_cc = *(int *)(pauVar3[2] + 4);
      if (iStack_cc != 0) {
        *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
      }
      uStack_1e4 = 9;
      uStack_1e8 = 0x140287;
      uStack_2f8 = 0x900140287;
      uVar9 = unnamed_function_7014(param1_00,&uStack_2f8);
      iVar10 = unnamed_function_5749(uVar9);
      if (iVar10 == 0) {
        dVar5 = unnamed_function_5753(uVar9);
      }
      else {
        lVar4 = unnamed_function_5751(uVar9);
        dVar5 = (double)lVar4;
      }
      iVar10 = unnamed_function_5280(dVar5);
      auStack_a8 = ZEXT816(0);
      uStack_b0 = 0;
      uStack_1ec = 8;
      uStack_1f0 = 0x1437de;
      uStack_c0 = 2;
      uStack_c8 = 0x14027e;
      dStack_b8 = (double)iVar10;
      uStack_300 = 0x8001437de;
      pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_300);
      uStack_98 = 0x1437d5;
      auStack_90 = *pauVar3;
      iStack_7c = *(int *)(pauVar3[1] + 4);
      uStack_80 = *(undefined4 *)pauVar3[1];
      if (iStack_7c != 0) {
        *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
      }
      uStack_78 = *(undefined4 *)(pauVar3[1] + 8);
      iStack_74 = *(int *)(pauVar3[1] + 0xc);
      if (iStack_74 != 0) {
        *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
      }
      uStack_70 = *(undefined4 *)pauVar3[2];
      iStack_6c = *(int *)(pauVar3[2] + 4);
      if (iStack_6c != 0) {
        *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
      }
      uStack_1f4 = 10;
      uStack_1f8 = 0x143785;
      uStack_308 = 0xa00143785;
      pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_308);
      uStack_68 = 0x14377a;
      auStack_60 = *pauVar3;
      iStack_4c = *(int *)(pauVar3[1] + 4);
      uStack_50 = *(undefined4 *)pauVar3[1];
      if (iStack_4c != 0) {
        *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
      }
      uStack_48 = *(undefined4 *)(pauVar3[1] + 8);
      iStack_44 = *(int *)(pauVar3[1] + 0xc);
      if (iStack_44 != 0) {
        *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
      }
      uStack_40 = *(undefined4 *)pauVar3[2];
      iStack_3c = *(int *)(pauVar3[2] + 4);
      if (iStack_3c != 0) {
        *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
      }
      uStack_1fc = 0xe;
      uStack_200 = 0x1400e7;
      uStack_310 = 0xe001400e7;
      uVar9 = unnamed_function_7014(param1_00,&uStack_310);
      iVar10 = unnamed_function_5749(uVar9);
      if (iVar10 == 0) {
        dVar5 = unnamed_function_5753(uVar9);
      }
      else {
        lVar4 = unnamed_function_5751(uVar9);
        dVar5 = (double)lVar4;
      }
      iVar10 = unnamed_function_5280(dVar5);
      auStack_18 = ZEXT816(0);
      uStack_20 = 0;
      uStack_4 = 9;
      uStack_30 = 2;
      uStack_38 = 0x1400d9;
      dStack_28 = (double)iVar10;
      puStack_8 = &uStack_1b8;
      uStack_318 = CONCAT44(9,puStack_8);
      unnamed_function_5756(&uStack_288,&uStack_318);
      iVar10 = 0x1b0;
      do {
        piVar7 = *(int **)((int)aiStack_1c4 + iVar10 + 8);
        if ((piVar7 != (int *)0x0) && (iVar11 = piVar7[1], piVar7[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar11 = piVar7[2];
          if ((iVar11 == 0) || (piVar7[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = *(int **)((int)aiStack_1c4 + iVar10);
        if ((piVar7 != (int *)0x0) && (iVar11 = piVar7[1], piVar7[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar11 = piVar7[2];
          if ((iVar11 == 0) || (piVar7[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = *(int **)((int)&iStack_1cc + iVar10);
        if ((piVar7 != (int *)0x0) && (iVar11 = piVar7[1], piVar7[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar11 = piVar7[2];
          if ((iVar11 == 0) || (piVar7[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        iVar10 = iVar10 + -0x30;
      } while (iVar10 != 0);
    }
    else {
code_r0x8055b0c3:
      uStack_268 = 0;
      piStack_264 = (int *)0x0;
      piStack_278 = (int *)0x0;
      piStack_274 = (int *)0x0;
      uStack_270 = 0;
      piStack_26c = (int *)0x0;
      uStack_288 = 0;
      uStack_287 = 0;
      uStack_280 = 0;
    }
    unnamed_function_240(*piStack_240 + iVar8 * 0x28,&uStack_288);
    piVar7 = piStack_264;
    if ((piStack_264 != (int *)0x0) &&
       (iVar10 = piStack_264[1], piStack_264[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(piStack_264);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_26c;
    if ((piStack_26c != (int *)0x0) &&
       (iVar10 = piStack_26c[1], piStack_26c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(piStack_26c);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_274;
    if ((piStack_274 != (int *)0x0) &&
       (iVar10 = piStack_274[1], piStack_274[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(piStack_274);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    iVar8 = iVar8 + 1;
    if (iVar8 == 5) {
      aiStack_1c4[2] = 8;
      aiStack_1c4[1] = 0x13aedb;
      uStack_4 = 4;
      puStack_8 = (undefined4 *)0x144eb1;
      uStack_320 = 0x80013aedb;
      uVar2 = unnamed_function_7014(param2,&uStack_320);
      iVar8 = unnamed_function_5749(uVar2);
      if (iVar8 == 0) {
        dVar5 = unnamed_function_5753(uVar2);
      }
      else {
        lVar4 = unnamed_function_5751(uVar2);
        dVar5 = (double)lVar4;
      }
      iVar8 = unnamed_function_5280(dVar5);
      uStack_1b8 = CONCAT31(uStack_1b8._1_3_,2);
      auStack_1a0 = ZEXT816(0);
      uStack_340 = 0;
      auStack_338 = ZEXT816(0);
      dStack_348 = (double)iVar8;
      auStack_1b0._8_8_ = 0;
      auStack_1b0._0_8_ = dStack_348;
      uStack_328 = CONCAT44(uStack_4,puStack_8);
      uStack_350 = CONCAT44(uStack_1b4,uStack_1b8);
      uVar2 = (undefined4)((ulonglong)dVar5 >> 0x20);
      unnamed_function_7016(auStack_230,&uStack_328,&uStack_350);
      uVar9 = puVar6[1];
      uStack_280 = 0;
      uStack_288 = 3;
      piStack_274 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_274 + 0x17) = 4;
      *piStack_274 = 0x174328;
      piStack_274[1] = 0;
      piStack_274[2] = 0;
      *(undefined1 *)(piStack_274 + 4) = 0;
      piStack_274[3] = 0x6c69616d;
      aiStack_1c4[0] = 1;
      uStack_270 = 0;
      piStack_26c = (int *)0x0;
      uStack_268 = 0;
      piStack_264 = (int *)0x0;
      piStack_278 = piStack_274 + 3;
      puStack_1c8 = &uStack_288;
      uStack_358 = CONCAT44(1,puStack_1c8);
      unnamed_function_5491(uVar9,&uStack_358);
      piVar7 = piStack_264;
      if ((piStack_264 != (int *)0x0) &&
         (iVar8 = piStack_264[1], piStack_264[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_264);
        (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_26c;
      if ((piStack_26c != (int *)0x0) &&
         (iVar8 = piStack_26c[1], piStack_26c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_26c);
        (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_274;
      if ((piStack_274 != (int *)0x0) &&
         (iVar8 = piStack_274[1], piStack_274[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_274);
        (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      unnamed_function_5587(puVar6 + 2,0);
      uStack_1dc = 4;
      uStack_1e0 = 0x144eb1;
      iStack_1cc = 10;
      uStack_1d0 = 0x144f6e;
      uVar9 = *puVar6;
      uStack_360 = 0x400144eb1;
      pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_230,&uStack_360);
      auStack_2b0 = *pauVar3;
      uStack_2a0 = *(undefined4 *)pauVar3[1];
      piStack_29c = *(int **)(pauVar3[1] + 4);
      if (piStack_29c != (int *)0x0) {
        piStack_29c[1] = piStack_29c[1] + 1;
      }
      uStack_298 = *(undefined4 *)(pauVar3[1] + 8);
      piStack_294 = *(int **)(pauVar3[1] + 0xc);
      if (piStack_294 != (int *)0x0) {
        piStack_294[1] = piStack_294[1] + 1;
      }
      uStack_290 = *(undefined4 *)pauVar3[2];
      piStack_28c = *(int **)(pauVar3[2] + 4);
      if (piStack_28c != (int *)0x0) {
        piStack_28c[1] = piStack_28c[1] + 1;
      }
      uStack_1d4 = 1;
      puStack_1d8 = auStack_2b0;
      uStack_368 = CONCAT44(1,puStack_1d8);
      unnamed_function_5755(&uStack_288,&uStack_368);
      uStack_370 = CONCAT44(iStack_1cc,uStack_1d0);
      uStack_398 = CONCAT71(uStack_287,uStack_288);
      auStack_390._8_4_ = piStack_278;
      auStack_390._0_8_ = uStack_280;
      auStack_390._12_4_ = piStack_274;
      auStack_380._4_4_ = piStack_26c;
      auStack_380._0_4_ = uStack_270;
      auStack_380._8_4_ = uStack_268;
      auStack_380._12_4_ = piStack_264;
      unnamed_function_5354(uVar9,&uStack_370,&uStack_398);
      piVar7 = piStack_28c;
      if ((piStack_28c != (int *)0x0) &&
         (iVar8 = piStack_28c[1], piStack_28c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_28c);
        (**(code **)((ulonglong)*(uint *)(*piStack_28c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_294;
      if ((piStack_294 != (int *)0x0) &&
         (iVar8 = piStack_294[1], piStack_294[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_294);
        (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_29c;
      if ((piStack_29c != (int *)0x0) &&
         (iVar8 = piStack_29c[1], piStack_29c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_29c);
        (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar8 = piStack_234[1], piStack_234[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_23c;
      if ((piStack_23c != (int *)0x0) &&
         (iVar8 = piStack_23c[1], piStack_23c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_23c);
        (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_244;
      if ((piStack_244 != (int *)0x0) &&
         (iVar8 = piStack_244[1], piStack_244[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_244);
        (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_20c;
      if ((piStack_20c != (int *)0x0) &&
         (iVar8 = piStack_20c[1], piStack_20c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_20c);
        (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_214;
      if ((piStack_214 != (int *)0x0) &&
         (iVar8 = piStack_214[1], piStack_214[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_214);
        (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_21c;
      if ((piStack_21c != (int *)0x0) &&
         (iVar8 = piStack_21c[1], piStack_21c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(CONCAT44(uVar2,piStack_21c));
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      return;
    }
  } while( true );
}



/* F5560   WASM index 5560  Address 0x8055c095 */

void unnamed_function_5560(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  undefined4 uVar4;
  longlong lVar5;
  double param1_00;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined1 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined8 uStack_b8;
  int *piStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int *piStack_3c;
  int *piStack_38;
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
  
  puVar7 = (undefined4 *)*param1;
  iVar8 = puVar7[1];
  auStack_28 = *(undefined1 (*) [16])(iVar8 + 0xac8);
  uStack_18 = *(undefined4 *)(iVar8 + 0xad8);
  piStack_14 = *(int **)(iVar8 + 0xadc);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(iVar8 + 0xae0);
  piStack_c = *(int **)(iVar8 + 0xae4);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)(iVar8 + 0xae8);
  piStack_4 = *(int **)(iVar8 + 0xaec);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_54 = 4;
  uStack_58 = 0x130c1b;
  uStack_108 = 0x400130c1b;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_108);
  auStack_50 = *pauVar3;
  uStack_40 = *(undefined4 *)pauVar3[1];
  piStack_3c = *(int **)(pauVar3[1] + 4);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  piStack_38 = *(int **)(pauVar3[1] + 8);
  piStack_34 = *(int **)(pauVar3[1] + 0xc);
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  uStack_30 = *(undefined4 *)pauVar3[2];
  piStack_2c = *(int **)(pauVar3[2] + 4);
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  iVar8 = 0;
  do {
    uStack_60 = 0;
    piStack_5c = (int *)0x0;
    uStack_70 = 0;
    piStack_6c = (int *)0x0;
    uStack_68 = 0;
    piStack_64 = (int *)0x0;
    auStack_80 = ZEXT816(0);
    unnamed_function_240(*piStack_38 + iVar8 * 0x28,auStack_80);
    piVar1 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar9 = piStack_5c[1], piStack_5c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar9 = piVar1[2];
      if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar9 = piStack_64[1], piStack_64[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar9 = piVar1[2];
      if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar9 = piStack_6c[1], piStack_6c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar9 = piVar1[2];
      if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 5);
  uStack_8c = 8;
  uStack_90 = 0x13aedb;
  uStack_84 = 4;
  uStack_88 = 0x144eb1;
  uStack_110 = 0x80013aedb;
  uVar4 = unnamed_function_7014(param2,&uStack_110);
  iVar8 = unnamed_function_5749(uVar4);
  if (iVar8 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar5 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar5;
  }
  iVar8 = unnamed_function_5280(param1_00);
  auStack_80[0] = 2;
  uStack_70 = 0;
  piStack_6c = (int *)0x0;
  uStack_68 = 0;
  piStack_64 = (int *)0x0;
  uStack_60 = 0;
  piStack_5c = (int *)0x0;
  uStack_130 = 0;
  auStack_128 = ZEXT816(0);
  dStack_138 = (double)iVar8;
  auStack_80._8_8_ = dStack_138;
  uStack_118 = CONCAT44(uStack_84,uStack_88);
  uStack_140 = auStack_80._0_8_;
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_7016(auStack_28,&uStack_118,&uStack_140);
  uVar6 = puVar7[1];
  uStack_b8 = 0;
  uStack_c0 = 3;
  piStack_ac = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_ac + 0x17) = 4;
  *piStack_ac = 0x174328;
  piStack_ac[1] = 0;
  piStack_ac[2] = 0;
  *(undefined1 *)(piStack_ac + 4) = 0;
  piStack_ac[3] = 0x6c69616d;
  uStack_94 = 1;
  _auStack_a8 = ZEXT816(0);
  piStack_b0 = piStack_ac + 3;
  puStack_98 = &uStack_c0;
  uStack_148 = CONCAT44(1,puStack_98);
  unnamed_function_5491(uVar6,&uStack_148);
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar8 = piStack_9c[1], piStack_9c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar2 = CONCAT44(uVar4,auStack_a8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = *(int *)(uVar6 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar6 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar8 = piStack_ac[1], piStack_ac[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  unnamed_function_5587(puVar7 + 2,0);
  uStack_fc = 4;
  uStack_100 = 0x144eb1;
  uStack_c4 = 10;
  uStack_c8 = 0x144f6e;
  uVar6 = *puVar7;
  uStack_150 = 0x400144eb1;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_150);
  auStack_f8 = *pauVar3;
  uStack_e8 = *(undefined4 *)pauVar3[1];
  piStack_e4 = *(int **)(pauVar3[1] + 4);
  if (piStack_e4 != (int *)0x0) {
    piStack_e4[1] = piStack_e4[1] + 1;
  }
  uStack_e0 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_dc = *(int **)(pauVar3[1] + 0xc);
  if (piStack_dc != (int *)0x0) {
    piStack_dc[1] = piStack_dc[1] + 1;
  }
  uStack_d8 = *(undefined4 *)pauVar3[2];
  piStack_d4 = *(int **)(pauVar3[2] + 4);
  if (piStack_d4 != (int *)0x0) {
    piStack_d4[1] = piStack_d4[1] + 1;
  }
  uStack_cc = 1;
  puStack_d0 = auStack_f8;
  uStack_158 = CONCAT44(1,puStack_d0);
  unnamed_function_5755(&uStack_c0,&uStack_158);
  uStack_160 = CONCAT44(uStack_c4,uStack_c8);
  uStack_188 = CONCAT71(uStack_bf,uStack_c0);
  auStack_180._8_4_ = piStack_b0;
  auStack_180._0_8_ = uStack_b8;
  auStack_180._12_4_ = piStack_ac;
  auStack_170 = _auStack_a8;
  unnamed_function_5354(uVar6,&uStack_160,&uStack_188);
  piVar1 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) && (iVar8 = piStack_d4[1], piStack_d4[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_dc;
  if ((piStack_dc != (int *)0x0) && (iVar8 = piStack_dc[1], piStack_dc[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) && (iVar8 = piStack_e4[1], piStack_e4[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar8 = piStack_2c[1], piStack_2c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    uVar2 = CONCAT44(uVar4,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    uVar2 = CONCAT44(uVar4,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5561   WASM index 5561  Address 0x8055ca31 */

void unnamed_function_5561(int *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  uint param2_00;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  longlong lVar9;
  double param1_00;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [8];
  undefined8 uStack_130;
  undefined1 auStack_128 [4];
  undefined1 auStack_124 [12];
  undefined4 uStack_118;
  int iStack_114;
  undefined8 uStack_110;
  int *piStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined1 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  char cStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [12];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar10 = (int *)*param1;
  _auStack_18 = ZEXT816(0);
  uStack_28 = 0;
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
  uStack_30 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  uStack_34 = 5;
  uStack_38 = 0x13b727;
  auStack_14._0_4_ = puVar3;
  auStack_18 = (undefined1  [4])(puVar3 + 3);
  uStack_1a0 = 0x50013b727;
  uVar4 = unnamed_function_7014(param2,&uStack_1a0);
  iVar5 = unnamed_function_7011(uVar4);
  param2_00 = 0;
  if (iVar5 != 0) {
    do {
      uVar6 = unnamed_function_7012(uVar4,param2_00);
      unnamed_function_5689(&uStack_140,uVar6);
      unnamed_function_5447(auStack_60,&uStack_140);
      uStack_1a8 = uStack_40;
      auStack_1b8 = auStack_50;
      auStack_1c8 = auStack_60;
      unnamed_function_7013(&uStack_30,auStack_1c8);
      if (cStack_68 == '\x01') {
        unnamed_function_5330(&uStack_140);
      }
      uVar7 = unnamed_function_7011(uVar4);
    } while ((param2_00 + 1 < uVar7) && (bVar1 = param2_00 < 3, param2_00 = param2_00 + 1, bVar1));
  }
  uStack_17c = 0xb;
  uStack_180 = 0x12f55c;
  iStack_144 = 4;
  uStack_148 = 0x147741;
  iVar5 = *piVar10;
  uStack_1d0 = 0xb0012f55c;
  pauVar8 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1d0);
  uStack_140 = 0x12f51d;
  _auStack_138 = *pauVar8;
  iVar12 = *(int *)(pauVar8[1] + 4);
  _auStack_128 = *(undefined8 *)pauVar8[1];
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  auStack_124._4_4_ = *(undefined4 *)(pauVar8[1] + 8);
  auStack_124._8_4_ = *(undefined4 *)(pauVar8[1] + 0xc);
  if (auStack_124._8_4_ != 0) {
    *(int *)(auStack_124._8_4_ + 4) = *(int *)(auStack_124._8_4_ + 4) + 1;
  }
  uStack_118 = *(undefined4 *)pauVar8[2];
  iStack_114 = *(int *)(pauVar8[2] + 4);
  if (iStack_114 != 0) {
    *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
  }
  uStack_184 = 9;
  uStack_188 = 0x131e12;
  uStack_1d8 = 0x900131e12;
  pauVar8 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1d8);
  uStack_110 = CONCAT44(uStack_110._4_4_,0x131e0a);
  auVar13 = *pauVar8;
  piStack_108 = auVar13._0_4_;
  piStack_104 = auVar13._4_4_;
  uStack_100 = auVar13._8_4_;
  piStack_fc = auVar13._12_4_;
  piStack_f4 = *(int **)(pauVar8[1] + 4);
  uStack_f8 = *(undefined4 *)pauVar8[1];
  if (piStack_f4 != (int *)0x0) {
    *(int *)((int)piStack_f4 + 4) = *(int *)((int)piStack_f4 + 4) + 1;
  }
  uStack_f0 = *(undefined4 *)(pauVar8[1] + 8);
  iStack_ec = *(int *)(pauVar8[1] + 0xc);
  if (iStack_ec != 0) {
    *(int *)(iStack_ec + 4) = *(int *)(iStack_ec + 4) + 1;
  }
  uStack_e8 = *(undefined4 *)pauVar8[2];
  iStack_e4 = *(int *)(pauVar8[2] + 4);
  if (iStack_e4 != 0) {
    *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
  }
  uStack_e0 = 0x134f22;
  auStack_d8._1_7_ = uStack_2f;
  auStack_d8[0] = uStack_30;
  auStack_d8._8_8_ = uStack_28;
  uStack_c8 = uStack_20;
  piStack_c4 = piStack_1c;
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_c0 = auStack_18;
  iStack_bc = auStack_14._0_4_;
  if (auStack_14._0_4_ != 0) {
    *(int *)(auStack_14._0_4_ + 4) = *(int *)(auStack_14._0_4_ + 4) + 1;
  }
  uStack_b8 = auStack_14._4_4_;
  iStack_b4 = auStack_14._8_4_;
  if (auStack_14._8_4_ != 0) {
    *(int *)(auStack_14._8_4_ + 4) = *(int *)(auStack_14._8_4_ + 4) + 1;
  }
  uStack_18c = 5;
  uStack_190 = 0x13d75f;
  uStack_1e0 = 0x50013d75f;
  uVar4 = unnamed_function_7014(param2,&uStack_1e0);
  iVar12 = unnamed_function_5749(uVar4);
  if (iVar12 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar9 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar9;
  }
  iVar12 = unnamed_function_5280(param1_00);
  uStack_174 = 4;
  uStack_98 = 0;
  uStack_a8 = 2;
  uStack_b0 = 0x13d711;
  auStack_90 = ZEXT816(0);
  dStack_a0 = (double)iVar12;
  puStack_178 = &uStack_140;
  uStack_1e8 = CONCAT44(4,puStack_178);
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5756(&uStack_170,&uStack_1e8);
  uStack_1f0 = CONCAT44(iStack_144,uStack_148);
  uStack_218 = uStack_170;
  auStack_210 = auStack_168;
  auStack_200 = auStack_158;
  uVar2 = CONCAT44(uVar4,iVar5 + 0xac8);
  unnamed_function_7016(iVar5 + 0xac8,&uStack_1f0,&uStack_218);
  iVar5 = 0xc0;
  do {
    piVar11 = *(int **)((int)&iStack_144 + iVar5);
    if ((piVar11 != (int *)0x0) && (iVar12 = piVar11[1], piVar11[1] = iVar12 + -1, iVar12 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar2);
      iVar12 = piVar11[2];
      if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
      }
    }
    piVar11 = *(int **)(auStack_158 + iVar5 + 0xc);
    if ((piVar11 != (int *)0x0) && (iVar12 = piVar11[1], piVar11[1] = iVar12 + -1, iVar12 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar2);
      iVar12 = piVar11[2];
      if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
      }
    }
    piVar11 = *(int **)(auStack_158 + iVar5 + 4);
    if ((piVar11 != (int *)0x0) && (iVar12 = piVar11[1], piVar11[1] = iVar12 + -1, iVar12 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar2);
      iVar12 = piVar11[2];
      if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
      }
    }
    iVar5 = iVar5 + -0x30;
  } while (iVar5 != 0);
  iVar5 = *piVar10;
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uStack_130;
  _auStack_138 = auVar13 << 0x40;
  uStack_140 = CONCAT31(uStack_140._1_3_,3);
  uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar3 + 0x17) = 4;
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  *(undefined1 *)(puVar3 + 4) = 0;
  puVar3[3] = 0x6c69616d;
  _auStack_128 = ZEXT816(0);
  uStack_110 = 0;
  uStack_118 = CONCAT31(uStack_118._1_3_,3);
  uStack_130._0_4_ = puVar3 + 3;
  uStack_130._4_4_ = puVar3;
  piStack_104 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_104 + 0x17) = 4;
  *piStack_104 = 0x174328;
  piStack_104[1] = 0;
  piStack_104[2] = 0;
  *(undefined1 *)(piStack_104 + 4) = 0;
  piStack_104[3] = 0x64616572;
  uStack_194 = 2;
  uStack_100 = 0;
  piStack_fc = (int *)0x0;
  uStack_f8 = 0;
  piStack_f4 = (int *)0x0;
  piStack_108 = piStack_104 + 3;
  puStack_198 = &uStack_140;
  uStack_220 = CONCAT44(2,puStack_198);
  unnamed_function_5491(iVar5,&uStack_220);
  piVar11 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) && (iVar5 = piStack_f4[1], piStack_f4[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar11 = piStack_fc;
  if ((piStack_fc != (int *)0x0) && (iVar5 = piStack_fc[1], piStack_fc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar11 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar5 = piStack_104[1], piStack_104[1] = iVar5 + -1, iVar5 == 0)) {
    uVar2 = CONCAT44(uVar4,piStack_104);
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_124._8_4_;
  if (((int *)auStack_124._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_124._8_4_ + 4), *(int *)(auStack_124._8_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar2 = CONCAT44(uVar4,auStack_124._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_124._8_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_124._0_4_;
  if (((int *)auStack_124._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_124._0_4_ + 4), *(int *)(auStack_124._0_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar2 = CONCAT44(uVar4,auStack_124._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_124._0_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar11 = uStack_130._4_4_;
  if ((uStack_130._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar2 = CONCAT44(uVar4,uStack_130._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  unnamed_function_5587(piVar10 + 1,0);
  uStack_4 = 10;
  uStack_8 = 0x14777d;
  _auStack_138 = ZEXT816(0);
  _auStack_128 = ZEXT816(0);
  uStack_140 = CONCAT31(uStack_140._1_3_,4);
  iVar5 = piVar10[3];
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_124._0_4_ = puVar3;
  auStack_128 = (undefined1  [4])(puVar3 + 3);
  uStack_228 = CONCAT44(uStack_4,uStack_8);
  uStack_250 = CONCAT44(uStack_13c,uStack_140);
  auStack_248 = _auStack_138;
  uStack_230 = auStack_124._4_8_;
  uStack_238 = _auStack_128;
  unnamed_function_5354(iVar5,&uStack_228,&uStack_250);
  uVar6 = auStack_14._8_4_;
  if (((int *)auStack_14._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar2 = CONCAT44(uVar4,auStack_14._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_14._0_4_;
  if (((int *)auStack_14._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar2 = CONCAT44(uVar4,auStack_14._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar10 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(CONCAT44(uVar4,piStack_1c));
    iVar5 = piVar10[2];
    if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  return;
}



/* F5562   WASM index 5562  Address 0x8055d4bc */

void unnamed_function_5562(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param1;
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_10 = 0xa00145259;
  param3_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_5588(param1_00,0x147741,param3_00);
  return;
}



/* F5563   WASM index 5563  Address 0x8055d4ff */

void unnamed_function_5563(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined4 uVar5;
  undefined4 param2_00;
  uint uVar6;
  longlong lVar7;
  double param1_00;
  int *piVar8;
  uint uVar9;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  undefined8 uStack_118;
  int *piStack_110;
  int *piStack_10c;
  int *piStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined1 uStack_f8;
  undefined8 uStack_f0;
  int *piStack_e8;
  int *piStack_e4;
  undefined1 auStack_e0 [12];
  int *piStack_d4;
  undefined1 *puStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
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
  
  piVar8 = (int *)*param1;
  uStack_2c = 4;
  uStack_30 = 0x147741;
  uStack_128 = 0x400147741;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(*piVar8 + 0xac8,&uStack_128);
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
  unnamed_function_5587(piVar8 + 1,0);
  iVar4 = unnamed_function_5754(auStack_28);
  if (iVar4 != 0) {
    uStack_34 = 5;
    uStack_38 = 0x12f51d;
    uStack_130 = 0x50012f51d;
    uVar5 = unnamed_function_7014(auStack_28,&uStack_130);
    uStack_3c = 0xb;
    uStack_40 = 0x12f55c;
    uStack_138 = 0xb0012f55c;
    param2_00 = unnamed_function_7014(param2,&uStack_138);
    iVar4 = unnamed_function_5759(uVar5,param2_00);
    if (iVar4 != 0) {
      uStack_44 = 0xe;
      uStack_48 = 0x1315d5;
      uStack_140 = 0xe001315d5;
      uVar5 = unnamed_function_7014(param2,&uStack_140);
      iVar4 = unnamed_function_5749(uVar5);
      if (iVar4 == 0) {
        param1_00 = unnamed_function_5753(uVar5);
      }
      else {
        lVar7 = unnamed_function_5751(uVar5);
        param1_00 = (double)lVar7;
      }
      iVar4 = unnamed_function_5280(param1_00);
      in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
      uVar9 = iVar4 - 1;
      if (uVar9 < 4) {
        uStack_74 = 5;
        uStack_78 = 0x134f22;
        uStack_148 = 0x500134f22;
        pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_148);
        auStack_70 = *pauVar3;
        uStack_60 = *(undefined4 *)pauVar3[1];
        piStack_5c = *(int **)(pauVar3[1] + 4);
        if (piStack_5c != (int *)0x0) {
          piStack_5c[1] = piStack_5c[1] + 1;
        }
        piStack_58 = *(int **)(pauVar3[1] + 8);
        piStack_54 = *(int **)(pauVar3[1] + 0xc);
        if (piStack_54 != (int *)0x0) {
          piStack_54[1] = piStack_54[1] + 1;
        }
        uStack_50 = *(undefined4 *)pauVar3[2];
        piStack_4c = *(int **)(pauVar3[2] + 4);
        if (piStack_4c != (int *)0x0) {
          piStack_4c[1] = piStack_4c[1] + 1;
        }
        uVar6 = unnamed_function_7011(auStack_70);
        if (uVar9 < uVar6) {
          uStack_100 = 0;
          piStack_fc = (int *)0x0;
          piStack_110 = (int *)0x0;
          piStack_10c = (int *)0x0;
          piStack_108 = (int *)0x0;
          piStack_104 = (int *)0x0;
          uStack_120 = 0;
          uStack_11f = 0;
          uStack_118 = 0;
          unnamed_function_240(*piStack_58 + uVar9 * 0x28,&uStack_120);
          piVar1 = piStack_fc;
          if ((piStack_fc != (int *)0x0) &&
             (iVar4 = piStack_fc[1], piStack_fc[1] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_fc);
            (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar4 = piVar1[2];
            if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar1 = piStack_104;
          if ((piStack_104 != (int *)0x0) &&
             (iVar4 = piStack_104[1], piStack_104[1] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_104);
            (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar4 = piVar1[2];
            if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar1 = piStack_10c;
          if ((piStack_10c != (int *)0x0) &&
             (iVar4 = piStack_10c[1], piStack_10c[1] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_10c);
            (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar4 = piVar1[2];
            if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
        }
        else {
          uVar6 = unnamed_function_7011(auStack_70);
          if (uVar6 < uVar9) {
            uStack_80 = 0;
            auStack_90 = ZEXT816(0);
            auStack_a0 = ZEXT816(0);
            do {
              uStack_150 = uStack_80;
              auStack_160 = auStack_90;
              auStack_170 = auStack_a0;
              unnamed_function_7013(auStack_70,auStack_170);
              uVar6 = unnamed_function_7011(auStack_70);
            } while (uVar6 < uVar9);
          }
          uStack_a8 = 0;
          auStack_b8 = ZEXT816(0);
          auStack_c8 = ZEXT816(0);
          uStack_198 = 0;
          auStack_190 = ZEXT816(0);
          auStack_180 = ZEXT816(0);
          unnamed_function_7013(auStack_70,&uStack_198);
        }
        iVar4 = *piVar8;
        uStack_118 = 0;
        uStack_120 = 3;
        piStack_10c = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_10c + 0x17) = 4;
        *piStack_10c = 0x174328;
        piStack_10c[1] = 0;
        piStack_10c[2] = 0;
        *(undefined1 *)(piStack_10c + 4) = 0;
        piStack_10c[3] = 0x6c69616d;
        piStack_108 = (int *)0x0;
        piStack_104 = (int *)0x0;
        uStack_100 = 0;
        piStack_fc = (int *)0x0;
        uStack_f0 = 0;
        uStack_f8 = 3;
        piStack_110 = piStack_10c + 3;
        piStack_e4 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_e4 + 0x17) = 4;
        *piStack_e4 = 0x174328;
        piStack_e4[1] = 0;
        piStack_e4[2] = 0;
        *(undefined1 *)(piStack_e4 + 4) = 0;
        piStack_e4[3] = 0x64616572;
        uStack_cc = 2;
        _auStack_e0 = ZEXT816(0);
        piStack_e8 = piStack_e4 + 3;
        puStack_d0 = &uStack_120;
        uStack_1a0 = CONCAT44(2,puStack_d0);
        unnamed_function_5491(iVar4,&uStack_1a0);
        piVar1 = piStack_d4;
        if ((piStack_d4 != (int *)0x0) &&
           (iVar4 = piStack_d4[1], piStack_d4[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar5 = auStack_e0._4_4_;
        if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_e0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = *(int *)(uVar5 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_e4;
        if ((piStack_e4 != (int *)0x0) &&
           (iVar4 = piStack_e4[1], piStack_e4[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_e4);
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_fc;
        if ((piStack_fc != (int *)0x0) &&
           (iVar4 = piStack_fc[1], piStack_fc[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_104;
        if ((piStack_104 != (int *)0x0) &&
           (iVar4 = piStack_104[1], piStack_104[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_104);
          (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_10c;
        if ((piStack_10c != (int *)0x0) &&
           (iVar4 = piStack_10c[1], piStack_10c[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_10c);
          (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_54;
        if ((piStack_54 != (int *)0x0) &&
           (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_54);
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_5c;
        if ((piStack_5c != (int *)0x0) &&
           (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_5c);
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
      }
      auStack_70._0_8_ = 0xa00000000;
      auStack_70._0_4_ = 0x14777d;
      uStack_118 = 0;
      piStack_110 = (int *)0x0;
      piStack_10c = (int *)0x0;
      piStack_108 = (int *)0x0;
      piStack_104 = (int *)0x0;
      uStack_100 = 0;
      piStack_fc = (int *)0x0;
      uStack_120 = 4;
      iVar4 = piVar8[3];
      piStack_104 = (int *)export::_Znwm(0x18);
      piStack_104[5] = 0;
      *piStack_104 = 0x1743b8;
      *(undefined1 (*) [16])(piStack_104 + 1) = ZEXT816(0);
      piStack_108 = piStack_104 + 3;
      uStack_1a8 = auStack_70._0_8_;
      uStack_1d0 = CONCAT71(uStack_11f,uStack_120);
      auStack_1c8._8_4_ = piStack_110;
      auStack_1c8._0_8_ = uStack_118;
      auStack_1c8._12_4_ = piStack_10c;
      uStack_1b0 = CONCAT44(piStack_fc,uStack_100);
      uStack_1b8 = CONCAT44(piStack_104,piStack_108);
      unnamed_function_5354(iVar4,&uStack_1a8,&uStack_1d0);
    }
  }
  piVar8 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar8 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar8 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  return;
}



/* F5564   WASM index 5564  Address 0x8055dfac */

void unnamed_function_5564(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param1;
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_10 = 0xa00145259;
  param3_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_5588(param1_00,0x13b45a,param3_00);
  return;
}



/* F5565   WASM index 5565  Address 0x8055dfef */

void unnamed_function_5565(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  int *piStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  int *piStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar7 = (int *)*param1;
  uStack_34 = 4;
  uStack_38 = 0x147741;
  uStack_f0 = 0x400147741;
  pauVar4 = (undefined1 (*) [16])unnamed_function_7014(*piVar7 + 0xac8,&uStack_f0);
  auStack_30 = *pauVar4;
  uStack_20 = *(undefined4 *)pauVar4[1];
  piStack_1c = *(int **)(pauVar4[1] + 4);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_18 = *(undefined4 *)(pauVar4[1] + 8);
  piStack_14 = *(int **)(pauVar4[1] + 0xc);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)pauVar4[2];
  piStack_c = *(int **)(pauVar4[2] + 4);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  unnamed_function_5587(piVar7 + 1,0);
  iVar5 = unnamed_function_5754(auStack_30);
  if (iVar5 != 0) {
    uStack_64 = 5;
    uStack_68 = 0x134f22;
    uStack_f8 = 0x500134f22;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(auStack_30,&uStack_f8);
    auStack_60 = *pauVar4;
    uStack_50 = *(undefined4 *)pauVar4[1];
    piStack_4c = *(int **)(pauVar4[1] + 4);
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    piStack_48 = *(int **)(pauVar4[1] + 8);
    piStack_44 = *(int **)(pauVar4[1] + 0xc);
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    uStack_40 = *(undefined4 *)pauVar4[2];
    piStack_3c = *(int **)(pauVar4[2] + 4);
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    uVar3 = 0;
    do {
      uVar6 = unnamed_function_7011(auStack_60);
      if (uVar3 < uVar6) {
        uStack_c8 = 0;
        piStack_c4 = (int *)0x0;
        piStack_d8 = (int *)0x0;
        piStack_d4 = (int *)0x0;
        piStack_d0 = (int *)0x0;
        piStack_cc = (int *)0x0;
        uStack_e8 = 0;
        uStack_e7 = 0;
        uStack_e0 = 0;
        unnamed_function_240(*piStack_48 + uVar3 * 0x28,&uStack_e8);
        piVar1 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar5 = piStack_c4[1], piStack_c4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar5 = piStack_cc[1], piStack_cc[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_d4;
        if ((piStack_d4 != (int *)0x0) &&
           (iVar5 = piStack_d4[1], piStack_d4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
      else {
        uStack_70 = 0;
        auStack_80 = ZEXT816(0);
        auStack_90 = ZEXT816(0);
        uStack_120 = 0;
        auStack_118 = ZEXT816(0);
        auStack_108 = ZEXT816(0);
        unnamed_function_7013(auStack_60,&uStack_120);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 4);
    iVar5 = *piVar7;
    uStack_e0 = 0;
    uStack_e8 = 3;
    piStack_d4 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_d4 + 0x17) = 4;
    *piStack_d4 = 0x174328;
    piStack_d4[1] = 0;
    piStack_d4[2] = 0;
    *(undefined1 *)(piStack_d4 + 4) = 0;
    piStack_d4[3] = 0x6c69616d;
    piStack_d0 = (int *)0x0;
    piStack_cc = (int *)0x0;
    uStack_c8 = 0;
    piStack_c4 = (int *)0x0;
    uStack_b8 = 0;
    uStack_c0 = 3;
    piStack_d8 = piStack_d4 + 3;
    piStack_ac = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_ac + 0x17) = 4;
    *piStack_ac = 0x174328;
    piStack_ac[1] = 0;
    piStack_ac[2] = 0;
    *(undefined1 *)(piStack_ac + 4) = 0;
    piStack_ac[3] = 0x64616572;
    uStack_94 = 2;
    _auStack_a8 = ZEXT816(0);
    piStack_b0 = piStack_ac + 3;
    puStack_98 = &uStack_e8;
    uStack_128 = CONCAT44(2,puStack_98);
    unnamed_function_5491(iVar5,&uStack_128);
    piVar1 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar5 = piStack_9c[1], piStack_9c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar5 = piStack_ac[1], piStack_ac[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar5 = piStack_c4[1], piStack_c4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar5 = piStack_cc[1], piStack_cc[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_d4;
    if ((piStack_d4 != (int *)0x0) &&
       (iVar5 = piStack_d4[1], piStack_d4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_4 = 10;
    uStack_8 = 0x14777d;
    uStack_e0 = 0;
    piStack_d8 = (int *)0x0;
    piStack_d4 = (int *)0x0;
    piStack_d0 = (int *)0x0;
    piStack_cc = (int *)0x0;
    uStack_c8 = 0;
    piStack_c4 = (int *)0x0;
    uStack_e8 = 4;
    iVar5 = piVar7[3];
    piStack_cc = (int *)export::_Znwm(0x18);
    piStack_cc[5] = 0;
    *piStack_cc = 0x1743b8;
    *(undefined1 (*) [16])(piStack_cc + 1) = ZEXT816(0);
    piStack_d0 = piStack_cc + 3;
    uStack_130 = CONCAT44(uStack_4,uStack_8);
    uStack_158 = CONCAT71(uStack_e7,uStack_e8);
    auStack_150._8_4_ = piStack_d8;
    auStack_150._0_8_ = uStack_e0;
    auStack_150._12_4_ = piStack_d4;
    uStack_138 = CONCAT44(piStack_c4,uStack_c8);
    uStack_140 = CONCAT44(piStack_cc,piStack_d0);
    unnamed_function_5354(iVar5,&uStack_130,&uStack_158);
    piVar7 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar5 = piVar7[2];
      if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar5 = piVar7[2];
      if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar5 = piVar7[2];
      if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  piVar7 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F5566   WASM index 5566  Address 0x8055e96f */

void unnamed_function_5566(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param1;
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_10 = 0xa00145259;
  param3_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_5588(param1_00,0x13bcd6,param3_00);
  return;
}



/* F5567   WASM index 5567  Address 0x8055e9b2 */

void unnamed_function_5567(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  double param1_00;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [8];
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  double dStack_b8;
  int *piStack_b0;
  int *piStack_ac;
  undefined4 *puStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined1 uStack_98;
  undefined8 uStack_90;
  int *piStack_88;
  int *piStack_84;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar8 = (undefined4 *)*param1;
  uStack_34 = 4;
  uStack_38 = 0x147741;
  uStack_108 = 0x400147741;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(puVar8[1] + 0xac8,&uStack_108);
  auStack_30 = *pauVar3;
  uStack_20 = *(undefined4 *)pauVar3[1];
  piStack_1c = *(int **)(pauVar3[1] + 4);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_18 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_14 = *(int **)(pauVar3[1] + 0xc);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)pauVar3[2];
  piStack_c = *(int **)(pauVar3[2] + 4);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  iVar4 = unnamed_function_5754(auStack_30);
  if (iVar4 != 0) {
    uStack_3c = 4;
    uStack_40 = 0x13d711;
    uStack_68 = 2;
    auStack_60 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
    auStack_130 = ZEXT816(0);
    auStack_120 = ZEXT816(0);
    uStack_110 = 0x40013d711;
    uStack_138 = CONCAT71(uStack_67,2);
    unnamed_function_7016(auStack_30,&uStack_110,&uStack_138);
    uVar5 = puVar8[1];
    dStack_b8 = 0.0;
    uStack_c0 = 3;
    piStack_ac = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_ac + 0x17) = 4;
    *piStack_ac = 0x174328;
    piStack_ac[1] = 0;
    piStack_ac[2] = 0;
    *(undefined1 *)(piStack_ac + 4) = 0;
    piStack_ac[3] = 0x6c69616d;
    puStack_a8 = (undefined4 *)0x0;
    piStack_a4 = (int *)0x0;
    uStack_a0 = 0;
    piStack_9c = (int *)0x0;
    uStack_90 = 0;
    uStack_98 = 3;
    piStack_b0 = piStack_ac + 3;
    piStack_84 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_84 + 0x17) = 4;
    *piStack_84 = 0x174328;
    piStack_84[1] = 0;
    piStack_84[2] = 0;
    *(undefined1 *)(piStack_84 + 4) = 0;
    piStack_84[3] = 0x64616572;
    uStack_6c = 2;
    _auStack_80 = ZEXT816(0);
    piStack_88 = piStack_84 + 3;
    puStack_70 = &uStack_c0;
    uStack_140 = CONCAT44(2,puStack_70);
    unnamed_function_5491(uVar5,&uStack_140);
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_80._4_4_;
    if (((int *)auStack_80._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,auStack_80._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar4 = piStack_a4[1], piStack_a4[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_ac));
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  uStack_c4 = 6;
  uStack_c8 = 0x12ebe3;
  uStack_148 = 0x60012ebe3;
  uVar5 = unnamed_function_7014(param2,&uStack_148);
  iVar4 = unnamed_function_5749(uVar5);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar5);
  }
  else {
    lVar7 = unnamed_function_5751(uVar5);
    param1_00 = (double)lVar7;
  }
  iVar4 = unnamed_function_5280(param1_00);
  uStack_a0 = 0;
  piStack_9c = (int *)0x0;
  piStack_b0 = (int *)0x0;
  piStack_ac = (int *)0x0;
  puStack_a8 = (undefined4 *)0x0;
  piStack_a4 = (int *)0x0;
  iVar9 = puVar8[1];
  *(undefined1 *)(iVar9 + 0x538) = 1;
  uStack_c0 = 2;
  dStack_b8 = (double)iVar4;
  uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_240(iVar9 + 0x540,&uStack_c0);
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar5,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
    uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar4 = piStack_a4[1], piStack_a4[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar5,piStack_a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar2);
    uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar5,piStack_ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar2);
    uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar10 = puVar8[1];
  dStack_b8 = 0.0;
  uStack_c0 = 3;
  piStack_ac = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_ac + 0x17) = 5;
  *piStack_ac = 0x174328;
  piStack_ac[1] = 0;
  piStack_ac[2] = 0;
  *(undefined1 *)((int)piStack_ac + 0x11) = 0;
  *(undefined1 *)(piStack_ac + 4) = uRam00134c14;
  piStack_ac[3] = iRam00134c10;
  uStack_cc = 1;
  puStack_a8 = (undefined4 *)0x0;
  piStack_a4 = (int *)0x0;
  uStack_a0 = 0;
  piStack_9c = (int *)0x0;
  piStack_b0 = piStack_ac + 3;
  puStack_d0 = &uStack_c0;
  uStack_150 = CONCAT44(1,puStack_d0);
  unnamed_function_5491(uVar10,&uStack_150);
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar5,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
    uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar4 = piStack_a4[1], piStack_a4[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar5,piStack_a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar2);
    uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar5,piStack_ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar2);
    uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  unnamed_function_5587(puVar8 + 2,0);
  uStack_d4 = 7;
  uStack_d8 = 0x134c16;
  auStack_f8 = ZEXT816(0);
  _auStack_e8 = ZEXT816(0);
  uStack_100 = 4;
  uVar10 = *puVar8;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x1743b8;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  auStack_e8._4_4_ = puVar6;
  auStack_e8._0_4_ = puVar6 + 3;
  uStack_158 = CONCAT44(uStack_d4,uStack_d8);
  uStack_180 = CONCAT71(uStack_ff,uStack_100);
  auStack_178 = auStack_f8;
  uStack_160 = uStack_e0;
  uStack_168 = auStack_e8;
  unnamed_function_5354(uVar10,&uStack_158,&uStack_180);
  uStack_4 = 10;
  uStack_8 = 0x14777d;
  dStack_b8 = 0.0;
  piStack_b0 = (int *)0x0;
  piStack_ac = (int *)0x0;
  puStack_a8 = (undefined4 *)0x0;
  piStack_a4 = (int *)0x0;
  uStack_a0 = 0;
  piStack_9c = (int *)0x0;
  uStack_c0 = 4;
  uVar10 = puVar8[4];
  piStack_a4 = (int *)export::_Znwm(0x18);
  piStack_a4[5] = 0;
  *piStack_a4 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_a4 + 1) = ZEXT816(0);
  puStack_a8 = piStack_a4 + 3;
  uStack_188 = CONCAT44(uStack_4,uStack_8);
  uStack_1b0 = CONCAT71(uStack_bf,uStack_c0);
  auStack_1a8._8_4_ = piStack_b0;
  auStack_1a8._0_8_ = dStack_b8;
  auStack_1a8._12_4_ = piStack_ac;
  uStack_190 = CONCAT44(piStack_9c,uStack_a0);
  uStack_198 = CONCAT44(piStack_a4,puStack_a8);
  unnamed_function_5354(uVar10,&uStack_188,&uStack_1b0);
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar5,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar5,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(CONCAT44(uVar5,piStack_1c));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5568   WASM index 5568  Address 0x8055f448 */

void unnamed_function_5568(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param1;
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_10 = 0xa00145259;
  param3_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_5588(param1_00,0x12ebdb,param3_00);
  return;
}



/* F5569   WASM index 5569  Address 0x8055f48b */

void unnamed_function_5569(int *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 *puVar3;
  undefined1 (*pauVar4) [16];
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [12];
  undefined1 uStack_60;
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar5 = (undefined4 *)*param1;
  uStack_4 = 4;
  uStack_8 = 0x147741;
  uStack_30 = 0;
  auStack_28 = ZEXT816(0);
  auStack_18 = ZEXT816(0);
  uStack_f8 = 0x400147741;
  uStack_120 = 0;
  auStack_118 = ZEXT816(0);
  auStack_108 = ZEXT816(0);
  unnamed_function_7016(puVar5[1] + 0xac8,&uStack_f8,&uStack_120);
  uVar6 = puVar5[1];
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_78;
  _auStack_80 = auVar1 << 0x40;
  uStack_88 = 3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar3 + 0x17) = 4;
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  *(undefined1 *)(puVar3 + 4) = 0;
  puVar3[3] = 0x6c69616d;
  _auStack_70 = ZEXT816(0);
  uStack_58 = 0;
  uStack_60 = 3;
  uStack_78._0_4_ = puVar3 + 3;
  uStack_78._4_4_ = puVar3;
  piStack_4c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_4c + 0x17) = 4;
  *piStack_4c = 0x174328;
  piStack_4c[1] = 0;
  piStack_4c[2] = 0;
  *(undefined1 *)(piStack_4c + 4) = 0;
  piStack_4c[3] = 0x64616572;
  uStack_34 = 2;
  _auStack_48 = ZEXT816(0);
  piStack_50 = piStack_4c + 3;
  puStack_38 = &uStack_88;
  uStack_128 = CONCAT44(2,puStack_38);
  unnamed_function_5491(uVar6,&uStack_128);
  piVar2 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar6 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar7 = *(int *)(uVar6 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar2 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar6 = auStack_6c._8_4_;
  if (((int *)auStack_6c._8_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_6c._8_4_ + 4), *(int *)(auStack_6c._8_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._8_4_ + 8) * 4))(auStack_6c._8_4_);
    iVar7 = *(int *)(uVar6 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  uVar6 = auStack_6c._0_4_;
  if (((int *)auStack_6c._0_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_6c._0_4_ + 4), *(int *)(auStack_6c._0_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._0_4_ + 8) * 4))(auStack_6c._0_4_);
    iVar7 = *(int *)(uVar6 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar2 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_5587(puVar5 + 2,0);
  uStack_b4 = 10;
  uStack_b8 = 0x14777d;
  _auStack_80 = ZEXT816(0);
  _auStack_70 = ZEXT816(0);
  uStack_88 = 4;
  uVar6 = puVar5[4];
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_6c._0_4_ = puVar3;
  auStack_70 = (undefined1  [4])(puVar3 + 3);
  uStack_130 = CONCAT44(uStack_b4,uStack_b8);
  uStack_158 = CONCAT71(uStack_87,uStack_88);
  auStack_150 = _auStack_80;
  uStack_138 = auStack_6c._4_8_;
  uStack_140 = _auStack_70;
  unnamed_function_5354(uVar6,&uStack_130,&uStack_158);
  uStack_8c = 0xc;
  uStack_90 = 0x130d07;
  uStack_ec = 4;
  uStack_f0 = 0x144eb1;
  uVar6 = *puVar5;
  uStack_160 = 0x400144eb1;
  pauVar4 = (undefined1 (*) [16])unnamed_function_7014(puVar5[1] + 0xac8,&uStack_160);
  auStack_e8 = *pauVar4;
  uStack_d8 = *(undefined4 *)pauVar4[1];
  piStack_d4 = *(int **)(pauVar4[1] + 4);
  if (piStack_d4 != (int *)0x0) {
    piStack_d4[1] = piStack_d4[1] + 1;
  }
  uStack_d0 = *(undefined4 *)(pauVar4[1] + 8);
  piStack_cc = *(int **)(pauVar4[1] + 0xc);
  if (piStack_cc != (int *)0x0) {
    piStack_cc[1] = piStack_cc[1] + 1;
  }
  uStack_c8 = *(undefined4 *)pauVar4[2];
  piStack_c4 = *(int **)(pauVar4[2] + 4);
  if (piStack_c4 != (int *)0x0) {
    piStack_c4[1] = piStack_c4[1] + 1;
  }
  uStack_bc = 1;
  puStack_c0 = auStack_e8;
  uStack_168 = CONCAT44(1,puStack_c0);
  unnamed_function_5755(&uStack_b8,&uStack_168);
  uStack_170 = CONCAT44(uStack_8c,uStack_90);
  uStack_198 = CONCAT44(uStack_b4,uStack_b8);
  auStack_190 = auStack_b0;
  auStack_180 = auStack_a0;
  unnamed_function_5359(&uStack_88,uVar6,&uStack_170,&uStack_198);
  uVar6 = auStack_6c._8_4_;
  if (((int *)auStack_6c._8_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_6c._8_4_ + 4), *(int *)(auStack_6c._8_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._8_4_ + 8) * 4))(auStack_6c._8_4_);
    iVar7 = *(int *)(uVar6 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  uVar6 = auStack_6c._0_4_;
  if (((int *)auStack_6c._0_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_6c._0_4_ + 4), *(int *)(auStack_6c._0_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._0_4_ + 8) * 4))(auStack_6c._0_4_);
    iVar7 = *(int *)(uVar6 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar2 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar7 = piStack_c4[1], piStack_c4[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar7 = piStack_cc[1], piStack_cc[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) && (iVar7 = piStack_d4[1], piStack_d4[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F5570   WASM index 5570  Address 0x8055fc8f */

void unnamed_function_5570(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param1;
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_10 = 0xa00145259;
  param3_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_5588(param1_00,0x14173c,param3_00);
  return;
}



/* F5571   WASM index 5571  Address 0x8055fcd2 */

void unnamed_function_5571(int *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_register_20000004;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 param1_00;
  int iVar7;
  undefined4 uVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  longlong lVar11;
  double param1_01;
  undefined4 *puVar12;
  undefined4 uVar13;
  int iVar14;
  undefined8 uStack_348;
  undefined1 auStack_340 [16];
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined1 auStack_310 [16];
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [16];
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
  undefined1 uStack_270;
  undefined7 uStack_26f;
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [8];
  undefined8 uStack_250;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined1 *puStack_240;
  undefined4 uStack_23c;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined1 auStack_208 [16];
  undefined4 uStack_1f8;
  int *piStack_1f4;
  int *piStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  int *piStack_1e4;
  char cStack_130;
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
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  int *piStack_d8;
  int *piStack_d4;
  undefined4 *puStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  int *piStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  char cStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar12 = (undefined4 *)*param1;
  uStack_ec = 5;
  uStack_f0 = 0x13b727;
  uStack_278 = 0x50013b727;
  uVar5 = CONCAT44(in_register_20000004,param2);
  uVar6 = unnamed_function_7014(param2,&uStack_278);
  iVar3 = 0;
  do {
    uVar13 = (undefined4)((ulonglong)uVar5 >> 0x20);
    param1_00 = unnamed_function_7012(uVar6,iVar3);
    uVar5 = CONCAT44(uVar13,param1_00);
    iVar7 = unnamed_function_5754(param1_00);
    if (iVar7 != 0) {
      uStack_f4 = 9;
      uStack_f8 = 0x13a759;
      uStack_280 = 0x90013a759;
      uVar13 = (undefined4)((ulonglong)uVar5 >> 0x20);
      uVar8 = unnamed_function_7014(param1_00,&uStack_280);
      uVar5 = CONCAT44(uVar13,uVar8);
      iVar7 = unnamed_function_5754(uVar8);
      if (iVar7 != 0) {
        uStack_fc = 9;
        uStack_100 = 0x13a759;
        uStack_288 = 0x90013a759;
        uVar13 = (undefined4)((ulonglong)uVar5 >> 0x20);
        uVar8 = unnamed_function_7014(param1_00,&uStack_288);
        uStack_104 = 3;
        uStack_108 = 0x153fd3;
        uStack_290 = 0x300153fd3;
        uVar8 = unnamed_function_7014(uVar8,&uStack_290);
        uVar5 = CONCAT44(uVar13,uVar8);
        iVar7 = unnamed_function_5754(uVar8);
        if (iVar7 != 0) {
          uStack_10c = 9;
          uStack_110 = 0x13a759;
          uStack_298 = 0x90013a759;
          uVar13 = (undefined4)((ulonglong)uVar5 >> 0x20);
          uVar8 = unnamed_function_7014(param1_00,&uStack_298);
          uStack_114 = 5;
          uStack_118 = 0x142dcc;
          uStack_2a0 = 0x500142dcc;
          uVar8 = unnamed_function_7014(uVar8,&uStack_2a0);
          uStack_11c = 7;
          uStack_120 = 0x152c9e;
          uStack_2a8 = 0x700152c9e;
          unnamed_function_4612(&uStack_e8,&uStack_2a8);
          uVar5 = CONCAT44(uVar13,uVar8);
          iVar7 = unnamed_function_5759(uVar8,&uStack_e8);
          piVar2 = piStack_c4;
          if ((piStack_c4 != (int *)0x0) &&
             (iVar14 = piStack_c4[1], piStack_c4[1] = iVar14 + -1, iVar14 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_c4);
            (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar5);
            iVar14 = piVar2[2];
            if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar2);
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
            }
          }
          piVar2 = piStack_cc;
          if ((piStack_cc != (int *)0x0) &&
             (iVar14 = piStack_cc[1], piStack_cc[1] = iVar14 + -1, iVar14 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_cc);
            (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar5);
            iVar14 = piVar2[2];
            if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar2);
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
            }
          }
          piVar2 = piStack_d4;
          if ((piStack_d4 != (int *)0x0) &&
             (iVar14 = piStack_d4[1], piStack_d4[1] = iVar14 + -1, iVar14 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_d4);
            (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar5);
            iVar14 = piVar2[2];
            if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar2);
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
            }
          }
          if (iVar7 == 0) {
            uStack_124 = 8;
            uStack_128 = 0x13ae65;
            uVar8 = puVar12[1];
            uStack_2b0 = 0x80013ae65;
            uVar13 = unnamed_function_7014(param1_00,&uStack_2b0);
            iVar7 = unnamed_function_5749(uVar13);
            if (iVar7 == 0) {
              param1_01 = unnamed_function_5753(uVar13);
            }
            else {
              lVar11 = unnamed_function_5751(uVar13);
              param1_01 = (double)lVar11;
            }
            uVar13 = unnamed_function_5280(param1_01);
            cStack_130 = '\0';
            auVar1[0xf] = 0;
            auVar1._0_15_ = auStack_208._1_15_;
            auStack_208 = auVar1 << 8;
            cStack_10 = '\0';
            uStack_e8 = 0;
            uVar5 = CONCAT44((int)((ulonglong)param1_01 >> 0x20),uVar8);
            unnamed_function_5701(uVar8,1,uVar13,&uStack_e8);
            if (cStack_10 == '\x01') {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),&uStack_e8);
              unnamed_function_5330(&uStack_e8);
            }
            if (cStack_130 == '\x01') {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_208);
              unnamed_function_5330(auStack_208);
            }
          }
        }
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  uStack_20c = 6;
  uStack_210 = 0x13da38;
  uStack_2b8 = 0x60013da38;
  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),puVar12[1] + 0xac8);
  pauVar9 = (undefined1 (*) [16])unnamed_function_7014(puVar12[1] + 0xac8,&uStack_2b8);
  auStack_208 = *pauVar9;
  uStack_1f8 = *(undefined4 *)pauVar9[1];
  piStack_1f4 = *(int **)(pauVar9[1] + 4);
  if (piStack_1f4 != (int *)0x0) {
    piStack_1f4[1] = piStack_1f4[1] + 1;
  }
  piStack_1f0 = *(int **)(pauVar9[1] + 8);
  piStack_1ec = *(int **)(pauVar9[1] + 0xc);
  if (piStack_1ec != (int *)0x0) {
    piStack_1ec[1] = piStack_1ec[1] + 1;
  }
  uStack_1e8 = *(undefined4 *)pauVar9[2];
  piStack_1e4 = *(int **)(pauVar9[2] + 4);
  if (piStack_1e4 != (int *)0x0) {
    piStack_1e4[1] = piStack_1e4[1] + 1;
  }
  uVar4 = 0;
  do {
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar10 = unnamed_function_7011(auStack_208);
    if (uVar4 < uVar10) {
      uStack_c8 = 0;
      piStack_c4 = (int *)0x0;
      piStack_d8 = (int *)0x0;
      piStack_d4 = (int *)0x0;
      puStack_d0 = (undefined4 *)0x0;
      piStack_cc = (int *)0x0;
      uStack_e8 = 0;
      uStack_e7 = 0;
      uStack_e0 = 0;
      iVar3 = *piStack_1f0 + uVar4 * 0x28;
      uVar5 = CONCAT44(uVar6,iVar3);
      unnamed_function_240(iVar3,&uStack_e8);
      piVar2 = piStack_c4;
      if ((piStack_c4 != (int *)0x0) &&
         (iVar3 = piStack_c4[1], piStack_c4[1] = iVar3 + -1, iVar3 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_c4);
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar5);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
        }
      }
      piVar2 = piStack_cc;
      if ((piStack_cc != (int *)0x0) &&
         (iVar3 = piStack_cc[1], piStack_cc[1] = iVar3 + -1, iVar3 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_cc);
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar5);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
        }
      }
      piVar2 = piStack_d4;
      if ((piStack_d4 != (int *)0x0) &&
         (iVar3 = piStack_d4[1], piStack_d4[1] = iVar3 + -1, iVar3 == 0)) {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar5);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
        }
      }
    }
    else {
      uStack_218 = 0;
      auStack_228 = ZEXT816(0);
      auStack_238 = ZEXT816(0);
      uStack_2e0 = 0;
      auStack_2d8 = ZEXT816(0);
      auStack_2c8 = ZEXT816(0);
      uVar5 = CONCAT44(uVar6,auStack_208);
      unnamed_function_7013(auStack_208,&uStack_2e0);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 4);
  uVar13 = puVar12[1];
  uStack_e0 = 0;
  uStack_e8 = 3;
  uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
  piStack_d4 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_d4 + 0x17) = 4;
  *piStack_d4 = 0x174328;
  piStack_d4[1] = 0;
  piStack_d4[2] = 0;
  *(undefined1 *)(piStack_d4 + 4) = 0;
  piStack_d4[3] = 0x6c69616d;
  puStack_d0 = (undefined4 *)0x0;
  piStack_cc = (int *)0x0;
  uStack_c8 = 0;
  piStack_c4 = (int *)0x0;
  uStack_b8 = 0;
  uStack_c0 = 3;
  piStack_d8 = piStack_d4 + 3;
  piStack_ac = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_ac + 0x17) = 6;
  *piStack_ac = 0x174328;
  piStack_ac[1] = 0;
  piStack_ac[2] = 0;
  *(undefined1 *)((int)piStack_ac + 0x12) = 0;
  *(undefined2 *)(piStack_ac + 4) = uRam0013da3c;
  piStack_ac[3] = iRam0013da38;
  uStack_23c = 2;
  _auStack_a8 = ZEXT816(0);
  piStack_b0 = piStack_ac + 3;
  puStack_240 = &uStack_e8;
  uStack_2e8 = CONCAT44(2,puStack_240);
  unnamed_function_5491(uVar13,&uStack_2e8);
  piVar2 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar5 = CONCAT44(uVar6,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar13 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    uVar5 = CONCAT44(uVar6,auStack_a8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar3 = *(int *)(uVar13 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar13 + 8) = iVar3 + -1, iVar3 == 0)) {
      uVar5 = CONCAT44(uVar6,uVar13);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar2 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar3 = piStack_ac[1], piStack_ac[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar5 = CONCAT44(uVar6,piStack_ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar2 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar3 = piStack_c4[1], piStack_c4[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar5 = CONCAT44(uVar6,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar2 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar3 = piStack_cc[1], piStack_cc[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar5 = CONCAT44(uVar6,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar2 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) && (iVar3 = piStack_d4[1], piStack_d4[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar5 = CONCAT44(uVar6,piStack_d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  unnamed_function_5587(puVar12 + 2,0);
  uStack_4 = 0xb;
  uStack_8 = 0x12e617;
  uStack_e0 = 0;
  piStack_d8 = (int *)0x0;
  piStack_d4 = (int *)0x0;
  puStack_d0 = (undefined4 *)0x0;
  piStack_cc = (int *)0x0;
  uStack_c8 = 0;
  piStack_c4 = (int *)0x0;
  uStack_e8 = 4;
  uVar13 = puVar12[4];
  piStack_cc = (int *)export::_Znwm(0x18);
  piStack_cc[5] = 0;
  *piStack_cc = 0x1743b8;
  *(undefined1 (*) [16])(piStack_cc + 1) = ZEXT816(0);
  puStack_d0 = piStack_cc + 3;
  uStack_2f0 = CONCAT44(uStack_4,uStack_8);
  uStack_318 = CONCAT71(uStack_e7,uStack_e8);
  auStack_310._8_4_ = piStack_d8;
  auStack_310._0_8_ = uStack_e0;
  auStack_310._12_4_ = piStack_d4;
  uStack_2f8 = CONCAT44(piStack_c4,uStack_c8);
  uStack_300 = CONCAT44(piStack_cc,puStack_d0);
  unnamed_function_5354(uVar13,&uStack_2f0,&uStack_318);
  uStack_244 = 10;
  uStack_248 = 0x132536;
  auStack_268 = ZEXT816(0);
  _auStack_258 = ZEXT816(0);
  uStack_270 = 4;
  uVar13 = *puVar12;
  puVar12 = (undefined4 *)export::_Znwm(0x18);
  puVar12[5] = 0;
  *puVar12 = 0x1743b8;
  *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
  auStack_258._4_4_ = puVar12;
  auStack_258._0_4_ = puVar12 + 3;
  uStack_320 = CONCAT44(uStack_244,uStack_248);
  uStack_348 = CONCAT71(uStack_26f,uStack_270);
  auStack_340 = auStack_268;
  uStack_328 = uStack_250;
  uStack_330 = auStack_258;
  unnamed_function_5354(uVar13,&uStack_320,&uStack_348);
  piVar2 = piStack_1e4;
  if ((piStack_1e4 != (int *)0x0) &&
     (iVar3 = piStack_1e4[1], piStack_1e4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar5 = CONCAT44(uVar6,piStack_1e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar2 = piStack_1ec;
  if ((piStack_1ec != (int *)0x0) &&
     (iVar3 = piStack_1ec[1], piStack_1ec[1] = iVar3 + -1, iVar3 == 0)) {
    uVar5 = CONCAT44(uVar6,piStack_1ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar2 = piStack_1f4;
  if ((piStack_1f4 != (int *)0x0) &&
     (iVar3 = piStack_1f4[1], piStack_1f4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(CONCAT44(uVar6,piStack_1f4));
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F5572   WASM index 5572  Address 0x80560886 */

void unnamed_function_5572(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param1;
  uStack_4 = 10;
  uStack_8 = 0x145259;
  uStack_10 = 0xa00145259;
  param3_00 = unnamed_function_7014(param2,&uStack_10);
  unnamed_function_5588(param1_00,0x1461da,param3_00);
  return;
}



/* F5573   WASM index 5573  Address 0x805608c9 */

void unnamed_function_5573(undefined1 (*param1) [16],int *param2,undefined4 param3)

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
    uStack_4 = 0x22;
    uStack_8 = 0x152e4f;
    puStack_38 = auStack_68;
    iVar3 = ((int *)*param2)[1];
    uStack_70 = CONCAT44(1,puStack_38);
    uStack_60 = 2;
    auStack_68[0] = 0x15428d;
    auStack_58 = ZEXT816(0);
    _auStack_48 = ZEXT816(0);
    unnamed_function_5756(auStack_30,&uStack_70);
    uStack_78 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(iVar3,0x1300007b,&uStack_78,auStack_30);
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



/* F5574   WASM index 5574  Address 0x80560bc4 */

void unnamed_function_5574(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  double dVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  longlong lVar9;
  double param1_00;
  int *piVar10;
  uint uVar11;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [20];
  int *piStack_a4;
  int *piStack_9c;
  int *piStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 auStack_88 [2];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar10 = (int *)*param2;
  if (*(char *)(*piVar10 + 0x24) == '\x01') {
    uVar5 = unnamed_function_7012(param3,0);
    iVar6 = unnamed_function_5749(uVar5);
    if (iVar6 == 0) {
      param1_00 = unnamed_function_5753(uVar5);
    }
    else {
      lVar9 = unnamed_function_5751(uVar5);
      param1_00 = (double)lVar9;
    }
    uVar7 = unnamed_function_5280(param1_00);
    uStack_4 = 4;
    uStack_8 = 0x144eb1;
    uStack_30 = 2;
    uStack_20 = 0;
    auStack_18 = ZEXT816(0);
    uStack_e0 = 0;
    auStack_d8 = ZEXT816(0);
    uStack_c8 = 0x400144eb1;
    uStack_f0 = CONCAT71(uStack_2f,2);
    uVar11 = 1;
    if (1 < (int)uVar7) {
      uVar11 = uVar7;
    }
    uVar7 = 4;
    if ((int)uVar11 < 4) {
      uVar7 = uVar11;
    }
    dVar1 = (double)uVar7;
    uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
    dStack_e8 = dVar1;
    dStack_28 = dVar1;
    unnamed_function_7016(piVar10[1] + 0xac8,&uStack_c8,&uStack_f0);
    iVar6 = piVar10[1];
    uStack_80 = 0;
    auStack_88[0] = CONCAT31(auStack_88[0]._1_3_,3);
    puVar8 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar8 + 0x17) = 4;
    *puVar8 = 0x174328;
    *(undefined8 *)(puVar8 + 1) = 0;
    *(undefined1 *)(puVar8 + 4) = 0;
    puVar8[3] = 0x6c69616d;
    uStack_70 = 0;
    piStack_6c = (int *)0x0;
    uStack_68 = 0;
    piStack_64 = (int *)0x0;
    uStack_58 = 0;
    uStack_60 = CONCAT31(uStack_60._1_3_,3);
    uStack_78 = (double)CONCAT44(puVar8,puVar8 + 3);
    piStack_4c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_4c + 0x17) = 4;
    *piStack_4c = 0x174328;
    piStack_4c[1] = 0;
    piStack_4c[2] = 0;
    *(undefined1 *)(piStack_4c + 4) = 0;
    piStack_4c[3] = 0x65676170;
    uStack_34 = 2;
    _auStack_48 = ZEXT816(0);
    piStack_50 = piStack_4c + 3;
    puStack_38 = auStack_88;
    uStack_f8 = CONCAT44(2,puStack_38);
    unnamed_function_5491(iVar6,&uStack_f8);
    piVar2 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar3 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,auStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar2 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar2 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar2 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar2 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,uStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uStack_bc = 1;
    uStack_8c = 0x24;
    uStack_90 = 0x15056c;
    puStack_c0 = auStack_88;
    iVar6 = piVar10[2];
    uStack_100 = CONCAT44(1,puStack_c0);
    uStack_70 = 0;
    piStack_6c = (int *)0x0;
    uStack_80 = CONCAT71(uStack_80._1_7_,2);
    auStack_88[0] = 0x13aedb;
    uStack_68 = 0;
    piStack_64 = (int *)0x0;
    uStack_60 = 0;
    piStack_5c = (int *)0x0;
    uStack_78 = dVar1;
    unnamed_function_5756(auStack_b8,&uStack_100);
    uStack_108 = CONCAT44(uStack_8c,uStack_90);
    unnamed_function_5370(iVar6,0x1300007d,&uStack_108,auStack_b8);
    if ((piStack_94 != (int *)0x0) &&
       (iVar6 = piStack_94[1], piStack_94[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piStack_94[2];
      if ((iVar6 == 0) || (piStack_94[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_94);
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if ((piStack_9c != (int *)0x0) &&
       (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piStack_9c[2];
      if ((iVar6 == 0) || (piStack_9c[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_9c);
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if ((piStack_a4 != (int *)0x0) &&
       (iVar6 = piStack_a4[1], piStack_a4[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piStack_a4[2];
      if ((iVar6 == 0) || (piStack_a4[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar2 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar2 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar2 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(CONCAT44(uVar5,piStack_6c));
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_5587(piVar10 + 4,1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5575   WASM index 5575  Address 0x805612a5 */

void unnamed_function_5575(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 param2_00;
  int *piVar4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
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
  
  piVar4 = (int *)*param2;
  if (*(char *)(*piVar4 + 0x24) == '\x01') {
    uVar2 = unnamed_function_7012(param3,0);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 != 0) {
      uStack_4 = 0x1a;
      uStack_8 = 0x1521ca;
      iVar3 = piVar4[1];
      uVar2 = unnamed_function_7012(param3,0);
      param2_00 = unnamed_function_5751(uVar2);
      unnamed_function_5750(auStack_90,param2_00);
      uStack_40 = uStack_70;
      uStack_34 = 1;
      auStack_68[0] = 0x12f55c;
      auStack_60 = auStack_90;
      _auStack_50 = _auStack_80;
      uStack_70 = 0;
      puStack_38 = auStack_68;
      uStack_98 = CONCAT44(1,puStack_38);
      _auStack_80 = ZEXT816(0);
      unnamed_function_5756(auStack_30,&uStack_98);
      uStack_a0 = CONCAT44(uStack_4,uStack_8);
      unnamed_function_5370(iVar3,0x1300007c,&uStack_a0,auStack_30);
      if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)
         ) {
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
      piVar1 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_80._4_4_;
      if (((int *)auStack_80._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      unnamed_function_5587(piVar4 + 3,1);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5576   WASM index 5576  Address 0x805616e4 */

void unnamed_function_5576(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  double dVar6;
  longlong lVar7;
  int *piVar8;
  int param1_00;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [12];
  int *piStack_dc;
  undefined8 uStack_d8;
  undefined4 auStack_d0 [2];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined4 uStack_70;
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
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar8 = (int *)*param2;
  if (*(char *)(*piVar8 + 0x24) == '\x01') {
    uStack_4 = 4;
    uStack_8 = 0x147741;
    uStack_110 = 0x400147741;
    uVar3 = unnamed_function_7014(piVar8[1] + 0xac8,&uStack_110);
    iVar4 = unnamed_function_5754(uVar3);
    if (iVar4 != 0) {
      uStack_c = 0x1f;
      uStack_10 = 0x151fe6;
      uStack_fc = 4;
      uStack_100 = 0x147741;
      param1_00 = piVar8[2];
      uStack_118 = 0x400147741;
      uVar3 = unnamed_function_7014(piVar8[1] + 0xac8,&uStack_118);
      uStack_104 = 5;
      uStack_108 = 0x12f51d;
      uStack_120 = 0x50012f51d;
      uVar3 = unnamed_function_7014(uVar3,&uStack_120);
      uVar5 = unnamed_function_5751(uVar3);
      unnamed_function_5750(auStack_f8,uVar5);
      uStack_a8 = uStack_d8;
      auStack_d0[0] = 0x12f55c;
      auStack_c8 = auStack_f8;
      _auStack_b8 = _auStack_e8;
      uStack_d8 = 0;
      _auStack_e8 = ZEXT816(0);
      uVar3 = unnamed_function_7012(param3,1);
      iVar4 = unnamed_function_5749(uVar3);
      if (iVar4 == 0) {
        dVar6 = unnamed_function_5753(uVar3);
      }
      else {
        lVar7 = unnamed_function_5751(uVar3);
        dVar6 = (double)lVar7;
      }
      iVar4 = unnamed_function_5280(dVar6);
      uStack_88 = 0;
      uStack_98 = 2;
      uStack_a0 = 0x13ae65;
      _auStack_80 = ZEXT816(0);
      dStack_90 = (double)iVar4;
      uVar3 = unnamed_function_7012(param3,0);
      iVar4 = unnamed_function_5749(uVar3);
      if (iVar4 == 0) {
        dVar6 = unnamed_function_5753(uVar3);
      }
      else {
        lVar7 = unnamed_function_5751(uVar3);
        dVar6 = (double)lVar7;
      }
      iVar4 = unnamed_function_5280(dVar6);
      uStack_3c = 3;
      uStack_58 = 0;
      uStack_68 = 2;
      uStack_70 = 0x1315d5;
      _auStack_50 = ZEXT816(0);
      dStack_60 = (double)iVar4;
      puStack_40 = auStack_d0;
      uStack_128 = CONCAT44(3,puStack_40);
      uVar3 = (undefined4)((ulonglong)dVar6 >> 0x20);
      unnamed_function_5756(auStack_38,&uStack_128);
      uStack_130 = CONCAT44(uStack_c,uStack_10);
      unnamed_function_5370(param1_00,0x13000080,&uStack_130,auStack_38);
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        uVar5 = CONCAT44(uVar3,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar5);
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar4 = piStack_14[2];
        if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
          uVar5 = CONCAT44(uVar3,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar5);
          uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar5 = CONCAT44(uVar3,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar5);
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar4 = piStack_1c[2];
        if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
          uVar5 = CONCAT44(uVar3,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar5);
          uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if ((piStack_24 != (int *)0x0) &&
         (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
        uVar5 = CONCAT44(uVar3,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar5);
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar4 = piStack_24[2];
        if ((iVar4 == 0) || (piStack_24[2] = iVar4 + -1, iVar4 == 0)) {
          uVar5 = CONCAT44(uVar3,piStack_24);
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar5);
          uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar2 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
        uVar5 = CONCAT44(uVar3,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar5);
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          uVar5 = CONCAT44(uVar3,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
          uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar1 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar5 = CONCAT44(uVar3,auStack_50._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar5);
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar4 = *(int *)(uVar1 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar5 = CONCAT44(uVar3,uVar1);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar5);
          uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar2 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar5 = CONCAT44(uVar3,uStack_58._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar5);
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          uVar5 = CONCAT44(uVar3,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
          uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar2 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
        uVar5 = CONCAT44(uVar3,piStack_74);
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar5);
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          uVar5 = CONCAT44(uVar3,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
          uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar1 = auStack_80._4_4_;
      if (((int *)auStack_80._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar5 = CONCAT44(uVar3,auStack_80._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar5);
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar4 = *(int *)(uVar1 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar5 = CONCAT44(uVar3,uVar1);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar5);
          uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar2 = uStack_88._4_4_;
      if ((uStack_88._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar5 = CONCAT44(uVar3,uStack_88._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uVar5);
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          uVar5 = CONCAT44(uVar3,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
          uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar2 = uStack_a8._4_4_;
      if ((uStack_a8._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar5 = CONCAT44(uVar3,uStack_a8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uVar5);
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          uVar5 = CONCAT44(uVar3,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
          uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar2 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
        uVar5 = CONCAT44(uVar3,piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar5);
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          uVar5 = CONCAT44(uVar3,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
          uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar1 = auStack_b8._4_4_;
      if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar5 = CONCAT44(uVar3,auStack_b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(uVar5);
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar4 = *(int *)(uVar1 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar5 = CONCAT44(uVar3,uVar1);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar5);
          uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar2 = uStack_d8._4_4_;
      if ((uStack_d8._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar5 = CONCAT44(uVar3,uStack_d8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uVar5);
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          uVar5 = CONCAT44(uVar3,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
          uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar2 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar4 = piStack_dc[1], piStack_dc[1] = iVar4 + -1, iVar4 == 0)) {
        uVar5 = CONCAT44(uVar3,piStack_dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar5);
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          uVar5 = CONCAT44(uVar3,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
          uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar1 = auStack_e8._4_4_;
      if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))
                  (CONCAT44(uVar3,auStack_e8._4_4_));
        iVar4 = *(int *)(uVar1 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      unnamed_function_5587(piVar8 + 4,1);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5577   WASM index 5577  Address 0x80561e64 */

void unnamed_function_5577(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 param2_00;
  int *piVar4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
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
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar4 = (int *)*param2;
  if (*(char *)(*piVar4 + 0x24) == '\x01') {
    uStack_4 = 4;
    uStack_8 = 0x147741;
    uStack_b0 = 0x400147741;
    uVar2 = unnamed_function_7014(piVar4[1] + 0xac8,&uStack_b0);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 != 0) {
      uStack_c = 0x23;
      uStack_10 = 0x1520fd;
      uStack_9c = 4;
      uStack_a0 = 0x147741;
      iVar3 = piVar4[2];
      uStack_b8 = 0x400147741;
      uVar2 = unnamed_function_7014(piVar4[1] + 0xac8,&uStack_b8);
      uStack_a4 = 5;
      uStack_a8 = 0x12f51d;
      uStack_c0 = 0x50012f51d;
      uVar2 = unnamed_function_7014(uVar2,&uStack_c0);
      param2_00 = unnamed_function_5751(uVar2);
      unnamed_function_5750(auStack_98,param2_00);
      uStack_48 = uStack_78;
      uStack_3c = 1;
      auStack_70[0] = 0x12f55c;
      auStack_68 = auStack_98;
      _auStack_58 = _auStack_88;
      uStack_78 = 0;
      puStack_40 = auStack_70;
      uStack_c8 = CONCAT44(1,puStack_40);
      _auStack_88 = ZEXT816(0);
      unnamed_function_5756(auStack_38,&uStack_c8);
      uStack_d0 = CONCAT44(uStack_c,uStack_10);
      unnamed_function_5370(iVar3,0x13000089,&uStack_d0,auStack_38);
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
      piVar1 = uStack_48._4_4_;
      if ((uStack_48._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
      piVar1 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_88._4_4_;
      if (((int *)auStack_88._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      unnamed_function_5587(piVar4 + 4,1);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5578   WASM index 5578  Address 0x8056231e */

void unnamed_function_5578(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 param2_00;
  int *piVar4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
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
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar4 = (int *)*param2;
  if (*(char *)(*piVar4 + 0x24) == '\x01') {
    uStack_4 = 4;
    uStack_8 = 0x147741;
    uStack_b0 = 0x400147741;
    uVar2 = unnamed_function_7014(piVar4[1] + 0xac8,&uStack_b0);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 != 0) {
      uStack_c = 0x20;
      uStack_10 = 0x15006a;
      uStack_9c = 4;
      uStack_a0 = 0x147741;
      iVar3 = piVar4[2];
      uStack_b8 = 0x400147741;
      uVar2 = unnamed_function_7014(piVar4[1] + 0xac8,&uStack_b8);
      uStack_a4 = 5;
      uStack_a8 = 0x12f51d;
      uStack_c0 = 0x50012f51d;
      uVar2 = unnamed_function_7014(uVar2,&uStack_c0);
      param2_00 = unnamed_function_5751(uVar2);
      unnamed_function_5750(auStack_98,param2_00);
      uStack_48 = uStack_78;
      uStack_3c = 1;
      auStack_70[0] = 0x12f55c;
      auStack_68 = auStack_98;
      _auStack_58 = _auStack_88;
      uStack_78 = 0;
      puStack_40 = auStack_70;
      uStack_c8 = CONCAT44(1,puStack_40);
      _auStack_88 = ZEXT816(0);
      unnamed_function_5756(auStack_38,&uStack_c8);
      uStack_d0 = CONCAT44(uStack_c,uStack_10);
      unnamed_function_5370(iVar3,0x13000081,&uStack_d0,auStack_38);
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
      piVar1 = uStack_48._4_4_;
      if ((uStack_48._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
      piVar1 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_88._4_4_;
      if (((int *)auStack_88._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      unnamed_function_5587(piVar4 + 4,1);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5579   WASM index 5579  Address 0x805627d8 */

void unnamed_function_5579(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 param2_00;
  int *piVar5;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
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
  undefined8 uStack_e8;
  undefined4 auStack_e0 [2];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [20];
  int *piStack_94;
  int *piStack_8c;
  int *piStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  piVar5 = (int *)*param2;
  if (*(char *)(*piVar5 + 0x24) == '\x01') {
    uVar2 = unnamed_function_7012(param3,0);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 != 0) {
      _auStack_10 = ZEXT816(0);
      uStack_20 = 0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      uStack_28 = 4;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x1743b8;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      auStack_c._0_4_ = puVar4;
      auStack_10 = (undefined1  [4])(puVar4 + 3);
      uVar2 = unnamed_function_7012(param3,0);
      param2_00 = unnamed_function_5751(uVar2);
      unnamed_function_5750(auStack_50,param2_00);
      uStack_e8 = uStack_30;
      auStack_f8 = auStack_40;
      auStack_108 = auStack_50;
      unnamed_function_7013(&uStack_28,auStack_108);
      unnamed_function_5750(auStack_78,0);
      uStack_110 = uStack_58;
      auStack_120 = auStack_68;
      auStack_130 = auStack_78;
      unnamed_function_7013(&uStack_28,auStack_130);
      unnamed_function_5750(auStack_78,0);
      uStack_138 = uStack_58;
      auStack_148 = auStack_68;
      auStack_158 = auStack_78;
      unnamed_function_7013(&uStack_28,auStack_158);
      unnamed_function_5750(auStack_78,0);
      uStack_160 = uStack_58;
      auStack_170 = auStack_68;
      auStack_180 = auStack_78;
      unnamed_function_7013(&uStack_28,auStack_180);
      unnamed_function_5750(auStack_78,0);
      uStack_188 = uStack_58;
      auStack_198 = auStack_68;
      auStack_1a8 = auStack_78;
      unnamed_function_7013(&uStack_28,auStack_1a8);
      uStack_7c = 0x1c;
      uStack_80 = 0x152192;
      iVar3 = piVar5[1];
      auStack_e0[0] = 0x12ee95;
      auStack_d8._1_7_ = uStack_27;
      auStack_d8[0] = uStack_28;
      auStack_d8._8_8_ = uStack_20;
      uStack_c8 = uStack_18;
      piStack_c4 = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_c0 = auStack_10;
      piStack_bc = (int *)auStack_c._0_4_;
      if ((int *)auStack_c._0_4_ != (int *)0x0) {
        *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
      }
      uStack_b8 = auStack_c._4_4_;
      piStack_b4 = (int *)auStack_c._8_4_;
      if ((int *)auStack_c._8_4_ != (int *)0x0) {
        *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
      }
      uStack_ac = 1;
      puStack_b0 = auStack_e0;
      uStack_1b0 = CONCAT44(1,puStack_b0);
      unnamed_function_5756(auStack_a8,&uStack_1b0);
      uStack_1b8 = CONCAT44(uStack_7c,uStack_80);
      unnamed_function_5370(iVar3,0x1300007e,&uStack_1b8,auStack_a8);
      if ((piStack_84 != (int *)0x0) &&
         (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar3 = piStack_84[2];
        if ((iVar3 == 0) || (piStack_84[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
        }
      }
      if ((piStack_8c != (int *)0x0) &&
         (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar3 = piStack_8c[2];
        if ((iVar3 == 0) || (piStack_8c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
        }
      }
      if ((piStack_94 != (int *)0x0) &&
         (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
        iVar3 = piStack_94[2];
        if ((iVar3 == 0) || (piStack_94[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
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
      piVar1 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_c4;
      if ((piStack_c4 != (int *)0x0) &&
         (iVar3 = piStack_c4[1], piStack_c4[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      unnamed_function_5587(piVar5 + 3,1);
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      uVar2 = auStack_c._8_4_;
      if (((int *)auStack_c._8_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      uVar2 = auStack_c._0_4_;
      if (((int *)auStack_c._0_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar5 = piStack_14;
      if (piStack_14 == (int *)0x0) {
        return;
      }
      iVar3 = piStack_14[1];
      piStack_14[1] = iVar3 + -1;
      if (iVar3 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piVar5[2];
      if ((iVar3 != 0) && (piVar5[2] = iVar3 + -1, iVar3 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5580   WASM index 5580  Address 0x80562e3c */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_5580(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  undefined1 *puVar9;
  int *piVar10;
  undefined8 param2_00;
  longlong lVar11;
  double dVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  undefined8 uVar20;
  int *piVar21;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [16];
  undefined1 auStack_2e0 [16];
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined4 uStack_258;
  int iStack_254;
  undefined3 uStack_250;
  undefined1 uStack_24d;
  int aiStack_24c [3];
  undefined1 uStack_240;
  undefined7 uStack_23f;
  double dStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined4 uStack_218;
  undefined1 uStack_210;
  undefined4 uStack_20f;
  undefined3 uStack_20b;
  undefined1 auStack_208 [12];
  int *piStack_1fc;
  undefined1 auStack_1f8 [8];
  undefined8 uStack_1f0;
  undefined4 uStack_1e8;
  undefined1 uStack_1e0;
  undefined4 uStack_1df;
  undefined3 uStack_1db;
  undefined1 auStack_1d8 [12];
  int *piStack_1cc;
  undefined1 auStack_1c8 [8];
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined1 uStack_1b0;
  double dStack_1a8;
  undefined4 uStack_1a0;
  int *piStack_19c;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined1 uStack_180;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  int *piStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int *piStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [12];
  int *piStack_124;
  undefined8 uStack_120;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [12];
  int *piStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 auStack_b8 [2];
  undefined1 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar14 = 0;
  uVar20 = 0;
  piVar13 = (int *)*param2;
  if (*(char *)(*piVar13 + 0x24) == '\0') {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  uVar2 = unnamed_function_7012(param3,1);
  _auStack_10 = ZEXT816(0);
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  auStack_28[0] = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar3;
  auStack_10 = (undefined1  [4])(puVar3 + 3);
  do {
    uVar4 = unnamed_function_7012(uVar2,iVar14);
    iVar5 = unnamed_function_5754(uVar4);
    if (iVar5 != 0) {
      uStack_bc = 4;
      uStack_c0 = 0x1314fc;
      uStack_260 = 0x4001314fc;
      uVar6 = unnamed_function_7014(uVar4,&uStack_260);
      iVar5 = unnamed_function_5749(uVar6);
      if (iVar5 == 0) {
        dVar12 = unnamed_function_5753(uVar6);
      }
      else {
        lVar11 = unnamed_function_5751(uVar6);
        dVar12 = (double)lVar11;
      }
      iVar5 = unnamed_function_5280(dVar12);
      _auStack_98 = ZEXT816(0);
      uStack_f4 = 4;
      uStack_f8 = 0x142bfb;
      uStack_b0 = 2;
      auStack_b8[0] = 0x13ae65;
      stack0xffffff60 = 0;
      auStack_a8._0_8_ = (double)iVar5;
      uStack_268 = 0x400142bfb;
      uVar6 = unnamed_function_7014(uVar4,&uStack_268);
      iVar5 = unnamed_function_5749(uVar6);
      if (iVar5 == 0) {
        dVar12 = unnamed_function_5753(uVar6);
      }
      else {
        lVar11 = unnamed_function_5751(uVar6);
        dVar12 = (double)lVar11;
      }
      iVar5 = unnamed_function_5280(dVar12);
      uStack_228 = 0;
      uStack_220 = 0;
      uStack_230 = 0;
      uStack_fc = 2;
      uStack_100 = 0x146670;
      uStack_240 = 2;
      aiStack_24c[1] = 0x142dcc;
      dStack_238 = (double)iVar5;
      uStack_270 = 0x200146670;
      uVar6 = unnamed_function_7014(uVar4,&uStack_270);
      iVar5 = unnamed_function_5749(uVar6);
      if (iVar5 == 0) {
        dVar12 = unnamed_function_5753(uVar6);
      }
      else {
        lVar11 = unnamed_function_5751(uVar6);
        dVar12 = (double)lVar11;
      }
      iVar5 = unnamed_function_5280(dVar12);
      _auStack_1f8 = ZEXT816(0);
      uStack_104 = 3;
      uStack_108 = 0x1313df;
      uStack_210 = 2;
      uStack_218 = 0x153fd3;
      stack0xfffffe00 = 0;
      auStack_208._0_8_ = (double)iVar5;
      uStack_278 = 0x3001313df;
      uVar6 = unnamed_function_7014(uVar4,&uStack_278);
      iVar5 = unnamed_function_5749(uVar6);
      if (iVar5 == 0) {
        dVar12 = unnamed_function_5753(uVar6);
      }
      else {
        lVar11 = unnamed_function_5751(uVar6);
        dVar12 = (double)lVar11;
      }
      iVar5 = unnamed_function_5280(dVar12);
      _auStack_1c8 = ZEXT816(0);
      uStack_10c = 9;
      uStack_110 = 0x1328b6;
      uStack_1e0 = 2;
      uStack_1e8 = 0x131467;
      stack0xfffffe30 = 0;
      auStack_1d8._0_8_ = (double)iVar5;
      uStack_280 = 0x9001328b6;
      uVar4 = unnamed_function_7014(uVar4,&uStack_280);
      iVar5 = unnamed_function_5749(uVar4);
      if (iVar5 == 0) {
        dVar12 = unnamed_function_5753(uVar4);
      }
      else {
        lVar11 = unnamed_function_5751(uVar4);
        dVar12 = (double)lVar11;
      }
      iVar5 = unnamed_function_5280(dVar12);
      auStack_198 = ZEXT816(0);
      uStack_1a0 = 0;
      piStack_19c = (int *)0x0;
      uStack_ec = 4;
      uStack_1b0 = 2;
      uStack_1b8 = 0x1328c0;
      dStack_1a8 = (double)iVar5;
      piStack_f0 = aiStack_24c + 1;
      uStack_288 = CONCAT44(4,piStack_f0);
      unnamed_function_5756(auStack_e8,&uStack_288);
      uStack_60 = uStack_c8;
      auStack_80 = auStack_e8;
      uStack_54 = 2;
      uStack_88 = 0x13a759;
      _auStack_70 = _auStack_d8;
      uStack_c8 = 0;
      puStack_58 = auStack_b8;
      uStack_290 = CONCAT44(2,puStack_58);
      _auStack_d8 = ZEXT816(0);
      unnamed_function_5756(auStack_50,&uStack_290);
      uStack_298 = uStack_30;
      auStack_2a8 = auStack_40;
      auStack_2b8 = auStack_50;
      unnamed_function_7013(auStack_28,auStack_2b8);
      piVar8 = uStack_60._4_4_;
      if ((uStack_60._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
        iVar5 = piVar8[2];
        if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar5 = piVar8[2];
        if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      uVar4 = auStack_70._4_4_;
      if (((int *)auStack_70._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
        iVar5 = *(int *)(uVar4 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar8 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar5 = piStack_8c[1], piStack_8c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar5 = piVar8[2];
        if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      uVar4 = auStack_98._4_4_;
      if (((int *)auStack_98._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
        iVar5 = *(int *)(uVar4 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar8 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar5 = piStack_9c[1], piStack_9c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
        iVar5 = piVar8[2];
        if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = uStack_c8._4_4_;
      if ((uStack_c8._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
        iVar5 = piVar8[2];
        if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_cc;
      if ((piStack_cc != (int *)0x0) &&
         (iVar5 = piStack_cc[1], piStack_cc[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
        iVar5 = piVar8[2];
        if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      uVar4 = auStack_d8._4_4_;
      if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(auStack_d8._4_4_);
        iVar5 = *(int *)(uVar4 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      iVar5 = 0xc0;
      do {
        piVar8 = *(int **)((int)aiStack_24c + iVar5);
        if ((piVar8 != (int *)0x0) && (iVar16 = piVar8[1], piVar8[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar16 = piVar8[2];
          if ((iVar16 == 0) || (piVar8[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        piVar8 = *(int **)((int)&iStack_254 + iVar5);
        if ((piVar8 != (int *)0x0) && (iVar16 = piVar8[1], piVar8[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar16 = piVar8[2];
          if ((iVar16 == 0) || (piVar8[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        piVar8 = *(int **)((int)&uStack_260 + iVar5 + 4);
        if ((piVar8 != (int *)0x0) && (iVar16 = piVar8[1], piVar8[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar16 = piVar8[2];
          if ((iVar16 == 0) || (piVar8[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        iVar5 = iVar5 + -0x30;
      } while (iVar5 != 0);
    }
    iVar14 = iVar14 + 1;
  } while (iVar14 != 4);
  uVar7 = unnamed_function_7011(auStack_28);
  while (uVar7 < 4) {
    _auStack_a8 = ZEXT816(0);
    _auStack_98 = ZEXT816(0);
    uStack_b0 = 2;
    auStack_b8[0] = 0x13ae65;
    uStack_228 = 0;
    uStack_220 = 0;
    dStack_238 = 0.0;
    uStack_230 = 0;
    _auStack_208 = ZEXT816(0);
    _auStack_1f8 = ZEXT816(0);
    _auStack_1d8 = ZEXT816(0);
    _auStack_1c8 = ZEXT816(0);
    auStack_198 = ZEXT816(0);
    dStack_1a8 = 0.0;
    uStack_1a0 = 0;
    piStack_19c = (int *)0x0;
    uStack_240 = 2;
    aiStack_24c[1] = 0x142dcc;
    uStack_210 = 2;
    uStack_218 = 0x153fd3;
    uStack_1e0 = 2;
    uStack_1e8 = 0x131467;
    uStack_1b8 = 0x1328c0;
    uStack_1b0 = 2;
    uStack_144 = 4;
    piStack_148 = aiStack_24c + 1;
    uStack_2c0 = CONCAT44(4,piStack_148);
    unnamed_function_5756(auStack_140,&uStack_2c0);
    uStack_60 = uStack_120;
    auStack_80 = auStack_140;
    uStack_114 = 2;
    uStack_88 = 0x13a759;
    _auStack_70 = _auStack_130;
    uStack_120 = 0;
    puStack_118 = auStack_b8;
    uStack_2c8 = CONCAT44(2,puStack_118);
    _auStack_130 = ZEXT816(0);
    unnamed_function_5756(auStack_e8,&uStack_2c8);
    uStack_2d0 = uStack_c8;
    auStack_2e0 = _auStack_d8;
    auStack_2f0 = auStack_e8;
    unnamed_function_7013(auStack_28,auStack_2f0);
    piVar8 = uStack_60._4_4_;
    if ((uStack_60._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
      iVar14 = piVar8[2];
      if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar14 = piStack_64[1], piStack_64[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar14 = piVar8[2];
      if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar14 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar14 + -1,
       iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar14 = *(int *)(uVar2 + 8);
      if ((iVar14 == 0) || (*(int *)(uVar2 + 8) = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar8 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar14 = piStack_8c[1], piStack_8c[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar14 = piVar8[2];
      if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar2 = auStack_98._4_4_;
    if (((int *)auStack_98._4_4_ != (int *)0x0) &&
       (iVar14 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar14 + -1,
       iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
      iVar14 = *(int *)(uVar2 + 8);
      if ((iVar14 == 0) || (*(int *)(uVar2 + 8) = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar8 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar14 = piStack_9c[1], piStack_9c[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar14 = piVar8[2];
      if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = uStack_120._4_4_;
    if ((uStack_120._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uStack_120._4_4_);
      iVar14 = piVar8[2];
      if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_124;
    if ((piStack_124 != (int *)0x0) &&
       (iVar14 = piStack_124[1], piStack_124[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
      iVar14 = piVar8[2];
      if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar2 = auStack_130._4_4_;
    if (((int *)auStack_130._4_4_ != (int *)0x0) &&
       (iVar14 = *(int *)(auStack_130._4_4_ + 4), *(int *)(auStack_130._4_4_ + 4) = iVar14 + -1,
       iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))(auStack_130._4_4_);
      iVar14 = *(int *)(uVar2 + 8);
      if ((iVar14 == 0) || (*(int *)(uVar2 + 8) = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    iVar14 = 0xc0;
    do {
      piVar8 = *(int **)((int)aiStack_24c + iVar14);
      if ((piVar8 != (int *)0x0) && (iVar5 = piVar8[1], piVar8[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar5 = piVar8[2];
        if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = *(int **)((int)&iStack_254 + iVar14);
      if ((piVar8 != (int *)0x0) && (iVar5 = piVar8[1], piVar8[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar5 = piVar8[2];
        if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = *(int **)((int)&uStack_260 + iVar14 + 4);
      if ((piVar8 != (int *)0x0) && (iVar5 = piVar8[1], piVar8[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar5 = piVar8[2];
        if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      iVar14 = iVar14 + -0x30;
    } while (iVar14 != 0);
    uVar7 = unnamed_function_7011(auStack_28);
  }
  uVar2 = unnamed_function_7012(param3,0);
  uStack_14c = 0x1a;
  uStack_150 = 0x1521af;
  iVar5 = piVar13[1];
  iVar14 = unnamed_function_5754(uVar2);
  if (iVar14 == 0) {
    param2_00 = 0;
  }
  else {
    param2_00 = unnamed_function_5751(uVar2);
  }
  unnamed_function_5750(auStack_140,param2_00);
  uStack_220 = uStack_120;
  aiStack_24c[1] = 0x154162;
  uStack_240 = auStack_140[0];
  uStack_23f = auStack_140._1_7_;
  dStack_238 = auStack_140._8_8_;
  uStack_230 = auStack_130._0_8_;
  uStack_228 = auStack_130._8_8_;
  uStack_120 = 0;
  _auStack_130 = ZEXT816(0);
  uVar2 = unnamed_function_7012(param3,2);
  iVar14 = unnamed_function_5754(uVar2);
  if (iVar14 == 0) {
    piVar17 = (int *)0x0;
    piVar8 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piVar8 + 0x17) = 0;
    *piVar8 = 0x174328;
    piVar8[1] = 0;
    piVar8[2] = 0;
    *(undefined1 *)(piVar8 + 3) = 0;
    auStack_208._8_4_ = piVar8 + 3;
    uStack_210 = 3;
    uVar4 = 0;
    piVar18 = (int *)0x0;
    uVar2 = 0;
  }
  else {
    puVar9 = (undefined1 *)unnamed_function_7012(param3,2);
    uStack_250 = (undefined3)*(undefined4 *)(puVar9 + 1);
    uStack_24d = (undefined1)*(undefined4 *)(puVar9 + 4);
    aiStack_24c[0]._0_3_ = (undefined3)((uint)*(undefined4 *)(puVar9 + 4) >> 8);
    auStack_208._8_4_ = *(undefined4 *)(puVar9 + 0x10);
    uVar20 = *(undefined8 *)(puVar9 + 8);
    uStack_210 = *puVar9;
    piVar8 = *(int **)(puVar9 + 0x14);
    if (piVar8 != (int *)0x0) {
      piVar8[1] = piVar8[1] + 1;
    }
    uVar2 = *(undefined4 *)(puVar9 + 0x18);
    piVar17 = *(int **)(puVar9 + 0x1c);
    if (piVar17 != (int *)0x0) {
      piVar17[1] = piVar17[1] + 1;
    }
    uVar4 = *(undefined4 *)(puVar9 + 0x20);
    piVar18 = *(int **)(puVar9 + 0x24);
    if (piVar18 == (int *)0x0) {
      piVar18 = (int *)0x0;
    }
    else {
      piVar18[1] = piVar18[1] + 1;
    }
  }
  uStack_218 = 0x133a27;
  uStack_20f = _uStack_250;
  uStack_20b = (undefined3)aiStack_24c[0];
  piStack_1fc = piVar8;
  auStack_208._0_8_ = uVar20;
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  auStack_1f8._4_4_ = piVar17;
  auStack_1f8._0_4_ = uVar2;
  if (piVar17 != (int *)0x0) {
    piVar17[1] = piVar17[1] + 1;
  }
  uStack_1f0._0_4_ = uVar4;
  uStack_1f0._4_4_ = piVar18;
  if (piVar18 != (int *)0x0) {
    piVar18[1] = piVar18[1] + 1;
  }
  uVar1 = 3;
  uVar2 = unnamed_function_7012(param3,3);
  iVar14 = unnamed_function_5754(uVar2);
  if (iVar14 == 0) {
    uVar2 = 0;
    piVar10 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piVar10 + 0x17) = 0;
    *piVar10 = 0x174328;
    piVar10[1] = 0;
    piVar10[2] = 0;
    *(undefined1 *)(piVar10 + 3) = 0;
    auStack_1d8._8_4_ = piVar10 + 3;
    uVar20 = 0;
    piVar19 = (int *)0x0;
    uVar4 = 0;
  }
  else {
    puVar9 = (undefined1 *)unnamed_function_7012(param3,3);
    uStack_258._0_3_ = (undefined3)*(undefined4 *)(puVar9 + 1);
    uStack_258._3_1_ = (undefined1)*(undefined4 *)(puVar9 + 4);
    iStack_254._0_3_ = (undefined3)((uint)*(undefined4 *)(puVar9 + 4) >> 8);
    auStack_1d8._8_4_ = *(undefined4 *)(puVar9 + 0x10);
    uVar20 = *(undefined8 *)(puVar9 + 8);
    uVar1 = *puVar9;
    piVar10 = *(int **)(puVar9 + 0x14);
    if (piVar10 != (int *)0x0) {
      piVar10[1] = piVar10[1] + 1;
    }
    uVar2 = *(undefined4 *)(puVar9 + 0x18);
    piVar19 = *(int **)(puVar9 + 0x1c);
    if (piVar19 != (int *)0x0) {
      piVar19[1] = piVar19[1] + 1;
    }
    uVar4 = *(undefined4 *)(puVar9 + 0x20);
    piVar21 = *(int **)(puVar9 + 0x24);
    if (piVar21 != (int *)0x0) {
      piVar21[1] = piVar21[1] + 1;
      goto code_r0x805640aa;
    }
  }
  piVar21 = (int *)0x0;
code_r0x805640aa:
  uStack_1e8 = 0x131e12;
  uStack_1df = uStack_258;
  uStack_1db = (undefined3)iStack_254;
  piStack_1cc = piVar10;
  auStack_1d8._0_8_ = uVar20;
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  auStack_1c8._4_4_ = piVar19;
  auStack_1c8._0_4_ = uVar2;
  if (piVar19 != (int *)0x0) {
    piVar19[1] = piVar19[1] + 1;
  }
  uStack_1c0._0_4_ = uVar4;
  uStack_1c0._4_4_ = piVar21;
  if (piVar21 != (int *)0x0) {
    piVar21[1] = piVar21[1] + 1;
  }
  uStack_1b8 = 0x13b727;
  uStack_1b0 = auStack_28[0];
  dStack_1a8 = (double)uStack_20;
  uStack_1a0 = uStack_18;
  piStack_19c = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  if (auStack_c._0_4_ != 0) {
    *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
  }
  auStack_198 = _auStack_10;
  if (auStack_c._8_4_ != 0) {
    *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
  }
  uStack_1e0 = uVar1;
  uVar2 = unnamed_function_7012(param3,4);
  iVar14 = unnamed_function_5749(uVar2);
  if (iVar14 == 0) {
    dVar12 = unnamed_function_5753(uVar2);
  }
  else {
    lVar11 = unnamed_function_5751(uVar2);
    dVar12 = (double)lVar11;
  }
  iVar14 = unnamed_function_5280(dVar12);
  uStack_154 = 5;
  uStack_170 = 0;
  uStack_180 = 2;
  uStack_188 = 0x13d75f;
  auStack_168 = ZEXT816(0);
  dStack_178 = (double)iVar14;
  piStack_158 = aiStack_24c + 1;
  uStack_2f8 = CONCAT44(5,piStack_158);
  uVar2 = (undefined4)((ulonglong)dVar12 >> 0x20);
  unnamed_function_5756(auStack_b8,&uStack_2f8);
  uStack_300 = CONCAT44(uStack_14c,uStack_150);
  uVar20 = CONCAT44(uVar2,iVar5);
  unnamed_function_5370(iVar5,0x1300007f,&uStack_300,auStack_b8);
  uVar2 = auStack_98._4_4_;
  if (((int *)auStack_98._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),auStack_98._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(uVar20);
    iVar14 = *(int *)(uVar2 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar2 + 8) = iVar14 + -1, iVar14 == 0)) {
      uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar20);
    }
  }
  piVar15 = piStack_9c;
  if ((piStack_9c != (int *)0x0) &&
     (iVar14 = piStack_9c[1], piStack_9c[1] = iVar14 + -1, iVar14 == 0)) {
    uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar20);
    iVar14 = piVar15[2];
    if ((iVar14 == 0) || (piVar15[2] = iVar14 + -1, iVar14 == 0)) {
      uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar20);
    }
  }
  uVar2 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),auStack_a8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar20);
    iVar14 = *(int *)(uVar2 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar2 + 8) = iVar14 + -1, iVar14 == 0)) {
      uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar20);
    }
  }
  iVar14 = 0xf0;
  do {
    piVar15 = *(int **)((int)aiStack_24c + iVar14);
    if ((piVar15 != (int *)0x0) && (iVar5 = piVar15[1], piVar15[1] = iVar5 + -1, iVar5 == 0)) {
      uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar20);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar20);
      }
    }
    piVar15 = *(int **)((int)&iStack_254 + iVar14);
    if ((piVar15 != (int *)0x0) && (iVar5 = piVar15[1], piVar15[1] = iVar5 + -1, iVar5 == 0)) {
      uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar20);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar20);
      }
    }
    piVar15 = *(int **)((int)&uStack_260 + iVar14 + 4);
    if ((piVar15 != (int *)0x0) && (iVar5 = piVar15[1], piVar15[1] = iVar5 + -1, iVar5 == 0)) {
      uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar20);
      iVar5 = piVar15[2];
      if ((iVar5 == 0) || (piVar15[2] = iVar5 + -1, iVar5 == 0)) {
        uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar20);
      }
    }
    uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar14 = iVar14 + -0x30;
  } while (iVar14 != 0);
  if ((piVar21 != (int *)0x0) && (iVar14 = piVar21[1], piVar21[1] = iVar14 + -1, iVar14 == 0)) {
    uVar20 = CONCAT44(uVar2,piVar21);
    (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(uVar20);
    uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar14 = piVar21[2];
    if ((iVar14 == 0) || (piVar21[2] = iVar14 + -1, iVar14 == 0)) {
      uVar20 = CONCAT44(uVar2,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar20);
      uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    }
  }
  if ((piVar19 != (int *)0x0) && (iVar14 = piVar19[1], piVar19[1] = iVar14 + -1, iVar14 == 0)) {
    uVar20 = CONCAT44(uVar2,piVar19);
    (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar20);
    uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar14 = piVar19[2];
    if ((iVar14 == 0) || (piVar19[2] = iVar14 + -1, iVar14 == 0)) {
      uVar20 = CONCAT44(uVar2,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar20);
      uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    }
  }
  if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
    uVar20 = CONCAT44(uVar2,piVar10);
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar20);
    uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar14 = piVar10[2];
    if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
      uVar20 = CONCAT44(uVar2,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar20);
      uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    }
  }
  if ((piVar18 != (int *)0x0) && (iVar14 = piVar18[1], piVar18[1] = iVar14 + -1, iVar14 == 0)) {
    uVar20 = CONCAT44(uVar2,piVar18);
    (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar20);
    uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar14 = piVar18[2];
    if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
      uVar20 = CONCAT44(uVar2,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar20);
      uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    }
  }
  if ((piVar17 != (int *)0x0) && (iVar14 = piVar17[1], piVar17[1] = iVar14 + -1, iVar14 == 0)) {
    uVar20 = CONCAT44(uVar2,piVar17);
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar20);
    uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar14 = piVar17[2];
    if ((iVar14 == 0) || (piVar17[2] = iVar14 + -1, iVar14 == 0)) {
      uVar20 = CONCAT44(uVar2,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar20);
      uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    }
  }
  if ((piVar8 != (int *)0x0) && (iVar14 = piVar8[1], piVar8[1] = iVar14 + -1, iVar14 == 0)) {
    uVar20 = CONCAT44(uVar2,piVar8);
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar20);
    uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar14 = piVar8[2];
    if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
      uVar20 = CONCAT44(uVar2,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar20);
      uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    }
  }
  piVar8 = uStack_120._4_4_;
  if ((uStack_120._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    uVar20 = CONCAT44(uVar2,uStack_120._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uVar20);
    uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar14 = piVar8[2];
    if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
      uVar20 = CONCAT44(uVar2,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar20);
      uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    }
  }
  piVar8 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar14 = piStack_124[1], piStack_124[1] = iVar14 + -1, iVar14 == 0)) {
    uVar20 = CONCAT44(uVar2,piStack_124);
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar20);
    uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar14 = piVar8[2];
    if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
      uVar20 = CONCAT44(uVar2,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar20);
      uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    }
  }
  uVar4 = auStack_130._4_4_;
  if (((int *)auStack_130._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_130._4_4_ + 4), *(int *)(auStack_130._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    uVar20 = CONCAT44(uVar2,auStack_130._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))(uVar20);
    uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar14 = *(int *)(uVar4 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar4 + 8) = iVar14 + -1, iVar14 == 0)) {
      uVar20 = CONCAT44(uVar2,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar20);
      uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    }
  }
  unnamed_function_5587(piVar13 + 3,1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  uVar4 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    uVar20 = CONCAT44(uVar2,auStack_c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar20);
    uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar14 = *(int *)(uVar4 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar4 + 8) = iVar14 + -1, iVar14 == 0)) {
      uVar20 = CONCAT44(uVar2,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar20);
      uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    }
  }
  uVar4 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    uVar20 = CONCAT44(uVar2,auStack_c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar20);
    uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar14 = *(int *)(uVar4 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar4 + 8) = iVar14 + -1, iVar14 == 0)) {
      uVar20 = CONCAT44(uVar2,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar20);
      uVar2 = (undefined4)((ulonglong)uVar20 >> 0x20);
    }
  }
  piVar13 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar14 = piStack_14[1], piStack_14[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
    iVar14 = piVar13[2];
    if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  return;
}



/* F5581   WASM index 5581  Address 0x805648da */

undefined4 unnamed_function_5581(int param1,uint param2,uint param3,undefined4 param4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  longlong lVar11;
  int *piVar12;
  int *piVar13;
  double dVar14;
  double dVar15;
  int iVar16;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined1 aauStack_240 [2] [16];
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  int iStack_1e0;
  undefined4 uStack_1dc;
  uint *puStack_1d8;
  undefined4 uStack_1d4;
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  uint auStack_180 [2];
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  undefined1 uStack_158;
  undefined7 uStack_157;
  undefined8 uStack_150;
  int *piStack_148;
  int *piStack_144;
  undefined1 auStack_140 [12];
  int *piStack_134;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  double dStack_b0;
  ulonglong uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  uint *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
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
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uVar2 = 0;
  dVar15 = 0.0;
  if ((((-1 < (int)param2) && ((*(byte *)(param1 + 0x81c) & 1) != 0)) &&
      (param2 < *(uint *)(param1 + 0x814))) &&
     ((piVar12 = (int *)(*(int *)(param1 + 0x810) + param2 * 0xe0), (char)piVar12[0x36] == '\x01' &&
      (piVar12[1] != 0)))) {
    uVar4 = unnamed_function_4618(*piVar12);
    iVar5 = unnamed_function_5280(*(double *)(piVar12 + 2));
    iVar10 = iVar5;
    if (uVar4 != 0) {
      iVar10 = unnamed_function_5749(param4);
      if (iVar10 == 0) {
        dVar14 = unnamed_function_5753(param4);
      }
      else {
        lVar11 = unnamed_function_5751(param4);
        dVar14 = (double)lVar11;
      }
      iVar10 = unnamed_function_5280(dVar14);
      iVar7 = iVar5;
      if (iVar10 <= iVar5) {
        iVar7 = iVar10;
      }
      iVar10 = 1;
      if (1 < iVar7) {
        iVar10 = iVar7;
      }
    }
    uStack_2c = 6;
    uStack_30 = 0x13da38;
    uStack_1e8 = 0x60013da38;
    pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param1 + 0xac8,&uStack_1e8);
    auStack_28 = *pauVar6;
    uStack_18 = *(undefined4 *)pauVar6[1];
    piStack_14 = *(int **)(pauVar6[1] + 4);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    piStack_10 = *(int **)(pauVar6[1] + 8);
    piStack_c = *(int **)(pauVar6[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_8 = *(undefined4 *)pauVar6[2];
    piStack_4 = *(int **)(pauVar6[2] + 4);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_168 = 0;
    piStack_164 = (int *)0x0;
    uStack_160 = 0;
    piStack_15c = (int *)0x0;
    uStack_158 = 0;
    uStack_157 = 0;
    auStack_130 = ZEXT816(0);
    uStack_178 = CONCAT71(uStack_178._1_7_,2);
    auStack_180[0] = 0x1314fc;
    uStack_150 = CONCAT44(uStack_150._4_4_,0x142bfb);
    piStack_148 = (int *)CONCAT31(piStack_148._1_3_,2);
    uStack_120 = 0x146670;
    uStack_118 = 2;
    stack0xfffffec8 = 0;
    auStack_140._0_8_ = (double)*piVar12;
    auStack_100 = ZEXT816(0);
    uStack_108 = 0;
    dStack_110 = (double)piVar12[1];
    uStack_d8 = 0;
    auStack_d0 = ZEXT816(0);
    dStack_e0 = (double)iVar10;
    uStack_e8 = 2;
    uStack_f0 = 0x1313df;
    if ((char)piVar12[6] == '\x01') {
      dVar14 = *(double *)(piVar12 + 4);
    }
    else {
      dVar14 = 0.0;
    }
    uStack_170 = (double)param2;
    iVar7 = unnamed_function_5280(dVar14);
    uVar2 = (undefined4)((ulonglong)dVar14 >> 0x20);
    uStack_a8 = 0;
    auStack_a0 = ZEXT816(0);
    uStack_b8 = 2;
    uStack_c0 = 0x1328b6;
    dStack_b0 = (double)iVar7;
    if ((char)piVar12[10] == '\x01') {
      dVar15 = *(double *)(piVar12 + 8);
      iVar7 = unnamed_function_5280(dVar15);
      uVar2 = (undefined4)((ulonglong)dVar15 >> 0x20);
      dVar15 = (double)iVar7;
    }
    uStack_5c = 6;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x140f7f;
    auStack_70 = ZEXT816(0);
    puStack_60 = auStack_180;
    uStack_1f0 = CONCAT44(6,puStack_60);
    uVar3 = CONCAT44(uVar2,auStack_58);
    dStack_80 = dVar15;
    unnamed_function_5756(auStack_58,&uStack_1f0);
    iVar7 = 0x120;
    do {
      piVar13 = *(int **)((int)auStack_180 + iVar7 + -4);
      if ((piVar13 != (int *)0x0) && (iVar16 = piVar13[1], piVar13[1] = iVar16 + -1, iVar16 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar3);
        iVar16 = piVar13[2];
        if ((iVar16 == 0) || (piVar13[2] = iVar16 + -1, iVar16 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
        }
      }
      piVar13 = *(int **)(auStack_198 + iVar7 + 0xc);
      if ((piVar13 != (int *)0x0) && (iVar16 = piVar13[1], piVar13[1] = iVar16 + -1, iVar16 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar3);
        iVar16 = piVar13[2];
        if ((iVar16 == 0) || (piVar13[2] = iVar16 + -1, iVar16 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
        }
      }
      piVar13 = *(int **)(auStack_198 + iVar7 + 4);
      if ((piVar13 != (int *)0x0) && (iVar16 = piVar13[1], piVar13[1] = iVar16 + -1, iVar16 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar3);
        iVar16 = piVar13[2];
        if ((iVar16 == 0) || (piVar13[2] = iVar16 + -1, iVar16 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
        }
      }
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = iVar7 + -0x30;
    } while (iVar7 != 0);
    if (-1 < (int)param3) {
      uVar8 = unnamed_function_7011(auStack_28);
      if (param3 < uVar8) {
        unnamed_function_241(*piStack_10 + param3 * 0x28,auStack_58);
      }
      else {
        uVar8 = unnamed_function_7011(auStack_28);
        if (uVar8 < param3) {
          uStack_188 = 0;
          auStack_198 = ZEXT816(0);
          auStack_1a8 = ZEXT816(0);
          do {
            uStack_1f8 = uStack_188;
            auStack_208 = auStack_198;
            auStack_218 = auStack_1a8;
            unnamed_function_7013(auStack_28,auStack_218);
            uVar8 = unnamed_function_7011(auStack_28);
          } while (uVar8 < param3);
        }
        auStack_1d0 = auStack_58;
        uStack_1c0 = uStack_48;
        piStack_1bc = piStack_44;
        if (piStack_44 != (int *)0x0) {
          piStack_44[1] = piStack_44[1] + 1;
        }
        uStack_1b8 = uStack_40;
        piStack_1b4 = piStack_3c;
        if (piStack_3c != (int *)0x0) {
          piStack_3c[1] = piStack_3c[1] + 1;
        }
        uStack_1b0 = uStack_38;
        piStack_1ac = piStack_34;
        if (piStack_34 != (int *)0x0) {
          piStack_34[1] = piStack_34[1] + 1;
        }
        aauStack_240[0] = auStack_58;
        unnamed_function_7013(auStack_28,aauStack_240);
      }
    }
    uStack_178 = 0;
    auStack_180[0] = CONCAT31(auStack_180[0]._1_3_,3);
    puVar9 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar9 + 0x17) = 4;
    *puVar9 = 0x174328;
    *(undefined8 *)(puVar9 + 1) = 0;
    *(undefined1 *)(puVar9 + 4) = 0;
    puVar9[3] = 0x6c69616d;
    uStack_168 = 0;
    piStack_164 = (int *)0x0;
    uStack_160 = 0;
    piStack_15c = (int *)0x0;
    uStack_150 = 0;
    uStack_158 = 3;
    uStack_170 = (double)CONCAT44(puVar9,puVar9 + 3);
    piStack_144 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_144 + 0x17) = 6;
    *piStack_144 = 0x174328;
    piStack_144[1] = 0;
    piStack_144[2] = 0;
    *(undefined1 *)((int)piStack_144 + 0x12) = 0;
    *(undefined2 *)(piStack_144 + 4) = uRam0013da3c;
    piStack_144[3] = iRam0013da38;
    uStack_1d4 = 2;
    _auStack_140 = ZEXT816(0);
    piStack_148 = piStack_144 + 3;
    puStack_1d8 = auStack_180;
    uStack_248 = CONCAT44(2,puStack_1d8);
    unnamed_function_5491(param1,&uStack_248);
    piVar13 = piStack_134;
    if ((piStack_134 != (int *)0x0) &&
       (iVar7 = piStack_134[1], piStack_134[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(uVar2,piStack_134);
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar3);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar13[2];
      if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar2,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar1 = auStack_140._4_4_;
    if (((int *)auStack_140._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar3 = CONCAT44(uVar2,auStack_140._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(uVar3);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = *(int *)(uVar1 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar2,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar3);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar13 = piStack_144;
    if ((piStack_144 != (int *)0x0) &&
       (iVar7 = piStack_144[1], piStack_144[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(uVar2,piStack_144);
      (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar3);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar13[2];
      if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar2,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar13 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar7 = piStack_15c[1], piStack_15c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(uVar2,piStack_15c);
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar3);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar13[2];
      if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar2,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar13 = piStack_164;
    if ((piStack_164 != (int *)0x0) &&
       (iVar7 = piStack_164[1], piStack_164[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(uVar2,piStack_164);
      (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar3);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar13[2];
      if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar2,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar13 = uStack_170._4_4_;
    if ((uStack_170._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(uVar2,uStack_170._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uVar3);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar13[2];
      if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(uVar2,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((uVar4 & iVar10 < iVar5) == 0) {
      uStack_a8 = uStack_a8 & 0xffffffffffffff00;
      auStack_180[0] = auStack_180[0] & 0xffffff00;
      unnamed_function_5701(param1,1,param2,auStack_180);
      if ((char)uStack_a8 == '\x01') {
        unnamed_function_5330(auStack_180);
      }
    }
    else {
      *(double *)(piVar12 + 2) = (double)(iVar5 - iVar10);
      iVar10 = unnamed_function_3716(auStack_180,0x13a753);
      *(undefined1 (*) [16])(iVar10 + 0x40) = ZEXT816(0);
      *(undefined8 *)(iVar10 + 0x38) = 0;
      *(double *)(iVar10 + 0x30) = (double)param2;
      *(undefined1 *)(iVar10 + 0x28) = 2;
      uStack_1dc = 2;
      uStack_250 = CONCAT44(2,iVar10);
      iStack_1e0 = iVar10;
      unnamed_function_5491(param1,&uStack_250);
      piVar12 = *(int **)(iVar10 + 0x4c);
      if ((piVar12 != (int *)0x0) && (iVar5 = piVar12[1], piVar12[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar2,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar3);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar12[2];
        if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar2,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar12 = *(int **)(iVar10 + 0x44);
      if ((piVar12 != (int *)0x0) && (iVar5 = piVar12[1], piVar12[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar2,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar3);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar12[2];
        if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar2,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar12 = *(int **)(iVar10 + 0x3c);
      if ((piVar12 != (int *)0x0) && (iVar5 = piVar12[1], piVar12[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar2,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar3);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar12[2];
        if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar2,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar12 = *(int **)(iVar10 + 0x24);
      if ((piVar12 != (int *)0x0) && (iVar5 = piVar12[1], piVar12[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar2,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar3);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar12[2];
        if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar2,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar12 = *(int **)(iVar10 + 0x1c);
      if ((piVar12 != (int *)0x0) && (iVar5 = piVar12[1], piVar12[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar2,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar3);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar12[2];
        if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar2,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar12 = *(int **)(iVar10 + 0x14);
      if ((piVar12 != (int *)0x0) && (iVar10 = piVar12[1], piVar12[1] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(uVar2,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar3);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar10 = piVar12[2];
        if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
          uVar3 = CONCAT44(uVar2,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
    }
    if ((piStack_34 != (int *)0x0) &&
       (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(uVar2,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar10 = piStack_34[2];
      if ((iVar10 == 0) || (piStack_34[2] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(uVar2,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar3);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_3c != (int *)0x0) &&
       (iVar10 = piStack_3c[1], piStack_3c[1] = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(uVar2,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar10 = piStack_3c[2];
      if ((iVar10 == 0) || (piStack_3c[2] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(uVar2,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar3);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_44 != (int *)0x0) &&
       (iVar10 = piStack_44[1], piStack_44[1] = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(uVar2,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar10 = piStack_44[2];
      if ((iVar10 == 0) || (piStack_44[2] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(uVar2,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar3);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar12 = piStack_4;
    if ((piStack_4 != (int *)0x0) &&
       (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(uVar2,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar10 = piVar12[2];
      if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(uVar2,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar12 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(uVar2,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar10 = piVar12[2];
      if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(uVar2,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar12 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
      iVar10 = piVar12[2];
      if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* F5582   WASM index 5582  Address 0x8056567c */

void unnamed_function_5582(int param1,int param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int *piVar4;
  undefined4 in_register_20000004;
  undefined8 uVar5;
  undefined1 (*pauVar6) [16];
  int iVar7;
  undefined4 uVar8;
  uint param3;
  undefined4 uVar9;
  double dVar10;
  longlong lVar11;
  int *piVar12;
  int iVar13;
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
  undefined1 auStack_348 [16];
  undefined4 uStack_338;
  int *piStack_334;
  undefined4 uStack_330;
  int *piStack_32c;
  undefined4 uStack_328;
  int *piStack_324;
  undefined8 uStack_320;
  undefined1 uStack_318;
  undefined1 auStack_310 [16];
  undefined1 auStack_300 [16];
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined1 auStack_2d8 [16];
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined1 uStack_270;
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
  undefined1 auStack_240 [16];
  undefined1 uStack_230;
  undefined7 uStack_22f;
  undefined1 uStack_228;
  undefined7 uStack_227;
  undefined1 uStack_220;
  undefined7 uStack_21f;
  undefined1 uStack_218;
  undefined7 uStack_217;
  undefined1 uStack_210;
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
  undefined1 uStack_1b8;
  undefined7 uStack_1b7;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 uStack_190;
  undefined7 uStack_18f;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 *puStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 *puStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  int *piStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined1 auStack_e0 [8];
  double dStack_d8;
  int *piStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 uStack_b8;
  double dStack_b0;
  int *piStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  char cStack_8;
  
  iVar13 = 0;
  uStack_10c = 6;
  uStack_110 = 0x13da38;
  uStack_350 = 0x60013da38;
  pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param1 + 0xac8,&uStack_350);
  auStack_108 = *pauVar6;
  uStack_f8 = *(undefined4 *)pauVar6[1];
  piStack_f4 = *(int **)(pauVar6[1] + 4);
  if (piStack_f4 != (int *)0x0) {
    piStack_f4[1] = piStack_f4[1] + 1;
  }
  piStack_f0 = *(int **)(pauVar6[1] + 8);
  piStack_ec = *(int **)(pauVar6[1] + 0xc);
  if (piStack_ec != (int *)0x0) {
    piStack_ec[1] = piStack_ec[1] + 1;
  }
  uStack_e8 = *(undefined4 *)pauVar6[2];
  piStack_e4 = *(int **)(pauVar6[2] + 4);
  if (piStack_e4 != (int *)0x0) {
    piStack_e4[1] = piStack_e4[1] + 1;
  }
  pauVar6 = (undefined1 (*) [16])unnamed_function_7012(auStack_108,param2);
  auStack_138 = *pauVar6;
  uStack_128 = *(undefined4 *)pauVar6[1];
  piStack_124 = *(int **)(pauVar6[1] + 4);
  if (piStack_124 != (int *)0x0) {
    piStack_124[1] = piStack_124[1] + 1;
  }
  uStack_120 = *(undefined4 *)(pauVar6[1] + 8);
  piStack_11c = *(int **)(pauVar6[1] + 0xc);
  if (piStack_11c != (int *)0x0) {
    piStack_11c[1] = piStack_11c[1] + 1;
  }
  uStack_118 = *(undefined4 *)pauVar6[2];
  piStack_114 = *(int **)(pauVar6[2] + 4);
  if (piStack_114 != (int *)0x0) {
    piStack_114[1] = piStack_114[1] + 1;
  }
  iVar7 = unnamed_function_5754(auStack_138);
  if (iVar7 != 0) {
    uStack_c0 = 0;
    piStack_bc = (int *)0x0;
    piStack_d0 = (int *)0x0;
    piStack_cc = (int *)0x0;
    uStack_c8 = 0;
    piStack_c4 = (int *)0x0;
    _auStack_e0 = ZEXT816(0);
    unnamed_function_240(*piStack_f0 + param2 * 0x28,auStack_e0);
    piVar12 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar7 = piStack_bc[1], piStack_bc[1] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar7 = piVar12[2];
      if ((iVar7 == 0) || (piVar12[2] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar12 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar7 = piStack_c4[1], piStack_c4[1] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar7 = piVar12[2];
      if ((iVar7 == 0) || (piVar12[2] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar12 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar7 = piStack_cc[1], piStack_cc[1] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_cc);
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar7 = piVar12[2];
      if ((iVar7 == 0) || (piVar12[2] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    dStack_d8 = 0.0;
    auStack_e0._1_7_ = auStack_e0._1_7_;
    auStack_e0[0] = 3;
    piStack_cc = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_cc + 0x17) = 4;
    *piStack_cc = 0x174328;
    piStack_cc[1] = 0;
    piStack_cc[2] = 0;
    *(undefined1 *)(piStack_cc + 4) = 0;
    piStack_cc[3] = 0x6c69616d;
    uStack_c8 = 0;
    piStack_c4 = (int *)0x0;
    uStack_c0 = 0;
    piStack_bc = (int *)0x0;
    dStack_b0 = 0.0;
    uStack_b8 = 3;
    piStack_d0 = piStack_cc + 3;
    piStack_a4 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_a4 + 0x17) = 6;
    *piStack_a4 = 0x174328;
    piStack_a4[1] = 0;
    piStack_a4[2] = 0;
    *(undefined1 *)((int)piStack_a4 + 0x12) = 0;
    *(undefined2 *)(piStack_a4 + 4) = uRam0013da3c;
    piStack_a4[3] = iRam0013da38;
    uStack_13c = 2;
    uStack_a0 = 0;
    piStack_9c = (int *)0x0;
    uStack_98 = 0;
    piStack_94 = (int *)0x0;
    piStack_a8 = piStack_a4 + 3;
    puStack_140 = auStack_e0;
    uStack_358 = CONCAT44(2,puStack_140);
    unnamed_function_5491(param1,&uStack_358);
    piVar12 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar7 = piStack_94[1], piStack_94[1] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar7 = piVar12[2];
      if ((iVar7 == 0) || (piVar12[2] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar12 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar7 = piStack_9c[1], piStack_9c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar7 = piVar12[2];
      if ((iVar7 == 0) || (piVar12[2] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar12 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar7 = piStack_a4[1], piStack_a4[1] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar7 = piVar12[2];
      if ((iVar7 == 0) || (piVar12[2] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar12 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar7 = piStack_bc[1], piStack_bc[1] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar7 = piVar12[2];
      if ((iVar7 == 0) || (piVar12[2] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar12 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar7 = piStack_c4[1], piStack_c4[1] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar7 = piVar12[2];
      if ((iVar7 == 0) || (piVar12[2] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar12 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar7 = piStack_cc[1], piStack_cc[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_cc));
      iVar7 = piVar12[2];
      if ((iVar7 == 0) || (piVar12[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    uStack_144 = 4;
    uStack_148 = 0x1314fc;
    uStack_360 = 0x4001314fc;
    uVar8 = unnamed_function_7014(auStack_138,&uStack_360);
    iVar7 = unnamed_function_5749(uVar8);
    if (iVar7 == 0) {
      dVar10 = unnamed_function_5753(uVar8);
    }
    else {
      lVar11 = unnamed_function_5751(uVar8);
      dVar10 = (double)lVar11;
    }
    param3 = unnamed_function_5280(dVar10);
    if ((((-1 < (int)param3) && ((*(byte *)(param1 + 0x81c) & 1) != 0)) &&
        (param3 < *(uint *)(param1 + 0x814))) &&
       ((*(int *)(param1 + 0x810) != 0 &&
        (piVar12 = (int *)(*(int *)(param1 + 0x810) + param3 * 0xe0), (char)piVar12[0x36] == '\x01')
        ))) {
      uStack_14c = 2;
      uStack_150 = 0x146670;
      auStack_e0[0] = 2;
      piStack_d0 = (int *)0x0;
      piStack_cc = (int *)0x0;
      uStack_c8 = 0;
      piStack_c4 = (int *)0x0;
      uStack_c0 = 0;
      piStack_bc = (int *)0x0;
      dStack_d8 = (double)piVar12[1];
      uStack_368 = 0x200146670;
      uVar8 = (undefined4)((ulonglong)dVar10 >> 0x20);
      uVar9 = unnamed_function_7014(auStack_138,&uStack_368);
      iVar7 = unnamed_function_5759(auStack_e0,uVar9);
      if (iVar7 != 0) {
        uStack_154 = 4;
        uStack_158 = 0x142bfb;
        auStack_348[0] = 2;
        uStack_338 = 0;
        piStack_334 = (int *)0x0;
        uStack_330 = 0;
        piStack_32c = (int *)0x0;
        uStack_328 = 0;
        piStack_324 = (int *)0x0;
        auStack_348._8_8_ = (double)*piVar12;
        uStack_370 = 0x400142bfb;
        uVar9 = unnamed_function_7014(auStack_138,&uStack_370);
        iVar13 = unnamed_function_5759(auStack_348,uVar9);
        piVar4 = piStack_324;
        if ((piStack_324 != (int *)0x0) &&
           (iVar7 = piStack_324[1], piStack_324[1] = iVar7 + -1, iVar7 == 0)) {
          uVar5 = CONCAT44(uVar8,piStack_324);
          (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(uVar5);
          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(uVar8,piVar4);
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar4 = piStack_32c;
        if ((piStack_32c != (int *)0x0) &&
           (iVar7 = piStack_32c[1], piStack_32c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar5 = CONCAT44(uVar8,piStack_32c);
          (**(code **)((ulonglong)*(uint *)(*piStack_32c + 8) * 4))(uVar5);
          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(uVar8,piVar4);
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar4 = piStack_334;
        if ((piStack_334 != (int *)0x0) &&
           (iVar7 = piStack_334[1], piStack_334[1] = iVar7 + -1, iVar7 == 0)) {
          uVar5 = CONCAT44(uVar8,piStack_334);
          (**(code **)((ulonglong)*(uint *)(*piStack_334 + 8) * 4))(uVar5);
          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(uVar8,piVar4);
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
      }
      piVar4 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar7 = piStack_bc[1], piStack_bc[1] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(uVar8,piStack_bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar5);
        uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar7 = piVar4[2];
        if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
          uVar5 = CONCAT44(uVar8,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar4 = piStack_c4;
      if ((piStack_c4 != (int *)0x0) &&
         (iVar7 = piStack_c4[1], piStack_c4[1] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(uVar8,piStack_c4);
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar5);
        uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar7 = piVar4[2];
        if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
          uVar5 = CONCAT44(uVar8,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar5);
          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar4 = piStack_cc;
      if ((piStack_cc != (int *)0x0) &&
         (iVar7 = piStack_cc[1], piStack_cc[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(CONCAT44(uVar8,piStack_cc));
        iVar7 = piVar4[2];
        if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      if (iVar13 != 0) {
        iVar13 = unnamed_function_5280(*(double *)(piVar12 + 2));
        uStack_15c = 3;
        uStack_160 = 0x1313df;
        uStack_378 = 0x3001313df;
        uVar8 = unnamed_function_7014(auStack_138,&uStack_378);
        iVar7 = unnamed_function_5749(uVar8);
        if (iVar7 == 0) {
          dVar10 = unnamed_function_5753(uVar8);
        }
        else {
          lVar11 = unnamed_function_5751(uVar8);
          dVar10 = (double)lVar11;
        }
        iVar7 = unnamed_function_5280(dVar10);
        *(double *)(piVar12 + 2) = (double)(iVar7 + iVar13);
        dStack_d8 = 0.0;
        auStack_e0[0] = 3;
        in_register_20000004 = (undefined4)((ulonglong)dVar10 >> 0x20);
        piStack_cc = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_cc + 0x17) = 5;
        *piStack_cc = 0x174328;
        piStack_cc[1] = 0;
        piStack_cc[2] = 0;
        *(undefined1 *)((int)piStack_cc + 0x11) = 0;
        *(undefined1 *)(piStack_cc + 4) = uRam0013a757;
        piStack_cc[3] = iRam0013a753;
        uStack_164 = 2;
        uStack_c8 = 0;
        piStack_c4 = (int *)0x0;
        uStack_c0 = 0;
        piStack_bc = (int *)0x0;
        piStack_a8 = (int *)0x0;
        piStack_a4 = (int *)0x0;
        dStack_b0 = (double)param3;
        uStack_b8 = 2;
        uStack_a0 = 0;
        piStack_9c = (int *)0x0;
        uStack_98 = 0;
        piStack_94 = (int *)0x0;
        piStack_d0 = piStack_cc + 3;
        puStack_168 = auStack_e0;
        uStack_380 = CONCAT44(2,puStack_168);
        unnamed_function_5491(param1,&uStack_380);
        piVar12 = piStack_94;
        if ((piStack_94 != (int *)0x0) &&
           (iVar13 = piStack_94[1], piStack_94[1] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piStack_94);
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar13 = piVar12[2];
          if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar12 = piStack_9c;
        if ((piStack_9c != (int *)0x0) &&
           (iVar13 = piStack_9c[1], piStack_9c[1] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar13 = piVar12[2];
          if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar12 = piStack_a4;
        if ((piStack_a4 != (int *)0x0) &&
           (iVar13 = piStack_a4[1], piStack_a4[1] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piStack_a4);
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar13 = piVar12[2];
          if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar12 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar13 = piStack_bc[1], piStack_bc[1] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piStack_bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar13 = piVar12[2];
          if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar12 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar13 = piStack_c4[1], piStack_c4[1] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar13 = piVar12[2];
          if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar12 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar13 = piStack_cc[1], piStack_cc[1] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piStack_cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar13 = piVar12[2];
          if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        goto code_r0x805667a3;
      }
    }
    uStack_208 = 0;
    uStack_210 = 0;
    uStack_218 = 0;
    uStack_220 = 0;
    uStack_228 = 0;
    uStack_188 = 0;
    uStack_180 = 0;
    auStack_178 = ZEXT816(0);
    auStack_240 = ZEXT816(0);
    uStack_230 = 0;
    uStack_200 = 0;
    uStack_1f8 = 0;
    auStack_1f0 = ZEXT816(0);
    uStack_1e0 = 0;
    uStack_1b8 = 0;
    uStack_1d8 = 0;
    uStack_1d0 = 0;
    auStack_1c8 = ZEXT816(0);
    auStack_1a0 = ZEXT816(0);
    uStack_1b0 = 0;
    uStack_1a8 = 0;
    uStack_190 = 0;
    uStack_244 = 4;
    uStack_248 = 0x142bfb;
    uStack_388 = 0x400142bfb;
    uVar8 = unnamed_function_7014(auStack_138,&uStack_388);
    iVar13 = unnamed_function_5749(uVar8);
    if (iVar13 == 0) {
      dVar10 = unnamed_function_5753(uVar8);
    }
    else {
      lVar11 = unnamed_function_5751(uVar8);
      dVar10 = (double)lVar11;
    }
    uVar8 = unnamed_function_5280(dVar10);
    uStack_24c = 2;
    uStack_250 = 0x146670;
    auStack_240._0_4_ = uVar8;
    uStack_390 = 0x200146670;
    uVar8 = unnamed_function_7014(auStack_138,&uStack_390);
    iVar13 = unnamed_function_5749(uVar8);
    if (iVar13 == 0) {
      dVar10 = unnamed_function_5753(uVar8);
    }
    else {
      lVar11 = unnamed_function_5751(uVar8);
      dVar10 = (double)lVar11;
    }
    uVar8 = unnamed_function_5280(dVar10);
    uStack_254 = 3;
    uStack_258 = 0x1313df;
    auStack_240._4_4_ = uVar8;
    uStack_398 = 0x3001313df;
    in_register_20000004 = (undefined4)((ulonglong)dVar10 >> 0x20);
    uVar8 = unnamed_function_7014(auStack_138,&uStack_398);
    dVar10 = unnamed_function_5753(uVar8);
    uStack_25c = 9;
    uStack_260 = 0x1328b6;
    auStack_240._8_8_ = dVar10;
    uStack_3a0 = 0x9001328b6;
    uVar8 = unnamed_function_7014(auStack_138,&uStack_3a0);
    dVar10 = unnamed_function_5753(uVar8);
    uStack_264 = 3;
    uStack_268 = 0x140f7f;
    uStack_228 = 1;
    uStack_230 = SUB81(dVar10,0);
    uStack_22f = (undefined7)((ulonglong)dVar10 >> 8);
    uStack_3a8 = 0x300140f7f;
    uVar8 = unnamed_function_7014(auStack_138,&uStack_3a8);
    dVar10 = unnamed_function_5753(uVar8);
    uStack_218 = 1;
    uStack_220 = SUB81(dVar10,0);
    uStack_21f = (undefined7)((ulonglong)dVar10 >> 8);
    uStack_318 = uStack_210;
    auVar3[8] = 1;
    auVar3._0_8_ = dVar10;
    auVar3._9_7_ = uStack_217;
    uStack_328 = SUB84(dVar10,0);
    piStack_324 = (int *)((ulonglong)dVar10 >> 0x20);
    uStack_320 = auVar3._8_8_;
    auVar1[8] = uStack_228;
    auVar1._0_8_ = CONCAT71(uStack_22f,uStack_230);
    auVar1._9_7_ = uStack_227;
    uStack_338 = (undefined4)CONCAT71(uStack_22f,uStack_230);
    piStack_334 = (int *)((uint7)uStack_22f >> 0x18);
    uStack_330 = auVar1._8_4_;
    piStack_32c = (int *)((uint7)uStack_227 >> 0x18);
    auStack_348 = auStack_240;
    auStack_2e8._1_7_ = uStack_1df;
    auStack_2e8[0] = uStack_1e0;
    auStack_2e8._8_8_ = uStack_1d8;
    auStack_2c0._1_7_ = uStack_1b7;
    auStack_2c0[0] = uStack_1b8;
    auStack_2c0._8_8_ = uStack_1b0;
    auStack_298._1_7_ = uStack_18f;
    auStack_298[0] = uStack_190;
    auStack_298._8_8_ = uStack_188;
    auStack_310._1_7_ = uStack_207;
    auStack_310[0] = uStack_208;
    auStack_310._8_8_ = uStack_200;
    uStack_270 = 1;
    uStack_98 = 0;
    piStack_94 = (int *)0x0;
    uStack_90 = 0;
    dStack_b0 = (double)CONCAT71(dStack_b0._1_7_,uStack_210);
    uStack_b8 = 1;
    auVar2[8] = uStack_228;
    auVar2._0_8_ = CONCAT71(uStack_22f,uStack_230);
    auVar2._9_7_ = uStack_227;
    piStack_d0 = (int *)CONCAT71(uStack_22f,uStack_230);
    uStack_c8 = auVar2._8_4_;
    _auStack_e0 = auStack_240;
    piStack_a8 = (int *)CONCAT71(uStack_207,uStack_208);
    piStack_a4 = (int *)((uint7)uStack_207 >> 0x18);
    uStack_a0 = (undefined4)uStack_200;
    piStack_9c = (int *)((ulonglong)uStack_200 >> 0x20);
    uStack_88 = 0;
    auStack_300 = ZEXT816(0);
    uStack_2f0 = 0;
    auStack_70 = ZEXT816(0);
    auStack_80._1_7_ = uStack_1df;
    auStack_80[0] = uStack_1e0;
    auStack_80._8_8_ = uStack_1d8;
    auStack_2d8 = ZEXT816(0);
    uStack_60 = 0;
    uStack_2c8 = 0;
    auStack_58._1_7_ = uStack_1b7;
    auStack_58[0] = uStack_1b8;
    auStack_58._8_8_ = uStack_1b0;
    auStack_48 = ZEXT816(0);
    auStack_2b0 = ZEXT816(0);
    uStack_38 = 0;
    uStack_2a0 = 0;
    auStack_30._1_7_ = uStack_18f;
    auStack_30[0] = uStack_190;
    auStack_30._8_8_ = uStack_188;
    auStack_20 = ZEXT816(0);
    auStack_288 = ZEXT816(0);
    uStack_10 = 0;
    uStack_278 = 0;
    cStack_8 = '\x01';
    piStack_cc = piStack_334;
    piStack_c4 = piStack_32c;
    uStack_c0 = uStack_328;
    piStack_bc = piStack_324;
    unnamed_function_5701(param1,1,param3,auStack_e0);
    if (cStack_8 == '\x01') {
      unnamed_function_5330(auStack_e0);
    }
    unnamed_function_5330(auStack_348);
    unnamed_function_5330(auStack_240);
  }
code_r0x805667a3:
  piVar12 = piStack_114;
  if ((piStack_114 != (int *)0x0) &&
     (iVar13 = piStack_114[1], piStack_114[1] = iVar13 + -1, iVar13 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_114);
    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar13 = piVar12[2];
    if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar12 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar13 = piStack_11c[1], piStack_11c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_11c);
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar13 = piVar12[2];
    if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar12 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar13 = piStack_124[1], piStack_124[1] = iVar13 + -1, iVar13 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_124);
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar13 = piVar12[2];
    if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar12 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar13 = piStack_e4[1], piStack_e4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar13 = piVar12[2];
    if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar12 = piStack_ec;
  if ((piStack_ec != (int *)0x0) &&
     (iVar13 = piStack_ec[1], piStack_ec[1] = iVar13 + -1, iVar13 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar13 = piVar12[2];
    if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar12 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar13 = piStack_f4[1], piStack_f4[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_f4));
    iVar13 = piVar12[2];
    if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  return;
}



/* F5583   WASM index 5583  Address 0x805669af */

void unnamed_function_5583(int param1)

{
  int iVar1;
  
  if ((*(char *)(param1 + 0xac0) == '\x01') &&
     (iVar1 = unnamed_function_5754(param1 + 0xac8), iVar1 != 0)) {
    unnamed_function_5582(param1,0);
    unnamed_function_5582(param1,1);
    unnamed_function_5582(param1,2);
    unnamed_function_5582(param1,3);
  }
  return;
}



/* F5584_data_email_attachMailItem   WASM index 5584  Address 0x805669e9 */

void unnamed_function_5584(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 param4;
  uint uVar5;
  double dVar6;
  longlong lVar7;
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
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(CONCAT44(in_register_20000004,piVar1));
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar8 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uVar2 = unnamed_function_7012(param3,0);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar6 = unnamed_function_5753(uVar2);
    }
    else {
      lVar7 = unnamed_function_5751(uVar2);
      dVar6 = (double)lVar7;
    }
    uVar2 = unnamed_function_5280(dVar6);
    uVar4 = unnamed_function_7012(param3,1);
    iVar3 = unnamed_function_5749(uVar4);
    if (iVar3 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    uVar4 = unnamed_function_5280(dVar6);
    param4 = unnamed_function_7012(param3,2);
    uVar5 = unnamed_function_5581(iVar8,uVar2,uVar4,param4);
    *(undefined8 *)(param1 + 0x10) = 0;
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(double *)(param1 + 8) = (double)uVar5;
  }
  return;
}



/* F5585_data_email_detachMailItem   WASM index 5585  Address 0x80566b5c */

void unnamed_function_5585(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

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
  if (iVar5 != 0) {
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
    unnamed_function_5582(iVar5,uVar2);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5586_data_email_detachAllMailItems   WASM index 5586  Address 0x80566c71 */

void unnamed_function_5586(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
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
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (((iVar3 != 0) && (*(char *)(iVar3 + 0xac0) == '\x01')) &&
     (iVar2 = unnamed_function_5754(iVar3 + 0xac8), iVar2 != 0)) {
    unnamed_function_5582(iVar3,0);
    unnamed_function_5582(iVar3,1);
    unnamed_function_5582(iVar3,2);
    unnamed_function_5582(iVar3,3);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5587   WASM index 5587  Address 0x80566d95 */

void unnamed_function_5587(undefined4 *param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  int iVar6;
  double dVar7;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  double dStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 *puStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [8];
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [8];
  undefined4 uStack_98;
  int *piStack_94;
  undefined1 uStack_90;
  undefined8 uStack_88;
  int *piStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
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
  
  iVar5 = param1[1];
  auStack_28 = *(undefined1 (*) [16])(iVar5 + 0xac8);
  uStack_18 = *(undefined4 *)(iVar5 + 0xad8);
  piStack_14 = *(int **)(iVar5 + 0xadc);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(iVar5 + 0xae0);
  piStack_c = *(int **)(iVar5 + 0xae4);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)(iVar5 + 0xae8);
  piStack_4 = *(int **)(iVar5 + 0xaec);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_2c = 4;
  uStack_30 = 0x12e590;
  uStack_100 = 0x40012e590;
  uVar2 = unnamed_function_7014(auStack_28,&uStack_100);
  uStack_a8 = 0;
  dVar7 = (double)param2;
  dStack_b0 = dVar7;
  auStack_b8[0] = 1;
  _auStack_a0 = ZEXT816(0);
  iVar5 = unnamed_function_5759(uVar2,auStack_b8);
  piVar1 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar6 = piStack_94[1], piStack_94[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar5 == 0) {
    uStack_34 = 4;
    uStack_38 = 0x12e590;
    uStack_60 = 1;
    uStack_50 = 0;
    auStack_48 = ZEXT816(0);
    uStack_120 = 0;
    auStack_118 = ZEXT816(0);
    uStack_108 = 0x40012e590;
    uStack_130 = CONCAT71(uStack_5f,1);
    dStack_128 = dVar7;
    dStack_58 = dVar7;
    unnamed_function_7016(auStack_28,&uStack_108,&uStack_130);
    uVar2 = param1[1];
    dStack_b0 = 0.0;
    auStack_b8[0] = 3;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar3 + 0x17) = 4;
    *puVar3 = 0x174328;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 *)(puVar3 + 4) = 0;
    puVar3[3] = 0x6c69616d;
    _auStack_a0 = ZEXT816(0);
    uStack_88 = 0;
    uStack_90 = 3;
    uStack_a8 = CONCAT44(puVar3,puVar3 + 3);
    piStack_7c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_7c + 0x17) = 4;
    *piStack_7c = 0x174328;
    piStack_7c[1] = 0;
    piStack_7c[2] = 0;
    *(undefined1 *)(piStack_7c + 4) = 0;
    piStack_7c[3] = 0x79737562;
    uStack_64 = 2;
    _auStack_78 = ZEXT816(0);
    piStack_80 = piStack_7c + 3;
    puStack_68 = auStack_b8;
    uStack_138 = CONCAT44(2,puStack_68);
    unnamed_function_5491(uVar2,&uStack_138);
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar5 = piStack_94[1], piStack_94[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_a0._4_4_;
    if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_a8._4_4_;
    if ((uStack_a8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_f4 = 4;
    uStack_f8 = 0x12e590;
    uStack_bc = 10;
    uStack_c0 = 0x12e5ab;
    uVar2 = *param1;
    uStack_140 = 0x40012e590;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_140);
    _auStack_b8 = *pauVar4;
    iVar5 = *(int *)(pauVar4[1] + 4);
    uStack_a8 = *(undefined8 *)pauVar4[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    iVar5 = *(int *)(pauVar4[1] + 0xc);
    auStack_a0 = *(undefined1 (*) [8])(pauVar4[1] + 8);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uStack_98 = *(undefined4 *)pauVar4[2];
    piStack_94 = *(int **)(pauVar4[2] + 4);
    if (piStack_94 != (int *)0x0) {
      *(int *)((int)piStack_94 + 4) = *(int *)((int)piStack_94 + 4) + 1;
    }
    uStack_ec = 1;
    puStack_f0 = auStack_b8;
    uStack_148 = CONCAT44(1,puStack_f0);
    unnamed_function_5755(&uStack_e8,&uStack_148);
    uStack_150 = CONCAT44(uStack_bc,uStack_c0);
    uStack_178 = uStack_e8;
    auStack_170 = auStack_e0;
    auStack_160 = auStack_d0;
    unnamed_function_5354(uVar2,&uStack_150,&uStack_178);
    piVar1 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar5 = piStack_94[1], piStack_94[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_a0._4_4_;
    if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_a8._4_4_;
    if ((uStack_a8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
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
  return;
}



/* F5588   WASM index 5588  Address 0x80567693 */

void unnamed_function_5588(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar2;
  undefined8 uVar1;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  longlong lVar7;
  double param1_00;
  undefined4 uVar8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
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
  
  unnamed_function_5587(param1 + 1,0);
  uStack_4 = 10;
  uStack_8 = 0x13bf4e;
  uVar8 = *param1;
  uStack_80 = 0;
  auStack_88[0] = 3;
  piVar3 = (int *)export::_Znwm(0x18);
  *piVar3 = 0x174328;
  piVar3[1] = 0;
  piVar3[2] = 0;
  uVar4 = unnamed_function_14745(param2);
  if (uVar4 < 0x7fffffef) {
    if (uVar4 < 0xb) {
      *(char *)((int)piVar3 + 0x17) = (char)uVar4;
      piVar5 = piVar3 + 3;
    }
    else {
      piVar5 = (int *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      piVar3[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
      piVar3[4] = uVar4;
      piVar3[3] = (int)piVar5;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,param2,piVar5);
    }
    *(undefined1 *)((int)piVar5 + uVar4) = 0;
    _auStack_70 = ZEXT816(0);
    piStack_78 = piVar3 + 3;
    piStack_74 = piVar3;
    iVar6 = unnamed_function_5749(param3);
    if (iVar6 == 0) {
      param1_00 = unnamed_function_5753(param3);
    }
    else {
      lVar7 = unnamed_function_5751(param3);
      param1_00 = (double)lVar7;
    }
    iVar6 = unnamed_function_5280(param1_00);
    uStack_34 = 2;
    uStack_50 = 0;
    uStack_60 = 2;
    _auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar6;
    puStack_38 = auStack_88;
    uStack_90 = CONCAT44(2,puStack_38);
    uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5755(&uStack_30,&uStack_90);
    uStack_98 = CONCAT44(uStack_4,uStack_8);
    uStack_c0 = uStack_30;
    auStack_b8 = auStack_28;
    auStack_a8 = auStack_18;
    unnamed_function_5354(uVar8,&uStack_98,&uStack_c0);
    piVar3 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar3);
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar8 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = *(int *)(uVar8 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar3 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,uStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar3);
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar3 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar3);
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar8 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = *(int *)(uVar8 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar3 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(CONCAT44(uVar2,piStack_74));
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F5589   WASM index 5589  Address 0x80567a48 */

void unnamed_function_5589(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int aiStack_16c [3];
  undefined8 uStack_160;
  undefined4 auStack_158 [2];
  undefined1 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined1 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_140 = 0;
  uStack_148 = 0xbff0000000000000;
  uStack_150 = 2;
  auStack_158[0] = 0x133629;
  auStack_138 = ZEXT816(0);
  uStack_110 = 0;
  uStack_118 = 0xbff0000000000000;
  uStack_120 = 2;
  uStack_128 = 0x139870;
  auStack_108 = ZEXT816(0);
  uStack_e0 = 0;
  uStack_e8 = 0xbff0000000000000;
  uStack_f0 = 2;
  uStack_f8 = 0x13723c;
  auStack_d8 = ZEXT816(0);
  uStack_b8 = 0xbff0000000000000;
  uStack_c0 = 2;
  uStack_c8 = 0x166aab;
  auStack_b0 = ZEXT816(0);
  uStack_a0 = 0;
  uStack_4 = 7;
  uStack_88 = 0xbff0000000000000;
  uStack_90 = 2;
  uStack_98 = 0x166678;
  uStack_70 = 0;
  auStack_80 = ZEXT816(0);
  uStack_68 = 0x13195c;
  uStack_60 = 2;
  auStack_58 = ZEXT816(0);
  auStack_48 = ZEXT816(0);
  uStack_38 = 0x131921;
  uStack_30 = 2;
  auStack_28 = ZEXT816(0);
  auStack_18 = ZEXT816(0);
  puStack_8 = auStack_158;
  uStack_160 = CONCAT44(7,puStack_8);
  unnamed_function_5756(param1,&uStack_160);
  iVar1 = 0x150;
  do {
    piVar2 = *(int **)((int)auStack_158 + iVar1 + -4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_16c + iVar1 + 8);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_16c + iVar1);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F5590   WASM index 5590  Address 0x80567d7c */

void unnamed_function_5590(undefined4 param1,undefined4 param2,undefined1 (*param3) [16])

{
  undefined8 uVar1;
  int *piVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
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
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 auStack_98 [2];
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_9c = 4;
  uStack_a0 = 0x142bfb;
  uStack_130 = 0x400142bfb;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_130);
  auStack_98[0] = 0x142bfb;
  auStack_90 = *pauVar3;
  uStack_80 = *(undefined4 *)pauVar3[1];
  piStack_7c = *(int **)(pauVar3[1] + 4);
  if (piStack_7c != (int *)0x0) {
    piStack_7c[1] = piStack_7c[1] + 1;
  }
  uStack_78 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_74 = *(int **)(pauVar3[1] + 0xc);
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  uStack_70 = *(undefined4 *)pauVar3[2];
  piStack_6c = *(int **)(pauVar3[2] + 4);
  if (piStack_6c != (int *)0x0) {
    piStack_6c[1] = piStack_6c[1] + 1;
  }
  uStack_a4 = 2;
  uStack_a8 = 0x146670;
  uStack_138 = 0x200146670;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_138);
  uStack_68 = 0x146670;
  auStack_60 = *pauVar3;
  piStack_4c = *(int **)(pauVar3[1] + 4);
  uStack_50 = *(undefined4 *)pauVar3[1];
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_44 = *(int **)(pauVar3[1] + 0xc);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_40 = *(undefined4 *)pauVar3[2];
  piStack_3c = *(int **)(pauVar3[2] + 4);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_38 = 0x1313df;
  auStack_30 = *param3;
  uStack_20 = *(undefined4 *)param3[1];
  piVar5 = *(int **)(param3[1] + 4);
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  uStack_18 = *(undefined4 *)(param3[1] + 8);
  piVar6 = *(int **)(param3[1] + 0xc);
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  uStack_10 = *(undefined4 *)param3[2];
  piVar7 = *(int **)(param3[2] + 4);
  if (piVar7 != (int *)0x0) {
    piVar7[1] = piVar7[1] + 1;
  }
  uStack_4 = 3;
  puStack_8 = auStack_98;
  uStack_140 = CONCAT44(3,puStack_8);
  piStack_1c = piVar5;
  piStack_14 = piVar6;
  piStack_c = piVar7;
  unnamed_function_5756(param1,&uStack_140);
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
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uStack_ac = 9;
  uStack_b0 = 0x1328b6;
  uStack_148 = 0x9001328b6;
  iVar4 = unnamed_function_7015(param2,&uStack_148);
  if (iVar4 != 0) {
    uStack_e4 = 9;
    uStack_e8 = 0x1328b6;
    uStack_b4 = 9;
    uStack_b8 = 0x1328b6;
    uStack_150 = 0x9001328b6;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_150);
    uStack_e0 = SUB168(*pauVar3,0);
    uStack_d8 = SUB168(*pauVar3,8);
    uStack_d0 = *(undefined4 *)pauVar3[1];
    iStack_cc = *(int *)(pauVar3[1] + 4);
    if (iStack_cc != 0) {
      *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
    }
    uStack_c8 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_c4 = *(int *)(pauVar3[1] + 0xc);
    uVar1 = *(undefined8 *)(pauVar3[1] + 8);
    if (iStack_c4 != 0) {
      *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
    }
    uStack_c0 = *(undefined4 *)pauVar3[2];
    iStack_bc = *(int *)(pauVar3[2] + 4);
    if (iStack_bc != 0) {
      *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
    }
    uStack_158 = CONCAT44(uStack_b4,uStack_b8);
    uStack_180 = uStack_e0;
    auStack_178._8_4_ = uStack_d0;
    auStack_178._0_8_ = uStack_d8;
    auStack_178._12_4_ = iStack_cc;
    auStack_168._8_4_ = uStack_c0;
    auStack_168._0_8_ = uVar1;
    auStack_168._12_4_ = iStack_bc;
    unnamed_function_7016(param1,&uStack_158,&uStack_180);
  }
  uStack_ec = 3;
  uStack_f0 = 0x140f7f;
  uStack_188 = 0x300140f7f;
  iVar4 = unnamed_function_7015(param2,&uStack_188);
  if (iVar4 != 0) {
    uStack_124 = 3;
    uStack_128 = 0x140f7f;
    uStack_f4 = 3;
    uStack_f8 = 0x140f7f;
    uStack_190 = 0x300140f7f;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_190);
    uStack_120 = SUB168(*pauVar3,0);
    uStack_118 = SUB168(*pauVar3,8);
    uStack_110 = *(undefined4 *)pauVar3[1];
    iStack_10c = *(int *)(pauVar3[1] + 4);
    if (iStack_10c != 0) {
      *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
    }
    uStack_108 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_104 = *(int *)(pauVar3[1] + 0xc);
    uVar1 = *(undefined8 *)(pauVar3[1] + 8);
    if (iStack_104 != 0) {
      *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
    }
    uStack_100 = *(undefined4 *)pauVar3[2];
    iStack_fc = *(int *)(pauVar3[2] + 4);
    if (iStack_fc != 0) {
      *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
    }
    uStack_198 = CONCAT44(uStack_f4,uStack_f8);
    uStack_1c0 = uStack_120;
    auStack_1b8._8_4_ = uStack_110;
    auStack_1b8._0_8_ = uStack_118;
    auStack_1b8._12_4_ = iStack_10c;
    auStack_1a8._8_4_ = uStack_100;
    auStack_1a8._0_8_ = uVar1;
    auStack_1a8._12_4_ = iStack_fc;
    unnamed_function_7016(param1,&uStack_198,&uStack_1c0);
  }
  if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F5591   WASM index 5591  Address 0x80568631 */

void unnamed_function_5591(int *param1,undefined4 param2,undefined4 param3)

{
  double dVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  double dVar9;
  longlong lVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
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
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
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
  undefined4 *puStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  undefined1 uStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [12];
  int *piStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  int *piStack_e0;
  int *piStack_dc;
  undefined1 auStack_d8 [12];
  int *piStack_cc;
  undefined1 auStack_c8 [20];
  int *piStack_b4;
  int *piStack_ac;
  int *piStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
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
  int aiStack_1c [3];
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar11 = (int *)*param1;
  iVar12 = *piVar11;
  uStack_4 = 6;
  uStack_8 = 0x12ebe3;
  uStack_1b0 = 0x60012ebe3;
  uVar4 = unnamed_function_7014(param2,&uStack_1b0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar4);
  }
  else {
    lVar10 = unnamed_function_5751(uVar4);
    dVar9 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar9);
  *(undefined1 *)(iVar12 + 0x538) = 1;
  uStack_170 = 0;
  piStack_16c = (int *)0x0;
  uStack_180._0_4_ = (int *)0x0;
  uStack_180._4_4_ = (int *)0x0;
  puStack_178 = (undefined4 *)0x0;
  piStack_174 = (int *)0x0;
  uStack_188 = SUB81((double)iVar5,0);
  uStack_187 = (undefined7)((ulonglong)(double)iVar5 >> 8);
  uStack_190 = CONCAT31(uStack_190._1_3_,2);
  uVar4 = (undefined4)((ulonglong)dVar9 >> 0x20);
  unnamed_function_240(iVar12 + 0x540,&uStack_190);
  piVar2 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar5 = piStack_16c[1], piStack_16c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_16c);
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar5 = piStack_174[1], piStack_174[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_174);
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = uStack_180._4_4_;
  if ((uStack_180._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_180._4_4_[1], uStack_180._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_180._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_180._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uStack_188 = 0;
  uStack_187 = 0;
  uStack_190 = CONCAT31(uStack_190._1_3_,3);
  uStack_180._4_4_ = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)uStack_180._4_4_ + 0x17) = 5;
  *uStack_180._4_4_ = 0x174328;
  uStack_180._4_4_[1] = 0;
  uStack_180._4_4_[2] = 0;
  *(undefined1 *)((int)uStack_180._4_4_ + 0x11) = 0;
  *(undefined1 *)(uStack_180._4_4_ + 4) = uRam00134c14;
  uStack_180._4_4_[3] = iRam00134c10;
  uStack_c = 1;
  puStack_178 = (undefined4 *)0x0;
  piStack_174 = (int *)0x0;
  uStack_170 = 0;
  piStack_16c = (int *)0x0;
  uStack_180._0_4_ = uStack_180._4_4_ + 3;
  puStack_10 = &uStack_190;
  uStack_1b8 = CONCAT44(1,puStack_10);
  unnamed_function_5491(iVar12,&uStack_1b8);
  piVar2 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar5 = piStack_16c[1], piStack_16c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_16c);
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar5 = piStack_174[1], piStack_174[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_174);
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = uStack_180._4_4_;
  if ((uStack_180._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_180._4_4_[1], uStack_180._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_180._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_180._4_4_))
    ;
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  aiStack_1c[2] = 0x10;
  aiStack_1c[1] = 0x1315b6;
  uStack_1c0 = 0x10001315b6;
  uVar4 = unnamed_function_7014(param2,&uStack_1c0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar4);
  }
  else {
    lVar10 = unnamed_function_5751(uVar4);
    dVar9 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar9);
  uStack_20 = 0xc;
  uStack_24 = 0x13b530;
  uStack_1c8 = 0xc0013b530;
  uStack_180._0_4_ = (int *)0x0;
  uStack_180._4_4_ = (int *)0x0;
  dVar1 = (double)iVar5;
  uStack_188 = SUB81(dVar1,0);
  uStack_187 = (undefined7)((ulonglong)dVar1 >> 8);
  uStack_190 = CONCAT31(uStack_190._1_3_,2);
  puStack_178 = (undefined4 *)0x0;
  piStack_174 = (int *)0x0;
  uStack_170 = 0;
  piStack_16c = (int *)0x0;
  uVar4 = (undefined4)((ulonglong)dVar9 >> 0x20);
  aiStack_1c[0] = iVar12;
  uVar6 = unnamed_function_7014(param2,&uStack_1c8);
  unnamed_function_5611(aiStack_1c,&uStack_190,uVar6);
  piVar2 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar5 = piStack_16c[1], piStack_16c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_16c);
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar5 = piStack_174[1], piStack_174[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_174);
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = uStack_180._4_4_;
  if ((uStack_180._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_180._4_4_[1], uStack_180._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_180._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_180._4_4_))
    ;
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uStack_28 = 0x17;
  uStack_2c = 0x1315e4;
  uStack_1d0 = 0x17001315e4;
  uVar4 = unnamed_function_7014(param2,&uStack_1d0);
  uStack_30 = 0x13;
  uStack_34 = 0x13b5d7;
  uStack_1d8 = 0x130013b5d7;
  uVar6 = unnamed_function_7014(param2,&uStack_1d8);
  unnamed_function_5611(aiStack_1c,uVar4,uVar6);
  uStack_38 = 0x18;
  uStack_3c = 0x1315fc;
  uStack_1e0 = 0x18001315fc;
  uVar4 = unnamed_function_7014(param2,&uStack_1e0);
  uStack_40 = 0x14;
  uStack_44 = 0x13b5eb;
  uStack_1e8 = 0x140013b5eb;
  uVar6 = unnamed_function_7014(param2,&uStack_1e8);
  unnamed_function_5611(aiStack_1c,uVar4,uVar6);
  uStack_48 = 0xe;
  uStack_4c = 0x166a39;
  uStack_1f0 = 0xe00166a39;
  uVar4 = unnamed_function_7014(param2,&uStack_1f0);
  uStack_50 = 10;
  uStack_54 = 0x166ac7;
  uStack_1f8 = 0xa00166ac7;
  uVar6 = unnamed_function_7014(param2,&uStack_1f8);
  unnamed_function_5611(aiStack_1c,uVar4,uVar6);
  uStack_58 = 0xe;
  uStack_5c = 0x166598;
  uStack_200 = 0xe00166598;
  uVar4 = unnamed_function_7014(param2,&uStack_200);
  uStack_60 = 10;
  uStack_64 = 0x1666a1;
  uStack_208 = 0xa001666a1;
  uVar6 = unnamed_function_7014(param2,&uStack_208);
  unnamed_function_5611(aiStack_1c,uVar4,uVar6);
  unnamed_function_5594(iVar12);
  uStack_ec = 7;
  uStack_f0 = 0x134c16;
  uStack_188 = 0;
  uStack_187 = 0;
  uStack_180._0_4_ = (int *)0x0;
  uStack_180._4_4_ = (int *)0x0;
  puStack_178 = (undefined4 *)0x0;
  piStack_174 = (int *)0x0;
  uStack_170 = 0;
  piStack_16c = (int *)0x0;
  uStack_190 = CONCAT31(uStack_190._1_3_,4);
  iVar5 = piVar11[1];
  piStack_174 = (int *)export::_Znwm(0x18);
  piStack_174[5] = 0;
  *piStack_174 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_174 + 1) = ZEXT816(0);
  puStack_178 = piStack_174 + 3;
  uStack_210 = CONCAT44(uStack_ec,uStack_f0);
  uStack_238 = CONCAT44(uStack_18c,uStack_190);
  auStack_230._1_7_ = uStack_187;
  auStack_230[0] = uStack_188;
  auStack_230._8_4_ = (int *)uStack_180;
  auStack_230._12_4_ = uStack_180._4_4_;
  uStack_218 = CONCAT44(piStack_16c,uStack_170);
  uStack_220 = CONCAT44(piStack_174,puStack_178);
  unnamed_function_5354(iVar5,&uStack_210,&uStack_238);
  uStack_ec = 0xb;
  uStack_f0 = 0x12e617;
  uStack_188 = 0;
  uStack_187 = 0;
  uStack_180._0_4_ = (int *)0x0;
  uStack_180._4_4_ = (int *)0x0;
  puStack_178 = (undefined4 *)0x0;
  piStack_174 = (int *)0x0;
  uStack_170 = 0;
  piStack_16c = (int *)0x0;
  uStack_190 = CONCAT31(uStack_190._1_3_,4);
  iVar5 = piVar11[2];
  piStack_174 = (int *)export::_Znwm(0x18);
  piStack_174[5] = 0;
  *piStack_174 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_174 + 1) = ZEXT816(0);
  puStack_178 = piStack_174 + 3;
  uStack_240 = CONCAT44(uStack_ec,uStack_f0);
  uStack_268 = CONCAT44(uStack_18c,uStack_190);
  auStack_260._1_7_ = uStack_187;
  auStack_260[0] = uStack_188;
  auStack_260._8_4_ = (int *)uStack_180;
  auStack_260._12_4_ = uStack_180._4_4_;
  uStack_248 = CONCAT44(piStack_16c,uStack_170);
  uStack_250 = CONCAT44(piStack_174,puStack_178);
  unnamed_function_5354(iVar5,&uStack_240,&uStack_268);
  uStack_f4 = 0xc;
  uStack_f8 = 0x14019b;
  uStack_68 = 0xf;
  uStack_6c = 0x1326e9;
  iVar12 = piVar11[3];
  uStack_270 = 0xc0014019b;
  uVar4 = unnamed_function_7014(param2,&uStack_270);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar4);
  }
  else {
    lVar10 = unnamed_function_5751(uVar4);
    dVar9 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar9);
  uStack_e8 = 0;
  uStack_f0 = CONCAT31(uStack_f0._1_3_,3);
  piStack_dc = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_dc + 0x17) = 4;
  *piStack_dc = 0x174328;
  piStack_dc[1] = 0;
  piStack_dc[2] = 0;
  *(undefined1 *)(piStack_dc + 4) = 0;
  iVar13 = 0x63637573;
  if (iVar5 != 1) {
    iVar13 = 0x6c696166;
  }
  piStack_dc[3] = iVar13;
  uStack_198 = 0x13b530;
  _auStack_d8 = ZEXT816(0);
  uStack_194 = 0xc;
  piStack_e0 = piStack_dc + 3;
  uStack_278 = 0xc0013b530;
  puStack_178 = (undefined4 *)0x0;
  piStack_174 = (int *)0x0;
  uStack_188 = 2;
  uStack_190 = 0x1314fc;
  uStack_170 = 0;
  piStack_16c = (int *)0x0;
  uStack_168 = 0;
  piStack_164 = (int *)0x0;
  uStack_180 = dVar1;
  pauVar7 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_278);
  uStack_160 = 0x1426a8;
  auStack_158 = *pauVar7;
  piStack_144 = *(int **)(pauVar7[1] + 4);
  uStack_148 = *(undefined4 *)pauVar7[1];
  if (piStack_144 != (int *)0x0) {
    piStack_144[1] = piStack_144[1] + 1;
  }
  uStack_140 = *(undefined4 *)(pauVar7[1] + 8);
  piStack_13c = *(int **)(pauVar7[1] + 0xc);
  if (piStack_13c != (int *)0x0) {
    piStack_13c[1] = piStack_13c[1] + 1;
  }
  uStack_138 = *(undefined4 *)pauVar7[2];
  piStack_134 = *(int **)(pauVar7[2] + 4);
  if (piStack_134 != (int *)0x0) {
    piStack_134[1] = piStack_134[1] + 1;
  }
  uStack_19c = 0xc;
  uStack_1a0 = 0x13b530;
  uStack_280 = 0xc0013b530;
  uVar4 = unnamed_function_7014(param2,&uStack_280);
  uStack_1a4 = 4;
  uStack_1a8 = 0x131467;
  uStack_288 = 0x400131467;
  uVar4 = unnamed_function_7014(uVar4,&uStack_288);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar4);
  }
  else {
    lVar10 = unnamed_function_5751(uVar4);
    dVar9 = (double)lVar10;
  }
  uVar8 = unnamed_function_5280(dVar9);
  uStack_fc = 3;
  uStack_118 = 0;
  uStack_128 = 2;
  uStack_130 = 0x13bfeb;
  _auStack_110 = ZEXT816(0);
  dStack_120 = (double)(uVar8 & 0xffff);
  puStack_100 = &uStack_190;
  uStack_290 = CONCAT44(3,puStack_100);
  uVar4 = (undefined4)((ulonglong)dVar9 >> 0x20);
  unnamed_function_5756(auStack_c8,&uStack_290);
  uStack_9c = 2;
  puStack_a0 = &uStack_f0;
  uStack_298 = CONCAT44(2,puStack_a0);
  unnamed_function_5755(&uStack_98,&uStack_298);
  uStack_2a0 = CONCAT44(uStack_68,uStack_6c);
  uStack_2c8 = uStack_98;
  auStack_2c0 = auStack_90;
  auStack_2b0 = auStack_80;
  unnamed_function_5354(iVar12,&uStack_2a0,&uStack_2c8);
  if ((piStack_a4 != (int *)0x0) && (iVar5 = piStack_a4[1], piStack_a4[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_a4[2];
    if ((iVar5 == 0) || (piStack_a4[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_ac != (int *)0x0) && (iVar5 = piStack_ac[1], piStack_ac[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_ac[2];
    if ((iVar5 == 0) || (piStack_ac[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_b4 != (int *)0x0) && (iVar5 = piStack_b4[1], piStack_b4[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_b4[2];
    if ((iVar5 == 0) || (piStack_b4[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_b4);
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar5 = piStack_cc[1], piStack_cc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_d8._4_4_;
  if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_d8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_dc;
  if ((piStack_dc != (int *)0x0) && (iVar5 = piStack_dc[1], piStack_dc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar5 = piStack_104[1], piStack_104[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_104);
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_110._4_4_;
  if (((int *)auStack_110._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_110._4_4_ + 4), *(int *)(auStack_110._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_110._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = uStack_118._4_4_;
  if ((uStack_118._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_118._4_4_[1], uStack_118._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_118._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_118._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_134;
  if ((piStack_134 != (int *)0x0) &&
     (iVar5 = piStack_134[1], piStack_134[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_134);
    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_13c;
  if ((piStack_13c != (int *)0x0) &&
     (iVar5 = piStack_13c[1], piStack_13c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_13c);
    (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_144;
  if ((piStack_144 != (int *)0x0) &&
     (iVar5 = piStack_144[1], piStack_144[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_144);
    (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_164;
  if ((piStack_164 != (int *)0x0) &&
     (iVar5 = piStack_164[1], piStack_164[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_164);
    (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar5 = piStack_16c[1], piStack_16c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_16c);
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar5 = piStack_174[1], piStack_174[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(CONCAT44(uVar4,piStack_174));
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  return;
}



/* F5592   WASM index 5592  Address 0x805696b1 */

void unnamed_function_5592(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  double param1_00;
  undefined4 uVar6;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 auStack_c0 [2];
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xf;
  uStack_8 = 0x1326e9;
  uVar6 = *param1;
  uStack_80 = 0;
  auStack_88[0] = 3;
  piStack_74 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_74 + 0x17) = 5;
  *piStack_74 = 0x174328;
  piStack_74[1] = 0;
  piStack_74[2] = 0;
  *(undefined1 *)((int)piStack_74 + 0x11) = 0;
  *(undefined1 *)(piStack_74 + 4) = uRam00137206;
  piStack_74[3] = iRam00137202;
  uStack_c4 = 10;
  uStack_c8 = 0x145259;
  _auStack_70 = ZEXT816(0);
  piStack_78 = piStack_74 + 3;
  uStack_d0 = 0xa00145259;
  uVar3 = unnamed_function_7014(param2,&uStack_d0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    param1_00 = (double)lVar5;
  }
  iVar4 = unnamed_function_5280(param1_00);
  uStack_8c = 1;
  uStack_a8 = 0;
  uStack_b8 = 2;
  auStack_c0[0] = 0x145116;
  _auStack_a0 = ZEXT816(0);
  dStack_b0 = (double)iVar4;
  puStack_90 = auStack_c0;
  uStack_d8 = CONCAT44(1,puStack_90);
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5756(auStack_60,&uStack_d8);
  uStack_34 = 2;
  puStack_38 = auStack_88;
  uStack_e0 = CONCAT44(2,puStack_38);
  unnamed_function_5755(&uStack_30,&uStack_e0);
  uStack_e8 = CONCAT44(uStack_4,uStack_8);
  uStack_110 = uStack_30;
  auStack_108 = auStack_28;
  auStack_f8 = auStack_18;
  unnamed_function_5354(uVar6,&uStack_e8,&uStack_110);
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_3c[2];
    if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_44[2];
    if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_4c[2];
    if ((iVar4 == 0) || (piStack_4c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar2);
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
  uVar6 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_70._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_74);
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_94);
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_a0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_a8._4_4_));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5593   WASM index 5593  Address 0x80569b6c */

undefined4 unnamed_function_5593(int param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int param1_00;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = param1 + 0xca8;
  iVar1 = unnamed_function_5754(param1_00);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uStack_4 = 6;
    uStack_8 = 0x133629;
    uStack_10 = 0x600133629;
    uVar2 = unnamed_function_7014(param1_00,&uStack_10);
    iVar1 = unnamed_function_5759(uVar2,param2);
    if (iVar1 == 0) {
      uStack_4 = 3;
      uStack_8 = 0x139870;
      uStack_18 = 0x300139870;
      uVar2 = unnamed_function_7014(param1_00,&uStack_18);
      iVar1 = unnamed_function_5759(uVar2,param2);
      if (iVar1 == 0) {
        uStack_4 = 5;
        uStack_8 = 0x13723c;
        uStack_20 = 0x50013723c;
        uVar2 = unnamed_function_7014(param1_00,&uStack_20);
        iVar1 = unnamed_function_5759(uVar2,param2);
        if (iVar1 == 0) {
          uStack_4 = 5;
          uStack_8 = 0x166aab;
          uStack_28 = 0x500166aab;
          uVar2 = unnamed_function_7014(param1_00,&uStack_28);
          iVar1 = unnamed_function_5759(uVar2,param2);
          if (iVar1 == 0) {
            uStack_4 = 5;
            uStack_8 = 0x166678;
            uStack_30 = 0x500166678;
            uVar3 = 0x19;
            uVar2 = unnamed_function_7014(param1_00,&uStack_30);
            iVar1 = unnamed_function_5759(uVar2,param2);
            if (iVar1 == 0) {
              uVar3 = 0;
            }
          }
          else {
            uVar3 = 0x18;
          }
        }
        else {
          uVar3 = 0x17;
        }
      }
      else {
        uVar3 = 0x16;
      }
    }
    else {
      uVar3 = 0x15;
    }
  }
  return uVar3;
}



/* F5594   WASM index 5594  Address 0x80569c7e */

void unnamed_function_5594(int param1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 auStack_b0 [8];
  undefined8 uStack_a8;
  int *piStack_a0;
  int *piStack_9c;
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  char acStack_50 [20];
  int *piStack_3c;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar4 = unnamed_function_5754((undefined1 (*) [16])(param1 + 0xca8));
  if (iVar4 != 0) {
    auStack_28 = *(undefined1 (*) [16])(param1 + 0xca8);
    uStack_18 = *(undefined4 *)(param1 + 0xcb8);
    piStack_14 = *(int **)(param1 + 0xcbc);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_10 = *(undefined4 *)(param1 + 0xcc0);
    piStack_c = *(int **)(param1 + 0xcc4);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_8 = *(undefined4 *)(param1 + 0xcc8);
    piStack_4 = *(int **)(param1 + 0xccc);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    unnamed_function_5589(acStack_50);
    piVar6 = (int *)0x1c0b84;
    if (acStack_50[0] == '\x05') {
      piVar6 = piStack_30;
    }
    iVar4 = piVar6[1];
    if (iVar4 != 0) {
      iVar5 = *piVar6;
      iVar3 = 0;
      do {
        piVar6 = (int *)(iVar3 + iVar5);
        uStack_80 = SUB168(*(undefined1 (*) [16])(piVar6 + 4),0);
        uStack_78 = SUB168(*(undefined1 (*) [16])(piVar6 + 4),8);
        iStack_70 = piVar6[8];
        iStack_6c = piVar6[9];
        iVar7 = (int)*(char *)((int)piVar6 + 0xb);
        iStack_54 = piVar6[1];
        if (-1 < iVar7) {
          iStack_54 = iVar7;
        }
        iStack_58 = *piVar6;
        if (-1 < iVar7) {
          iStack_58 = (int)piVar6;
        }
        if (iStack_6c != 0) {
          *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
        }
        iStack_68 = piVar6[10];
        iStack_64 = piVar6[0xb];
        uVar1 = *(undefined8 *)(piVar6 + 10);
        if (iStack_64 != 0) {
          *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
        }
        iStack_60 = piVar6[0xc];
        iStack_5c = piVar6[0xd];
        if (iStack_5c != 0) {
          *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
        }
        uStack_b8 = CONCAT44(iStack_54,iStack_58);
        uStack_e0 = uStack_80;
        auStack_d8._8_4_ = iStack_70;
        auStack_d8._0_8_ = uStack_78;
        auStack_d8._12_4_ = iStack_6c;
        auStack_c8._8_4_ = iStack_60;
        auStack_c8._0_8_ = uVar1;
        auStack_c8._12_4_ = iStack_5c;
        unnamed_function_7016(auStack_28,&uStack_b8,&uStack_e0);
        iVar3 = iVar3 + 0x38;
      } while (iVar4 * 0x38 != iVar3);
    }
    uStack_a8 = 0;
    auStack_b0[0] = 3;
    piStack_9c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_9c + 0x17) = 7;
    *piStack_9c = 0x174328;
    piStack_9c[1] = 0;
    piStack_9c[2] = 0;
    *(undefined1 *)((int)piStack_9c + 0x13) = 0;
    *(uint *)((int)piStack_9c + 0xf) = CONCAT31(uRam00132565,iRam00132561._3_1_);
    piStack_9c[3] = iRam00132561;
    uStack_84 = 1;
    _auStack_98 = ZEXT816(0);
    piStack_a0 = piStack_9c + 3;
    puStack_88 = auStack_b0;
    uStack_e8 = CONCAT44(1,puStack_88);
    unnamed_function_5491(param1,&uStack_e8);
    piVar6 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar2 = auStack_98._4_4_;
    if (((int *)auStack_98._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar6 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar4 = piStack_2c[2];
      if ((iVar4 == 0) || (piStack_2c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    if ((piStack_34 != (int *)0x0) &&
       (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar4 = piStack_34[2];
      if ((iVar4 == 0) || (piStack_34[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
      }
    }
    if ((piStack_3c != (int *)0x0) &&
       (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar4 = piStack_3c[2];
      if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
      }
    }
    piVar6 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  return;
}



/* F5595   WASM index 5595  Address 0x8056a231 */

void unnamed_function_5595
               (undefined1 (*param1) [16],int param2,undefined4 param3,undefined1 (*param4) [16])

{
  int iVar1;
  int iVar2;
  double dVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined8 uStack_70;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined7 uStack_37;
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(param2 + 0xca8);
  if ((iVar1 == 0) || (iVar1 = unnamed_function_5754(param4), iVar1 == 0)) {
    *param1 = *param4;
    *(undefined4 *)param1[1] = *(undefined4 *)param4[1];
    iVar1 = *(int *)(param4[1] + 4);
    *(int *)(param1[1] + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param4[1] + 8);
    iVar1 = *(int *)(param4[1] + 0xc);
    *(int *)(param1[1] + 0xc) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)param1[2] = *(undefined4 *)param4[2];
    iVar1 = *(int *)(param4[2] + 4);
    *(int *)(param1[2] + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  else {
    iVar1 = unnamed_function_5593(param2,param3);
    if (iVar1 == 0) {
      *param1 = *param4;
      *(undefined4 *)param1[1] = *(undefined4 *)param4[1];
      iVar1 = *(int *)(param4[1] + 4);
      *(int *)(param1[1] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param4[1] + 8);
      iVar1 = *(int *)(param4[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param4[2];
      iVar1 = *(int *)(param4[2] + 4);
      *(int *)(param1[2] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
    }
    else if (iVar1 - 0x18U < 0xfffffffe) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      uVar5 = 0x131921;
      if (iVar1 != 0x17) {
        uVar5 = 0;
      }
      uStack_8 = 0x13195c;
      if (iVar1 != 0x16) {
        uStack_8 = uVar5;
      }
      uStack_4 = unnamed_function_14745(uStack_8);
      uStack_40 = CONCAT44(uStack_4,uStack_8);
      uVar5 = unnamed_function_7014(param2 + 0xca8,&uStack_40);
      iVar1 = unnamed_function_5749(uVar5);
      if (iVar1 == 0) {
        dVar3 = unnamed_function_5753(uVar5);
      }
      else {
        lVar4 = unnamed_function_5751(uVar5);
        dVar3 = (double)lVar4;
      }
      iVar1 = unnamed_function_5280(dVar3);
      uStack_c = 3;
      uStack_10 = 0x1313df;
      uStack_48 = 0x3001313df;
      uVar5 = unnamed_function_7014(param4,&uStack_48);
      iVar2 = unnamed_function_5749(uVar5);
      if (iVar2 == 0) {
        dVar3 = unnamed_function_5753(uVar5);
      }
      else {
        lVar4 = unnamed_function_5751(uVar5);
        dVar3 = (double)lVar4;
      }
      iVar2 = unnamed_function_5280(dVar3);
      if (iVar2 - iVar1 < 1) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
      }
      else {
        uStack_38 = 2;
        uStack_28 = 0;
        auStack_20 = ZEXT816(0);
        uStack_60 = 0;
        auStack_58 = ZEXT816(0);
        dStack_68 = (double)(uint)(iVar2 - iVar1);
        uStack_70 = CONCAT71(uStack_37,2);
        dStack_30 = dStack_68;
        unnamed_function_5590(param1,param4,&uStack_70);
      }
    }
  }
  return;
}



/* F5596   WASM index 5596  Address 0x8056a50a */

void unnamed_function_5596
               (undefined1 (*param1) [16],int param2,char *param3,undefined1 (*param4) [16])

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  double param1_00;
  longlong lVar5;
  undefined8 uStack_70;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined7 uStack_37;
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(param4);
  if (iVar1 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    dVar4 = unnamed_function_5753(param3);
    if ((*param3 == '\x02') && ((dVar4 == 22.0 || (dVar4 == 23.0)))) {
      uStack_4 = 3;
      uStack_8 = 0x1313df;
      uStack_40 = 0x3001313df;
      uVar2 = unnamed_function_7014(param4,&uStack_40);
      iVar1 = unnamed_function_5749(uVar2);
      if (iVar1 == 0) {
        param1_00 = unnamed_function_5753(uVar2);
      }
      else {
        lVar5 = unnamed_function_5751(uVar2);
        param1_00 = (double)lVar5;
      }
      iVar1 = unnamed_function_5280(param1_00);
      uVar2 = 0x131921;
      if ((int)dVar4 != 0x17) {
        uVar2 = 0;
      }
      uStack_10 = 0x13195c;
      if ((int)dVar4 != 0x16) {
        uStack_10 = uVar2;
      }
      uStack_c = unnamed_function_14745(uStack_10);
      uStack_48 = CONCAT44(uStack_c,uStack_10);
      uVar2 = unnamed_function_7014(param2 + 0xca8,&uStack_48);
      iVar3 = unnamed_function_5749(uVar2);
      if (iVar3 == 0) {
        dVar4 = unnamed_function_5753(uVar2);
      }
      else {
        lVar5 = unnamed_function_5751(uVar2);
        dVar4 = (double)lVar5;
      }
      iVar3 = unnamed_function_5280(dVar4);
      uStack_38 = 2;
      uStack_28 = 0;
      auStack_20 = ZEXT816(0);
      uStack_60 = 0;
      auStack_58 = ZEXT816(0);
      uStack_70 = CONCAT71(uStack_37,2);
      if (iVar3 <= iVar1) {
        iVar1 = iVar3;
      }
      dStack_68 = (double)iVar1;
      dStack_30 = dStack_68;
      unnamed_function_5590(param1,param4,&uStack_70);
    }
    else {
      *param1 = *param4;
      *(undefined4 *)param1[1] = *(undefined4 *)param4[1];
      iVar1 = *(int *)(param4[1] + 4);
      *(int *)(param1[1] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param4[1] + 8);
      iVar1 = *(int *)(param4[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param4[2];
      iVar1 = *(int *)(param4[2] + 4);
      *(int *)(param1[2] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
    }
  }
  return;
}



/* F5597   WASM index 5597  Address 0x8056a739 */

void unnamed_function_5597(undefined4 param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_50 = 0;
  uStack_58 = 0xbff0000000000000;
  uStack_60 = 2;
  auStack_68[0] = 0x148602;
  _auStack_48 = ZEXT816(0);
  uStack_20 = 0;
  uStack_28 = 0xbff0000000000000;
  uStack_30 = 2;
  uStack_38 = 0x148168;
  _auStack_18 = ZEXT816(0);
  puStack_8 = auStack_68;
  uStack_70 = CONCAT44(2,puStack_8);
  unnamed_function_5756(param1,&uStack_70);
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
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
  return;
}



/* F5598   WASM index 5598  Address 0x8056a9f1 */

void unnamed_function_5598(int param1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined1 (*param1_00) [16];
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 *puStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  char acStack_78 [20];
  int *piStack_64;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined1 aauStack_50 [2] [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  param1_00 = (undefined1 (*) [16])(param1 + 0xcd8);
  iVar3 = unnamed_function_5754(param1_00);
  if (iVar3 == 0) {
    unnamed_function_5597(aauStack_50);
    *(undefined1 *)(param1 + 0xcd0) = 1;
    uStack_8 = (undefined4)uStack_30;
    piStack_4 = (int *)((ulonglong)uStack_30 >> 0x20);
    piStack_18 = aauStack_50[1]._0_4_;
    piStack_14 = aauStack_50[1]._4_4_;
    uStack_10 = aauStack_50[1]._8_4_;
    piStack_c = aauStack_50[1]._12_4_;
    auStack_28 = aauStack_50[0];
    unnamed_function_240(param1_00,auStack_28);
    piVar5 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  else {
    auStack_28 = *param1_00;
    piStack_18 = *(int **)(param1 + 0xce8);
    piStack_14 = *(int **)(param1 + 0xcec);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_10 = *(undefined4 *)(param1 + 0xcf0);
    piStack_c = *(int **)(param1 + 0xcf4);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_8 = *(undefined4 *)(param1 + 0xcf8);
    piStack_4 = *(int **)(param1 + 0xcfc);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    unnamed_function_5597(acStack_78);
    piVar5 = (int *)0x1c0b84;
    if (acStack_78[0] == '\x05') {
      piVar5 = piStack_58;
    }
    iVar3 = piVar5[1];
    if (iVar3 != 0) {
      iVar4 = *piVar5;
      iVar2 = 0;
      do {
        piVar5 = (int *)(iVar2 + iVar4);
        uStack_a8 = SUB168(*(undefined1 (*) [16])(piVar5 + 4),0);
        uStack_a0 = SUB168(*(undefined1 (*) [16])(piVar5 + 4),8);
        iStack_98 = piVar5[8];
        iStack_94 = piVar5[9];
        iVar6 = (int)*(char *)((int)piVar5 + 0xb);
        iStack_7c = piVar5[1];
        if (-1 < iVar6) {
          iStack_7c = iVar6;
        }
        iStack_80 = *piVar5;
        if (-1 < iVar6) {
          iStack_80 = (int)piVar5;
        }
        if (iStack_94 != 0) {
          *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
        }
        iStack_90 = piVar5[10];
        iStack_8c = piVar5[0xb];
        uVar1 = *(undefined8 *)(piVar5 + 10);
        if (iStack_8c != 0) {
          *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
        }
        iStack_88 = piVar5[0xc];
        iStack_84 = piVar5[0xd];
        if (iStack_84 != 0) {
          *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
        }
        uStack_b8 = CONCAT44(iStack_7c,iStack_80);
        uStack_e0 = uStack_a8;
        auStack_d8._8_4_ = iStack_98;
        auStack_d8._0_8_ = uStack_a0;
        auStack_d8._12_4_ = iStack_94;
        auStack_c8._8_4_ = iStack_88;
        auStack_c8._0_8_ = uVar1;
        auStack_c8._12_4_ = iStack_84;
        unnamed_function_7016(auStack_28,&uStack_b8,&uStack_e0);
        iVar2 = iVar2 + 0x38;
      } while (iVar3 * 0x38 != iVar2);
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar3 = piStack_54[2];
      if ((iVar3 == 0) || (piStack_54[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
    if ((piStack_5c != (int *)0x0) &&
       (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar3 = piStack_5c[2];
      if ((iVar3 == 0) || (piStack_5c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
      }
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar3 = piStack_64[2];
      if ((iVar3 == 0) || (piStack_64[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
      }
    }
    piVar5 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  auStack_28._8_8_ = 0;
  auStack_28._1_7_ = SUB87(auStack_28._0_8_,1);
  auStack_28[0] = 3;
  piStack_14 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_14 + 0x17) = 5;
  *piStack_14 = 0x174328;
  piStack_14[1] = 0;
  piStack_14[2] = 0;
  *(undefined1 *)((int)piStack_14 + 0x11) = 0;
  *(undefined1 *)(piStack_14 + 4) = uRam0013d9a7;
  piStack_14[3] = iRam0013d9a3;
  uStack_ac = 1;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  piStack_18 = piStack_14 + 3;
  puStack_b0 = auStack_28;
  uStack_e8 = CONCAT44(1,puStack_b0);
  unnamed_function_5491(param1,&uStack_e8);
  piVar5 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F5599   WASM index 5599  Address 0x8056b0e9 */

void unnamed_function_5599
               (undefined1 (*param1) [16],int param2,undefined4 param3,undefined1 (*param4) [16])

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  double param1_00;
  int param1_01;
  undefined8 uStack_80;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  double dStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_01 = param2 + 0xcd8;
  iVar1 = unnamed_function_5754(param1_01);
  if ((iVar1 == 0) || (iVar1 = unnamed_function_5754(param4), iVar1 == 0)) {
    *param1 = *param4;
    *(undefined4 *)param1[1] = *(undefined4 *)param4[1];
    iVar1 = *(int *)(param4[1] + 4);
    *(int *)(param1[1] + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param4[1] + 8);
    iVar1 = *(int *)(param4[1] + 0xc);
    *(int *)(param1[1] + 0xc) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)param1[2] = *(undefined4 *)param4[2];
    iVar1 = *(int *)(param4[2] + 4);
    *(int *)(param1[2] + 4) = iVar1;
    if (iVar1 == 0) {
      return;
    }
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    return;
  }
  iVar1 = unnamed_function_5754(param1_01);
  if (iVar1 != 0) {
    uStack_4 = 1;
    uStack_8 = 0x148602;
    uStack_48 = 0x100148602;
    uVar2 = unnamed_function_7014(param1_01,&uStack_48);
    iVar1 = unnamed_function_5759(uVar2,param3);
    if (iVar1 != 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      return;
    }
    uStack_c = 1;
    uStack_10 = 0x148168;
    uStack_50 = 0x100148168;
    uVar2 = unnamed_function_7014(param1_01,&uStack_50);
    iVar1 = unnamed_function_5759(uVar2,param3);
    if (iVar1 != 0) {
      uStack_14 = 3;
      uStack_18 = 0x1313df;
      uStack_58 = 0x3001313df;
      uVar2 = unnamed_function_7014(param4,&uStack_58);
      iVar1 = unnamed_function_5749(uVar2);
      if (iVar1 == 0) {
        param1_00 = unnamed_function_5753(uVar2);
      }
      else {
        lVar3 = unnamed_function_5751(uVar2);
        param1_00 = (double)lVar3;
      }
      iVar1 = unnamed_function_5280(param1_00);
      if (1 < iVar1) {
        uStack_40 = 2;
        uStack_30 = 0;
        auStack_28 = ZEXT816(0);
        uStack_70 = 0;
        auStack_68 = ZEXT816(0);
        dStack_78 = (double)(iVar1 - 1);
        uStack_80 = CONCAT71(uStack_3f,2);
        dStack_38 = dStack_78;
        unnamed_function_5590(param1,param4,&uStack_80);
        return;
      }
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      return;
    }
  }
  *param1 = *param4;
  *(undefined4 *)param1[1] = *(undefined4 *)param4[1];
  iVar1 = *(int *)(param4[1] + 4);
  *(int *)(param1[1] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param4[1] + 8);
  iVar1 = *(int *)(param4[1] + 0xc);
  *(int *)(param1[1] + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)param4[2];
  iVar1 = *(int *)(param4[2] + 4);
  *(int *)(param1[2] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


