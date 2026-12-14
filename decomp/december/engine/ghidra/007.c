
/* F700   WASM index 700  Address 0x800cb001 */

void unnamed_function_700
               (undefined8 *param1,int *param2,int *param3,undefined1 (*param4) [16],
               undefined4 param5)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *param1_00;
  uint param3_00;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  undefined1 *puVar16;
  char *pcVar17;
  char **ppcVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  int iStack_120;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined1 auStack_f0 [8];
  undefined8 uStack_e8;
  undefined8 *puStack_e0;
  undefined4 uStack_dc;
  uint uStack_d8;
  int iStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  char *pcStack_14;
  int *piStack_10;
  undefined1 uStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar11 = 0;
  if (param2[6] == 0) {
    puVar6 = (undefined4 *)export::_Znwm(0x34);
    *puVar6 = 0x17439c;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 9) = ZEXT816(0);
    *(undefined4 **)((int)param1 + 4) = puVar6;
    *(undefined4 **)param1 = puVar6 + 3;
    unnamed_function_192(param1);
    return;
  }
  if (param2[1] == 0) {
code_r0x800cca43:
    unnamed_function_546();
    do {
      halt_trap();
    } while( true );
  }
  iVar8 = *param2;
  piVar3 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
  if (piVar3 == (int *)0x0) goto code_r0x800cca43;
  iVar19 = (int)*(char *)((int)param3 + 0xb);
  iVar9 = param3[1];
  if (-1 < iVar19) {
    iVar9 = iVar19;
  }
  if (iVar9 != 6) goto code_r0x800cb320;
  piVar14 = (int *)*param3;
  if (-1 < iVar19) {
    piVar14 = param3;
  }
  if (*piVar14 != 0x70616577 || (short)piVar14[1] != 0x6e6f) goto code_r0x800cb320;
  iVar9 = unnamed_function_7010(param4);
  if (iVar9 == 0) {
code_r0x800cb1d6:
    uStack_20 = 0;
    _auStack_30 = ZEXT816(0);
    _auStack_40 = ZEXT816(0);
  }
  else {
    uStack_44 = 5;
    uStack_48 = 0x13bdcb;
    uStack_148 = 0x50013bdcb;
    uVar5 = unnamed_function_7014(param4,&uStack_148);
    iVar9 = unnamed_function_7010(uVar5);
    if (iVar9 == 0) goto code_r0x800cb1d6;
    uStack_4c = 5;
    uStack_50 = 0x13bdcb;
    uStack_150 = 0x50013bdcb;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param4,&uStack_150);
    _auStack_40 = *pauVar4;
    iVar9 = *(int *)(pauVar4[1] + 4);
    auStack_30 = *(undefined1 (*) [8])pauVar4[1];
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    uStack_28 = *(undefined4 *)(pauVar4[1] + 8);
    piStack_24 = *(int **)(pauVar4[1] + 0xc);
    if (piStack_24 != (int *)0x0) {
      *(int *)((int)piStack_24 + 4) = *(int *)((int)piStack_24 + 4) + 1;
    }
    iVar9 = *(int *)(pauVar4[2] + 4);
    uStack_20 = *(undefined8 *)pauVar4[2];
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
  }
  unnamed_function_241(param2 + 0x50,auStack_40);
  piVar14 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar9 = piVar14[2];
    if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar9 = piVar14[2];
    if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  uVar5 = auStack_30._4_4_;
  if (((int *)auStack_30._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))(auStack_30._4_4_);
    iVar9 = *(int *)(uVar5 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
code_r0x800cb320:
  uStack_54 = 0;
  uStack_5c = 0;
  iVar9 = param2[0x22];
  if (iVar9 != 0) {
    iVar19 = param2[0x21];
    iVar15 = (int)*(char *)((int)param3 + 0xb);
    piVar14 = (int *)*param3;
    if (-1 < iVar15) {
      piVar14 = param3;
    }
    iVar22 = param3[1];
    if (-1 < iVar15) {
      iVar22 = iVar15;
    }
    do {
      puVar6 = (undefined4 *)(iVar11 + iVar19);
      iVar21 = (int)*(char *)((int)puVar6 + 0xb);
      iVar15 = puVar6[1];
      if (-1 < iVar21) {
        iVar15 = iVar21;
      }
      if (iVar22 == iVar15) {
        param1_00 = (undefined4 *)*puVar6;
        if (-1 < iVar21) {
          param1_00 = puVar6;
        }
        iVar15 = unnamed_function_14743(param1_00,piVar14,iVar22);
        if (iVar15 == 0) {
          if ((undefined8 *)(puVar6 + 3) != &uStack_5c) {
            iVar11 = puVar6[3];
            unnamed_function_594(&uStack_5c,iVar11,iVar11 + puVar6[4] * 8,puVar6[4]);
          }
          break;
        }
      }
      iVar11 = iVar11 + 0x18;
    } while (iVar9 * 0x18 != iVar11);
  }
  unnamed_function_657(param2,&uStack_5c);
  unnamed_function_530(param2,&uStack_5c);
  if (uStack_5c._4_4_ != 0) {
    iVar11 = uStack_5c._4_4_ << 3;
    piVar14 = (int *)uStack_5c;
    do {
      iVar9 = *piVar14;
      if (*(int *)(iVar9 + 0x20) != 0) {
        unnamed_function_6806(*(int *)(iVar9 + 0x20),iVar9);
        iVar9 = *piVar14;
      }
      pcStack_14 = (char *)CONCAT31(pcStack_14._1_3_,1);
      uStack_38 = 0x19f;
      iStack_34 = 0x175178;
      auStack_40._4_4_ = &pcStack_14;
      auStack_40._0_4_ = param2 + 0xc5;
      unnamed_function_6816(iVar9,auStack_40);
      if (*(uint *)(iStack_34 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(auStack_40._0_4_);
      }
      piVar14 = piVar14 + 2;
      iVar11 = iVar11 + -8;
    } while (iVar11 != 0);
  }
  uVar5 = unnamed_function_681(param2 + 0x21,param3);
  unnamed_function_594(uVar5,0,0,0);
  unnamed_function_576(param2 + 0x47,param3);
  param3_00 = param3[1];
  uVar10 = (uint)*(char *)((int)param3 + 0xb);
  iVar11 = param2[0x25];
  if (iVar11 != 0) {
    uVar12 = param3_00;
    piVar14 = (int *)*param3;
    if (-1 < (int)uVar10) {
      uVar12 = uVar10;
      piVar14 = param3;
    }
    piVar20 = (int *)param2[0x24];
    do {
      uVar23 = (uint)*(char *)((int)piVar20 + 0xb);
      uVar24 = piVar20[1];
      if (-1 < (int)uVar23) {
        uVar24 = uVar23;
      }
      if (uVar12 == uVar24) {
        piVar13 = (int *)*piVar20;
        if (-1 < (int)uVar23) {
          piVar13 = piVar20;
        }
        iVar9 = unnamed_function_14743(piVar13,piVar14,uVar12);
        if (iVar9 == 0) {
          unnamed_function_702(param2 + 0x24,piVar20);
          param3_00 = param3[1];
          uVar10 = (uint)*(byte *)((int)param3 + 0xb);
          break;
        }
      }
      piVar20 = piVar20 + 5;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  if (-1 < (char)uVar10) {
    param3_00 = uVar10 & 0xff;
  }
  uVar24 = (uint)*(char *)((int)param2 + 0x357);
  uVar12 = param2[0xd4];
  if (-1 < (int)uVar24) {
    uVar12 = uVar24;
  }
  if (param3_00 == uVar12) {
    piVar14 = (int *)*param3;
    if (-1 < (char)uVar10) {
      piVar14 = param3;
    }
    piVar20 = (int *)param2[0xd3];
    if (-1 < (int)uVar24) {
      piVar20 = param2 + 0xd3;
    }
    iVar11 = unnamed_function_14743(piVar14,piVar20,param3_00);
    if (iVar11 == 0) {
      piVar14 = (int *)param2[0xd2];
      param2[0xd1] = 0;
      param2[0xd2] = 0;
      if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar11 = piVar14[2];
        if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      param2[0xd6] = 0;
    }
  }
  iVar11 = param2[0xbb];
  if (iVar11 != 0) {
    if (*(int *)(iVar11 + 0x20) != 0) {
      unnamed_function_6806(*(int *)(iVar11 + 0x20),iVar11);
      iVar11 = param2[0xbb];
    }
    unnamed_function_6765(*(undefined4 *)(iVar11 + 0x380));
    piVar14 = (int *)param2[0xbc];
    param2[0xbb] = 0;
    param2[0xbc] = 0;
    if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
      iVar11 = piVar14[2];
      if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
  }
  piVar14 = (int *)param2[0xbe];
  param2[0xbd] = 0;
  param2[0xbe] = 0;
  if ((piVar14 != (int *)0x0) && (iVar11 = piVar14[1], piVar14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  *(undefined1 *)(param2 + 0xc2) = 0;
  *(undefined1 *)(param2 + 0xb5) = 0;
  param2[0xc3] = param2[0xc3] + 1;
  unnamed_function_532(param2 + 0xb6);
  piVar20 = (int *)param2[0x1e];
  iVar11 = param2[0x1f];
  piVar13 = piVar20 + iVar11 * 2;
  piVar14 = piVar20;
  if (iVar11 == 0) {
code_r0x800cb7d4:
    if ((piVar14 != piVar13) && (piVar2 = piVar14 + 2, piVar2 != piVar13)) {
      do {
        iVar9 = *piVar2;
        iVar19 = (int)*(char *)(iVar9 + 0x5f);
        iVar11 = *(int *)(iVar9 + 0x58);
        if (-1 < iVar19) {
          iVar11 = iVar19;
        }
        iVar22 = (int)*(char *)((int)param3 + 0xb);
        iVar15 = param3[1];
        if (-1 < iVar22) {
          iVar15 = iVar22;
        }
        if (iVar11 == iVar15) {
          iVar15 = *(int *)(iVar9 + 0x54);
          if (-1 < iVar19) {
            iVar15 = iVar9 + 0x54;
          }
          piVar20 = (int *)*param3;
          if (-1 < iVar22) {
            piVar20 = param3;
          }
          iVar11 = unnamed_function_14743(iVar15,piVar20,iVar11);
          if (iVar11 != 0) goto code_r0x800cb83e;
        }
        else {
code_r0x800cb83e:
          iVar11 = piVar2[1];
          piVar2[0] = 0;
          piVar2[1] = 0;
          *piVar14 = iVar9;
          piVar20 = (int *)piVar14[1];
          piVar14[1] = iVar11;
          if ((piVar20 != (int *)0x0) &&
             (iVar11 = piVar20[1], piVar20[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
            iVar11 = piVar20[2];
            if ((iVar11 == 0) || (piVar20[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
            }
          }
          piVar14 = piVar14 + 2;
        }
        piVar2 = piVar2 + 2;
      } while (piVar2 != piVar13);
      iVar11 = param2[0x1f];
      piVar20 = (int *)param2[0x1e];
    }
  }
  else {
    iVar19 = (int)*(char *)((int)param3 + 0xb);
    iVar9 = param3[1];
    if (-1 < iVar19) {
      iVar9 = iVar19;
    }
    iVar15 = 0;
    do {
      iVar21 = *(int *)((int)piVar20 + iVar15);
      iVar26 = (int)*(char *)(iVar21 + 0x5f);
      iVar22 = *(int *)(iVar21 + 0x58);
      if (-1 < iVar26) {
        iVar22 = iVar26;
      }
      if (iVar9 == iVar22) {
        iVar22 = *(int *)(iVar21 + 0x54);
        if (-1 < iVar26) {
          iVar22 = iVar21 + 0x54;
        }
        piVar14 = (int *)*param3;
        if (-1 < iVar19) {
          piVar14 = param3;
        }
        iVar22 = unnamed_function_14743(iVar22,piVar14,iVar9);
        piVar14 = (int *)((int)piVar20 + iVar15);
        if (iVar22 == 0) goto code_r0x800cb7d4;
      }
      iVar15 = iVar15 + 8;
      piVar14 = piVar13;
    } while (iVar11 * 8 != iVar15);
  }
  unnamed_function_659(param2 + 0x1e,piVar14,piVar20 + iVar11 * 2);
  iVar11 = param2[8];
  iVar19 = param2[9] * 0x28;
  iVar15 = iVar11 + iVar19;
  iVar9 = iVar15;
  if (param2[9] == 0) {
code_r0x800cba16:
    iVar19 = iVar11;
    if (iVar11 != iVar15) {
      while (iVar19 = iVar19 + 0x28, iVar9 = iVar11, iVar19 != iVar15) {
        uStack_4 = 5;
        uStack_8 = 0x13c24a;
        uStack_160 = 0x50013c24a;
        pcVar17 = (char *)unnamed_function_7014(iVar19,&uStack_160);
        uStack_9 = 0;
        pcStack_14 = (char *)((uint)pcStack_14 & 0xffffff00);
        ppcVar18 = *(char ***)(pcVar17 + 0x10);
        if (*pcVar17 != '\x03') {
          ppcVar18 = &pcStack_14;
        }
        if (*(char *)((int)ppcVar18 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (auStack_40,*ppcVar18,ppcVar18[1]);
        }
        else {
          uStack_38 = ppcVar18[2];
          auStack_40 = (undefined1  [8])*(undefined8 *)ppcVar18;
        }
        bVar1 = false;
        iVar22 = (int)uStack_38._3_1_;
        iVar9 = auStack_40._4_4_;
        if (-1 < iVar22) {
          iVar9 = iVar22;
        }
        iVar26 = (int)*(char *)((int)param3 + 0xb);
        iVar21 = param3[1];
        if (-1 < iVar26) {
          iVar21 = iVar26;
        }
        if (iVar9 == iVar21) {
          puVar16 = (undefined1 *)auStack_40._0_4_;
          if (-1 < iVar22) {
            puVar16 = auStack_40;
          }
          piVar14 = (int *)*param3;
          if (-1 < iVar26) {
            piVar14 = param3;
          }
          iVar9 = unnamed_function_14743(puVar16,piVar14,iVar9);
          bVar1 = iVar9 == 0;
        }
        if (iVar22 < 0) {
          unnamed_function_14769(auStack_40._0_4_);
        }
        if (!bVar1) {
          unnamed_function_240(iVar11,iVar19);
          iVar11 = iVar11 + 0x28;
        }
      }
    }
  }
  else {
    do {
      uStack_4 = 5;
      uStack_8 = 0x13c24a;
      uStack_158 = 0x50013c24a;
      pcVar17 = (char *)unnamed_function_7014(iVar11,&uStack_158);
      uStack_9 = 0;
      pcStack_14 = (char *)((uint)pcStack_14 & 0xffffff00);
      ppcVar18 = *(char ***)(pcVar17 + 0x10);
      if (*pcVar17 != '\x03') {
        ppcVar18 = &pcStack_14;
      }
      if (*(char *)((int)ppcVar18 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_40,*ppcVar18,ppcVar18[1]);
      }
      else {
        uStack_38 = ppcVar18[2];
        auStack_40 = (undefined1  [8])*(undefined8 *)ppcVar18;
      }
      bVar1 = false;
      iVar21 = (int)uStack_38._3_1_;
      iVar22 = auStack_40._4_4_;
      if (-1 < iVar21) {
        iVar22 = iVar21;
      }
      iVar25 = (int)*(char *)((int)param3 + 0xb);
      iVar26 = param3[1];
      if (-1 < iVar25) {
        iVar26 = iVar25;
      }
      if (iVar22 == iVar26) {
        puVar16 = (undefined1 *)auStack_40._0_4_;
        if (-1 < iVar21) {
          puVar16 = auStack_40;
        }
        piVar14 = (int *)*param3;
        if (-1 < iVar25) {
          piVar14 = param3;
        }
        iVar22 = unnamed_function_14743(puVar16,piVar14,iVar22);
        bVar1 = iVar22 == 0;
      }
      if (iVar21 < 0) {
        unnamed_function_14769(auStack_40._0_4_);
      }
      if (bVar1) goto code_r0x800cba16;
      iVar11 = iVar11 + 0x28;
      iVar19 = iVar19 + -0x28;
    } while (iVar19 != 0);
  }
  if (param2[8] + param2[9] * 0x28 != iVar9) {
    unnamed_function_211(param2 + 8,iVar9);
  }
  iVar11 = unnamed_function_7010(param4);
  if (iVar11 == 0) {
    unnamed_function_703(param2,param3);
    puVar6 = (undefined4 *)export::_Znwm(0x34);
    *puVar6 = 0x17439c;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 9) = ZEXT816(0);
    *(undefined4 **)((int)param1 + 4) = puVar6;
    *(undefined4 **)param1 = puVar6 + 3;
    unnamed_function_192(param1);
  }
  else {
    puVar6 = (undefined4 *)export::_Znwm(0x34);
    *puVar6 = 0x17439c;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 9) = ZEXT816(0);
    *(undefined4 **)((int)param1 + 4) = puVar6;
    *(undefined4 **)param1 = puVar6 + 3;
    param2[0xc1] = param2[0xc1] + 1;
    piVar3[1] = piVar3[1] + 1;
    iVar11 = 0x175ac4;
    iStack_64 = 0x175ac4;
    uStack_68 = 0x1a0;
    piStack_70 = (int *)export::_Znwm(8);
    piStack_70[1] = (int)piVar3;
    *piStack_70 = iVar8;
    pcVar17 = *(char **)param1;
    if (*pcVar17 == '\x01') {
      if (pcVar17[1] == '\0') {
        *(int *)(iVar8 + 0x304) = *(int *)(iVar8 + 0x304) + -1;
      }
    }
    else {
      if (*(int *)(pcVar17 + 0x14) == *(int *)(pcVar17 + 0x18)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcVar17 + 0x10,&piStack_70);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcVar17 + 0x10) + *(int *)(pcVar17 + 0x14) * 0x10);
        *puVar7 = CONCAT44(uStack_6c,piStack_70);
        *(undefined4 *)(puVar7 + 1) = uStack_68;
        *(int *)((int)puVar7 + 0xc) = iStack_64;
        if (*(int *)(iStack_64 + 4) != 0) {
          uStack_68 = 0;
          iStack_64 = 0x1743cc;
        }
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcVar17 + 0x14) = (int)puVar7 - *(int *)(pcVar17 + 0x10) >> 4;
      iVar11 = iStack_64;
    }
    if (*(uint *)(iVar11 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(piStack_70);
    }
    piVar3[1] = piVar3[1] + 1;
    iVar11 = 0x175ad4;
    iStack_74 = 0x175ad4;
    uStack_78 = 0x1a1;
    piStack_80 = (int *)export::_Znwm(8);
    piStack_80[1] = (int)piVar3;
    *piStack_80 = iVar8;
    pcVar17 = *(char **)param1;
    if (*pcVar17 == '\x01') {
      if (pcVar17[1] == '\x01') {
        *(int *)(iVar8 + 0x304) = *(int *)(iVar8 + 0x304) + -1;
      }
    }
    else {
      if (*(int *)(pcVar17 + 0x20) == *(int *)(pcVar17 + 0x24)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcVar17 + 0x1c,&piStack_80);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcVar17 + 0x1c) + *(int *)(pcVar17 + 0x20) * 0x10);
        *puVar7 = CONCAT44(uStack_7c,piStack_80);
        *(undefined4 *)(puVar7 + 1) = uStack_78;
        *(int *)((int)puVar7 + 0xc) = iStack_74;
        if (*(int *)(iStack_74 + 4) != 0) {
          uStack_78 = 0;
          iStack_74 = 0x1743cc;
        }
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcVar17 + 0x20) = (int)puVar7 - *(int *)(pcVar17 + 0x1c) >> 4;
      iVar11 = iStack_74;
    }
    if (*(uint *)(iVar11 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(piStack_80);
    }
    uStack_84 = 4;
    uStack_88 = 0x1460d2;
    uStack_168 = 0x4001460d2;
    pcVar17 = (char *)unnamed_function_7014(param4,&uStack_168);
    uStack_9 = 0;
    pcStack_14 = (char *)((uint)pcStack_14 & 0xffffff00);
    ppcVar18 = *(char ***)(pcVar17 + 0x10);
    if (*pcVar17 != '\x03') {
      ppcVar18 = &pcStack_14;
    }
    if (*(char *)((int)ppcVar18 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (auStack_40,*ppcVar18,ppcVar18[1]);
    }
    else {
      uStack_38 = ppcVar18[2];
      auStack_40 = (undefined1  [8])*(undefined8 *)ppcVar18;
    }
    bVar1 = false;
    iVar9 = (int)uStack_38._3_1_;
    iVar11 = auStack_40._4_4_;
    if (-1 < iVar9) {
      iVar11 = iVar9;
    }
    if (iVar11 == 7) {
      piVar14 = (int *)auStack_40._0_4_;
      if (-1 < iVar9) {
        piVar14 = (int *)auStack_40;
      }
      bVar1 = *piVar14 == 0x6e696b73 && *(int *)((int)piVar14 + 3) == 0x64656e6e;
    }
    if (iVar9 < 0) {
      unnamed_function_14769(auStack_40._0_4_);
    }
    if (bVar1) {
      piVar14 = (int *)export::_Znwm(0x18);
      piVar14[5] = 0;
      *piVar14 = 0x1753c4;
      *(undefined1 (*) [16])(piVar14 + 1) = ZEXT816(0);
      piVar14[1] = piVar14[1] + 1;
      piVar20 = piVar14 + 3;
      uStack_170 = CONCAT44(piVar14,piVar20);
      piStack_d0 = piVar20;
      piStack_cc = piVar14;
      unnamed_function_555(&pcStack_14,param2,param4,param2 + 6,&uStack_170,param5);
      piVar3[1] = piVar3[1] + 1;
      uStack_130 = CONCAT44(piVar3,iVar8);
      if (*(char *)((int)param3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_128,*param3,param3[1]);
      }
      else {
        iStack_120 = param3[2];
        uStack_128 = *(undefined8 *)param3;
      }
      auStack_118 = *param4;
      uStack_108 = *(undefined4 *)param4[1];
      iStack_104 = *(int *)(param4[1] + 4);
      if (iStack_104 != 0) {
        *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
      }
      uStack_100 = *(undefined4 *)(param4[1] + 8);
      iStack_fc = *(int *)(param4[1] + 0xc);
      if (iStack_fc != 0) {
        *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
      }
      uStack_f8 = *(undefined4 *)param4[2];
      iStack_f4 = *(int *)(param4[2] + 4);
      if (iStack_f4 != 0) {
        *(int *)(iStack_f4 + 4) = *(int *)(iStack_f4 + 4) + 1;
      }
      piVar14[1] = piVar14[1] + 1;
      auStack_f0._4_4_ = piVar14;
      auStack_f0._0_4_ = piVar20;
      uStack_e8._0_4_ = *(undefined4 *)param1;
      uStack_e8._4_4_ = *(int *)((int)param1 + 4);
      if (uStack_e8._4_4_ != 0) {
        *(int *)(uStack_e8._4_4_ + 4) = *(int *)(uStack_e8._4_4_ + 4) + 1;
      }
      iStack_d4 = 0x175b04;
      uStack_d8 = 0x1a4;
      puStack_e0 = (undefined8 *)export::_Znwm(0x50);
      *puStack_e0 = uStack_130;
      uStack_130 = 0;
      if (iStack_120 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_e0 + 1,(undefined4)uStack_128,uStack_128._4_4_);
      }
      else {
        *(int *)(puStack_e0 + 2) = iStack_120;
        puStack_e0[1] = uStack_128;
      }
      pcVar17 = pcStack_14;
      *(undefined4 *)(puStack_e0 + 5) = uStack_108;
      *(int *)((int)puStack_e0 + 0x2c) = iStack_104;
      *(undefined1 (*) [16])(puStack_e0 + 3) = auStack_118;
      if (iStack_104 != 0) {
        *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
      }
      *(undefined4 *)(puStack_e0 + 6) = uStack_100;
      *(int *)((int)puStack_e0 + 0x34) = iStack_fc;
      if (iStack_fc != 0) {
        *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
      }
      *(undefined4 *)(puStack_e0 + 7) = uStack_f8;
      *(int *)((int)puStack_e0 + 0x3c) = iStack_f4;
      if (iStack_f4 != 0) {
        *(int *)(iStack_f4 + 4) = *(int *)(iStack_f4 + 4) + 1;
      }
      *(undefined1 (*) [16])(puStack_e0 + 8) = _auStack_f0;
      _auStack_f0 = ZEXT816(0);
      if (*pcStack_14 == '\x01') {
        if (pcStack_14[1] == '\0') {
          (**(code **)((ulonglong)uStack_d8 * 4))(&puStack_e0,pcStack_14 + 2);
        }
      }
      else {
        if (*(int *)(pcStack_14 + 0x14) == *(int *)(pcStack_14 + 0x18)) {
          puVar7 = (undefined8 *)unnamed_function_180(pcStack_14 + 0x10,&puStack_e0);
        }
        else {
          puVar7 = (undefined8 *)(*(int *)(pcStack_14 + 0x10) + *(int *)(pcStack_14 + 0x14) * 0x10);
          *puVar7 = CONCAT44(uStack_dc,puStack_e0);
          *(uint *)(puVar7 + 1) = uStack_d8;
          *(int *)((int)puVar7 + 0xc) = iStack_d4;
          if (*(int *)(iStack_d4 + 4) != 0) {
            uStack_d8 = 0;
            iStack_d4 = 0x1743cc;
          }
          puVar7 = puVar7 + 2;
        }
        *(int *)(pcVar17 + 0x14) = (int)puVar7 - *(int *)(pcVar17 + 0x10) >> 4;
      }
      uVar5 = *(undefined4 *)param1;
      iVar11 = *(int *)((int)param1 + 4);
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      iStack_134 = 0x175b14;
      uStack_138 = 0x1a5;
      puVar6 = (undefined4 *)export::_Znwm(8);
      puVar6[1] = iVar11;
      *puVar6 = uVar5;
      puStack_140 = puVar6;
      if (*pcVar17 == '\x01') {
        if (pcVar17[1] == '\x01') {
          if (pcVar17[0xf] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (auStack_40,*(undefined4 *)(pcVar17 + 4),*(undefined4 *)(pcVar17 + 8));
          }
          else {
            uStack_38 = *(undefined4 *)(pcVar17 + 0xc);
            auStack_40 = (undefined1  [8])*(undefined8 *)(pcVar17 + 4);
          }
          unnamed_function_193(puVar6,auStack_40);
          if (uStack_38._3_1_ < '\0') {
            unnamed_function_14769(auStack_40._0_4_);
          }
        }
      }
      else {
        if (*(int *)(pcVar17 + 0x20) == *(int *)(pcVar17 + 0x24)) {
          puVar7 = (undefined8 *)unnamed_function_180(pcVar17 + 0x1c,&puStack_140);
        }
        else {
          puVar7 = (undefined8 *)(*(int *)(pcVar17 + 0x1c) + *(int *)(pcVar17 + 0x20) * 0x10);
          *puVar7 = CONCAT44(uStack_13c,puVar6);
          *(undefined4 *)(puVar7 + 1) = uStack_138;
          *(int *)((int)puVar7 + 0xc) = iStack_134;
          if (*(int *)(iStack_134 + 4) != 0) {
            uStack_138 = 0;
            iStack_134 = 0x1743cc;
          }
          puVar7 = puVar7 + 2;
        }
        *(int *)(pcVar17 + 0x20) = (int)puVar7 - *(int *)(pcVar17 + 0x1c) >> 4;
      }
      if (*(uint *)(iStack_134 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_134 + 4) * 4))(puStack_140);
      }
      if (*(uint *)(iStack_d4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_d4 + 4) * 4))(puStack_e0);
      }
      unnamed_function_707(&uStack_130);
      if ((piStack_10 != (int *)0x0) &&
         (iVar11 = piStack_10[1], piStack_10[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
        iVar11 = piStack_10[2];
        if ((iVar11 == 0) || (piStack_10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x10) * 4))(piStack_10);
        }
      }
      iVar11 = piVar14[1];
      piVar14[1] = iVar11 + -1;
      if (iVar11 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar11 = piVar14[2];
        if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
    }
    else {
      unnamed_function_697(&pcStack_14,param2,param4,param2 + 6,param5);
      piVar3[1] = piVar3[1] + 1;
      uStack_b4 = CONCAT44(piVar3,iVar8);
      if (*(char *)((int)param3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_ac,*param3,param3[1]);
      }
      else {
        iStack_a4 = param3[2];
        uStack_ac = *(undefined8 *)param3;
      }
      iVar11 = *(int *)((int)param1 + 4);
      uStack_a0 = *param1;
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      iStack_8c = 0x175ae4;
      uStack_90 = 0x1a2;
      puStack_98 = (undefined8 *)export::_Znwm(0x1c);
      *puStack_98 = uStack_b4;
      uStack_b4 = 0;
      if (iStack_a4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_98 + 1,(undefined4)uStack_ac,uStack_ac._4_4_);
      }
      else {
        *(int *)(puStack_98 + 2) = iStack_a4;
        puStack_98[1] = uStack_ac;
      }
      pcVar17 = pcStack_14;
      *(undefined8 *)((int)puStack_98 + 0x14) = uStack_a0;
      uStack_a0 = 0;
      if (*pcStack_14 == '\x01') {
        if (pcStack_14[1] == '\0') {
          (**(code **)((ulonglong)uStack_90 * 4))(&puStack_98,pcStack_14 + 2);
        }
      }
      else {
        if (*(int *)(pcStack_14 + 0x14) == *(int *)(pcStack_14 + 0x18)) {
          puVar7 = (undefined8 *)unnamed_function_180(pcStack_14 + 0x10,&puStack_98);
        }
        else {
          puVar7 = (undefined8 *)(*(int *)(pcStack_14 + 0x10) + *(int *)(pcStack_14 + 0x14) * 0x10);
          *puVar7 = CONCAT44(uStack_94,puStack_98);
          *(uint *)(puVar7 + 1) = uStack_90;
          *(int *)((int)puVar7 + 0xc) = iStack_8c;
          if (*(int *)(iStack_8c + 4) != 0) {
            uStack_90 = 0;
            iStack_8c = 0x1743cc;
          }
          puVar7 = puVar7 + 2;
        }
        *(int *)(pcVar17 + 0x14) = (int)puVar7 - *(int *)(pcVar17 + 0x10) >> 4;
      }
      uVar5 = *(undefined4 *)param1;
      iVar11 = *(int *)((int)param1 + 4);
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      iStack_bc = 0x175af4;
      uStack_c0 = 0x1a3;
      puVar6 = (undefined4 *)export::_Znwm(8);
      puVar6[1] = iVar11;
      *puVar6 = uVar5;
      puStack_c8 = puVar6;
      if (*pcVar17 == '\x01') {
        if (pcVar17[1] == '\x01') {
          if (pcVar17[0xf] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (auStack_40,*(undefined4 *)(pcVar17 + 4),*(undefined4 *)(pcVar17 + 8));
          }
          else {
            uStack_38 = *(undefined4 *)(pcVar17 + 0xc);
            auStack_40 = (undefined1  [8])*(undefined8 *)(pcVar17 + 4);
          }
          unnamed_function_193(puVar6,auStack_40);
          if (uStack_38._3_1_ < '\0') {
            unnamed_function_14769(auStack_40._0_4_);
          }
        }
      }
      else {
        if (*(int *)(pcVar17 + 0x20) == *(int *)(pcVar17 + 0x24)) {
          puVar7 = (undefined8 *)unnamed_function_180(pcVar17 + 0x1c,&puStack_c8);
        }
        else {
          puVar7 = (undefined8 *)(*(int *)(pcVar17 + 0x1c) + *(int *)(pcVar17 + 0x20) * 0x10);
          *puVar7 = CONCAT44(uStack_c4,puVar6);
          *(undefined4 *)(puVar7 + 1) = uStack_c0;
          *(int *)((int)puVar7 + 0xc) = iStack_bc;
          if (*(int *)(iStack_bc + 4) != 0) {
            uStack_c0 = 0;
            iStack_bc = 0x1743cc;
          }
          puVar7 = puVar7 + 2;
        }
        *(int *)(pcVar17 + 0x20) = (int)puVar7 - *(int *)(pcVar17 + 0x1c) >> 4;
      }
      if (*(uint *)(iStack_bc + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_bc + 4) * 4))(puStack_c8);
      }
      if (*(uint *)(iStack_8c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(puStack_98);
      }
      piVar14 = uStack_a0._4_4_;
      if ((uStack_a0._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
        iVar11 = piVar14[2];
        if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      if (iStack_a4 < 0) {
        unnamed_function_14769((undefined4)uStack_ac);
      }
      piVar14 = uStack_b4._4_4_;
      if ((uStack_b4._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_b4._4_4_[1], uStack_b4._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_b4._4_4_ + 8) * 4))(uStack_b4._4_4_);
        iVar11 = piVar14[2];
        if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      if ((piStack_10 != (int *)0x0) &&
         (iVar11 = piStack_10[1], piStack_10[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
        iVar11 = piStack_10[2];
        if ((iVar11 == 0) || (piStack_10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x10) * 4))(piStack_10);
        }
      }
    }
  }
  iVar11 = (int)(int *)uStack_5c;
  if ((int *)uStack_5c != (int *)0x0) {
    iVar8 = (int)(int *)uStack_5c;
    if (uStack_5c._4_4_ != 0) {
      iVar9 = (int)(int *)uStack_5c + -4;
      iVar8 = uStack_5c._4_4_ << 3;
      do {
        piVar14 = *(int **)(iVar8 + iVar9);
        if ((piVar14 != (int *)0x0) && (iVar19 = piVar14[1], piVar14[1] = iVar19 + -1, iVar19 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar19 = piVar14[2];
          if ((iVar19 == 0) || (piVar14[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        iVar8 = iVar8 + -8;
      } while (iVar8 != 0);
      iVar8 = (int)(int *)uStack_5c;
    }
    uStack_5c = CONCAT44(iVar11 - iVar8 >> 3,(int *)uStack_5c);
    unnamed_function_14769(iVar8);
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



/* F701   WASM index 701  Address 0x800cca4a */

void unnamed_function_701(undefined4 *param1,int param2)

{
  int iVar1;
  int *param1_00;
  int iVar2;
  
  if (0xf9 < (byte)(*(char *)(param2 + 0x10) - 9U)) {
    if ((*(int *)(param2 + 0x380) != 0) &&
       (iVar1 = unnamed_function_568(*(int *)(param2 + 0x380) + 0xa0,0x146a64), iVar1 == 0)) {
      unnamed_function_6765(*(undefined4 *)(param2 + 0x380));
    }
    if (*(int *)(param2 + 0x38c) != 0) {
      iVar1 = *(int *)(param2 + 0x38c) << 3;
      param1_00 = *(int **)(param2 + 0x388);
      do {
        iVar2 = *param1_00;
        if (((iVar2 != 0) && (iVar2 != *(int *)*param1)) &&
           (iVar2 = unnamed_function_568(iVar2 + 0xd4,0x146a64), iVar2 == 0)) {
          if (*(char *)param1[1] == '\x01') {
            unnamed_function_777(param1_00);
          }
          else {
            unnamed_function_6773(*param1_00);
          }
        }
        param1_00 = param1_00 + 2;
        iVar1 = iVar1 + -8;
      } while (iVar1 != 0);
    }
  }
  return;
}



/* F702   WASM index 702  Address 0x800ccb00 */

void unnamed_function_702(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = param1[1];
  iVar7 = *param1;
  if ((undefined1 *)(iVar3 * 0x14) != (undefined1 *)((int)param2 + (0x14 - iVar7))) {
    puVar2 = param2;
    do {
      if (*(char *)((int)puVar2 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)puVar2);
      }
      param2 = (undefined8 *)((int)puVar2 + 0x14);
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)((int)puVar2 + 0x1c);
      *puVar2 = *param2;
      *(undefined1 *)((int)puVar2 + 0x1f) = 0;
      *(undefined1 *)param2 = 0;
      uVar5 = puVar2[4];
      puVar2[4] = 0;
      piVar4 = *(int **)(puVar2 + 2);
      *(undefined8 *)((int)puVar2 + 0xc) = uVar5;
      if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar6 = piVar4[2];
        if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      puVar2 = param2;
    } while (param2 != (undefined8 *)((undefined1 *)(iVar3 * 0x14) + iVar7 + -0x14));
    iVar3 = param1[1];
    iVar7 = *param1;
  }
  if (param2 != (undefined8 *)(iVar7 + iVar3 * 0x14)) {
    puVar2 = (undefined8 *)(iVar3 * 0x14 + iVar7);
    do {
      puVar1 = (undefined8 *)((int)puVar2 + -0x14);
      piVar4 = *(int **)((int)puVar2 + -4);
      if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar7 = piVar4[2];
        if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      if (*(char *)((int)puVar2 + -9) < '\0') {
        unnamed_function_14769(*(undefined4 *)puVar1);
      }
      puVar2 = puVar1;
    } while (puVar1 != param2);
    iVar7 = *param1;
  }
  param1[1] = ((int)param2 - iVar7) / 0x14;
  return;
}



/* F703   WASM index 703  Address 0x800cccd3 */

void unnamed_function_703(undefined4 *param1,int *param2)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *param1_00;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_2c [4];
  int *piStack_28;
  undefined8 uStack_24;
  undefined4 uStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  byte bStack_2;
  undefined1 uStack_1;
  
  piVar18 = (int *)0x0;
  if (param1[1] == 0) {
code_r0x800ccf95:
    unnamed_function_546();
    do {
      halt_trap();
    } while( true );
  }
  uVar9 = *param1;
  piVar5 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param1[1]);
  if (piVar5 == (int *)0x0) goto code_r0x800ccf95;
  uStack_1c = 0;
  uStack_24 = 0;
  iVar10 = param1[0x22];
  if (iVar10 != 0) {
    iVar17 = param1[0x21];
    iVar16 = (int)*(char *)((int)param2 + 0xb);
    piVar3 = (int *)*param2;
    if (-1 < iVar16) {
      piVar3 = param2;
    }
    iVar19 = param2[1];
    if (-1 < iVar16) {
      iVar19 = iVar16;
    }
    iVar16 = 0;
    do {
      puVar13 = (undefined4 *)(iVar16 + iVar17);
      iVar14 = (int)*(char *)((int)puVar13 + 0xb);
      iVar6 = puVar13[1];
      if (-1 < iVar14) {
        iVar6 = iVar14;
      }
      if (iVar19 == iVar6) {
        param1_00 = (undefined4 *)*puVar13;
        if (-1 < iVar14) {
          param1_00 = puVar13;
        }
        iVar6 = unnamed_function_14743(param1_00,piVar3,iVar19);
        if (iVar6 == 0) {
          if ((undefined8 *)(puVar13 + 3) != &uStack_24) {
            iVar10 = puVar13[3];
            unnamed_function_594(&uStack_24,iVar10,iVar10 + puVar13[4] * 8,puVar13[4]);
          }
          break;
        }
      }
      iVar16 = iVar16 + 0x18;
    } while (iVar10 * 0x18 != iVar16);
  }
  iVar10 = param1[4];
  if (iVar10 != 0) {
    uStack_1 = *(undefined1 *)((int)param1 + 0x311);
    iStack_8 = param1[0xbb];
    bStack_2 = *(byte *)(param1 + 0xc4) & iStack_8 != 0;
    iStack_c = 0x175cf8;
    uStack_10 = 0x1a6;
    pcStack_18 = (char *)export::_Znwm(0xc);
    *(undefined1 **)(pcStack_18 + 8) = &uStack_1;
    *(byte **)(pcStack_18 + 4) = &bStack_2;
    *(int **)pcStack_18 = &iStack_8;
    unnamed_function_6816(iVar10,&pcStack_18);
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(pcStack_18);
    }
  }
  puVar13 = param1 + 6;
  unnamed_function_646(param1,puVar13);
  unnamed_function_626(param1,puVar13);
  unnamed_function_615(param1,puVar13);
  if ((((*(char *)((int)param1 + 0x199) != '\x01') || (*(char *)(param1 + 0x66) == '\x01')) &&
      (unnamed_function_1511(auStack_2c,param1), piStack_28 != (int *)0x0)) &&
     (iVar10 = piStack_28[1], piStack_28[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_28 + 8) * 4))(piStack_28);
    iVar10 = piStack_28[2];
    if ((iVar10 == 0) || (piStack_28[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_28 + 0x10) * 4))(piStack_28);
    }
  }
  if ((*(char *)(param1[0xe8] + 8) == '\0') && (uVar12 = uStack_24._4_4_, uStack_24._4_4_ != 0)) {
    piVar3 = (int *)uStack_24;
    uVar11 = uStack_24._4_4_ * 8 - 8;
    piVar7 = (int *)uStack_24;
    if (0x1f < uVar11) {
      uVar11 = (uVar11 >> 3) + 1;
      uVar15 = uVar11 & 3;
      if (uVar15 == 0) {
        uVar15 = 4;
      }
      iVar17 = uVar11 - uVar15;
      iVar10 = iVar17 * 2;
      piVar2 = (int *)uStack_24;
      do {
        *(undefined1 *)(*piVar2 + 0x1f0) = 0;
        *(undefined1 *)(piVar2[2] + 0x1f0) = 0;
        *(undefined1 *)(piVar2[4] + 0x1f0) = 0;
        *(undefined1 *)(piVar2[6] + 0x1f0) = 0;
        piVar2 = piVar2 + 8;
        iVar17 = iVar17 + -4;
        piVar7 = (int *)uStack_24 + iVar10;
      } while (iVar17 != 0);
    }
    do {
      *(undefined1 *)(*piVar7 + 0x1f0) = 0;
      piVar7 = piVar7 + 2;
    } while (piVar7 != (int *)uStack_24 + uStack_24._4_4_ * 2);
    piVar5[1] = piVar5[1] + 1;
    iVar10 = uStack_24._4_4_ * 8;
    if (uStack_24._4_4_ == 0) {
      piVar7 = (int *)0x0;
      uVar12 = 0;
    }
    else {
      if (0x1fffffff < uStack_24._4_4_) goto code_r0x800cd6dd;
      piVar7 = (int *)export::_Znwm(iVar10);
      uVar11 = iVar10 - 8;
      piVar2 = piVar7;
      piVar4 = piVar3;
      if ((uVar11 & 8) == 0) {
        *piVar7 = *piVar3;
        iVar10 = piVar3[1];
        piVar7[1] = iVar10;
        if (iVar10 != 0) {
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        }
        piVar2 = piVar7 + 2;
        piVar4 = piVar3 + 2;
      }
      if (uVar11 != 0) {
        do {
          *piVar2 = *piVar4;
          iVar10 = piVar4[1];
          piVar2[1] = iVar10;
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          piVar2[2] = piVar4[2];
          iVar10 = piVar4[3];
          piVar2[3] = iVar10;
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          piVar2 = piVar2 + 4;
          piVar4 = piVar4 + 4;
        } while (piVar4 != piVar3 + uVar12 * 2);
      }
      uVar12 = (int)piVar2 - (int)piVar7 >> 3;
    }
    (**(code **)((ulonglong)(uint)param1[0xe7] * 4))(&pcStack_18,param1 + 0xe5);
    piVar5[1] = piVar5[1] + 1;
    uVar11 = uVar12 * 8;
    if (uVar12 == 0) {
      iVar10 = 0;
    }
    else {
      if (0x1fffffff < uVar12) {
code_r0x800cd6dd:
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      piVar18 = (int *)export::_Znwm(uVar11);
      piVar3 = piVar18;
      piVar2 = piVar7;
      if ((uVar11 - 8 & 8) == 0) {
        *piVar18 = *piVar7;
        iVar10 = piVar7[1];
        piVar18[1] = iVar10;
        if (iVar10 != 0) {
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        }
        piVar3 = piVar18 + 2;
        piVar2 = piVar7 + 2;
      }
      if (uVar11 - 8 != 0) {
        do {
          *piVar3 = *piVar2;
          iVar10 = piVar2[1];
          piVar3[1] = iVar10;
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          piVar3[2] = piVar2[2];
          iVar10 = piVar2[3];
          piVar3[3] = iVar10;
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          piVar3 = piVar3 + 4;
          piVar2 = piVar2 + 4;
        } while (piVar2 != piVar7 + uVar12 * 2);
      }
      iVar10 = (int)piVar3 - (int)piVar18 >> 3;
    }
    iStack_34 = 0x175b24;
    uStack_38 = 0x1a7;
    puStack_40 = (undefined4 *)export::_Znwm(0x14);
    pcVar1 = pcStack_18;
    puStack_40[4] = uVar12;
    puStack_40[3] = iVar10;
    puStack_40[2] = piVar18;
    puStack_40[1] = piVar5;
    *puStack_40 = uVar9;
    if (*pcStack_18 == '\x01') {
      if (pcStack_18[1] == '\0') {
        unnamed_function_709(&puStack_40,pcStack_18);
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x14) == *(int *)(pcStack_18 + 0x18)) {
        puVar8 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x10,&puStack_40);
      }
      else {
        puVar8 = (undefined8 *)(*(int *)(pcStack_18 + 0x10) + *(int *)(pcStack_18 + 0x14) * 0x10);
        *puVar8 = CONCAT44(uStack_3c,puStack_40);
        *(undefined4 *)(puVar8 + 1) = uStack_38;
        *(int *)((int)puVar8 + 0xc) = iStack_34;
        if (*(int *)(iStack_34 + 4) != 0) {
          uStack_38 = 0;
          iStack_34 = 0x1743cc;
        }
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcVar1 + 0x14) = (int)puVar8 - *(int *)(pcVar1 + 0x10) >> 4;
    }
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(puStack_40);
    }
    piVar5[1] = piVar5[1] + 1;
    if (uVar12 == 0) {
      piVar18 = (int *)0x0;
      iVar10 = 0;
    }
    else {
      piVar18 = (int *)export::_Znwm(uVar11);
      piVar3 = piVar18;
      piVar2 = piVar7;
      if ((uVar11 - 8 & 8) == 0) {
        *piVar18 = *piVar7;
        iVar10 = piVar7[1];
        piVar18[1] = iVar10;
        if (iVar10 != 0) {
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        }
        piVar3 = piVar18 + 2;
        piVar2 = piVar7 + 2;
      }
      if (uVar11 - 8 != 0) {
        do {
          *piVar3 = *piVar2;
          iVar10 = piVar2[1];
          piVar3[1] = iVar10;
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          piVar3[2] = piVar2[2];
          iVar10 = piVar2[3];
          piVar3[3] = iVar10;
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          piVar3 = piVar3 + 4;
          piVar2 = piVar2 + 4;
        } while (piVar2 != piVar7 + uVar12 * 2);
      }
      iVar10 = (int)piVar3 - (int)piVar18 >> 3;
    }
    iStack_44 = 0x175b34;
    uStack_48 = 0x1a8;
    puStack_50 = (undefined4 *)export::_Znwm(0x14);
    pcVar1 = pcStack_18;
    puStack_50[4] = uVar12;
    puStack_50[3] = iVar10;
    puStack_50[2] = piVar18;
    puStack_50[1] = piVar5;
    *puStack_50 = uVar9;
    if (*pcStack_18 == '\x01') {
      if (pcStack_18[1] == '\x01') {
        unnamed_function_709(&puStack_50,pcStack_18);
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x20) == *(int *)(pcStack_18 + 0x24)) {
        puVar8 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x1c,&puStack_50);
      }
      else {
        puVar8 = (undefined8 *)(*(int *)(pcStack_18 + 0x1c) + *(int *)(pcStack_18 + 0x20) * 0x10);
        *puVar8 = CONCAT44(uStack_4c,puStack_50);
        *(undefined4 *)(puVar8 + 1) = uStack_48;
        *(int *)((int)puVar8 + 0xc) = iStack_44;
        if (*(int *)(iStack_44 + 4) != 0) {
          uStack_48 = 0;
          iStack_44 = 0x1743cc;
        }
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcVar1 + 0x20) = (int)puVar8 - *(int *)(pcVar1 + 0x1c) >> 4;
    }
    if (*(uint *)(iStack_44 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar10 = piStack_14[2];
      if ((iVar10 == 0) || (piStack_14[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if (piVar7 != (int *)0x0) {
      while (uVar12 != 0) {
        piVar18 = *(int **)((int)piVar7 + (uVar11 - 4));
        if ((piVar18 != (int *)0x0) && (iVar10 = piVar18[1], piVar18[1] = iVar10 + -1, iVar10 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
          iVar10 = piVar18[2];
          if ((iVar10 == 0) || (piVar18[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        uVar11 = uVar11 - 8;
        uVar12 = uVar11;
      }
      unnamed_function_14769(piVar7);
    }
    iVar10 = piVar5[1];
    piVar5[1] = iVar10 + -1;
    if (iVar10 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  iVar10 = (int)(int *)uStack_24;
  if ((int *)uStack_24 != (int *)0x0) {
    iVar17 = (int)(int *)uStack_24;
    if (uStack_24._4_4_ != 0) {
      iVar16 = (int)(int *)uStack_24 + -4;
      iVar17 = uStack_24._4_4_ << 3;
      do {
        piVar18 = *(int **)(iVar17 + iVar16);
        if ((piVar18 != (int *)0x0) && (iVar19 = piVar18[1], piVar18[1] = iVar19 + -1, iVar19 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
          iVar19 = piVar18[2];
          if ((iVar19 == 0) || (piVar18[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        iVar17 = iVar17 + -8;
      } while (iVar17 != 0);
      iVar17 = (int)(int *)uStack_24;
    }
    uStack_24 = CONCAT44(iVar10 - iVar17 >> 3,(int *)uStack_24);
    unnamed_function_14769(iVar17);
  }
  iVar10 = piVar5[1];
  piVar5[1] = iVar10 + -1;
  if (iVar10 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar10 = piVar5[2];
    if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F704   WASM index 704  Address 0x800cd6e3 */

void unnamed_function_704(undefined4 *param1,undefined4 param2)

{
  *(int *)(*(int *)*param1 + 0x304) = *(int *)(*(int *)*param1 + 0x304) + -1;
  return;
}



/* F705   WASM index 705  Address 0x800cd6fd */

void unnamed_function_705(int *param1,undefined4 param2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param1;
  unnamed_function_703(*puVar1,puVar1 + 2);
  unnamed_function_192(puVar1 + 5);
  return;
}



/* F706   WASM index 706  Address 0x800cd71b */

void unnamed_function_706(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  double dVar7;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  byte *pbStack_8;
  int *piStack_4;
  
  piVar3 = (int *)*param1;
  iVar4 = ((int *)piVar3[0x10])[1];
  if (iVar4 != 0) {
    iVar4 = iVar4 << 3;
    puVar5 = *(undefined4 **)piVar3[0x10];
    do {
      unnamed_function_1238(&pbStack_8,*puVar5);
      piVar1 = piStack_4;
      if (pbStack_8 != (byte *)0x0) {
        dVar7 = *(double *)(*piVar3 + 0x2b0);
        *(double *)(pbStack_8 + 8) = dVar7;
        if ((*pbStack_8 & 0xfe) == 2) {
          *(int *)(pbStack_8 + 0x88) = (int)dVar7;
        }
      }
      if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      puVar5 = puVar5 + 2;
      iVar4 = iVar4 + -8;
    } while (iVar4 != 0);
  }
  if (*(undefined4 **)(*piVar3 + 0x18) != (undefined4 *)0x0) {
    unnamed_function_6811(**(undefined4 **)(*piVar3 + 0x18),1);
    piStack_4 = (int *)0x3;
    pbStack_8 = (byte *)0x132917;
    uStack_18 = 0x300132917;
    uVar2 = unnamed_function_7014(piVar3 + 6,&uStack_18);
    iVar4 = unnamed_function_834(uVar2);
    if (iVar4 == 0) {
      uStack_c = 3;
      uStack_10 = 0x132917;
      iVar4 = *piVar3;
      uStack_20 = 0x300132917;
      uVar2 = unnamed_function_7014(piVar3 + 6,&uStack_20);
      unnamed_function_561(iVar4,piVar3 + 2,uVar2);
    }
    unnamed_function_703(*piVar3,piVar3 + 2);
  }
  unnamed_function_192(piVar3 + 0x12);
  return;
}



/* F707   WASM index 707  Address 0x800cd88c */

int unnamed_function_707(int param1)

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
  return param1;
}



/* F708   WASM index 708  Address 0x800cdaab */

void unnamed_function_708(int *param1,int param2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int param1_00;
  byte bVar4;
  undefined1 uVar5;
  
  puVar3 = (undefined4 *)*param1;
  param1_00 = param2 + 0x204;
  iVar1 = unnamed_function_568(param1_00,0x146f3e);
  if (iVar1 != 0) {
    *(undefined1 *)(param2 + 0x1f0) = 0;
    return;
  }
  if (*(int *)*puVar3 == param2) {
    *(undefined1 *)(param2 + 0x1f0) = *(undefined1 *)puVar3[1];
    return;
  }
  if (((byte)(*(char *)(param2 + 0x10) - 3U) < 3) &&
     (iVar1 = unnamed_function_568(param1_00,0x1432c1), iVar1 == 0)) {
    iVar1 = unnamed_function_568(param1_00,0x12ef2f);
    if (iVar1 != 0) {
      if (*(char *)puVar3[2] == '\0') {
        bVar4 = *(byte *)puVar3[1] ^ 1;
      }
      else {
        bVar4 = 0;
      }
      *(byte *)(param2 + 0x1f0) = bVar4 & 1;
      return;
    }
    iVar1 = unnamed_function_568(param1_00,0x13da51);
    if (iVar1 != 0) {
      *(undefined1 *)(param2 + 0x1f0) = 1;
      return;
    }
    if (*(char *)(param2 + 0x10) == '\x04') {
      if (*(char *)puVar3[1] == '\x01') {
        uVar2 = unnamed_function_568(param1_00,0x1432b2);
        uVar5 = (undefined1)uVar2;
      }
      else {
        uVar5 = 1;
      }
      *(undefined1 *)(param2 + 0x1f0) = uVar5;
    }
  }
  return;
}



/* F709   WASM index 709  Address 0x800cdb8a */

void unnamed_function_709(int *param1,undefined4 param2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *apuStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  byte bStack_2;
  undefined1 uStack_1;
  
  piVar3 = (int *)*param1;
  iVar4 = piVar3[3];
  if (iVar4 != 0) {
    piVar5 = (int *)piVar3[2];
    uVar6 = iVar4 * 8 - 8;
    piVar1 = piVar5;
    if (0x1f < uVar6) {
      uVar6 = (uVar6 >> 3) + 1;
      uVar9 = uVar6 & 3;
      if (uVar9 == 0) {
        uVar9 = 4;
      }
      iVar8 = uVar6 - uVar9;
      iVar7 = iVar8 * 2;
      piVar2 = piVar5;
      do {
        *(undefined1 *)(*piVar2 + 0x1f0) = 1;
        *(undefined1 *)(piVar2[2] + 0x1f0) = 1;
        *(undefined1 *)(piVar2[4] + 0x1f0) = 1;
        *(undefined1 *)(piVar2[6] + 0x1f0) = 1;
        piVar2 = piVar2 + 8;
        iVar8 = iVar8 + -4;
        piVar1 = piVar5 + iVar7;
      } while (iVar8 != 0);
    }
    do {
      *(undefined1 *)(*piVar1 + 0x1f0) = 1;
      piVar1 = piVar1 + 2;
    } while (piVar1 != piVar5 + iVar4 * 2);
  }
  iVar4 = *piVar3;
  iVar7 = *(int *)(iVar4 + 0x10);
  if (iVar7 != 0) {
    uStack_1 = *(undefined1 *)(iVar4 + 0x311);
    iStack_8 = *(int *)(iVar4 + 0x2ec);
    bStack_2 = *(byte *)(iVar4 + 0x310) & iStack_8 != 0;
    iStack_c = 0x175cf8;
    uStack_10 = 0x1a6;
    apuStack_18[0] = (undefined4 *)export::_Znwm(0xc);
    apuStack_18[0][2] = &uStack_1;
    apuStack_18[0][1] = &bStack_2;
    *apuStack_18[0] = &iStack_8;
    unnamed_function_6816(iVar7,apuStack_18);
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(apuStack_18[0]);
    }
  }
  return;
}



/* F710   WASM index 710  Address 0x800cdcf0 */

void unnamed_function_710(undefined4 *param1,undefined4 *param2,double param3,double param4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  double dVar4;
  int param1_00;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *apuStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  *(undefined8 *)(param2 + 0xec) = *(undefined8 *)(param2 + 0xea);
  if (1.0 <= param3) {
    param3 = 1.0;
  }
  if (param3 <= 0.0) {
    param3 = 0.0;
  }
  *(double *)(param2 + 0xee) = param3;
  dVar4 = import::h::now();
  if (param4 <= 0.0) {
    param4 = 0.0;
  }
  *(double *)(param2 + 0xf2) = param4 * 1000.0;
  *(double *)(param2 + 0xf0) = dVar4;
  param1_00 = param2[0xf5];
  param2[0xf5] = 0;
  iVar5 = param2[0xf6];
  *(undefined8 *)(param2 + 0xf6) = 0;
  iVar6 = iVar5 << 3;
  iVar9 = param1_00;
  iVar10 = iVar6;
  iVar7 = iVar5;
  while (iVar7 != 0) {
    unnamed_function_192(iVar9);
    iVar9 = iVar9 + 8;
    iVar10 = iVar10 + -8;
    iVar7 = iVar10;
  }
  puVar1 = (undefined4 *)export::_Znwm(0x34);
  *puVar1 = 0x17439c;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 9) = ZEXT816(0);
  param1[1] = puVar1;
  *param1 = puVar1 + 3;
  if (param2[0xf6] == param2[0xf7]) {
    puVar2 = (undefined4 *)unnamed_function_711(param2 + 0xf5,param1);
  }
  else {
    puVar2 = (undefined4 *)(param2[0xf5] + param2[0xf6] * 8);
    puVar2[1] = puVar1;
    *puVar2 = puVar1 + 3;
    puVar1[1] = puVar1[1] + 1;
    puVar2 = puVar2 + 2;
  }
  iVar9 = param2[0xf4] + 1;
  param2[0xf4] = iVar9;
  param2[0xf6] = (int)puVar2 - param2[0xf5] >> 3;
  if (param2[1] != 0) {
    uVar8 = *param2;
    piVar3 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + 1;
      iVar10 = piVar3[1];
      piVar3[1] = iVar10 + -1;
      if (iVar10 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar10 = piVar3[2];
        if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3[2] = piVar3[2] + 1;
      iStack_4 = 0x175b44;
      uStack_8 = 0x1a9;
      apuStack_10[0] = (undefined4 *)export::_Znwm(0xc);
      apuStack_10[0][2] = iVar9;
      apuStack_10[0][1] = piVar3;
      *apuStack_10[0] = uVar8;
      unnamed_function_6984(apuStack_10,*(double *)(param2 + 0xf2) + 30.0);
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
      }
      if (0.0 < *(double *)(param2 + 0xee)) {
        piVar3[2] = piVar3[2] + 1;
        iStack_14 = 0x175b54;
        uStack_18 = 0x1aa;
        apuStack_20[0] = (undefined4 *)export::_Znwm(0xc);
        apuStack_20[0][2] = iVar9;
        apuStack_20[0][1] = piVar3;
        *apuStack_20[0] = uVar8;
        unnamed_function_6984(apuStack_20,*(double *)(param2 + 0xf2) + 8000.0);
        if (*(uint *)(iStack_14 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(apuStack_20[0]);
        }
      }
      unnamed_function_714(param2);
      iVar9 = piVar3[2];
      if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
      if (param1_00 != 0) {
        if (iVar5 != 0) {
          do {
            piVar3 = *(int **)(param1_00 + -4 + iVar6);
            if ((piVar3 != (int *)0x0) && (iVar9 = piVar3[1], piVar3[1] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
              iVar9 = piVar3[2];
              if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
              }
            }
            iVar6 = iVar6 + -8;
          } while (iVar6 != 0);
        }
        unnamed_function_14769(param1_00);
      }
      return;
    }
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F711   WASM index 711  Address 0x800ce0c4 */

undefined4 * unnamed_function_711(uint *param1,undefined4 *param2)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 (*param1_00) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  int *piVar10;
  undefined1 auVar11 [16];
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  
  uVar5 = param1[1];
  uVar6 = uVar5 + 1;
  if (0x1fffffff < uVar6) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar12 = param1[2] << 1;
  if (uVar12 <= uVar6) {
    uVar12 = uVar6;
  }
  uVar6 = 0x1fffffff;
  if (param1[2] < 0xfffffff) {
    uVar6 = uVar12;
  }
  if (0x1fffffff < uVar6) {
    unnamed_function_197();
    do {
      halt_trap();
    } while( true );
  }
  iVar4 = export::_Znwm(uVar6 << 3);
  puVar7 = (undefined4 *)(iVar4 + uVar5 * 8);
  *puVar7 = *param2;
  iVar13 = param2[1];
  puVar7[1] = iVar13;
  uVar12 = uVar5;
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    uVar12 = param1[1];
  }
  param1_00 = (undefined1 (*) [16])*param1;
  iVar13 = uVar12 * 8;
  pauVar8 = (undefined1 (*) [16])(puVar7 + uVar12 * -2);
  if (uVar12 == 0) goto code_r0x800ce301;
  pauVar9 = (undefined1 (*) [16])(*param1_00 + iVar13);
  pauVar1 = pauVar8;
  pauVar2 = param1_00;
  if (((iVar13 - 8U < 0x78) ||
      (pauVar8 < (undefined1 (*) [16])(pauVar9[-1] + 0xc) &&
       param1_00 < (undefined1 (*) [16])(iVar4 + uVar5 * 8 + -4))) ||
     ((undefined1 (*) [16])(iVar4 + (uVar5 * 8 | 4) + uVar12 * -8) < pauVar9 &&
      *param1_00 + 4 < puVar7)) {
code_r0x800ce264:
    do {
      *(undefined8 *)*pauVar1 = *(undefined8 *)*pauVar2;
      *(undefined8 *)*pauVar2 = 0;
      pauVar1 = (undefined1 (*) [16])(*pauVar1 + 8);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 8);
    } while (pauVar2 != pauVar9);
  }
  else {
    uVar14 = (iVar13 - 8U >> 3) + 1;
    uVar15 = uVar14 & 0x3ffffffc;
    pauVar1 = param1_00;
    pauVar2 = pauVar8;
    uVar5 = uVar15;
    do {
      auVar11 = *pauVar1;
      pauVar2[1] = pauVar1[1];
      *pauVar2 = auVar11;
      pauVar1[1] = ZEXT816(0);
      *pauVar1 = ZEXT816(0);
      pauVar1 = pauVar1 + 2;
      pauVar2 = pauVar2 + 2;
      uVar5 = uVar5 - 4;
    } while (uVar5 != 0);
    pauVar1 = (undefined1 (*) [16])(*pauVar8 + uVar15 * 8);
    pauVar2 = (undefined1 (*) [16])(*param1_00 + uVar15 * 8);
    if (uVar15 != uVar14) goto code_r0x800ce264;
  }
  piVar3 = (int *)(*param1_00 + 4);
  do {
    piVar10 = (int *)*piVar3;
    if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar3 = piVar3 + 2;
    iVar13 = iVar13 + -8;
  } while (iVar13 != 0);
  param1_00 = (undefined1 (*) [16])*param1;
code_r0x800ce301:
  *param1 = (uint)pauVar8;
  param1[2] = uVar6;
  param1[1] = (int)(uVar12 * 8 + 8) >> 3;
  if (param1_00 != (undefined1 (*) [16])0x0) {
    unnamed_function_14769(param1_00);
  }
  return puVar7 + 2;
}



/* F712   WASM index 712  Address 0x800ce33f */

void unnamed_function_712(int *param1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*param1;
  if ((piVar2[1] != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar2[1]), piVar1 != (int *)0x0
     )) {
    iVar3 = *piVar2;
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x3d0) == piVar2[2])) {
      unnamed_function_714(iVar3);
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



/* F713   WASM index 713  Address 0x800ce3c9 */

void unnamed_function_713(int *param1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  piVar2 = (int *)*param1;
  if ((piVar2[1] != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar2[1]), piVar1 != (int *)0x0
     )) {
    iVar3 = *piVar2;
    if ((iVar3 != 0) &&
       ((((*(int *)(iVar3 + 0x3d0) == piVar2[2] && (0.0 < *(double *)(iVar3 + 0x3b8))) &&
         (unnamed_function_710(auStack_8,iVar3,0.0,0.25), piStack_4 != (int *)0x0)) &&
        (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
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



/* F714   WASM index 714  Address 0x800ce4df */

void unnamed_function_714(int param1)

{
  bool bVar1;
  double dVar2;
  int param1_00;
  int iVar3;
  int *piVar4;
  int iVar5;
  double dVar6;
  int iStack_18;
  double *pdStack_14;
  undefined4 uStack_10;
  int iStack_c;
  double dStack_8;
  
  bVar1 = false;
  dVar6 = 0.0;
  if (((*(int *)(param1 + 0x3d8) == 0) && (*(double *)(param1 + 0x3a8) <= 0.0)) &&
     (*(int *)(param1 + 0x3ec) == 0)) {
    return;
  }
  if (0.0 < *(double *)(param1 + 0x3c8)) {
    dVar2 = import::h::now();
    dVar2 = (dVar2 - *(double *)(param1 + 0x3c0)) / *(double *)(param1 + 0x3c8);
    if (1.0 <= dVar2) {
      dVar2 = 1.0;
    }
    if ((dVar2 <= 0.0) || (dVar6 = dVar2, dVar2 < 1.0)) {
      dVar6 = (*(double *)(param1 + 0x3b8) - *(double *)(param1 + 0x3b0)) *
              dVar6 * dVar6 * (3.0 - (dVar6 + dVar6)) + *(double *)(param1 + 0x3b0);
      goto code_r0x800ce5ae;
    }
  }
  bVar1 = true;
  dVar6 = *(double *)(param1 + 0x3b8);
code_r0x800ce5ae:
  *(double *)(param1 + 0x3a8) = dVar6;
  if (dVar6 <= 0.0) {
    unnamed_function_530(param1,0);
  }
  else if (*(int *)(param1 + 0x10) != 0) {
    iStack_c = 0x175b80;
    uStack_10 = 0x1ab;
    pdStack_14 = &dStack_8;
    iStack_18 = param1;
    dStack_8 = dVar6;
    unnamed_function_6816(*(int *)(param1 + 0x10),&iStack_18);
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(iStack_18);
    }
  }
  if ((bVar1) && (*(int *)(param1 + 0x3d8) != 0)) {
    param1_00 = *(int *)(param1 + 0x3d4);
    *(undefined8 *)(param1 + 0x3d4) = 0;
    iVar5 = 0;
    *(undefined4 *)(param1 + 0x3dc) = 0;
    iVar3 = *(int *)(param1 + 0x3d8) << 3;
    do {
      unnamed_function_192(iVar5 + param1_00);
      iVar5 = iVar5 + 8;
    } while (iVar3 != iVar5);
    if (param1_00 != 0) {
      do {
        piVar4 = *(int **)(iVar3 + param1_00 + -4);
        if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      unnamed_function_14769(param1_00);
    }
  }
  return;
}



/* F715   WASM index 715  Address 0x800ce6f1 */

void unnamed_function_715(int *param1,int param2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined8 *******pppppppuVar3;
  uint uVar4;
  undefined8 *******pppppppuVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined8 *******pppppppuVar10;
  uint uVar11;
  int *piVar12;
  undefined8 *******pppppppuVar13;
  undefined8 ******ppppppuVar14;
  undefined8 ******ppppppuVar15;
  undefined8 ******ppppppuVar16;
  undefined8 ******ppppppuVar17;
  undefined8 *****pppppuVar18;
  undefined8 *****pppppuVar19;
  undefined8 *****pppppuVar20;
  int *piVar21;
  bool bVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  undefined8 ****ppppuVar26;
  double dVar27;
  uint uVar28;
  undefined8 ******ppppppuVar29;
  undefined8 ******ppppppuStack_28;
  undefined8 ****ppppuStack_24;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_15;
  undefined8 ******ppppppuStack_10;
  int *apiStack_c [3];
  
  if ((0xf9 < (byte)(*(char *)(param2 + 0x10) - 9U)) && (*(int *)(param2 + 0x38c) != 0)) {
    puVar7 = *(undefined4 **)(param2 + 0x388);
    puVar8 = puVar7 + *(int *)(param2 + 0x38c) * 2;
    iVar9 = *param1;
    do {
      pppppppuVar10 = (undefined8 *******)*puVar7;
      if ((pppppppuVar10 != (undefined8 *******)0x0) &&
         (pppppppuVar10 != *(undefined8 ********)(iVar9 + 0x314))) {
        uVar11 = *(uint *)(iVar9 + 0x3f8);
        if ((uVar11 != 0) && (*(int *)(iVar9 + 0x400) != 0)) {
          uStack_20 = CONCAT44(uStack_20._4_4_,pppppppuVar10);
          uVar23 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_20,4);
          uVar4 = popcnt(uVar11);
          if (uVar4 < 2) {
            uVar28 = uVar23 & uVar11 - 1;
          }
          else {
            uVar28 = uVar23;
            if (uVar11 <= uVar23) {
              uVar28 = uVar23 % uVar11;
            }
          }
          piVar12 = *(int **)(*(int *)(iVar9 + 0x3f4) + uVar28 * 4);
          if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
            do {
              uVar24 = piVar12[1];
              if (uVar23 == uVar24) {
                if ((undefined8 *******)piVar12[2] == pppppppuVar10) {
                  pppppuVar18 = (undefined8 *****)puVar7[1];
                  if (pppppuVar18 != (undefined8 *****)0x0) {
                    pppppuVar18[1] = (undefined8 ****)((int)pppppuVar18[1] + 1);
                  }
                  pppppppuVar5 = (undefined8 *******)piVar12[3];
                  piVar12 = (int *)piVar12[4];
                  pppppppuVar13 = pppppppuVar10;
                  if (piVar12 == (int *)0x0) {
                    piVar12 = (int *)0x0;
                  }
                  else {
                    piVar12[1] = piVar12[1] + 1;
                  }
                  goto code_r0x800cee53;
                }
              }
              else {
                if (uVar4 < 2) {
                  uVar24 = uVar24 & uVar11 - 1;
                }
                else if (uVar11 <= uVar24) {
                  uVar24 = uVar24 % uVar11;
                }
                if (uVar28 != uVar24) break;
              }
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
          }
        }
        piVar12 = (int *)puVar7[1];
        pppppppuVar13 = pppppppuVar10;
        if (piVar12 != (int *)0x0) {
          piVar12[1] = piVar12[1] + 1;
          pppppppuVar13 = (undefined8 *******)*puVar7;
        }
        uVar11 = *(uint *)(iVar9 + 0x3e4);
        if ((uVar11 != 0) && (*(int *)(iVar9 + 0x3ec) != 0)) {
          uStack_20 = CONCAT44(uStack_20._4_4_,pppppppuVar13);
          uVar4 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_20,4);
          uVar23 = uVar4 & uVar11 - 1;
          uVar28 = popcnt(uVar11);
          if ((1 < uVar28) && (uVar23 = uVar4, uVar11 <= uVar4)) {
            uVar23 = uVar4 % uVar11;
          }
          piVar21 = *(int **)(*(int *)(iVar9 + 0x3e0) + uVar23 * 4);
          if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
            do {
              uVar24 = piVar21[1];
              if (uVar4 == uVar24) {
                if ((undefined8 *******)piVar21[2] == pppppppuVar13) {
                  pppppppuVar13 = (undefined8 *******)piVar21[3];
                  pppppuVar18 = (undefined8 *****)piVar21[4];
                  if (pppppuVar18 != (undefined8 *****)0x0) {
                    pppppuVar18[1] = (undefined8 ****)((int)pppppuVar18[1] + 1);
                    goto code_r0x800cedd3;
                  }
                  pppppuVar18 = (undefined8 *****)0x0;
                  goto code_r0x800cede1;
                }
              }
              else {
                if (1 < uVar28) {
                  if (uVar11 <= uVar24) {
                    uVar24 = uVar24 % uVar11;
                  }
                }
                else {
                  uVar24 = uVar24 & uVar11 - 1;
                }
                if (uVar24 != uVar23) break;
              }
              piVar21 = (int *)*piVar21;
            } while (piVar21 != (int *)0x0);
          }
        }
        unnamed_function_6792(&ppppppuStack_28,pppppppuVar13);
        ppppppuVar29 = ppppppuStack_28;
        pppppppuVar13 = (undefined8 *******)*puVar7;
        if (((uint)pppppppuVar13[2] & 0xfe) == 2) {
          if (pppppppuVar13 != (undefined8 *******)ppppppuStack_28) {
            pppppppuVar5 = (undefined8 *******)(ppppppuStack_28 + 0x6c);
            if ((undefined8 ******)ppppppuStack_28[0x6e] == (undefined8 ******)0x0) {
              pppppppuVar5 = (undefined8 *******)
                             unnamed_function_943(pppppppuVar5,pppppppuVar13[0x6d],pppppppuVar5);
              ppppppuVar29[0x6d] = (undefined8 *****)pppppppuVar5;
              pppppppuVar3 = (undefined8 *******)(ppppppuVar29 + 0x6d);
              if (pppppppuVar5 != (undefined8 *******)0x0) {
                pppppppuVar5[2] = (undefined8 ******)pppppppuVar3;
                goto code_r0x800cea18;
              }
            }
            else {
              pppppppuVar5 = (undefined8 *******)
                             unnamed_function_944
                                       (pppppppuVar5,ppppppuStack_28[0x6d],pppppppuVar13[0x6d],
                                        pppppppuVar5);
              ppppppuVar29[0x6d] = (undefined8 *****)pppppppuVar5;
              if (pppppppuVar5 == (undefined8 *******)0x0) {
                pppppppuVar3 = (undefined8 *******)(ppppppuVar29 + 0x6d);
              }
              else {
code_r0x800cea18:
                do {
                  pppppppuVar3 = pppppppuVar5;
                  pppppppuVar5 = (undefined8 *******)*pppppppuVar3;
                } while ((undefined8 *******)*pppppppuVar3 != (undefined8 *******)0x0);
              }
            }
            ppppppuVar29[0x6c] = (undefined8 *****)pppppppuVar3;
            ppppppuVar29[0x6e] = (undefined8 *****)pppppppuVar13[0x6e];
            pppppppuVar13 = (undefined8 *******)*puVar7;
          }
          uVar2 = uRam00130a25;
          uVar1 = uRam00130a1d;
          cStack_15 = '\t';
          uStack_17 = 0;
          uStack_20 = uRam00130a1d;
          uStack_18 = uRam00130a25;
          for (ppppppuVar29 = pppppppuVar13[0x6d]; ppppppuVar29 != (undefined8 ******)0x0;
              ppppppuVar29 = (undefined8 ******)*ppppppuVar29) {
            pppppuVar18 = (undefined8 *****)(int)*(char *)((int)ppppppuVar29 + 0x1b);
            ppppppuVar16 = (undefined8 ******)ppppppuVar29[4];
            if (-1 < (int)pppppuVar18) {
              ppppppuVar16 = ppppppuVar29 + 4;
            }
            pppppuVar19 = ppppppuVar29[5];
            if (-1 < (int)pppppuVar18) {
              pppppuVar19 = pppppuVar18;
            }
            pppppuVar18 = (undefined8 *****)0x9;
            if (pppppuVar19 < (undefined8 *****)0x9) {
              pppppuVar18 = pppppuVar19;
            }
            iVar25 = unnamed_function_14743(&uStack_20,ppppppuVar16,pppppuVar18);
            if (iVar25 == 0) {
              if (pppppuVar19 == (undefined8 *****)0x9) {
                puVar6 = (undefined4 *)export::_Znwm(0xd0);
                *puVar6 = 0x175b6c;
                *(undefined8 *)(puVar6 + 1) = 0;
                memory_fill(0,0xc0,0,puVar6 + 4);
                *(undefined1 *)(puVar6 + 4) = 1;
                cStack_15 = '\t';
                uStack_20 = uVar1;
                uStack_18 = uVar2;
                uStack_17 = 0;
                ppppppuStack_10 = (undefined8 ******)&uStack_20;
                unnamed_function_945(apiStack_c,ppppppuStack_28 + 0x6c,&ppppppuStack_10);
                apiStack_c[0][7] = (int)(puVar6 + 4);
                piVar21 = (int *)apiStack_c[0][8];
                apiStack_c[0][8] = (int)puVar6;
                if ((piVar21 != (int *)0x0) &&
                   (iVar25 = piVar21[1], piVar21[1] = iVar25 + -1, iVar25 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
                  iVar25 = piVar21[2];
                  if ((iVar25 == 0) || (piVar21[2] = iVar25 + -1, iVar25 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
                  }
                }
                if (cStack_15 < '\0') {
                  unnamed_function_14769((undefined8 ******)uStack_20);
                }
                pppppppuVar13 = (undefined8 *******)*puVar7;
                break;
              }
              if (pppppuVar19 < (undefined8 *****)0xa) goto code_r0x800cead1;
            }
            else if (-1 < iVar25) {
code_r0x800cead1:
              ppppppuVar29 = ppppppuVar29 + 1;
            }
          }
        }
        ppppppuVar29 = ppppppuStack_28;
        ppppppuVar14 = pppppppuVar13[0x91];
        ppppppuVar15 = pppppppuVar13[0x90];
        ppppppuVar16 = pppppppuVar13[0x8f];
        ppppppuVar17 = pppppppuVar13[0x92];
        pppppuVar18 = *ppppppuVar17;
        if (pppppuVar18 != (undefined8 *****)0x0) {
          ppppppuVar16 = (undefined8 ******)(**(code **)(ZEXT48(pppppuVar18) * 4))(ppppppuVar16);
        }
        ppppppuVar29[0x91] = (undefined8 *****)ppppppuVar14;
        ppppppuVar29[0x90] = (undefined8 *****)ppppppuVar15;
        ppppppuVar14 = (undefined8 ******)ppppppuVar29[0x8f];
        ppppppuVar29[0x8f] = (undefined8 *****)ppppppuVar16;
        ppppppuVar16 = (undefined8 ******)ppppppuVar29[0x92];
        ppppppuVar29[0x92] = (undefined8 *****)ppppppuVar17;
        if (ppppppuVar16[1] != (undefined8 *****)0x0) {
          (**(code **)(ZEXT48(ppppppuVar16[1]) * 4))(ppppppuVar14);
        }
        pppppuVar18 = (undefined8 *****)ppppuStack_24;
        pppppppuVar13 = (undefined8 *******)ppppppuStack_28;
        ppppppuStack_10 = (undefined8 ******)*puVar7;
        ppppppuStack_28 = (undefined8 ******)&ppppppuStack_10;
        apiStack_c[0] = (int *)(iVar9 + 0x3e0);
        unnamed_function_946(&uStack_20,apiStack_c,ppppppuStack_28,&ppppppuStack_28);
        if (pppppuVar18 != (undefined8 *****)0x0) {
          ((undefined8 ****)pppppuVar18)[1] =
               (undefined8 ***)((int)((undefined8 ****)pppppuVar18)[1] + 1);
        }
        ((undefined8 ******)uStack_20)[3] = (undefined8 *****)pppppppuVar13;
        pppppuVar19 = ((undefined8 ******)uStack_20)[4];
        ((undefined8 ******)uStack_20)[4] = pppppuVar18;
        if ((pppppuVar19 != (undefined8 *****)0x0) &&
           (ppppuVar26 = pppppuVar19[1], pppppuVar19[1] = (undefined8 ****)((int)ppppuVar26 + -1),
           ppppuVar26 == (undefined8 ****)0x0)) {
          (**(code **)(ZEXT48((*pppppuVar19)[2]) * 4))(pppppuVar19);
          ppppuVar26 = pppppuVar19[2];
          if ((ppppuVar26 == (undefined8 ****)0x0) ||
             (pppppuVar19[2] = (undefined8 ****)((int)ppppuVar26 + -1),
             ppppuVar26 == (undefined8 ****)0x0)) {
            (**(code **)(ZEXT48((*pppppuVar19)[4]) * 4))(pppppuVar19);
          }
        }
        ppppppuStack_10 = (undefined8 ******)pppppppuVar13;
        ppppppuStack_28 = (undefined8 ******)&ppppppuStack_10;
        apiStack_c[0] = (int *)(iVar9 + 0x3f4);
        unnamed_function_946(&uStack_20,apiStack_c,ppppppuStack_28,&ppppppuStack_28);
        pppppuVar19 = (undefined8 *****)*puVar7;
        pppppuVar20 = (undefined8 *****)puVar7[1];
        if (pppppuVar20 != (undefined8 *****)0x0) {
          pppppuVar20[1] = (undefined8 ****)((int)pppppuVar20[1] + 1);
        }
        ((undefined8 ******)uStack_20)[3] = pppppuVar19;
        pppppuVar19 = ((undefined8 ******)uStack_20)[4];
        ((undefined8 ******)uStack_20)[4] = pppppuVar20;
        if ((pppppuVar19 != (undefined8 *****)0x0) &&
           (ppppuVar26 = pppppuVar19[1], pppppuVar19[1] = (undefined8 ****)((int)ppppuVar26 + -1),
           ppppuVar26 == (undefined8 ****)0x0)) {
          (**(code **)(ZEXT48((*pppppuVar19)[2]) * 4))(pppppuVar19);
          ppppuVar26 = pppppuVar19[2];
          if ((ppppuVar26 == (undefined8 ****)0x0) ||
             (pppppuVar19[2] = (undefined8 ****)((int)ppppuVar26 + -1),
             ppppuVar26 == (undefined8 ****)0x0)) {
            (**(code **)(ZEXT48((*pppppuVar19)[4]) * 4))(pppppuVar19);
          }
        }
        if (pppppuVar18 == (undefined8 *****)0x0) {
          pppppuVar18 = (undefined8 *****)0x0;
        }
        else {
code_r0x800cedd3:
          pppppuVar18[1] = (undefined8 ****)((int)pppppuVar18[1] + 1);
        }
code_r0x800cede1:
        *puVar7 = pppppppuVar13;
        piVar21 = (int *)puVar7[1];
        puVar7[1] = pppppuVar18;
        pppppppuVar5 = pppppppuVar10;
        if ((piVar21 != (int *)0x0) && (iVar25 = piVar21[1], piVar21[1] = iVar25 + -1, iVar25 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
          iVar25 = piVar21[2];
          if ((iVar25 == 0) || (piVar21[2] = iVar25 + -1, iVar25 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
code_r0x800cee53:
        pppppppuVar10 = (undefined8 *******)pppppppuVar13[0x6d];
        if (pppppppuVar10 != (undefined8 *******)0x0) {
          do {
            while( true ) {
              ppppppuVar29 = (undefined8 ******)(int)*(char *)((int)pppppppuVar10 + 0x1b);
              pppppppuVar3 = (undefined8 *******)pppppppuVar10[4];
              if (-1 < (int)ppppppuVar29) {
                pppppppuVar3 = pppppppuVar10 + 4;
              }
              ppppppuVar16 = pppppppuVar10[5];
              if (-1 < (int)ppppppuVar29) {
                ppppppuVar16 = ppppppuVar29;
              }
              ppppppuVar29 = ppppppuVar16;
              if ((undefined8 ******)0x8 < ppppppuVar16) {
                ppppppuVar29 = (undefined8 ******)0x9;
              }
              iVar25 = unnamed_function_14743(pppppppuVar3,0x130a1d,ppppppuVar29);
              if (iVar25 != 0) break;
              if (ppppppuVar16 == (undefined8 ******)0x9) {
                if (pppppppuVar10 != pppppppuVar13 + 0x6d) {
                  ppppppuVar29 = pppppppuVar10[7];
                  dVar27 = *(double *)param1[1];
                  *(double *)(ppppppuVar29 + 2) = dVar27;
                  if (((uint)*ppppppuVar29 & 0xfe) == 2) {
                    ppppppuVar29[0x22] = (undefined8 *****)(int)dVar27;
                  }
                  goto code_r0x800cef36;
                }
                goto code_r0x800cef0c;
              }
              if ((undefined8 ******)0x8 < ppppppuVar16) goto code_r0x800ceebf;
code_r0x800cef01:
              pppppppuVar10 = (undefined8 *******)pppppppuVar10[1];
              if (pppppppuVar10 == (undefined8 *******)0x0) goto code_r0x800cef0c;
            }
            if (iVar25 < 1) goto code_r0x800cef01;
code_r0x800ceebf:
            pppppppuVar10 = (undefined8 *******)*pppppppuVar10;
          } while (pppppppuVar10 != (undefined8 *******)0x0);
        }
code_r0x800cef0c:
        if (*(char *)((int)pppppppuVar5 + 0xa2) == '\x01') {
          bVar22 = *(double *)param1[1] < 0.5;
        }
        else {
          bVar22 = false;
        }
        *(bool *)((int)pppppppuVar13 + 0xa2) = bVar22;
code_r0x800cef36:
        if ((piVar12 != (int *)0x0) && (iVar25 = piVar12[1], piVar12[1] = iVar25 + -1, iVar25 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar25 = piVar12[2];
          if ((iVar25 == 0) || (piVar12[2] = iVar25 + -1, iVar25 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        if ((pppppuVar18 != (undefined8 *****)0x0) &&
           (ppppuVar26 = pppppuVar18[1], pppppuVar18[1] = (undefined8 ****)((int)ppppuVar26 + -1),
           ppppuVar26 == (undefined8 ****)0x0)) {
          (**(code **)(ZEXT48((*pppppuVar18)[2]) * 4))(pppppuVar18);
          ppppuVar26 = pppppuVar18[2];
          if ((ppppuVar26 == (undefined8 ****)0x0) ||
             (pppppuVar18[2] = (undefined8 ****)((int)ppppuVar26 + -1),
             ppppuVar26 == (undefined8 ****)0x0)) {
            (**(code **)(ZEXT48((*pppppuVar18)[4]) * 4))(pppppuVar18);
          }
        }
      }
      puVar7 = puVar7 + 2;
    } while (puVar7 != puVar8);
  }
  return;
}



/* F716   WASM index 716  Address 0x800cefea */

void unnamed_function_716(undefined8 *param1,int param2,int *param3,undefined4 param4)

{
  int iVar1;
  int *piVar2;
  int *param2_00;
  int param3_00;
  int *param1_00;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_10;
  undefined8 *puStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (*(int *)(param2 + 0x88) != 0) {
    iVar1 = *(int *)(param2 + 0x88) * 0x18;
    piVar2 = *(int **)(param2 + 0x84);
    iVar4 = (int)*(char *)((int)param3 + 0xb);
    param2_00 = (int *)*param3;
    if (-1 < iVar4) {
      param2_00 = param3;
    }
    param3_00 = param3[1];
    if (-1 < iVar4) {
      param3_00 = iVar4;
    }
    do {
      iVar5 = (int)*(char *)((int)piVar2 + 0xb);
      iVar4 = piVar2[1];
      if (-1 < iVar5) {
        iVar4 = iVar5;
      }
      if (param3_00 == iVar4) {
        param1_00 = (int *)*piVar2;
        if (-1 < iVar5) {
          param1_00 = piVar2;
        }
        iVar4 = unnamed_function_14743(param1_00,param2_00,param3_00);
        if (iVar4 == 0) {
          if (piVar2[4] == 0) {
            return;
          }
          iVar1 = piVar2[4] << 3;
          puVar3 = (undefined4 *)piVar2[3];
          do {
            iStack_4 = 0x175bc0;
            uStack_8 = 0x1ac;
            uStack_10 = param4;
            puStack_c = param1;
            unnamed_function_6816(*puVar3,&uStack_10);
            if (*(uint *)(iStack_4 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(uStack_10);
            }
            puVar3 = puVar3 + 2;
            iVar1 = iVar1 + -8;
          } while (iVar1 != 0);
          return;
        }
      }
      piVar2 = piVar2 + 6;
      iVar1 = iVar1 + -0x18;
    } while (iVar1 != 0);
  }
  return;
}



/* F717   WASM index 717  Address 0x800cf10b */

void unnamed_function_717(int *param1,int param2)

{
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  char *pcVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  undefined4 uStack_1c;
  int *piStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  uVar8 = (uint)*(char *)(param2 + 0x1f);
  uVar6 = *(uint *)(param2 + 0x18);
  if (-1 < (int)uVar8) {
    uVar6 = uVar8;
  }
  if (uVar6 != 0) {
    pcVar4 = *(char **)(param2 + 0x14);
    if (-1 < (int)uVar8) {
      pcVar4 = (char *)(param2 + 0x14);
    }
    puVar9 = (undefined4 *)*param1;
    uVar15 = (uint)*(char *)((int)puVar9 + 0xb);
    uVar8 = puVar9[1];
    if (-1 < (int)uVar15) {
      uVar8 = uVar15;
    }
    uVar10 = uVar8;
    if (uVar6 <= uVar8) {
      uVar10 = uVar6;
    }
    pcVar5 = pcVar4 + uVar10;
    pcVar2 = pcVar5;
    if (((uVar8 != 0) && ((int)uVar8 <= (int)uVar10)) && (uVar6 = uVar8 - 1, uVar6 != uVar10)) {
      puVar11 = (undefined4 *)*puVar9;
      if (-1 < (int)uVar15) {
        puVar11 = puVar9;
      }
      pcVar3 = pcVar5;
      do {
        while (pcVar12 = pcVar3 + -1, *(char *)((int)puVar11 + uVar6) != *pcVar12) {
          pcVar3 = pcVar12;
          if (pcVar12 == pcVar4 + uVar6) goto code_r0x800cf237;
        }
        if (uVar6 == 0) {
code_r0x800cf220:
          pcVar2 = pcVar3 + -uVar8;
          break;
        }
        iVar14 = 0;
        while (pcVar3[iVar14 + -2] == *(char *)((int)puVar11 + iVar14 + (uVar8 - 2))) {
          iVar14 = iVar14 + -1;
          if (1 - uVar8 == iVar14) goto code_r0x800cf220;
        }
        pcVar3 = pcVar12;
      } while (pcVar12 != pcVar4 + uVar6);
    }
code_r0x800cf237:
    if ((pcVar2 != pcVar5 || uVar8 == 0) && (pcVar2 == pcVar4)) {
      piVar7 = (int *)param1[1];
      uVar13 = *(undefined4 *)(param2 + 4);
      uStack_1c = uVar13;
      if (*(int *)(param2 + 8) != 0) {
        piStack_18 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param2 + 8));
        if (piStack_18 != (int *)0x0) {
          puStack_14 = (undefined4 *)(*piVar7 + piVar7[1] * 8);
          puStack_c = &uStack_1c;
          ppuStack_10 = &puStack_14;
          piStack_8 = piVar7;
          if (piVar7[1] == piVar7[2]) {
            unnamed_function_379(&ppuStack_10);
            puVar9 = puStack_14;
          }
          else {
            puStack_14[1] = piStack_18;
            *puStack_14 = uVar13;
            piStack_18 = (int *)0x0;
            uStack_1c = 0;
            puVar9 = puStack_14 + 2;
          }
          piVar1 = piStack_18;
          piVar7[1] = (int)puVar9 - *piVar7 >> 3;
          if (piStack_18 == (int *)0x0) {
            return;
          }
          iVar14 = piStack_18[1];
          piStack_18[1] = iVar14 + -1;
          if (iVar14 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
          iVar14 = piVar1[2];
          if ((iVar14 != 0) && (piVar1[2] = iVar14 + -1, iVar14 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          return;
        }
        piStack_18 = (int *)0x0;
      }
      unnamed_function_546();
      do {
        halt_trap();
      } while( true );
    }
  }
  return;
}



/* F718   WASM index 718  Address 0x800cf35e */

void unnamed_function_718(int *param1,int param2,int *param3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *param2_00;
  int param3_00;
  int *param1_00;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  if (*(int *)(param2 + 0x88) != 0) {
    iVar4 = *(int *)(param2 + 0x88) * 0x18;
    piVar5 = *(int **)(param2 + 0x84);
    iVar9 = (int)*(char *)((int)param3 + 0xb);
    param2_00 = (int *)*param3;
    if (-1 < iVar9) {
      param2_00 = param3;
    }
    param3_00 = param3[1];
    if (-1 < iVar9) {
      param3_00 = iVar9;
    }
    do {
      iVar10 = (int)*(char *)((int)piVar5 + 0xb);
      iVar9 = piVar5[1];
      if (-1 < iVar10) {
        iVar9 = iVar10;
      }
      if (param3_00 == iVar9) {
        param1_00 = (int *)*piVar5;
        if (-1 < iVar10) {
          param1_00 = piVar5;
        }
        iVar9 = unnamed_function_14743(param1_00,param2_00,param3_00);
        if (iVar9 == 0) {
          param1[2] = 0;
          param1[0] = 0;
          param1[1] = 0;
          uVar6 = piVar5[4];
          if (uVar6 != 0) {
            if (0x1fffffff < uVar6) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            puVar7 = (undefined4 *)piVar5[3];
            puVar3 = (undefined4 *)export::_Znwm(uVar6 * 8);
            param1[2] = uVar6;
            *param1 = (int)puVar3;
            uVar8 = uVar6 * 8 - 8;
            puVar1 = puVar3;
            puVar2 = puVar7;
            if ((uVar8 & 8) == 0) {
              *puVar3 = *puVar7;
              iVar4 = puVar7[1];
              puVar3[1] = iVar4;
              if (iVar4 != 0) {
                *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
              }
              puVar1 = puVar3 + 2;
              puVar2 = puVar7 + 2;
            }
            if (uVar8 != 0) {
              do {
                *puVar1 = *puVar2;
                iVar4 = puVar2[1];
                puVar1[1] = iVar4;
                if (iVar4 != 0) {
                  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
                }
                puVar1[2] = puVar2[2];
                iVar4 = puVar2[3];
                puVar1[3] = iVar4;
                if (iVar4 != 0) {
                  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
                }
                puVar1 = puVar1 + 4;
                puVar2 = puVar2 + 4;
              } while (puVar2 != puVar7 + uVar6 * 2);
            }
            param1[1] = (int)puVar1 - (int)puVar3 >> 3;
          }
          return;
        }
      }
      piVar5 = piVar5 + 6;
      iVar4 = iVar4 + -0x18;
    } while (iVar4 != 0);
  }
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  return;
}



/* F719   WASM index 719  Address 0x800cf528 */

void unnamed_function_719(int *param1,int param2,int *param3)

{
  bool bVar1;
  int *piVar2;
  undefined4 param1_00;
  char *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar7 = 0;
  unnamed_function_718(param1,param2,param3);
  iVar8 = (int)*(char *)((int)param3 + 0xb);
  iVar13 = param3[1];
  if (-1 < iVar8) {
    iVar13 = iVar8;
  }
  iVar12 = (int)*(char *)(param2 + 0x357);
  iVar4 = *(int *)(param2 + 0x350);
  if (-1 < iVar12) {
    iVar4 = iVar12;
  }
  if (iVar13 == iVar4) {
    piVar6 = (int *)*param3;
    if (-1 < iVar8) {
      piVar6 = param3;
    }
    iVar8 = *(int *)(param2 + 0x34c);
    if (-1 < iVar12) {
      iVar8 = param2 + 0x34c;
    }
    iVar13 = unnamed_function_14743(piVar6,iVar8,iVar13);
    if (iVar13 == 0) {
      piVar6 = *(int **)(param2 + 0x348);
      *(undefined8 *)(param2 + 0x344) = 0;
      if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar13 = piVar6[2];
        if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      *(undefined4 *)(param2 + 0x358) = 0;
    }
  }
  unnamed_function_657(param2,param1);
  param1_00 = unnamed_function_681(param2 + 0x84,param3);
  unnamed_function_594(param1_00,0,0,0);
  piVar9 = *(int **)(param2 + 0x78);
  iVar13 = *(int *)(param2 + 0x7c);
  piVar10 = piVar9 + iVar13 * 2;
  piVar6 = piVar9;
  if (iVar13 == 0) {
code_r0x800cf6ab:
    if ((piVar6 != piVar10) && (piVar2 = piVar6 + 2, piVar2 != piVar10)) {
      do {
        iVar7 = *piVar2;
        iVar8 = (int)*(char *)(iVar7 + 0x5f);
        iVar13 = *(int *)(iVar7 + 0x58);
        if (-1 < iVar8) {
          iVar13 = iVar8;
        }
        iVar12 = (int)*(char *)((int)param3 + 0xb);
        iVar4 = param3[1];
        if (-1 < iVar12) {
          iVar4 = iVar12;
        }
        if (iVar13 == iVar4) {
          iVar4 = *(int *)(iVar7 + 0x54);
          if (-1 < iVar8) {
            iVar4 = iVar7 + 0x54;
          }
          piVar9 = (int *)*param3;
          if (-1 < iVar12) {
            piVar9 = param3;
          }
          iVar13 = unnamed_function_14743(iVar4,piVar9,iVar13);
          if (iVar13 != 0) goto code_r0x800cf715;
        }
        else {
code_r0x800cf715:
          iVar13 = piVar2[1];
          piVar2[0] = 0;
          piVar2[1] = 0;
          *piVar6 = iVar7;
          piVar9 = (int *)piVar6[1];
          piVar6[1] = iVar13;
          if ((piVar9 != (int *)0x0) && (iVar13 = piVar9[1], piVar9[1] = iVar13 + -1, iVar13 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar13 = piVar9[2];
            if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          piVar6 = piVar6 + 2;
        }
        piVar2 = piVar2 + 2;
      } while (piVar2 != piVar10);
      iVar13 = *(int *)(param2 + 0x7c);
      piVar9 = *(int **)(param2 + 0x78);
    }
  }
  else {
    iVar4 = (int)*(char *)((int)param3 + 0xb);
    iVar8 = param3[1];
    if (-1 < iVar4) {
      iVar8 = iVar4;
    }
    do {
      iVar11 = *(int *)((int)piVar9 + iVar7);
      iVar15 = (int)*(char *)(iVar11 + 0x5f);
      iVar12 = *(int *)(iVar11 + 0x58);
      if (-1 < iVar15) {
        iVar12 = iVar15;
      }
      if (iVar8 == iVar12) {
        iVar12 = *(int *)(iVar11 + 0x54);
        if (-1 < iVar15) {
          iVar12 = iVar11 + 0x54;
        }
        piVar6 = (int *)*param3;
        if (-1 < iVar4) {
          piVar6 = param3;
        }
        iVar12 = unnamed_function_14743(iVar12,piVar6,iVar8);
        piVar6 = (int *)((int)piVar9 + iVar7);
        if (iVar12 == 0) goto code_r0x800cf6ab;
      }
      iVar7 = iVar7 + 8;
      piVar6 = piVar10;
    } while (iVar13 * 8 != iVar7);
  }
  unnamed_function_659(param2 + 0x78,piVar6,piVar9 + iVar13 * 2);
  iVar13 = *(int *)(param2 + 0x20);
  iVar8 = *(int *)(param2 + 0x24) * 0x28;
  iVar4 = iVar13 + iVar8;
  iVar7 = iVar4;
  if (*(int *)(param2 + 0x24) == 0) {
code_r0x800cf8de:
    iVar8 = iVar13;
    if (iVar13 != iVar4) {
      while (iVar8 = iVar8 + 0x28, iVar7 = iVar13, iVar8 != iVar4) {
        uStack_14 = 5;
        uStack_18 = 0x13c24a;
        uStack_38 = 0x50013c24a;
        pcVar3 = (char *)unnamed_function_7014(iVar8,&uStack_38);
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
        bVar1 = false;
        iVar12 = (int)uStack_8._3_1_;
        iVar7 = uStack_10._4_4_;
        if (-1 < iVar12) {
          iVar7 = iVar12;
        }
        iVar15 = (int)*(char *)((int)param3 + 0xb);
        iVar11 = param3[1];
        if (-1 < iVar15) {
          iVar11 = iVar15;
        }
        if (iVar7 == iVar11) {
          puVar5 = (undefined8 *)uStack_10;
          if (-1 < iVar12) {
            puVar5 = &uStack_10;
          }
          piVar6 = (int *)*param3;
          if (-1 < iVar15) {
            piVar6 = param3;
          }
          iVar7 = unnamed_function_14743(puVar5,piVar6,iVar7);
          bVar1 = iVar7 == 0;
        }
        if (iVar12 < 0) {
          unnamed_function_14769((undefined8 *)uStack_10);
        }
        if (!bVar1) {
          unnamed_function_240(iVar13,iVar8);
          iVar13 = iVar13 + 0x28;
        }
      }
    }
  }
  else {
    do {
      uStack_14 = 5;
      uStack_18 = 0x13c24a;
      uStack_30 = 0x50013c24a;
      pcVar3 = (char *)unnamed_function_7014(iVar13,&uStack_30);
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
      bVar1 = false;
      iVar11 = (int)uStack_8._3_1_;
      iVar12 = uStack_10._4_4_;
      if (-1 < iVar11) {
        iVar12 = iVar11;
      }
      iVar14 = (int)*(char *)((int)param3 + 0xb);
      iVar15 = param3[1];
      if (-1 < iVar14) {
        iVar15 = iVar14;
      }
      if (iVar12 == iVar15) {
        puVar5 = (undefined8 *)uStack_10;
        if (-1 < iVar11) {
          puVar5 = &uStack_10;
        }
        piVar6 = (int *)*param3;
        if (-1 < iVar14) {
          piVar6 = param3;
        }
        iVar12 = unnamed_function_14743(puVar5,piVar6,iVar12);
        bVar1 = iVar12 == 0;
      }
      if (iVar11 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
      if (bVar1) goto code_r0x800cf8de;
      iVar13 = iVar13 + 0x28;
      iVar8 = iVar8 + -0x28;
    } while (iVar8 != 0);
  }
  if (*(int *)(param2 + 0x20) + *(int *)(param2 + 0x24) * 0x28 != iVar7) {
    unnamed_function_211(param2 + 0x20,iVar7);
  }
  *(undefined1 *)(param2 + 0x2d4) = 0;
  unnamed_function_532(param2 + 0x2d8);
  if (param1[1] != 0) {
    iVar13 = param1[1] << 3;
    piVar6 = (int *)*param1;
    do {
      iVar7 = *(int *)(*piVar6 + 0x20);
      if (iVar7 != 0) {
        unnamed_function_6806(iVar7,*piVar6);
      }
      piVar6 = piVar6 + 2;
      iVar13 = iVar13 + -8;
    } while (iVar13 != 0);
  }
  return;
}



/* F720   WASM index 720  Address 0x800cfa7b */

void unnamed_function_720(int param1,int *param2)

{
  int iVar1;
  int *piVar2;
  int param2_00;
  int iStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  int iStack_8;
  undefined1 uStack_1;
  
  if (param2[1] != 0) {
    iVar1 = param2[1] << 3;
    piVar2 = (int *)*param2;
    do {
      param2_00 = *piVar2;
      if (*(int *)(param2_00 + 0x20) != 0) {
        unnamed_function_6806(*(int *)(param2_00 + 0x20),param2_00);
        param2_00 = *piVar2;
      }
      uStack_1 = 0;
      iStack_8 = 0x175178;
      uStack_c = 0x19f;
      puStack_10 = &uStack_1;
      iStack_14 = param1 + 0x314;
      unnamed_function_6816(param2_00,&iStack_14);
      if (*(uint *)(iStack_8 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_8 + 4) * 4))(iStack_14);
      }
      piVar2 = piVar2 + 2;
      iVar1 = iVar1 + -8;
    } while (iVar1 != 0);
  }
  return;
}



/* F721   WASM index 721  Address 0x800cfb2c */

void unnamed_function_721(int *param1,int param2,int *param3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  iVar10 = 0;
  iVar8 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  if (*(int *)(param2 + 0x7c) != 0) {
    iVar2 = *(int *)(param2 + 0x7c) << 3;
    piVar3 = *(int **)(param2 + 0x78);
    do {
      iVar4 = *piVar3;
      iVar6 = (int)*(char *)(iVar4 + 0x5f);
      iVar1 = *(int *)(iVar4 + 0x58);
      if (-1 < iVar6) {
        iVar1 = iVar6;
      }
      iVar9 = (int)*(char *)((int)param3 + 0xb);
      iVar5 = param3[1];
      if (-1 < iVar9) {
        iVar5 = iVar9;
      }
      if (iVar1 == iVar5) {
        iVar5 = *(int *)(iVar4 + 0x54);
        if (-1 < iVar6) {
          iVar5 = iVar4 + 0x54;
        }
        piVar7 = (int *)*param3;
        if (-1 < iVar9) {
          piVar7 = param3;
        }
        iVar1 = unnamed_function_14743(iVar5,piVar7,iVar1);
        if (iVar1 == 0) {
          piStack_14 = (int *)(iVar10 + iVar8 * 8);
          ppiStack_10 = &piStack_14;
          piStack_c = piVar3;
          piStack_8 = param1;
          if (param1[2] == iVar8) {
            unnamed_function_509(&ppiStack_10);
            piVar7 = piStack_14;
          }
          else {
            *piStack_14 = iVar4;
            iVar10 = piVar3[1];
            piStack_14[1] = iVar10;
            if (iVar10 != 0) {
              *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
            }
            piVar7 = piStack_14 + 2;
          }
          iVar10 = *param1;
          iVar8 = (int)piVar7 - iVar10 >> 3;
          param1[1] = iVar8;
        }
      }
      piVar3 = piVar3 + 2;
      iVar2 = iVar2 + -8;
    } while (iVar2 != 0);
  }
  return;
}



/* F722   WASM index 722  Address 0x800cfc55 */

void unnamed_function_722(int *param1,double param2)

{
  int param1_00;
  
  param1_00 = *param1;
  if ((param1_00 != 0) && (*(int *)(param1_00 + 0xc) != 0)) {
    unnamed_function_1003(param1_00,param2,0);
  }
  return;
}



/* F723   WASM index 723  Address 0x800cfc77 */

void unnamed_function_723
               (undefined4 *param1,undefined4 *param2,undefined4 *param3,undefined4 param4)

{
  char *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  int *piVar12;
  int *piVar13;
  int param1_00;
  undefined8 *puVar14;
  int iVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined2 uVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined8 uStack_8c;
  int iStack_84;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  char *pcStack_4c;
  int *piStack_48;
  char *pcStack_44;
  int *piStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined8 *puStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  if ((param2[6] == 0) || (*(char *)(param2 + 0x13) == '\0')) {
    puVar3 = (undefined4 *)export::_Znwm(0x34);
    *puVar3 = 0x17439c;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT216(0);
    *(undefined1 (*) [16])(puVar3 + 5) = ZEXT216(0);
    *(undefined1 (*) [16])(puVar3 + 9) = ZEXT216(0);
    param1[1] = puVar3;
    *param1 = puVar3 + 3;
    unnamed_function_192(param1);
    return;
  }
  if (param2[1] == 0) {
code_r0x800d0fc5:
    unnamed_function_546();
    do {
      halt_trap();
    } while( true );
  }
  uVar10 = *param2;
  piVar4 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
  if (piVar4 == (int *)0x0) goto code_r0x800d0fc5;
  if (param2[0xb] == 0) {
    puVar3 = (undefined4 *)export::_Znwm(0xa8);
    *puVar3 = 0x175bd8;
    *(undefined8 *)(puVar3 + 1) = 0;
    memory_fill(0,0x80,0,puVar3 + 4);
    puVar3[8] = 0x3f800000;
    *(undefined1 (*) [16])(puVar3 + 9) = ZEXT216(0);
    *(undefined8 *)(puVar3 + 0x24) = 0;
    puVar3[0xd] = 0x3f800000;
    memory_fill(0,0x41,0,puVar3 + 0xe);
    *(undefined8 *)((int)puVar3 + 0x81) = 0;
    *(undefined8 *)(puVar3 + 0x1f) = 0;
    puVar3[0x23] = puVar3 + 0x24;
    *(undefined1 (*) [16])(puVar3 + 0x26) = ZEXT216(0);
    param2[0xb] = puVar3 + 4;
    piVar5 = (int *)param2[0xc];
    param2[0xc] = puVar3;
    if ((piVar5 != (int *)0x0) && (iVar15 = piVar5[1], piVar5[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar15 = piVar5[2];
      if ((iVar15 == 0) || (piVar5[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  uStack_34 = 0;
  iStack_3c = 0;
  uStack_38 = 0;
  if (param3[1] != 0) {
    iVar15 = param3[1] * 0xc;
    puVar11 = (undefined8 *)*param3;
    do {
      unnamed_function_391(&uStack_20,param2[0xb],puVar11);
      iVar20 = (int)uStack_20;
      piVar5 = uStack_20._4_4_;
      if ((uStack_20._4_4_ != (int *)0x0) &&
         (iVar21 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
        iVar21 = piVar5[2];
        if ((iVar21 == 0) || (piVar5[2] = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      if (iVar20 == 0) {
        puStack_30 = (undefined8 *)(iStack_3c + uStack_38 * 0xc);
        uStack_18 = &iStack_3c;
        uStack_20 = CONCAT44(puVar11,&puStack_30);
        if (uStack_38 == uStack_34) {
          unnamed_function_174(&uStack_20);
        }
        else {
          if (*(char *)((int)puVar11 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puStack_30,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
          }
          else {
            *(undefined4 *)(puStack_30 + 1) = *(undefined4 *)(puVar11 + 1);
            *puStack_30 = *puVar11;
          }
          puStack_30 = (undefined8 *)((int)puStack_30 + 0xc);
        }
        uStack_38 = ((int)puStack_30 - iStack_3c) / 0xc;
      }
      puVar11 = (undefined8 *)((int)puVar11 + 0xc);
      iVar15 = iVar15 + -0xc;
    } while (iVar15 != 0);
    if (uStack_38 != 0) {
      iVar15 = param2[0xa9];
      piVar5 = (int *)export::_Znwm(0x14);
      *piVar5 = 0x175bf4;
      *(undefined1 (*) [16])(piVar5 + 1) = ZEXT216(0);
      piVar6 = (int *)export::_Znwm(0x14);
      *piVar6 = 0x175c10;
      *(undefined1 (*) [16])(piVar6 + 1) = ZEXT216(0);
      puVar3 = (undefined4 *)export::_Znwm(0x34);
      *puVar3 = 0x17439c;
      *(undefined1 (*) [16])(puVar3 + 1) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar3 + 5) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar3 + 9) = ZEXT216(0);
      param1[1] = puVar3;
      *param1 = puVar3 + 3;
      uVar16 = 0x77;
      if (iVar15 != 2) {
        uVar16 = 0x6d;
      }
      uStack_18 = (int *)CONCAT13(4,(undefined3)uStack_18);
      uStack_20._4_4_ = (int *)((uint)((ulonglong)uStack_20 >> 0x20) & 0xffffff00);
      uStack_20._0_4_ = CONCAT13(uRam001464ea,CONCAT21(uRam001464e8,uVar16));
      unnamed_function_724(&pcStack_44,&uStack_20,param4);
      piVar5[1] = piVar5[1] + 1;
      piVar7 = (int *)export::_Znwm(0x34);
      piVar7[3] = 0;
      piVar7[4] = 0;
      *piVar7 = 0x17439c;
      piVar7[1] = 1;
      piVar7[2] = 0;
      *(undefined1 (*) [16])(piVar7 + 5) = ZEXT216(0);
      *(undefined1 (*) [16])(piVar7 + 9) = ZEXT216(0);
      piVar5[1] = piVar5[1] + 1;
      iStack_14 = 0x175c24;
      uStack_18 = (int *)0x1ad;
      puVar3 = (undefined4 *)export::_Znwm(0x10);
      puVar3[3] = piVar5;
      puVar3[2] = piVar5 + 3;
      puVar3[1] = piVar7;
      piVar19 = piVar7 + 3;
      *puVar3 = piVar19;
      uStack_20 = CONCAT44(uStack_20._4_4_,puVar3);
      if (*pcStack_44 == '\x01') {
        if (pcStack_44[1] == '\0') {
          iVar15 = *(int *)(pcStack_44 + 4);
          iVar20 = *(int *)(pcStack_44 + 8);
          if (iVar20 != 0) {
            *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
          }
          piVar5[3] = iVar15;
          piVar12 = (int *)piVar5[4];
          piVar5[4] = iVar20;
          if ((piVar12 != (int *)0x0) &&
             (iVar15 = piVar12[1], piVar12[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar15 = piVar12[2];
            if ((iVar15 == 0) || (piVar12[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          unnamed_function_192(puVar3);
        }
      }
      else {
        if (*(int *)(pcStack_44 + 0x1c) == *(int *)(pcStack_44 + 0x20)) {
          uVar8 = unnamed_function_180(pcStack_44 + 0x18,&uStack_20);
          uVar16 = (undefined1)uVar8;
          uVar17 = (undefined1)((uint)uVar8 >> 8);
          uVar18 = (undefined2)((uint)uVar8 >> 0x10);
        }
        else {
          puVar11 = (undefined8 *)(*(int *)(pcStack_44 + 0x18) + *(int *)(pcStack_44 + 0x1c) * 0x10)
          ;
          *puVar11 = uStack_20;
          *(int **)(puVar11 + 1) = uStack_18;
          *(int *)((int)puVar11 + 0xc) = iStack_14;
          if (*(int *)(iStack_14 + 4) != 0) {
            uStack_18 = (int *)0x0;
            iStack_14 = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
          uVar16 = SUB41(puVar11,0);
          uVar17 = (undefined1)((uint)puVar11 >> 8);
          uVar18 = (undefined2)((uint)puVar11 >> 0x10);
        }
        *(int *)(pcStack_44 + 0x1c) =
             CONCAT22(uVar18,CONCAT11(uVar17,uVar16)) - *(int *)(pcStack_44 + 0x18) >> 4;
      }
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))((int)uStack_20);
      }
      piVar7[1] = piVar7[1] + 1;
      iVar15 = 0x175c34;
      iStack_24 = 0x175c34;
      uStack_28 = 0x1ae;
      puVar11 = (undefined8 *)export::_Znwm(8);
      *(int **)((int)puVar11 + 4) = piVar7;
      *(int **)puVar11 = piVar19;
      puStack_30 = puVar11;
      if (*pcStack_44 == '\x01') {
        if (pcStack_44[1] == '\x01') {
          if (pcStack_44[0x17] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,*(undefined4 *)(pcStack_44 + 0xc),
                       *(undefined4 *)(pcStack_44 + 0x10));
          }
          else {
            iStack_8 = *(int *)(pcStack_44 + 0x14);
            uStack_10 = *(undefined8 *)(pcStack_44 + 0xc);
          }
          unnamed_function_193(puVar11,&uStack_10);
          if (iStack_8 < 0) {
            unnamed_function_14769((char *)uStack_10);
          }
        }
      }
      else {
        if (*(int *)(pcStack_44 + 0x28) == *(int *)(pcStack_44 + 0x2c)) {
          uVar8 = unnamed_function_180(pcStack_44 + 0x24,&puStack_30);
          uVar16 = (undefined1)uVar8;
          uVar17 = (undefined1)((uint)uVar8 >> 8);
          uVar18 = (undefined2)((uint)uVar8 >> 0x10);
        }
        else {
          puVar14 = (undefined8 *)(*(int *)(pcStack_44 + 0x24) + *(int *)(pcStack_44 + 0x28) * 0x10)
          ;
          *(undefined4 *)((int)puVar14 + 0xc) = 0x175c34;
          *puVar14 = CONCAT44(iStack_2c,puVar11);
          *(undefined4 *)(puVar14 + 1) = 0x1ae;
          iStack_24 = 0x1743cc;
          uStack_28 = 0;
          puVar14 = puVar14 + 2;
          uVar16 = SUB41(puVar14,0);
          uVar17 = (undefined1)((uint)puVar14 >> 8);
          uVar18 = (undefined2)((uint)puVar14 >> 0x10);
        }
        *(int *)(pcStack_44 + 0x28) =
             CONCAT22(uVar18,CONCAT11(uVar17,uVar16)) - *(int *)(pcStack_44 + 0x24) >> 4;
        iVar15 = iStack_24;
      }
      if (*(uint *)(iVar15 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar15 + 4) * 4))(puStack_30);
      }
      iVar15 = piVar5[1];
      piVar5[1] = iVar15 + -1;
      if (iVar15 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar15 = piVar5[2];
        if ((iVar15 == 0) || (piVar5[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      unnamed_function_725(&pcStack_4c,(uint)*(byte *)(param2 + 0x13),param2 + 0x14,param4);
      piVar6[1] = piVar6[1] + 1;
      piVar9 = (int *)export::_Znwm(0x34);
      piVar9[3] = 0;
      piVar9[4] = 0;
      *piVar9 = 0x17439c;
      piVar9[1] = 1;
      piVar9[2] = 0;
      *(undefined1 (*) [16])(piVar9 + 5) = ZEXT216(0);
      *(undefined1 (*) [16])(piVar9 + 9) = ZEXT216(0);
      piVar6[1] = piVar6[1] + 1;
      iStack_14 = 0x175c44;
      uStack_18 = (int *)0x1af;
      puVar3 = (undefined4 *)export::_Znwm(0x10);
      pcVar1 = pcStack_4c;
      puVar3[3] = piVar6;
      puVar3[2] = piVar6 + 3;
      puVar3[1] = piVar9;
      piVar12 = piVar9 + 3;
      *puVar3 = piVar12;
      uStack_20 = CONCAT44(uStack_20._4_4_,puVar3);
      if (*pcStack_4c == '\x01') {
        if (pcStack_4c[1] == '\0') {
          iVar15 = *(int *)(pcStack_4c + 4);
          iVar20 = *(int *)(pcStack_4c + 8);
          if (iVar20 != 0) {
            *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
          }
          piVar6[3] = iVar15;
          piVar13 = (int *)piVar6[4];
          piVar6[4] = iVar20;
          if ((piVar13 != (int *)0x0) &&
             (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
            iVar15 = piVar13[2];
            if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          unnamed_function_192(puVar3);
        }
      }
      else {
        if (*(int *)(pcStack_4c + 0x1c) == *(int *)(pcStack_4c + 0x20)) {
          uVar8 = unnamed_function_180(pcStack_4c + 0x18,&uStack_20);
          uVar16 = (undefined1)uVar8;
          uVar17 = (undefined1)((uint)uVar8 >> 8);
          uVar18 = (undefined2)((uint)uVar8 >> 0x10);
        }
        else {
          puVar11 = (undefined8 *)(*(int *)(pcStack_4c + 0x18) + *(int *)(pcStack_4c + 0x1c) * 0x10)
          ;
          *puVar11 = uStack_20;
          *(int **)(puVar11 + 1) = uStack_18;
          *(int *)((int)puVar11 + 0xc) = iStack_14;
          if (*(int *)(iStack_14 + 4) != 0) {
            uStack_18 = (int *)0x0;
            iStack_14 = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
          uVar16 = SUB41(puVar11,0);
          uVar17 = (undefined1)((uint)puVar11 >> 8);
          uVar18 = (undefined2)((uint)puVar11 >> 0x10);
        }
        *(int *)(pcVar1 + 0x1c) =
             CONCAT22(uVar18,CONCAT11(uVar17,uVar16)) - *(int *)(pcVar1 + 0x18) >> 4;
      }
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))((int)uStack_20);
      }
      piVar9[1] = piVar9[1] + 1;
      iVar15 = 0x175c54;
      iStack_24 = 0x175c54;
      uStack_28 = 0x1b0;
      puVar11 = (undefined8 *)export::_Znwm(8);
      *(int **)((int)puVar11 + 4) = piVar9;
      *(int **)puVar11 = piVar12;
      puStack_30 = puVar11;
      if (*pcStack_4c == '\x01') {
        if (pcStack_4c[1] == '\x01') {
          if (pcStack_4c[0x17] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,*(undefined4 *)(pcStack_4c + 0xc),
                       *(undefined4 *)(pcStack_4c + 0x10));
          }
          else {
            iStack_8 = *(int *)(pcStack_4c + 0x14);
            uStack_10 = *(undefined8 *)(pcStack_4c + 0xc);
          }
          unnamed_function_193(puVar11,&uStack_10);
          if (iStack_8 < 0) {
            unnamed_function_14769((char *)uStack_10);
          }
        }
      }
      else {
        if (*(int *)(pcStack_4c + 0x28) == *(int *)(pcStack_4c + 0x2c)) {
          uVar8 = unnamed_function_180(pcStack_4c + 0x24,&puStack_30);
          uVar16 = (undefined1)uVar8;
          uVar17 = (undefined1)((uint)uVar8 >> 8);
          uVar18 = (undefined2)((uint)uVar8 >> 0x10);
        }
        else {
          puVar14 = (undefined8 *)(*(int *)(pcStack_4c + 0x24) + *(int *)(pcStack_4c + 0x28) * 0x10)
          ;
          *(undefined4 *)((int)puVar14 + 0xc) = 0x175c54;
          *puVar14 = CONCAT44(iStack_2c,puVar11);
          *(undefined4 *)(puVar14 + 1) = 0x1b0;
          iStack_24 = 0x1743cc;
          uStack_28 = 0;
          puVar14 = puVar14 + 2;
          uVar16 = SUB41(puVar14,0);
          uVar17 = (undefined1)((uint)puVar14 >> 8);
          uVar18 = (undefined2)((uint)puVar14 >> 0x10);
        }
        *(int *)(pcStack_4c + 0x28) =
             CONCAT22(uVar18,CONCAT11(uVar17,uVar16)) - *(int *)(pcStack_4c + 0x24) >> 4;
        iVar15 = iStack_24;
      }
      if (*(uint *)(iVar15 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar15 + 4) * 4))(puStack_30);
      }
      iVar15 = piVar6[1];
      piVar6[1] = iVar15 + -1;
      if (iVar15 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar15 = piVar6[2];
        if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      puStack_30 = (undefined8 *)export::_Znwm(0x10);
      *(int **)((int)puStack_30 + 4) = piVar7;
      *(int **)puStack_30 = piVar19;
      *(int **)((int)puStack_30 + 0xc) = piVar9;
      *(int **)(puStack_30 + 1) = piVar12;
      piVar7[1] = piVar7[1] + 1;
      piVar9[1] = piVar9[1] + 1;
      iStack_2c = 2;
      uStack_28 = 2;
      unnamed_function_6982(&uStack_10,&puStack_30);
      uVar2 = uStack_38;
      iVar15 = iStack_3c;
      piVar4[1] = piVar4[1] + 1;
      if (uStack_38 == 0) {
        iVar20 = 0;
        iVar21 = 0;
      }
      else {
        if (0x15555555 < uStack_38) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        param1_00 = uStack_38 * 0xc;
        iVar21 = export::_Znwm(param1_00);
        uStack_80 = CONCAT44(uVar2,(undefined4)uStack_80);
        iVar20 = 0;
        iStack_84 = iVar21;
        do {
          puVar11 = (undefined8 *)(iVar21 + iVar20);
          puVar14 = (undefined8 *)(iVar20 + iVar15);
          if (*(char *)((int)puVar14 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar11,*(undefined4 *)puVar14,*(undefined4 *)((int)puVar14 + 4));
          }
          else {
            *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar14 + 1);
            *puVar11 = *puVar14;
          }
          iVar20 = iVar20 + 0xc;
        } while (param1_00 != iVar20);
        iVar20 = iVar20 / 0xc;
        uStack_80 = CONCAT44(uStack_80._4_4_,iVar20);
      }
      piVar5[1] = piVar5[1] + 1;
      piVar6[1] = piVar6[1] + 1;
      uVar8 = *param1;
      iVar15 = param1[1];
      if (iVar15 != 0) {
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
      }
      iStack_54 = 0x175cc8;
      uStack_58 = 0x1b1;
      puStack_60 = (undefined4 *)export::_Znwm(0x2c);
      puStack_60[1] = piVar4;
      *puStack_60 = uVar10;
      puStack_60[2] = iVar21;
      puStack_60[3] = iVar20;
      puStack_60[8] = piVar6;
      puStack_60[7] = piVar6 + 3;
      puStack_60[6] = piVar5;
      puStack_60[5] = piVar5 + 3;
      puStack_60[4] = uVar2;
      puStack_60[10] = iVar15;
      puStack_60[9] = uVar8;
      iStack_84 = 0;
      uStack_8c = 0;
      uStack_80 = 0;
      auStack_78 = ZEXT216(0);
      uStack_68 = 0;
      pcVar1 = (char *)uStack_10;
      if (*(char *)uStack_10 == '\x01') {
        if (((char *)uStack_10)[1] == '\0') {
          unnamed_function_726(&puStack_60,&puStack_a0);
        }
      }
      else {
        if (*(int *)((char *)uStack_10 + 0x14) == *(int *)((char *)uStack_10 + 0x18)) {
          uVar10 = unnamed_function_180((char *)uStack_10 + 0x10,&puStack_60);
          uVar16 = (undefined1)uVar10;
          uVar17 = (undefined1)((uint)uVar10 >> 8);
          uVar18 = (undefined2)((uint)uVar10 >> 0x10);
        }
        else {
          puVar11 = (undefined8 *)
                    (*(int *)((char *)uStack_10 + 0x10) + *(int *)((char *)uStack_10 + 0x14) * 0x10)
          ;
          *puVar11 = CONCAT44(uStack_5c,puStack_60);
          *(undefined4 *)(puVar11 + 1) = uStack_58;
          *(int *)((int)puVar11 + 0xc) = iStack_54;
          if (*(int *)(iStack_54 + 4) != 0) {
            uStack_58 = 0;
            iStack_54 = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
          uVar16 = SUB41(puVar11,0);
          uVar17 = (undefined1)((uint)puVar11 >> 8);
          uVar18 = (undefined2)((uint)puVar11 >> 0x10);
        }
        *(int *)(pcVar1 + 0x14) =
             CONCAT22(uVar18,CONCAT11(uVar17,uVar16)) - *(int *)(pcVar1 + 0x10) >> 4;
      }
      uVar10 = *param1;
      iVar15 = param1[1];
      if (iVar15 != 0) {
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
      }
      iStack_94 = 0x175cd8;
      uStack_98 = 0x1b2;
      puVar3 = (undefined4 *)export::_Znwm(8);
      puVar3[1] = iVar15;
      *puVar3 = uVar10;
      pcVar1 = (char *)uStack_10;
      puStack_a0 = puVar3;
      if (*(char *)uStack_10 == '\x01') {
        if (((char *)uStack_10)[1] == '\x01') {
          if (((char *)uStack_10)[0xf] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_20,*(undefined4 *)((char *)uStack_10 + 4),
                       *(undefined4 *)((char *)uStack_10 + 8));
          }
          else {
            uStack_18 = *(int **)((char *)uStack_10 + 0xc);
            uStack_20 = *(undefined8 *)((char *)uStack_10 + 4);
          }
          unnamed_function_193(puVar3,&uStack_20);
          if ((int)uStack_18 < 0) {
            unnamed_function_14769((int)uStack_20);
          }
        }
      }
      else {
        if (*(int *)((char *)uStack_10 + 0x20) == *(int *)((char *)uStack_10 + 0x24)) {
          uVar10 = unnamed_function_180((char *)uStack_10 + 0x1c,&puStack_a0);
          uVar16 = (undefined1)uVar10;
          uVar17 = (undefined1)((uint)uVar10 >> 8);
          uVar18 = (undefined2)((uint)uVar10 >> 0x10);
        }
        else {
          puVar11 = (undefined8 *)
                    (*(int *)((char *)uStack_10 + 0x1c) + *(int *)((char *)uStack_10 + 0x20) * 0x10)
          ;
          *puVar11 = CONCAT44(uStack_9c,puVar3);
          *(undefined4 *)(puVar11 + 1) = uStack_98;
          *(int *)((int)puVar11 + 0xc) = iStack_94;
          if (*(int *)(iStack_94 + 4) != 0) {
            uStack_98 = 0;
            iStack_94 = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
          uVar16 = SUB41(puVar11,0);
          uVar17 = (undefined1)((uint)puVar11 >> 8);
          uVar18 = (undefined2)((uint)puVar11 >> 0x10);
        }
        *(int *)(pcVar1 + 0x20) =
             CONCAT22(uVar18,CONCAT11(uVar17,uVar16)) - *(int *)(pcVar1 + 0x1c) >> 4;
      }
      if (*(uint *)(iStack_94 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(puStack_a0);
      }
      if (*(uint *)(iStack_54 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(puStack_60);
      }
      unnamed_function_727(&uStack_8c);
      piVar19 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar15 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar15 = piVar19[2];
        if ((iVar15 == 0) || (piVar19[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
        }
      }
      puVar11 = puStack_30;
      if (puStack_30 != (undefined8 *)0x0) {
        if (iStack_2c != 0) {
          iVar15 = iStack_2c << 3;
          do {
            piVar19 = *(int **)((int)puVar11 + iVar15 + -4);
            if ((piVar19 != (int *)0x0) &&
               (iVar20 = piVar19[1], piVar19[1] = iVar20 + -1, iVar20 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
              iVar20 = piVar19[2];
              if ((iVar20 == 0) || (piVar19[2] = iVar20 + -1, iVar20 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
              }
            }
            iVar15 = iVar15 + -8;
          } while (iVar15 != 0);
        }
        iStack_2c = (int)puVar11 - (int)puStack_30 >> 3;
        unnamed_function_14769(puStack_30);
      }
      iVar15 = piVar9[1];
      piVar9[1] = iVar15 + -1;
      if (iVar15 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar15 = piVar9[2];
        if ((iVar15 == 0) || (piVar9[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      iVar15 = piVar7[1];
      piVar7[1] = iVar15 + -1;
      if (iVar15 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar15 = piVar7[2];
        if ((iVar15 == 0) || (piVar7[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if ((piStack_48 != (int *)0x0) &&
         (iVar15 = piStack_48[1], piStack_48[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_48 + 8) * 4))(piStack_48);
        iVar15 = piStack_48[2];
        if ((iVar15 == 0) || (piStack_48[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_48 + 0x10) * 4))(piStack_48);
        }
      }
      if ((piStack_40 != (int *)0x0) &&
         (iVar15 = piStack_40[1], piStack_40[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_40 + 8) * 4))(piStack_40);
        iVar15 = piStack_40[2];
        if ((iVar15 == 0) || (piStack_40[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_40 + 0x10) * 4))(piStack_40);
        }
      }
      iVar15 = piVar6[1];
      piVar6[1] = iVar15 + -1;
      if (iVar15 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar15 = piVar6[2];
        if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      iVar15 = piVar5[1];
      piVar5[1] = iVar15 + -1;
      if (iVar15 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar15 = piVar5[2];
        if ((iVar15 == 0) || (piVar5[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      goto code_r0x800d0f03;
    }
  }
  puVar3 = (undefined4 *)export::_Znwm(0x34);
  *puVar3 = 0x17439c;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar3 + 5) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar3 + 9) = ZEXT216(0);
  param1[1] = puVar3;
  *param1 = puVar3 + 3;
  unnamed_function_192(param1);
code_r0x800d0f03:
  iVar15 = iStack_3c;
  if (iStack_3c != 0) {
    if (uStack_38 != 0) {
      iVar20 = uStack_38 * 0xc;
      do {
        iVar21 = iVar15 + iVar20;
        if (*(char *)(iVar21 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar21 + -0xc));
        }
        iVar20 = iVar20 + -0xc;
      } while (iVar20 != 0);
    }
    uStack_38 = (iVar15 - iStack_3c) / 0xc;
    unnamed_function_14769(iStack_3c);
  }
  iVar15 = piVar4[1];
  piVar4[1] = iVar15 + -1;
  if (iVar15 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar15 = piVar4[2];
    if ((iVar15 == 0) || (piVar4[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F724   WASM index 724  Address 0x800d0fd1 */

/* WARNING: Removing unreachable block (ram,0x800d18e5) */
/* WARNING: Removing unreachable block (ram,0x800d18f8) */
/* WARNING: Removing unreachable block (ram,0x800d1910) */
/* WARNING: Removing unreachable block (ram,0x800d191c) */
/* WARNING: Removing unreachable block (ram,0x800d190e) */
/* WARNING: Removing unreachable block (ram,0x800d191f) */
/* WARNING: Removing unreachable block (ram,0x800d18f6) */

void unnamed_function_724(undefined4 *param1,undefined8 *param2,undefined8 *param3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 in_register_20000014;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  int *piVar11;
  uint uVar12;
  char *pcVar13;
  int *piVar14;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  uint *puStack_94;
  undefined8 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  int iStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  char *pcStack_48;
  int *piStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 uStack_30;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_14;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_28 = *(int *)(param2 + 1);
    uStack_30 = *param2;
  }
  unnamed_function_1375(&uStack_24,&uStack_30);
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  if (*(char *)((int)puRam001df9f8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)puRam001df9f8,*(undefined4 *)((int)puRam001df9f8 + 4));
  }
  else {
    iStack_38 = *(int *)(puRam001df9f8 + 1);
    uStack_40 = *puRam001df9f8;
  }
  if (cRam001df5f8 == '\0') {
    auRam001df5e4 = ZEXT816(0);
    uRam001df5f4 = 0x3f800000;
    unnamed_function_14685(0x1b3);
    cRam001df5f8 = '\x01';
  }
  iVar5 = unnamed_function_172(0x1df5e4,&uStack_24);
  if (iVar5 == 0) {
    piVar6 = (int *)export::_Znwm(0x48);
    piVar6[4] = 0;
    piVar6[5] = 0;
    *piVar6 = 0x175190;
    piVar6[1] = 0;
    piVar6[2] = 0;
    *(undefined1 (*) [16])(piVar6 + 6) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar6 + 10) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar6 + 0xe) = ZEXT816(0);
    pcStack_48 = (char *)0x1df5e4;
    puStack_14 = &uStack_24;
    unnamed_function_780(apuStack_10,&pcStack_48,&uStack_24,&puStack_14);
    piVar6[1] = piVar6[1] + 1;
    piVar14 = piVar6 + 4;
    apuStack_10[0][5] = piVar14;
    piVar11 = (int *)apuStack_10[0][6];
    apuStack_10[0][6] = piVar6;
    if ((piVar11 != (int *)0x0) && (iVar5 = piVar11[1], piVar11[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    unnamed_function_2081(&pcStack_48,&uStack_40,param3);
    piVar6[1] = piVar6[1] + 1;
    uStack_6c._0_4_ = piVar14;
    uStack_6c._4_4_ = piVar6;
    if (uStack_1c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_64,uStack_24,uStack_20);
    }
    else {
      iStack_5c = uStack_1c;
      uStack_64 = CONCAT44(uStack_20,uStack_24);
    }
    piVar4 = uStack_6c._4_4_;
    piVar11 = (int *)uStack_6c;
    iStack_4c = 0x1751c0;
    uStack_50 = 0x1b4;
    puVar7 = (undefined4 *)export::_Znwm(0x14);
    pcVar13 = pcStack_48;
    iVar5 = iStack_5c;
    uVar1 = uStack_64;
    uStack_64 = 0;
    *(undefined8 *)(puVar7 + 2) = uVar1;
    iStack_5c = 0;
    puVar7[4] = iVar5;
    puVar7[1] = piVar4;
    *puVar7 = piVar11;
    uStack_6c = 0;
    puStack_58 = puVar7;
    if (*pcStack_48 == '\x01') {
      if (pcStack_48[1] == '\0') {
        piVar11 = *(int **)(*(int *)(pcStack_48 + 4) + 0xc);
        puStack_14 = (undefined4 *)((uint)puStack_14 & 0xffffff00);
        iStack_4 = 0x1751b0;
        uStack_8 = 0x1b5;
        apuStack_10[0] = (undefined4 *)export::_Znwm(0x10);
        apuStack_10[0][2] = puVar7;
        apuStack_10[0][1] = puVar7 + 2;
        *apuStack_10[0] = piVar11;
        apuStack_10[0][3] = &puStack_14;
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))
                  (piVar11,CONCAT44(in_register_20000014,apuStack_10));
        if (*(uint *)(iStack_4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
        }
        if ((char)puStack_14 == '\0') {
          unnamed_function_783(puVar7,NAN);
        }
      }
    }
    else {
      if (*(int *)(pcStack_48 + 0x1c) == *(int *)(pcStack_48 + 0x20)) {
        puVar10 = (undefined8 *)unnamed_function_180(pcStack_48 + 0x18,&puStack_58);
      }
      else {
        puVar10 = (undefined8 *)(*(int *)(pcStack_48 + 0x18) + *(int *)(pcStack_48 + 0x1c) * 0x10);
        *puVar10 = CONCAT44(uStack_54,puVar7);
        *(undefined4 *)(puVar10 + 1) = uStack_50;
        *(int *)((int)puVar10 + 0xc) = iStack_4c;
        if (*(int *)(iStack_4c + 4) != 0) {
          uStack_50 = 0;
          iStack_4c = 0x1743cc;
        }
        puVar10 = puVar10 + 2;
      }
      *(int *)(pcVar13 + 0x1c) = (int)puVar10 - *(int *)(pcVar13 + 0x18) >> 4;
    }
    piVar6[1] = piVar6[1] + 1;
    iStack_74 = 0x1751d0;
    uStack_78 = 0x1b6;
    puStack_80 = (undefined4 *)export::_Znwm(8);
    pcVar13 = pcStack_48;
    puStack_80[1] = piVar6;
    *puStack_80 = piVar14;
    if (*pcStack_48 == '\x01') {
      if (pcStack_48[1] == '\x01') {
        unnamed_function_783(puStack_80,NAN);
      }
    }
    else {
      if (*(int *)(pcStack_48 + 0x28) == *(int *)(pcStack_48 + 0x2c)) {
        puVar10 = (undefined8 *)unnamed_function_180(pcStack_48 + 0x24,&puStack_80);
      }
      else {
        puVar10 = (undefined8 *)(*(int *)(pcStack_48 + 0x24) + *(int *)(pcStack_48 + 0x28) * 0x10);
        *puVar10 = CONCAT44(uStack_7c,puStack_80);
        *(undefined4 *)(puVar10 + 1) = uStack_78;
        *(int *)((int)puVar10 + 0xc) = iStack_74;
        if (*(int *)(iStack_74 + 4) != 0) {
          uStack_78 = 0;
          iStack_74 = 0x1743cc;
        }
        puVar10 = puVar10 + 2;
      }
      *(int *)(pcVar13 + 0x28) = (int)puVar10 - *(int *)(pcVar13 + 0x24) >> 4;
    }
    if (*(uint *)(iStack_74 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(puStack_80);
    }
    if (*(uint *)(iStack_4c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(puStack_58);
    }
    if (iStack_5c < 0) {
      unnamed_function_14769((undefined4)uStack_64);
    }
    piVar11 = uStack_6c._4_4_;
    if ((uStack_6c._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_6c._4_4_[1], uStack_6c._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_6c._4_4_ + 8) * 4))(uStack_6c._4_4_);
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    if ((piStack_44 != (int *)0x0) &&
       (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar5 = piStack_44[2];
      if ((iVar5 == 0) || (piStack_44[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    iVar5 = piVar6[1];
    piVar6[1] = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar5 = piVar6[2];
      if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  puVar8 = (undefined4 *)export::_Znwm(0x3c);
  *puVar8 = 0x1751e8;
  *(undefined8 *)(puVar8 + 1) = 0;
  *(undefined1 (*) [16])(puVar8 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar8 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar8 + 0xb) = ZEXT816(0);
  param1[1] = puVar8;
  *param1 = puVar8 + 3;
  puStack_14 = &uStack_24;
  pcStack_48 = (char *)0x1df5e4;
  unnamed_function_780(apuStack_10,&pcStack_48,puStack_14,&puStack_14);
  puVar7 = apuStack_10[0];
  puVar8[1] = puVar8[1] + 1;
  uStack_b4 = CONCAT44(puVar8,puVar8 + 3);
  if (iStack_38 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_ac,(undefined4)uStack_40,uStack_40._4_4_);
  }
  else {
    iStack_a4 = iStack_38;
    uStack_ac = uStack_40;
  }
  uStack_a0 = *param3;
  uStack_98 = *(undefined4 *)(param3 + 1);
  puStack_94 = *(uint **)((int)param3 + 0xc);
  if (*puStack_94 != 0) {
    uVar9 = (**(code **)((ulonglong)*puStack_94 * 4))((int)uStack_a0);
    uStack_a0 = CONCAT44(uStack_a0._4_4_,uVar9);
  }
  puVar3 = puStack_94;
  uVar9 = uStack_98;
  uVar2 = uStack_a0;
  iStack_84 = 0x175238;
  uStack_88 = 0x1b7;
  puStack_90 = (undefined8 *)export::_Znwm(0x24);
  iVar5 = iStack_a4;
  uVar1 = uStack_ac;
  *(undefined8 *)((int)puStack_90 + 0x14) = uVar2;
  uStack_ac = 0;
  puStack_90[1] = uVar1;
  iStack_a4 = 0;
  *(int *)(puStack_90 + 2) = iVar5;
  *(uint **)(puStack_90 + 4) = puVar3;
  *(undefined4 *)((int)puStack_90 + 0x1c) = uVar9;
  *puStack_90 = uStack_b4;
  uVar12 = *puVar3;
  if (uVar12 != 0) {
    uVar9 = (**(code **)((ulonglong)uVar12 * 4))((int)uVar2);
    *(undefined4 *)((int)puStack_90 + 0x14) = uVar9;
  }
  pcVar13 = (char *)puVar7[5];
  if (*pcVar13 == '\x01') {
    iVar5 = 0x175238;
    if (pcVar13[1] == '\0') {
      unnamed_function_785(&puStack_90,pcVar13 + 8);
    }
  }
  else {
    if (*(int *)(pcVar13 + 0x20) == *(int *)(pcVar13 + 0x24)) {
      puVar10 = (undefined8 *)unnamed_function_180(pcVar13 + 0x1c,&puStack_90);
    }
    else {
      puVar10 = (undefined8 *)(*(int *)(pcVar13 + 0x1c) + *(int *)(pcVar13 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar10 + 0xc) = 0x175238;
      *puVar10 = CONCAT44(uStack_8c,puStack_90);
      *(undefined4 *)(puVar10 + 1) = 0x1b7;
      iStack_84 = 0x1743cc;
      uStack_88 = 0;
      puVar10 = puVar10 + 2;
    }
    *(int *)(pcVar13 + 0x20) = (int)puVar10 - *(int *)(pcVar13 + 0x1c) >> 4;
    iVar5 = iStack_84;
  }
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_90);
  }
  if (puStack_94[1] != 0) {
    (**(code **)((ulonglong)puStack_94[1] * 4))((undefined4)uStack_a0);
  }
  if (iStack_a4 < 0) {
    unnamed_function_14769((undefined4)uStack_ac);
  }
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if (uStack_1c._3_1_ < '\0') {
    unnamed_function_14769(uStack_24);
  }
  return;
}



/* F725   WASM index 725  Address 0x800d1971 */

void unnamed_function_725(undefined4 *param1,int param2,undefined4 param3,undefined4 param4)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 uStack_48;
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
  undefined8 uStack_8;
  
  if (param2 == 0) {
    puVar3 = (undefined4 *)export::_Znwm(0x3c);
    *puVar3 = 0x175250;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
    param1[1] = puVar3;
    *param1 = puVar3 + 3;
    uStack_8 = 0;
    uStack_38 = 0;
    unnamed_function_258(param1,&uStack_38);
  }
  else {
    puVar3 = (undefined4 *)export::_Znwm(0x3c);
    *puVar3 = 0x175250;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
    param1[1] = puVar3;
    puVar5 = puVar3 + 3;
    *param1 = puVar5;
    unnamed_function_2081(&pcStack_10,param3,param4);
    puVar3[1] = puVar3[1] + 1;
    iStack_14 = 0x175264;
    uStack_18 = 0x1b8;
    puStack_20 = (undefined4 *)export::_Znwm(8);
    pcVar1 = pcStack_10;
    puStack_20[1] = puVar3;
    *puStack_20 = puVar5;
    if (*pcStack_10 == '\x01') {
      if (pcStack_10[1] == '\0') {
        iVar2 = *(int *)(*(int *)(pcStack_10 + 4) + 0x10);
        uStack_40 = *(undefined8 *)(*(int *)(pcStack_10 + 4) + 0xc);
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        uStack_8 = uStack_40;
        unnamed_function_258(puStack_20,&uStack_40);
      }
    }
    else {
      if (*(int *)(pcStack_10 + 0x1c) == *(int *)(pcStack_10 + 0x20)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x18,&puStack_20);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_10 + 0x18) + *(int *)(pcStack_10 + 0x1c) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x175264;
        *puVar4 = CONCAT44(uStack_1c,puStack_20);
        *(undefined4 *)(puVar4 + 1) = 0x1b8;
        iStack_14 = 0x1743cc;
        uStack_18 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar1 + 0x1c) = (int)puVar4 - *(int *)(pcVar1 + 0x18) >> 4;
    }
    puVar3[1] = puVar3[1] + 1;
    iVar2 = 0x175274;
    iStack_24 = 0x175274;
    uStack_28 = 0x1b9;
    puStack_30 = (undefined4 *)export::_Znwm(8);
    puStack_30[1] = puVar3;
    *puStack_30 = puVar5;
    if (*pcStack_10 == '\x01') {
      if (pcStack_10[1] == '\x01') {
        uStack_48 = 0;
        uStack_8 = 0;
        unnamed_function_258(puStack_30,&uStack_48);
      }
    }
    else {
      if (*(int *)(pcStack_10 + 0x28) == *(int *)(pcStack_10 + 0x2c)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x24,&puStack_30);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_10 + 0x24) + *(int *)(pcStack_10 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x175274;
        *puVar4 = CONCAT44(uStack_2c,puStack_30);
        *(undefined4 *)(puVar4 + 1) = 0x1b9;
        iStack_24 = 0x1743cc;
        uStack_28 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcStack_10 + 0x28) = (int)puVar4 - *(int *)(pcStack_10 + 0x24) >> 4;
      iVar2 = iStack_24;
    }
    if (*(uint *)(iVar2 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_30);
    }
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
    }
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piStack_c[2];
      if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
  }
  return;
}



/* F726   WASM index 726  Address 0x800d1d18 */

void unnamed_function_726(undefined4 *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined8 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  ulonglong *puVar13;
  undefined4 *param1_00;
  ulonglong *puVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int param1_01;
  ulonglong *puVar21;
  undefined4 *puVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  undefined8 uStack_84;
  undefined1 auStack_7c [8];
  int iStack_74;
  int iStack_70;
  undefined8 uStack_6c;
  int iStack_64;
  longlong lStack_60;
  int iStack_58;
  ulonglong uStack_54;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int iStack_3c;
  ulonglong *puStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_24;
  int iStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  iVar26 = 0;
  iVar4 = 0;
  piVar8 = (int *)*param1;
  if (((*(int *)piVar8[7] == 0) || (*(int *)(*piVar8 + 0x2c) == 0)) ||
     (*(int *)(*piVar8 + 0x18) == 0)) {
    unnamed_function_192(piVar8 + 9);
    return;
  }
  iStack_4 = 0;
  uStack_c = 0;
  if (piVar8[3] != 0) {
    iVar27 = piVar8[3] * 0xc;
    puVar9 = (undefined8 *)piVar8[2];
    do {
      if (*(int *)piVar8[5] == 0) {
        uStack_40 = (undefined8 *)0x0;
        uStack_48 = 0;
        iVar10 = *piVar8;
code_r0x800d1e0a:
        unnamed_function_1010
                  (&uStack_18,piVar8[7],*(undefined8 *)(iVar10 + 0x60),puVar9,
                   *(undefined4 *)(iVar10 + 0x18),0);
      }
      else {
        unnamed_function_953(&uStack_48,puVar9,*(undefined4 *)(*piVar8 + 0x2a4));
        iVar10 = *piVar8;
        uVar11 = (uint)uStack_48._4_4_;
        if (-1 < (int)uStack_40) {
          uVar11 = (uint)uStack_40 >> 0x18;
        }
        if (uVar11 == 0) goto code_r0x800d1e0a;
        unnamed_function_1010
                  (&uStack_18,*(int *)piVar8[5],*(undefined8 *)(*(int *)piVar8[5] + 8),&uStack_48,
                   *(undefined4 *)(iVar10 + 0x18),0);
      }
      if ((int)uStack_18 == 0) {
        puVar16 = (undefined8 *)((int)(ulonglong *)uStack_c + uStack_c._4_4_ * 0xc);
        uStack_24 = CONCAT44(uStack_24._4_4_,puVar16);
        puStack_88 = &uStack_c;
        uStack_90 = CONCAT44(puVar9,&uStack_24);
        if (uStack_c._4_4_ == iStack_4) {
          unnamed_function_174(&uStack_90);
        }
        else {
          if (*(char *)((int)puVar9 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar16,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
            puVar16 = (undefined8 *)uStack_24;
          }
          else {
            *(undefined4 *)(puVar16 + 1) = *(undefined4 *)(puVar9 + 1);
            *puVar16 = *puVar9;
          }
          uStack_24 = CONCAT44(uStack_24._4_4_,(int)puVar16 + 0xc);
        }
        uStack_c = CONCAT44(((int)(undefined8 *)uStack_24 - (int)(ulonglong *)uStack_c) / 0xc,
                            (ulonglong *)uStack_c);
      }
      else {
        uStack_30 = CONCAT44(uStack_30._4_4_,puVar9);
        uStack_24 = CONCAT44(uStack_24._4_4_,*(undefined4 *)(*piVar8 + 0x2c));
        unnamed_function_176(&uStack_90,&uStack_24,puVar9,&uStack_30);
        if (uStack_18._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_18._4_4_ + 4) = *(int *)((int)uStack_18._4_4_ + 4) + 1;
        }
        *(int *)((int)uStack_90 + 0x14) = (int)uStack_18;
        piVar12 = *(int **)((int)uStack_90 + 0x18);
        *(int **)((int)uStack_90 + 0x18) = uStack_18._4_4_;
        if ((piVar12 != (int *)0x0) && (iVar10 = piVar12[1], piVar12[1] = iVar10 + -1, iVar10 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar10 = piVar12[2];
          if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        iVar10 = (int)uStack_48._4_4_;
        if (-1 < uStack_40._3_1_) {
          iVar10 = (int)uStack_40._3_1_;
        }
        if (iVar10 != 0) {
          unnamed_function_954(&uStack_18,&uStack_48);
        }
      }
      piVar12 = uStack_18._4_4_;
      if ((uStack_18._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
        iVar10 = piVar12[2];
        if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      if ((int)uStack_40 < 0) {
        unnamed_function_14769((undefined8 *)uStack_48);
      }
      puVar9 = (undefined8 *)((int)puVar9 + 0xc);
      iVar27 = iVar27 + -0xc;
    } while (iVar27 != 0);
    if (uStack_c._4_4_ != 0) {
      iStack_10 = 0;
      uStack_18 = 0;
      iStack_1c = 0;
      uStack_24 = 0;
      if (*(int *)piVar8[5] == 0) {
        uStack_28 = 0;
        uStack_30 = 0;
      }
      else {
        puVar13 = (ulonglong *)((int)(ulonglong *)uStack_c + uStack_c._4_4_ * 0xc);
        puVar14 = (ulonglong *)uStack_c;
        do {
          unnamed_function_953(&uStack_30,puVar14,*(undefined4 *)(*piVar8 + 0x2a4));
          iVar27 = uStack_30._4_4_;
          if (-1 < uStack_28._3_1_) {
            iVar27 = (int)uStack_28._3_1_;
          }
          if (iVar27 != 0) {
            if (*(char *)((int)puVar14 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_90,(int)*puVar14,*(undefined4 *)((int)puVar14 + 4));
            }
            else {
              puStack_88 = *(undefined8 **)(puVar14 + 1);
              uStack_90 = *puVar14;
            }
            if (uStack_28._3_1_ < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_84,(undefined8 *)uStack_30,uStack_30._4_4_);
            }
            else {
              auStack_7c._0_4_ = uStack_28;
              uStack_84 = uStack_30;
            }
            puStack_38 = (ulonglong *)((int)uStack_18 + (int)uStack_18._4_4_ * 0x18);
            uStack_40 = &uStack_18;
            uStack_48 = CONCAT44(&uStack_90,&puStack_38);
            if ((int *)iStack_10 == uStack_18._4_4_) {
              unnamed_function_955(&uStack_48);
              puVar21 = puStack_38;
            }
            else {
              *(undefined8 **)(puStack_38 + 1) = puStack_88;
              *puStack_38 = uStack_90;
              uStack_90 = 0;
              puStack_88 = (undefined8 *)0x0;
              *(undefined4 *)((int)puStack_38 + 0x14) = auStack_7c._0_4_;
              *(undefined8 *)((int)puStack_38 + 0xc) = uStack_84;
              uStack_84 = 0;
              auVar1._12_4_ = 0;
              auVar1._0_12_ = stack0xffffff88;
              _auStack_7c = auVar1 << 0x20;
              puVar21 = puStack_38 + 3;
            }
            uStack_18 = CONCAT44(((int)puVar21 - (int)uStack_18) / 0x18,(int)uStack_18);
            if (auStack_7c[3] < '\0') {
              unnamed_function_14769((undefined4)uStack_84);
            }
            if ((int)puStack_88 < 0) {
              unnamed_function_14769((int)uStack_90);
            }
            iVar10 = uStack_24._4_4_;
            iVar15 = uStack_24._4_4_ * 0xc;
            iVar27 = (int)(undefined8 *)uStack_24;
            iVar23 = 0;
            if (uStack_24._4_4_ == 0) {
code_r0x800d22a7:
              if (iVar23 != iVar15) goto code_r0x800d234d;
            }
            else {
              iVar25 = (int)uStack_28._3_1_;
              iVar24 = uStack_30._4_4_;
              if (-1 < iVar25) {
                iVar24 = iVar25;
              }
              puVar9 = (undefined8 *)uStack_30;
              if (-1 < iVar25) {
                puVar9 = &uStack_30;
              }
              do {
                puVar22 = (undefined4 *)(iVar23 + iVar27);
                iVar18 = (int)*(char *)((int)puVar22 + 0xb);
                iVar25 = puVar22[1];
                if (-1 < iVar18) {
                  iVar25 = iVar18;
                }
                if (iVar24 == iVar25) {
                  param1_00 = (undefined4 *)*puVar22;
                  if (-1 < iVar18) {
                    param1_00 = puVar22;
                  }
                  iVar25 = unnamed_function_14743(param1_00,puVar9,iVar24);
                  if (iVar25 == 0) goto code_r0x800d22a7;
                }
                iVar23 = iVar23 + 0xc;
              } while (iVar15 != iVar23);
            }
            puVar9 = (undefined8 *)(iVar15 + iVar27);
            uStack_48 = CONCAT44(uStack_48._4_4_,puVar9);
            puStack_88 = &uStack_24;
            uStack_90 = CONCAT44(&uStack_30,&uStack_48);
            if (iStack_1c == iVar10) {
              unnamed_function_174(&uStack_90);
            }
            else {
              if (uStack_28 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (puVar9,(undefined8 *)uStack_30,uStack_30._4_4_);
                puVar9 = (undefined8 *)uStack_48;
              }
              else {
                *(int *)(puVar9 + 1) = uStack_28;
                *puVar9 = uStack_30;
              }
              uStack_48 = CONCAT44(uStack_48._4_4_,(int)puVar9 + 0xc);
            }
            uStack_24 = CONCAT44(((int)(undefined8 *)uStack_48 - (int)(undefined8 *)uStack_24) / 0xc
                                 ,(undefined8 *)uStack_24);
          }
code_r0x800d234d:
          if (uStack_28 < 0) {
            unnamed_function_14769((undefined8 *)uStack_30);
          }
          puVar14 = (ulonglong *)((int)puVar14 + 0xc);
        } while (puVar14 != puVar13);
        uStack_28 = 0;
        uStack_30 = 0;
        if (uStack_24._4_4_ != 0) {
          piVar12 = (int *)**(undefined4 **)piVar8[5];
          unnamed_function_981
                    (&uStack_90,piVar12,*(undefined8 *)(*(undefined4 **)piVar8[5] + 2),&uStack_24);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x34) * 4))(&uStack_48,piVar12,&uStack_90);
          if (uStack_30._4_4_ == uStack_28) {
            puVar9 = (undefined8 *)unnamed_function_346(&uStack_30,&uStack_48);
          }
          else {
            puVar9 = (undefined8 *)((int)(undefined8 *)uStack_30 + uStack_30._4_4_ * 8);
            *puVar9 = uStack_48;
            uStack_48 = 0;
            puVar9 = puVar9 + 1;
          }
          uStack_30 = CONCAT44((int)puVar9 - (int)(undefined8 *)uStack_30 >> 3,
                               (undefined8 *)uStack_30);
          piVar12 = uStack_48._4_4_;
          if ((uStack_48._4_4_ != (int *)0x0) &&
             (iVar27 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
            iVar27 = piVar12[2];
            if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          iVar27 = (int)uStack_90;
          if ((int)uStack_90 != 0) {
            uStack_90 = uStack_90 & 0xffffffff;
            unnamed_function_14769(iVar27);
          }
        }
      }
      piVar12 = *(int **)piVar8[7];
      unnamed_function_981(&uStack_90,piVar12,*(undefined8 *)(*piVar8 + 0x60),&uStack_c);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x34) * 4))(&uStack_48,piVar12,&uStack_90);
      if (uStack_30._4_4_ == uStack_28) {
        puVar9 = (undefined8 *)unnamed_function_346(&uStack_30,&uStack_48);
      }
      else {
        puVar9 = (undefined8 *)((int)(undefined8 *)uStack_30 + uStack_30._4_4_ * 8);
        *puVar9 = uStack_48;
        uStack_48 = 0;
        puVar9 = puVar9 + 1;
      }
      uStack_30 = CONCAT44((int)puVar9 - (int)(undefined8 *)uStack_30 >> 3,(undefined8 *)uStack_30);
      piVar12 = uStack_48._4_4_;
      if ((uStack_48._4_4_ != (int *)0x0) &&
         (iVar27 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
        iVar27 = piVar12[2];
        if ((iVar27 == 0) || (piVar12[2] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      iVar27 = (int)uStack_90;
      if ((int)uStack_90 != 0) {
        uStack_90 = uStack_90 & 0xffffffff;
        unnamed_function_14769(iVar27);
      }
      unnamed_function_6982(&puStack_38,&uStack_30);
      iVar27 = *piVar8;
      iVar10 = piVar8[1];
      uStack_90 = *(ulonglong *)piVar8;
      if (iVar10 != 0) {
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
      }
      uVar11 = uStack_c._4_4_;
      if (uStack_c._4_4_ == 0) {
        puVar9 = (undefined8 *)0x0;
      }
      else {
        if (0x15555555 < uStack_c._4_4_) goto code_r0x800d2bf8;
        iVar23 = (int)(ulonglong *)uStack_c;
        iVar15 = uStack_c._4_4_ * 0xc;
        puVar9 = (undefined8 *)export::_Znwm(iVar15);
        uStack_84 = CONCAT44(uVar11,(undefined4)uStack_84);
        iVar4 = 0;
        puStack_88 = puVar9;
        do {
          puVar16 = (undefined8 *)(iVar4 + (int)puVar9);
          puVar17 = (undefined8 *)(iVar4 + iVar23);
          if (*(char *)((int)puVar17 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar16,*(undefined4 *)puVar17,*(undefined4 *)((int)puVar17 + 4));
          }
          else {
            *(undefined4 *)(puVar16 + 1) = *(undefined4 *)(puVar17 + 1);
            *puVar16 = *puVar17;
          }
          iVar4 = iVar4 + 0xc;
        } while (iVar15 != iVar4);
        iVar4 = iVar4 / 0xc;
        uStack_84 = CONCAT44(uStack_84._4_4_,iVar4);
      }
      iVar23 = piVar8[5];
      iVar15 = piVar8[6];
      auStack_7c = *(undefined1 (*) [8])(piVar8 + 5);
      if (iVar15 != 0) {
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
      }
      iVar24 = piVar8[7];
      iStack_74 = iVar24;
      iVar25 = piVar8[8];
      iStack_70 = iVar25;
      if (iVar25 != 0) {
        *(int *)(iVar25 + 4) = *(int *)(iVar25 + 4) + 1;
      }
      iVar18 = piVar8[9];
      iVar19 = piVar8[10];
      if (iVar19 != 0) {
        *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
      }
      uVar3 = (uint)uStack_18._4_4_;
      if (uStack_18._4_4_ == (int *)0x0) {
        iVar6 = 0;
        iVar5 = 0;
      }
      else {
        if (0xaaaaaaa < uStack_18._4_4_) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar7 = (int)uStack_18;
        iVar20 = (int)uStack_18._4_4_ * 0x18;
        iVar6 = export::_Znwm(iVar20);
        lStack_60 = (ulonglong)uVar3 << 0x20;
        iVar5 = 0;
        iStack_64 = iVar6;
        do {
          puVar16 = (undefined8 *)(iVar5 + iVar6);
          puVar17 = (undefined8 *)(iVar5 + iVar7);
          if (*(char *)((int)puVar17 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar16,*(undefined4 *)puVar17,*(undefined4 *)((int)puVar17 + 4));
          }
          else {
            *(undefined4 *)(puVar16 + 1) = *(undefined4 *)(puVar17 + 1);
            *puVar16 = *puVar17;
          }
          if (*(char *)((int)puVar17 + 0x17) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      ((undefined8 *)((int)puVar16 + 0xc),*(undefined4 *)((int)puVar17 + 0xc),
                       *(undefined4 *)(puVar17 + 2));
          }
          else {
            *(undefined4 *)((int)puVar16 + 0x14) = *(undefined4 *)((int)puVar17 + 0x14);
            *(undefined8 *)((int)puVar16 + 0xc) = *(undefined8 *)((int)puVar17 + 0xc);
          }
          iVar5 = iVar5 + 0x18;
        } while (iVar20 != iVar5);
        iVar5 = iVar5 / 0x18;
      }
      uVar2 = uStack_24._4_4_;
      if (uStack_24._4_4_ == 0) {
        iVar7 = 0;
      }
      else {
        if (0x15555555 < uStack_24._4_4_) {
code_r0x800d2bf8:
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar20 = (int)(undefined8 *)uStack_24;
        param1_01 = uStack_24._4_4_ * 0xc;
        iVar7 = export::_Znwm(param1_01);
        uStack_54 = uStack_54 & 0xffffffff00000000;
        iVar26 = 0;
        iStack_58 = iVar7;
        do {
          puVar16 = (undefined8 *)(iVar26 + iVar7);
          puVar17 = (undefined8 *)(iVar26 + iVar20);
          if (*(char *)((int)puVar17 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar16,*(undefined4 *)puVar17,*(undefined4 *)((int)puVar17 + 4));
          }
          else {
            *(undefined4 *)(puVar16 + 1) = *(undefined4 *)(puVar17 + 1);
            *puVar16 = *puVar17;
          }
          iVar26 = iVar26 + 0xc;
        } while (param1_01 != iVar26);
        iVar26 = iVar26 / 0xc;
      }
      iStack_3c = 0x175cb8;
      uStack_40 = (undefined8 *)0x1ba;
      piVar8 = (int *)export::_Znwm(0x44);
      puVar14 = puStack_38;
      piVar8[1] = iVar10;
      *piVar8 = iVar27;
      piVar8[2] = (int)puVar9;
      piVar8[3] = iVar4;
      piVar8[8] = iVar25;
      piVar8[7] = iVar24;
      piVar8[6] = iVar15;
      piVar8[5] = iVar23;
      piVar8[4] = uVar11;
      piVar8[10] = iVar19;
      piVar8[9] = iVar18;
      piVar8[0xb] = iVar6;
      puStack_88 = (undefined8 *)0x0;
      uStack_90 = 0;
      uStack_84 = 0;
      _auStack_7c = ZEXT816(0);
      iStack_64 = 0;
      uStack_6c = 0;
      piVar8[0xc] = iVar5;
      piVar8[0xd] = uVar3;
      piVar8[0xe] = iVar7;
      piVar8[0xf] = iVar26;
      piVar8[0x10] = uVar2;
      uStack_48 = CONCAT44(uStack_48._4_4_,piVar8);
      lStack_60 = 0;
      iStack_58 = 0;
      uStack_54 = 0;
      if ((char)*puStack_38 == '\x01') {
        if (*(char *)((int)puStack_38 + 1) == '\0') {
          unnamed_function_956(&uStack_48,&uStack_90);
        }
      }
      else {
        if (*(int *)((int)puStack_38 + 0x14) == (int)puStack_38[3]) {
          puVar9 = (undefined8 *)unnamed_function_180(puStack_38 + 2,&uStack_48);
        }
        else {
          puVar9 = (undefined8 *)((int)puStack_38[2] + *(int *)((int)puStack_38 + 0x14) * 0x10);
          *puVar9 = uStack_48;
          *(undefined8 **)(puVar9 + 1) = uStack_40;
          *(int *)((int)puVar9 + 0xc) = iStack_3c;
          if (*(int *)(iStack_3c + 4) != 0) {
            uStack_40 = (undefined8 *)0x0;
            iStack_3c = 0x1743cc;
          }
          puVar9 = puVar9 + 2;
        }
        *(int *)((int)puVar14 + 0x14) = (int)puVar9 - (int)puVar14[2] >> 4;
      }
      if (*(uint *)(iStack_3c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))((undefined8 *)uStack_48);
      }
      unnamed_function_957(&uStack_90);
      if ((piStack_34 != (int *)0x0) &&
         (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar4 = piStack_34[2];
        if ((iVar4 == 0) || (piStack_34[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
        }
      }
      iVar4 = (int)(undefined8 *)uStack_30;
      if ((undefined8 *)uStack_30 != (undefined8 *)0x0) {
        iVar26 = (int)(undefined8 *)uStack_30;
        if (uStack_30._4_4_ != 0) {
          iVar27 = (int)(undefined8 *)uStack_30 + -4;
          iVar26 = uStack_30._4_4_ << 3;
          do {
            piVar8 = *(int **)(iVar26 + iVar27);
            if ((piVar8 != (int *)0x0) && (iVar10 = piVar8[1], piVar8[1] = iVar10 + -1, iVar10 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
              iVar10 = piVar8[2];
              if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
              }
            }
            iVar26 = iVar26 + -8;
          } while (iVar26 != 0);
          iVar26 = (int)(undefined8 *)uStack_30;
        }
        uStack_30 = CONCAT44(iVar4 - iVar26 >> 3,(undefined8 *)uStack_30);
        unnamed_function_14769(iVar26);
      }
      iVar4 = (int)(undefined8 *)uStack_24;
      if ((undefined8 *)uStack_24 != (undefined8 *)0x0) {
        iVar26 = (int)(undefined8 *)uStack_24;
        if (uStack_24._4_4_ != 0) {
          iVar26 = uStack_24._4_4_ * 0xc;
          do {
            iVar27 = iVar26 + iVar4;
            if (*(char *)(iVar27 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar27 + -0xc));
            }
            iVar26 = iVar26 + -0xc;
          } while (iVar26 != 0);
          iVar26 = (int)(undefined8 *)uStack_24;
        }
        uStack_24 = CONCAT44((iVar4 - iVar26) / 0xc,(undefined8 *)uStack_24);
        unnamed_function_14769(iVar26);
      }
      uStack_24 = CONCAT44(uStack_24._4_4_,&uStack_18);
      unnamed_function_958(&uStack_24);
      goto code_r0x800d2b79;
    }
  }
  unnamed_function_192(piVar8 + 9);
code_r0x800d2b79:
  iVar4 = (int)(ulonglong *)uStack_c;
  if ((ulonglong *)uStack_c != (ulonglong *)0x0) {
    iVar26 = (int)(ulonglong *)uStack_c;
    if (uStack_c._4_4_ != 0) {
      iVar26 = uStack_c._4_4_ * 0xc;
      do {
        iVar27 = iVar26 + iVar4;
        if (*(char *)(iVar27 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar27 + -0xc));
        }
        iVar26 = iVar26 + -0xc;
      } while (iVar26 != 0);
      iVar26 = (int)(ulonglong *)uStack_c;
    }
    uStack_c = CONCAT44((iVar4 - iVar26) / 0xc,(ulonglong *)uStack_c);
    unnamed_function_14769(iVar26);
  }
  return;
}



/* F727   WASM index 727  Address 0x800d2c04 */

int unnamed_function_727(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param1 + 0x28);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x20);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x18);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 8);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0xc) != 0) {
      iVar3 = *(int *)(param1 + 0xc) * 0xc;
      do {
        if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 8);
    }
    *(int *)(param1 + 0xc) = (iVar2 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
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



/* F728   WASM index 728  Address 0x800d2dce */

void unnamed_function_728(undefined4 *param1,int *param2)

{
  undefined8 *puVar1;
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  param1_00 = *param1;
  puVar1 = (undefined8 *)(*param2 + 0xc);
  uStack_8 = *(undefined4 *)puVar1;
  iStack_4 = *(int *)(*param2 + 0x10);
  uStack_10 = *puVar1;
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  unnamed_function_258(param1_00,&uStack_10);
  return;
}



/* F729   WASM index 729  Address 0x800d2e24 */

void unnamed_function_729(undefined4 *param1,undefined4 param2)

{
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_10 = 0;
  uStack_8 = 0;
  unnamed_function_258(*param1,&uStack_10);
  return;
}



/* F730   WASM index 730  Address 0x800d2e50 */

void unnamed_function_730(undefined4 *param1,uint *param2,undefined4 param3,undefined8 *param4)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  ulonglong *puVar11;
  undefined4 *puVar12;
  uint param2_00;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  uint uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  uint uStack_78;
  undefined8 uStack_74;
  int iStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  uint uStack_44;
  undefined8 uStack_40;
  uint uStack_38;
  undefined1 uStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  uint uStack_20;
  uint *puStack_1c;
  uint *puStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  param2_00 = 0;
  if (param2[6] == 0) {
    puVar10 = (undefined4 *)export::_Znwm(0x34);
    *puVar10 = 0x17439c;
    *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar10 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar10 + 9) = ZEXT816(0);
    param1[1] = puVar10;
    *param1 = puVar10 + 3;
    unnamed_function_192(param1);
  }
  else {
    if (param2[0xb] == 0) {
      puVar10 = (undefined4 *)export::_Znwm(0xa8);
      *puVar10 = 0x175bd8;
      *(undefined8 *)(puVar10 + 1) = 0;
      memory_fill(0,0x80,0,puVar10 + 4);
      puVar10[8] = 0x3f800000;
      *(undefined1 (*) [16])(puVar10 + 9) = ZEXT816(0);
      *(undefined8 *)(puVar10 + 0x24) = 0;
      puVar10[0xd] = 0x3f800000;
      memory_fill(0,0x41,0,puVar10 + 0xe);
      *(undefined8 *)((int)puVar10 + 0x81) = 0;
      *(undefined8 *)(puVar10 + 0x1f) = 0;
      puVar10[0x23] = puVar10 + 0x24;
      *(undefined1 (*) [16])(puVar10 + 0x26) = ZEXT816(0);
      param2[0xb] = (uint)(puVar10 + 4);
      piVar15 = (int *)param2[0xc];
      param2[0xc] = (uint)puVar10;
      if ((piVar15 != (int *)0x0) && (iVar3 = piVar15[1], piVar15[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
        iVar3 = piVar15[2];
        if ((iVar3 == 0) || (piVar15[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
    }
    iStack_6c = 0;
    uStack_74 = 0;
    iVar3 = unnamed_function_7011(param3);
    if (iVar3 != 0) {
      do {
        pcVar4 = (char *)unnamed_function_7012(param3,param2_00);
        if (*pcVar4 == '\x03') {
          puVar11 = (ulonglong *)0x1c0b90;
          if (*pcVar4 == '\x03') {
            puVar11 = *(ulonglong **)(pcVar4 + 0x10);
          }
          if (*(char *)((int)puVar11 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_80,(int)*puVar11,*(undefined4 *)((int)puVar11 + 4));
          }
          else {
            uStack_78 = (uint)puVar11[1];
            uStack_80 = *puVar11;
          }
        }
        else {
          uStack_84 = 4;
          uStack_88 = 0x1439bf;
          uStack_c8 = 0x4001439bf;
          uVar5 = unnamed_function_7014(pcVar4,&uStack_c8);
          iVar3 = unnamed_function_7010(uVar5);
          if (iVar3 == 0) {
            uStack_80 = uStack_80 & 0xffffffffffffff00;
            uStack_78 = uStack_78 & 0xffffff;
          }
          else {
            uStack_8c = 4;
            uStack_90 = 0x1439bf;
            uStack_d0 = 0x4001439bf;
            pcVar6 = (char *)unnamed_function_7014(pcVar4,&uStack_d0);
            uStack_4c._0_4_ = (uint)(uint3)uStack_4c;
            uStack_54._0_4_ = (uint)uStack_54 & 0xffffff00;
            puVar11 = *(ulonglong **)(pcVar6 + 0x10);
            if (*pcVar6 != '\x03') {
              puVar11 = &uStack_54;
            }
            if (*(char *)((int)puVar11 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_80,(int)*puVar11,*(undefined4 *)((int)puVar11 + 4));
            }
            else {
              uStack_78 = (uint)puVar11[1];
              uStack_80 = *puVar11;
            }
          }
        }
        if (*pcVar4 == '\x05') {
          uStack_a4 = 3;
          uStack_a8 = 0x13fec4;
          uStack_d8 = 0x30013fec4;
          uVar5 = unnamed_function_7014(pcVar4,&uStack_d8);
          iVar3 = unnamed_function_7010(uVar5);
          if (iVar3 == 0) goto code_r0x800d31cd;
          uStack_b0 = 0x13fec4;
          uStack_ac = 3;
          uStack_e0 = 0x30013fec4;
          pcVar6 = (char *)unnamed_function_7014(pcVar4,&uStack_e0);
          puVar11 = *(ulonglong **)(pcVar6 + 0x10);
          if (*pcVar6 != '\x03') {
            puVar11 = &uStack_80;
          }
          if (*(char *)((int)puVar11 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_a0,(int)*puVar11,*(undefined4 *)((int)puVar11 + 4));
          }
          else {
            uStack_98 = (uint)puVar11[1];
            uStack_a0 = *puVar11;
          }
        }
        else {
code_r0x800d31cd:
          if ((int)uStack_78 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_a0,(undefined4)uStack_80,uStack_80._4_4_);
          }
          else {
            uStack_98 = uStack_78;
            uStack_a0 = uStack_80;
          }
        }
        unnamed_function_391(&uStack_54,param2[0xb],&uStack_80);
        piVar15 = uStack_54._4_4_;
        uVar9 = (uint)uStack_54;
        if ((uStack_54._4_4_ != (int *)0x0) &&
           (iVar3 = uStack_54._4_4_[1], uStack_54._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_54._4_4_ + 8) * 4))(uStack_54._4_4_);
          iVar3 = piVar15[2];
          if ((iVar3 == 0) || (piVar15[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        if (uVar9 == 0) {
          if (param2[1] == 0) {
code_r0x800d3ad1:
            unnamed_function_546();
            do {
              halt_trap();
            } while( true );
          }
          uVar9 = *param2;
          piVar15 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
          if (piVar15 == (int *)0x0) goto code_r0x800d3ad1;
          uVar2 = 0;
          if (*pcVar4 == '\x05') {
            uStack_bc = 3;
            uStack_c0 = 0x132917;
            uStack_e8 = 0x300132917;
            uVar5 = unnamed_function_7014(pcVar4,&uStack_e8);
            uVar5 = unnamed_function_7010(uVar5);
            uVar2 = (undefined1)uVar5;
          }
          puVar10 = (undefined4 *)export::_Znwm(0x34);
          *puVar10 = 0x17439c;
          *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar10 + 5) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar10 + 9) = ZEXT816(0);
          puVar12 = puVar10 + 3;
          uStack_b8 = CONCAT44(puVar10,puVar12);
          unnamed_function_724(&pcStack_8,&uStack_a0,param4);
          piVar15[1] = piVar15[1] + 1;
          uStack_54._0_4_ = uVar9;
          uStack_54._4_4_ = piVar15;
          if ((int)uStack_78 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_4c,(undefined4)uStack_80,uStack_80._4_4_);
          }
          else {
            uStack_44 = uStack_78;
            uStack_4c = uStack_80;
          }
          if ((int)uStack_98 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_40,(undefined4)uStack_a0,uStack_a0._4_4_);
          }
          else {
            uStack_38 = uStack_98;
            uStack_40 = uStack_a0;
          }
          puVar10[1] = puVar10[1] + 1;
          uStack_28 = *param4;
          uStack_30 = CONCAT44(puVar10,puVar12);
          uStack_20 = *(uint *)(param4 + 1);
          puStack_1c = *(uint **)((int)param4 + 0xc);
          uStack_34 = uVar2;
          if (*puStack_1c != 0) {
            uVar5 = (**(code **)((ulonglong)*puStack_1c * 4))((int)uStack_28);
            uStack_28 = CONCAT44(uStack_28._4_4_,uVar5);
          }
          iStack_c = 0x1752a4;
          uStack_10 = 0x1bb;
          puVar7 = (uint *)export::_Znwm(0x3c);
          *puVar7 = (uint)uStack_54;
          puVar7[1] = (uint)uStack_54._4_4_;
          if (uStack_54._4_4_ != (int *)0x0) {
            uStack_54._4_4_[1] = uStack_54._4_4_[1] + 1;
          }
          if ((int)uStack_44 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar7 + 2,(uint)uStack_4c,uStack_4c._4_4_);
          }
          else {
            puVar7[4] = uStack_44;
            *(ulonglong *)(puVar7 + 2) = uStack_4c;
          }
          if ((int)uStack_38 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar7 + 5,(undefined4)uStack_40,uStack_40._4_4_);
          }
          else {
            puVar7[7] = uStack_38;
            *(ulonglong *)(puVar7 + 5) = uStack_40;
          }
          *(undefined8 *)(puVar7 + 0xb) = uStack_28;
          *(undefined1 *)(puVar7 + 8) = uStack_34;
          *(undefined8 *)(puVar7 + 9) = uStack_30;
          puVar7[0xd] = uStack_20;
          puVar7[0xe] = (uint)puStack_1c;
          uStack_30 = 0;
          if (*puStack_1c != 0) {
            uVar9 = (**(code **)((ulonglong)*puStack_1c * 4))((int)uStack_28);
            puVar7[0xb] = uVar9;
          }
          pcVar4 = pcStack_8;
          puStack_18 = puVar7;
          if (*pcStack_8 == '\x01') {
            if (pcStack_8[1] == '\0') {
              (**(code **)((ulonglong)uStack_10 * 4))(&puStack_18,pcStack_8 + 4);
            }
          }
          else {
            if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
              puVar8 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_18);
            }
            else {
              puVar8 = (undefined8 *)
                       (*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
              *puVar8 = CONCAT44(uStack_14,puVar7);
              *(uint *)(puVar8 + 1) = uStack_10;
              *(int *)((int)puVar8 + 0xc) = iStack_c;
              if (*(int *)(iStack_c + 4) != 0) {
                uStack_10 = 0;
                iStack_c = 0x1743cc;
              }
              puVar8 = puVar8 + 2;
            }
            *(int *)(pcVar4 + 0x1c) = (int)puVar8 - *(int *)(pcVar4 + 0x18) >> 4;
          }
          puVar10[1] = puVar10[1] + 1;
          iStack_5c = 0x1752b4;
          uStack_60 = 0x1bc;
          puStack_68 = (undefined4 *)export::_Znwm(8);
          puStack_68[1] = puVar10;
          *puStack_68 = puVar12;
          if (*pcVar4 == '\x01') {
            iVar3 = 0x1752b4;
            if (pcVar4[1] == '\x01') {
              unnamed_function_192(puStack_68);
            }
          }
          else {
            if (*(int *)(pcVar4 + 0x28) == *(int *)(pcVar4 + 0x2c)) {
              puVar8 = (undefined8 *)unnamed_function_180(pcVar4 + 0x24,&puStack_68);
            }
            else {
              puVar8 = (undefined8 *)(*(int *)(pcVar4 + 0x24) + *(int *)(pcVar4 + 0x28) * 0x10);
              *(undefined4 *)((int)puVar8 + 0xc) = 0x1752b4;
              *puVar8 = CONCAT44(uStack_64,puStack_68);
              *(undefined4 *)(puVar8 + 1) = 0x1bc;
              iStack_5c = 0x1743cc;
              uStack_60 = 0;
              puVar8 = puVar8 + 2;
            }
            *(int *)(pcVar4 + 0x28) = (int)puVar8 - *(int *)(pcVar4 + 0x24) >> 4;
            iVar3 = iStack_5c;
          }
          if (*(uint *)(iVar3 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_68);
          }
          if (*(uint *)(iStack_c + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
          }
          if (puStack_1c[1] != 0) {
            (**(code **)((ulonglong)puStack_1c[1] * 4))((undefined4)uStack_28);
          }
          piVar1 = uStack_30._4_4_;
          if ((uStack_30._4_4_ != (int *)0x0) &&
             (iVar3 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
            iVar3 = piVar1[2];
            if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          if ((int)uStack_38 < 0) {
            unnamed_function_14769((undefined4)uStack_40);
          }
          if ((int)uStack_44 < 0) {
            unnamed_function_14769((uint)uStack_4c);
          }
          piVar1 = uStack_54._4_4_;
          if ((uStack_54._4_4_ != (int *)0x0) &&
             (iVar3 = uStack_54._4_4_[1], uStack_54._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_54._4_4_ + 8) * 4))(uStack_54._4_4_);
            iVar3 = piVar1[2];
            if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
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
          if (uStack_74._4_4_ == iStack_6c) {
            puVar8 = (undefined8 *)unnamed_function_346(&uStack_74,&uStack_b8);
          }
          else {
            puVar8 = (undefined8 *)((int)uStack_74 + uStack_74._4_4_ * 8);
            *puVar8 = uStack_b8;
            uStack_b8 = 0;
            puVar8 = puVar8 + 1;
          }
          uStack_74 = CONCAT44((int)puVar8 - (int)uStack_74 >> 3,(int)uStack_74);
          piVar1 = uStack_b8._4_4_;
          if ((uStack_b8._4_4_ != (int *)0x0) &&
             (iVar3 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
            iVar3 = piVar1[2];
            if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          iVar3 = piVar15[1];
          piVar15[1] = iVar3 + -1;
          if (iVar3 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
            iVar3 = piVar15[2];
            if ((iVar3 == 0) || (piVar15[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
        }
        if ((int)uStack_98 < 0) {
          unnamed_function_14769((undefined4)uStack_a0);
        }
        if ((int)uStack_78 < 0) {
          unnamed_function_14769((undefined4)uStack_80);
        }
        uVar9 = unnamed_function_7011(param3);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar9);
    }
    if (uStack_74._4_4_ == 0) {
      puVar10 = (undefined4 *)export::_Znwm(0x34);
      *puVar10 = 0x17439c;
      *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar10 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar10 + 9) = ZEXT816(0);
      param1[1] = puVar10;
      *param1 = puVar10 + 3;
      unnamed_function_192(param1);
    }
    else {
      unnamed_function_6982(param1,&uStack_74);
    }
    iVar3 = (int)uStack_74;
    if ((int)uStack_74 != 0) {
      iVar14 = (int)uStack_74;
      if (uStack_74._4_4_ != 0) {
        iVar13 = (int)uStack_74 + -4;
        iVar14 = uStack_74._4_4_ << 3;
        do {
          piVar15 = *(int **)(iVar13 + iVar14);
          if ((piVar15 != (int *)0x0) &&
             (iVar16 = piVar15[1], piVar15[1] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
            iVar16 = piVar15[2];
            if ((iVar16 == 0) || (piVar15[2] = iVar16 + -1, iVar16 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          iVar14 = iVar14 + -8;
        } while (iVar14 != 0);
        iVar14 = (int)uStack_74;
      }
      uStack_74 = CONCAT44(iVar3 - iVar14 >> 3,(int)uStack_74);
      unnamed_function_14769(iVar14);
    }
  }
  return;
}



/* F731   WASM index 731  Address 0x800d3ad8 */

void unnamed_function_731(int *param1,int *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined8 *puVar4;
  int *piVar5;
  int *param2_00;
  int iVar6;
  undefined1 auStack_70 [4];
  int iStack_6c;
  int *piStack_68;
  undefined8 uStack_64;
  int iStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  undefined1 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  uint *puStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int aiStack_14 [3];
  char *pcStack_8;
  int *piStack_4;
  
  piVar5 = (int *)*param1;
  if ((*param2 != 0) && (*(int *)(*piVar5 + 0x2c) != 0)) {
    unnamed_function_391(&iStack_6c,*(int *)(*piVar5 + 0x2c),piVar5 + 2);
    bVar1 = true;
    if (iStack_6c == 0) {
      bVar1 = *(int *)(*piVar5 + 0x18) == 0;
    }
    if ((piStack_68 != (int *)0x0) &&
       (iVar6 = piStack_68[1], piStack_68[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_68 + 8) * 4))(piStack_68);
      iVar6 = piStack_68[2];
      if ((iVar6 == 0) || (piStack_68[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_68 + 0x10) * 4))(piStack_68);
      }
    }
    if (!bVar1) {
      param2_00 = *(int **)*param2;
      unnamed_function_981(aiStack_14,param2_00,*(undefined8 *)((undefined4 *)*param2 + 2),0);
      (**(code **)((ulonglong)*(uint *)(*param2_00 + 0x34) * 4))(&pcStack_8,param2_00,aiStack_14);
      iStack_6c = *piVar5;
      piStack_68 = (int *)piVar5[1];
      if (piStack_68 != (int *)0x0) {
        *(int *)((int)piStack_68 + 4) = *(int *)((int)piStack_68 + 4) + 1;
      }
      if (*(char *)((int)piVar5 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_64,piVar5[2],piVar5[3]);
      }
      else {
        iStack_5c = piVar5[4];
        uStack_64 = *(undefined8 *)(piVar5 + 2);
      }
      if (*(char *)((int)piVar5 + 0x1f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_58,piVar5[5],piVar5[6]);
      }
      else {
        iStack_50 = piVar5[7];
        uStack_58 = *(undefined8 *)(piVar5 + 5);
      }
      uStack_4c = (undefined1)piVar5[8];
      iStack_48 = piVar5[9];
      iStack_44 = piVar5[10];
      if (iStack_44 != 0) {
        *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
      }
      iStack_40 = *param2;
      iStack_3c = param2[1];
      if (iStack_3c != 0) {
        *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
      }
      uStack_38 = *(undefined8 *)(piVar5 + 0xb);
      iStack_30 = piVar5[0xd];
      puStack_2c = (uint *)piVar5[0xe];
      if (*puStack_2c != 0) {
        uVar3 = (**(code **)((ulonglong)*puStack_2c * 4))((int)uStack_38);
        uStack_38 = CONCAT44(uStack_38._4_4_,uVar3);
      }
      iStack_1c = 0x175294;
      uStack_20 = 0x1bd;
      piVar5 = (int *)export::_Znwm(0x44);
      *piVar5 = iStack_6c;
      piVar5[1] = (int)piStack_68;
      if (piStack_68 != (int *)0x0) {
        *(int *)((int)piStack_68 + 4) = *(int *)((int)piStack_68 + 4) + 1;
      }
      if (iStack_5c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (piVar5 + 2,(undefined4)uStack_64,uStack_64._4_4_);
      }
      else {
        piVar5[4] = iStack_5c;
        *(undefined8 *)(piVar5 + 2) = uStack_64;
      }
      if (iStack_50 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (piVar5 + 5,(undefined4)uStack_58,uStack_58._4_4_);
      }
      else {
        piVar5[7] = iStack_50;
        *(undefined8 *)(piVar5 + 5) = uStack_58;
      }
      *(undefined1 *)(piVar5 + 8) = uStack_4c;
      auVar2._4_4_ = iStack_44;
      auVar2._0_4_ = iStack_48;
      auVar2._8_4_ = iStack_40;
      auVar2._12_4_ = iStack_3c;
      *(undefined1 (*) [16])(piVar5 + 9) = auVar2;
      iStack_48 = 0;
      iStack_44 = 0;
      if (iStack_3c != 0) {
        *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
      }
      *(undefined8 *)(piVar5 + 0xd) = uStack_38;
      piVar5[0xf] = iStack_30;
      piVar5[0x10] = (int)puStack_2c;
      if (*puStack_2c != 0) {
        iVar6 = (**(code **)((ulonglong)*puStack_2c * 4))((int)uStack_38);
        piVar5[0xd] = iVar6;
      }
      piStack_28 = piVar5;
      if (*pcStack_8 == '\x01') {
        iVar6 = 0x175294;
        if (pcStack_8[1] == '\0') {
          unnamed_function_797(&piStack_28,auStack_70);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
          puVar4 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x10,&piStack_28);
        }
        else {
          puVar4 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
          *(undefined4 *)((int)puVar4 + 0xc) = 0x175294;
          *puVar4 = CONCAT44(uStack_24,piVar5);
          *(undefined4 *)(puVar4 + 1) = 0x1bd;
          iStack_1c = 0x1743cc;
          uStack_20 = 0;
          puVar4 = puVar4 + 2;
        }
        *(int *)(pcStack_8 + 0x14) = (int)puVar4 - *(int *)(pcStack_8 + 0x10) >> 4;
        iVar6 = iStack_1c;
      }
      if (*(uint *)(iVar6 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(piStack_28);
      }
      unnamed_function_798(&iStack_6c);
      if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar6 = piStack_4[2];
        if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if (aiStack_14[0] == 0) {
        return;
      }
      aiStack_14[1] = 0;
      unnamed_function_14769(aiStack_14[0]);
      return;
    }
  }
  unnamed_function_192(piVar5 + 9);
  return;
}



/* F732   WASM index 732  Address 0x800d3f6b */

void unnamed_function_732(int param1,undefined4 param2,undefined4 param3)

{
  if (*(int *)(param1 + 0x2c) != 0) {
    unnamed_function_390(*(int *)(param1 + 0x2c),param2,param3);
  }
  return;
}



/* F733   WASM index 733  Address 0x800d3f81 */

void unnamed_function_733(int param1)

{
  int iVar1;
  double dVar2;
  
  if (((*(int *)(param1 + 0x2c) != 0) &&
      (iVar1 = *(int *)(*(int *)(param1 + 0x2c) + 0x28), iVar1 != 0)) &&
     (dVar2 = *(double *)(iVar1 + 0x28), 0.0 < dVar2)) {
    *(undefined8 *)(iVar1 + 0x28) = 0;
    *(double *)(iVar1 + 0x18) = dVar2;
  }
  return;
}



/* F734   WASM index 734  Address 0x800d3fc0 */

void unnamed_function_734(int *param1,int param2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 *param1_00;
  undefined8 *puVar5;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined1 auStack_10 [4];
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  if (*(char *)(param2 + 0x4c) == '\0') {
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
  }
  else {
    if (*(char *)(param2 + 0x68) == '\0') {
      unnamed_function_2084(&iStack_8,param2 + 0x50);
      if (iStack_8 == 0) {
        unnamed_function_735(auStack_10,param2);
        if ((piStack_c != (int *)0x0) &&
           (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar1 = piStack_c[2];
          if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
          }
        }
        param1[2] = 0;
        param1[0] = 0;
        param1[1] = 0;
      }
      else {
        unnamed_function_982
                  (&uStack_1c,*(undefined4 *)(iStack_8 + 0xc),*(undefined8 *)(param2 + 0x60));
        iVar1 = *(int *)(param2 + 0x6c);
        if (iVar1 != 0) {
          iVar2 = iVar1;
          if (*(int *)(param2 + 0x70) != 0) {
            iVar2 = *(int *)(param2 + 0x70) * 0xc;
            do {
              if (*(char *)(iVar2 + iVar1 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0xc));
              }
              iVar2 = iVar2 + -0xc;
            } while (iVar2 != 0);
            iVar2 = *(int *)(param2 + 0x6c);
          }
          *(int *)(param2 + 0x70) = (iVar1 - iVar2) / 0xc;
          unnamed_function_14769(iVar2);
        }
        *(undefined4 *)(param2 + 0x6c) = uStack_1c;
        *(undefined8 *)(param2 + 0x70) = uStack_18;
        *(undefined1 *)(param2 + 0x68) = 1;
      }
      if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar1 = piStack_4[2];
        if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if (iStack_8 == 0) {
        return;
      }
    }
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
    uVar3 = *(uint *)(param2 + 0x70);
    if (uVar3 != 0) {
      if (0x15555555 < uVar3) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar4 = *(int *)(param2 + 0x6c);
      iVar2 = export::_Znwm(uVar3 * 0xc);
      param1[2] = uVar3;
      *param1 = iVar2;
      iVar1 = 0;
      do {
        param1_00 = (undefined8 *)(iVar1 + iVar2);
        puVar5 = (undefined8 *)(iVar1 + iVar4);
        if (*(char *)((int)puVar5 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (param1_00,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
        }
        else {
          *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar5 + 1);
          *param1_00 = *puVar5;
        }
        iVar1 = iVar1 + 0xc;
      } while (uVar3 * 0xc != iVar1);
      param1[1] = iVar1 / 0xc;
    }
  }
  return;
}



/* F735   WASM index 735  Address 0x800d422a */

void unnamed_function_735(undefined4 *param1,undefined4 *param2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 auStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  char *pcStack_20;
  int *piStack_1c;
  int iStack_18;
  int iStack_14;
  uint uStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  if (*(char *)(param2 + 0x13) == '\0') {
    uStack_4 = 0;
    uStack_c = 0;
    unnamed_function_736(param1,&uStack_c);
    iVar10 = (int)uStack_c;
    if ((int)uStack_c != 0) {
      iVar1 = (int)uStack_c;
      if (uStack_c._4_4_ != 0) {
        iVar1 = uStack_c._4_4_ * 0xc;
        do {
          iVar7 = iVar10 + iVar1;
          if (*(char *)(iVar7 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar7 + -0xc));
          }
          iVar1 = iVar1 + -0xc;
        } while (iVar1 != 0);
        iVar1 = (int)uStack_c;
      }
      uStack_c = CONCAT44((iVar10 - iVar1) / 0xc,(int)uStack_c);
      unnamed_function_14769(iVar1);
    }
  }
  else {
    if (*(char *)(param2 + 0x1a) != '\x01') {
      if (param2[1] != 0) {
        uVar8 = *param2;
        piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
        if (piVar2 != (int *)0x0) {
          puVar3 = (undefined4 *)export::_Znwm(0x40);
          *puVar3 = 0x1752cc;
          *(undefined8 *)(puVar3 + 1) = 0;
          *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
          puVar3[0xf] = 0;
          param1[1] = puVar3;
          *param1 = puVar3 + 3;
          iStack_24 = 0x1743cc;
          uStack_28 = 0x12a;
          unnamed_function_725(&pcStack_20,(uint)*(byte *)(param2 + 0x13),param2 + 0x14,auStack_30);
          piVar2[1] = piVar2[1] + 1;
          uVar9 = *param1;
          iVar10 = param1[1];
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          iVar1 = 0x175ce8;
          iStack_34 = 0x175ce8;
          uStack_38 = 0x1be;
          puStack_40 = (undefined4 *)export::_Znwm(0x10);
          puStack_40[3] = iVar10;
          puStack_40[2] = uVar9;
          puStack_40[1] = piVar2;
          *puStack_40 = uVar8;
          if (*pcStack_20 == '\x01') {
            if (pcStack_20[1] == '\0') {
              unnamed_function_737(&puStack_40,pcStack_20 + 4);
            }
          }
          else {
            if (*(int *)(pcStack_20 + 0x1c) == *(int *)(pcStack_20 + 0x20)) {
              puVar4 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x18,&puStack_40);
            }
            else {
              puVar4 = (undefined8 *)
                       (*(int *)(pcStack_20 + 0x18) + *(int *)(pcStack_20 + 0x1c) * 0x10);
              *(undefined4 *)((int)puVar4 + 0xc) = 0x175ce8;
              *puVar4 = CONCAT44(uStack_3c,puStack_40);
              *(undefined4 *)(puVar4 + 1) = 0x1be;
              iStack_34 = 0x1743cc;
              uStack_38 = 0;
              puVar4 = puVar4 + 2;
            }
            *(int *)(pcStack_20 + 0x1c) = (int)puVar4 - *(int *)(pcStack_20 + 0x18) >> 4;
            iVar1 = iStack_34;
          }
          if (*(uint *)(iVar1 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_40);
          }
          if ((piStack_1c != (int *)0x0) &&
             (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
            iVar10 = piStack_1c[2];
            if ((iVar10 == 0) || (piStack_1c[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
            }
          }
          if (*(uint *)(iStack_24 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(auStack_30[0]);
          }
          iVar10 = piVar2[1];
          piVar2[1] = iVar10 + -1;
          if (iVar10 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar10 = piVar2[2];
          if ((iVar10 != 0) && (piVar2[2] = iVar10 + -1, iVar10 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          return;
        }
      }
      unnamed_function_546();
      do {
        halt_trap();
      } while( true );
    }
    uStack_10 = 0;
    iStack_18 = 0;
    iStack_14 = 0;
    uVar5 = param2[0x1c];
    if (uVar5 != 0) {
      if (0x15555555 < uVar5) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar7 = param2[0x1b];
      iVar1 = export::_Znwm(uVar5 * 0xc);
      _iStack_18 = CONCAT44(iStack_14,iVar1);
      iVar10 = 0;
      uStack_10 = uVar5;
      do {
        puVar4 = (undefined8 *)(iVar10 + iVar1);
        puVar6 = (undefined8 *)(iVar10 + iVar7);
        if (*(char *)((int)puVar6 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar4,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
        }
        else {
          *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar6 + 1);
          *puVar4 = *puVar6;
        }
        iVar10 = iVar10 + 0xc;
      } while (uVar5 * 0xc != iVar10);
      iStack_14 = iVar10 / 0xc;
    }
    unnamed_function_736(param1,&iStack_18);
    iVar10 = iStack_18;
    if (iStack_18 != 0) {
      if (iStack_14 != 0) {
        iVar1 = iStack_14 * 0xc;
        do {
          iVar7 = iVar10 + iVar1;
          if (*(char *)(iVar7 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar7 + -0xc));
          }
          iVar1 = iVar1 + -0xc;
        } while (iVar1 != 0);
      }
      _iStack_18 = CONCAT44((iVar10 - iStack_18) / 0xc,iStack_18);
      unnamed_function_14769(iStack_18);
    }
  }
  return;
}



/* F736   WASM index 736  Address 0x800d46a9 */

void unnamed_function_736(undefined4 *param1,undefined8 *param2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  puVar2 = (undefined4 *)export::_Znwm(0x40);
  *puVar2 = 0x1752cc;
  *(undefined8 *)(puVar2 + 1) = 0;
  *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  puVar2[0xf] = 0;
  param1[1] = puVar2;
  *param1 = puVar2 + 3;
  uStack_c = *param2;
  *(undefined4 *)param2 = 0;
  uStack_4 = *(undefined4 *)(param2 + 1);
  *(undefined8 *)((int)param2 + 4) = 0;
  unnamed_function_738(param1,&uStack_c);
  iVar1 = (int)uStack_c;
  if ((int)uStack_c != 0) {
    iVar3 = (int)uStack_c;
    if (uStack_c._4_4_ != 0) {
      iVar3 = uStack_c._4_4_ * 0xc;
      do {
        iVar4 = iVar3 + iVar1;
        if (*(char *)(iVar4 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = (int)uStack_c;
    }
    uStack_c = CONCAT44((iVar1 - iVar3) / 0xc,(int)uStack_c);
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F737   WASM index 737  Address 0x800d47db */

void unnamed_function_737(undefined4 *param1,int *param2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *param1_00;
  undefined8 *puVar6;
  int iStack_c;
  int iStack_8;
  uint uStack_4;
  
  piVar2 = (int *)*param1;
  if (*param2 == 0) {
    uStack_4 = 0;
    iStack_c = 0;
    iStack_8 = 0;
  }
  else {
    unnamed_function_982(&iStack_c,*param2,*(undefined8 *)(*piVar2 + 0x60));
    iVar3 = *piVar2;
    iVar4 = *(int *)(iVar3 + 0x6c);
    iVar1 = iVar3;
    if (iVar4 != 0) {
      iVar1 = iVar4;
      if (*(int *)(iVar3 + 0x70) != 0) {
        iVar1 = *(int *)(iVar3 + 0x70) * 0xc;
        do {
          if (*(char *)(iVar1 + iVar4 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar1 + iVar4 + -0xc));
          }
          iVar1 = iVar1 + -0xc;
        } while (iVar1 != 0);
        iVar1 = *(int *)(iVar3 + 0x6c);
      }
      *(int *)(iVar3 + 0x70) = (iVar4 - iVar1) / 0xc;
      unnamed_function_14769(iVar1);
      iVar1 = *piVar2;
    }
    *(int *)(iVar3 + 0x6c) = iStack_c;
    *(ulonglong *)(iVar3 + 0x70) = CONCAT44(uStack_4,iStack_8);
    *(undefined1 *)(iVar1 + 0x68) = 1;
    uStack_4 = 0;
    iStack_c = 0;
    iStack_8 = 0;
    uVar5 = *(uint *)(iVar1 + 0x70);
    if (uVar5 != 0) {
      if (0x15555555 < uVar5) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar4 = *(int *)(iVar1 + 0x6c);
      iVar3 = export::_Znwm(uVar5 * 0xc);
      iVar1 = 0;
      iStack_c = iVar3;
      uStack_4 = uVar5;
      do {
        param1_00 = (undefined8 *)(iVar1 + iVar3);
        puVar6 = (undefined8 *)(iVar1 + iVar4);
        if (*(char *)((int)puVar6 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (param1_00,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
        }
        else {
          *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar6 + 1);
          *param1_00 = *puVar6;
        }
        iVar1 = iVar1 + 0xc;
      } while (uVar5 * 0xc != iVar1);
      iStack_8 = iVar1 / 0xc;
    }
  }
  unnamed_function_738(piVar2 + 2,&iStack_c);
  iVar1 = iStack_c;
  if (iStack_c != 0) {
    if (iStack_8 != 0) {
      iVar3 = iStack_8 * 0xc;
      do {
        iVar4 = iVar3 + iVar1;
        if (*(char *)(iVar4 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
    }
    iStack_8 = (iVar1 - iStack_c) / 0xc;
    unnamed_function_14769(iStack_c);
  }
  return;
}



/* F738   WASM index 738  Address 0x800d49ec */

void unnamed_function_738(int *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *param1_00;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  
  pcVar3 = (char *)*param1;
  if (*pcVar3 == '\0') {
    *pcVar3 = '\x01';
    iVar4 = *(int *)(pcVar3 + 4);
    pcVar2 = pcVar3;
    if (iVar4 != 0) {
      iVar8 = iVar4;
      if (*(int *)(pcVar3 + 8) != 0) {
        iVar8 = *(int *)(pcVar3 + 8) * 0xc;
        do {
          if (*(char *)(iVar8 + iVar4 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar8 + iVar4 + -0xc));
          }
          iVar8 = iVar8 + -0xc;
        } while (iVar8 != 0);
        iVar8 = *(int *)(pcVar3 + 4);
      }
      *(int *)(pcVar3 + 8) = (iVar4 - iVar8) / 0xc;
      unnamed_function_14769(iVar8);
      pcVar3[0xc] = '\0';
      pcVar3[0xd] = '\0';
      pcVar3[0xe] = '\0';
      pcVar3[0xf] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3[8] = '\0';
      pcVar3[9] = '\0';
      pcVar3[10] = '\0';
      pcVar3[0xb] = '\0';
      pcVar2 = (char *)*param1;
    }
    *(undefined8 *)(pcVar3 + 4) = *param2;
    *(undefined4 *)(pcVar3 + 0xc) = *(undefined4 *)(param2 + 1);
    *param2 = 0;
    *(undefined4 *)(param2 + 1) = 0;
    pcVar2[0x24] = '\0';
    pcVar2[0x25] = '\0';
    pcVar2[0x26] = '\0';
    pcVar2[0x27] = '\0';
    param1_00 = *(undefined4 **)(pcVar2 + 0x1c);
    iVar4 = *(int *)(pcVar2 + 0x20);
    pcVar2[0x1c] = '\0';
    pcVar2[0x1d] = '\0';
    pcVar2[0x1e] = '\0';
    pcVar2[0x1f] = '\0';
    pcVar2[0x20] = '\0';
    pcVar2[0x21] = '\0';
    pcVar2[0x22] = '\0';
    pcVar2[0x23] = '\0';
    puVar5 = *(undefined4 **)(pcVar2 + 0x28);
    iVar8 = *(int *)(pcVar2 + 0x2c);
    puVar1 = puVar5;
    if (iVar8 != 0) {
      puVar9 = puVar5 + iVar8 * 4;
      uVar6 = iVar8 * 0x10 - 0x10;
      puVar1 = puVar9;
      if ((uVar6 & 0x10) == 0) {
        puVar1 = puVar9 + -4;
        if (*(uint *)(puVar9[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar9[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar6 != 0) {
        do {
          puVar9 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar9);
          }
          puVar1 = puVar9;
        } while (puVar9 != puVar5);
      }
      puVar1 = *(undefined4 **)(pcVar2 + 0x28);
    }
    *(int *)(pcVar2 + 0x2c) = (int)puVar5 - (int)puVar1 >> 4;
    if (iVar4 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x800d4cf5:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar6 = iVar4 * 0x10 - 0x10;
      uVar7 = (uVar6 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar7 != 0) {
        iVar8 = uVar7 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          puVar1 = puVar1 + 4;
          iVar8 = iVar8 + -0x10;
        } while (iVar8 != 0);
      }
      puVar5 = param1_00 + iVar4 * 4;
      if (0x2f < uVar6) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 4);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar5);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar6 = iVar4 * 0x10 - 0x10;
        puVar1 = puVar5;
        if ((uVar6 & 0x10) == 0) {
          puVar1 = puVar5 + -4;
          if (*(uint *)(puVar5[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar5[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar6 != 0) {
          do {
            puVar5 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar5);
            }
            puVar1 = puVar5;
          } while (param1_00 != puVar5);
        }
        goto code_r0x800d4cf5;
      }
    }
  }
  return;
}



/* F739   WASM index 739  Address 0x800d4cfc */

uint unnamed_function_739(int param1,undefined4 param2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param1 + 0x2c);
  if (iVar2 == 0) {
    return 0;
  }
  iVar1 = unnamed_function_172(iVar2,param2);
  if (iVar1 == 0) {
    iVar2 = unnamed_function_172(iVar2 + 0x14,param2);
    return (uint)(iVar2 != 0);
  }
  return 1;
}



/* F740   WASM index 740  Address 0x800d4d27 */

uint unnamed_function_740(int param1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)(param1 + 0x2c) == 0) {
    return 0;
  }
  iVar2 = *(int *)(*(int *)(param1 + 0x2c) + 0x28);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x20) == '\x01')) {
    uVar1 = (uint)(**(double **)(iVar2 + 0xc) <= *(double *)(iVar2 + 0x18));
  }
  return uVar1;
}



/* F741   WASM index 741  Address 0x800d4d64 */

double unnamed_function_741(int param1)

{
  double dVar1;
  int iVar2;
  
  if (*(int *)(param1 + 0x2c) == 0) {
    return INFINITY;
  }
  dVar1 = INFINITY;
  iVar2 = *(int *)(*(int *)(param1 + 0x2c) + 0x28);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x20) == '\x01')) {
    dVar1 = (*(double **)(iVar2 + 0xc))[7];
    if (0.0 <= dVar1 && dVar1 <= 0.0) {
      dVar1 = 1.0;
    }
    dVar1 = (**(double **)(iVar2 + 0xc) - *(double *)(iVar2 + 0x18)) / dVar1;
    if (dVar1 <= 0.0) {
      dVar1 = 0.0;
    }
  }
  return dVar1;
}



/* F742   WASM index 742  Address 0x800d4df9 */

void unnamed_function_742(undefined8 *param1,int param2)

{
  undefined8 *puVar1;
  
  if ((*(int *)(param2 + 0x2c) != 0) &&
     (puVar1 = *(undefined8 **)(*(int *)(param2 + 0x2c) + 0x28), puVar1 != (undefined8 *)0x0)) {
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



/* F743   WASM index 743  Address 0x800d4e52 */

void unnamed_function_743(int param1,int *param2,double param3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int param2_00;
  undefined8 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int param3_00;
  int iVar8;
  int iVar9;
  undefined8 uStack_30;
  int iStack_28;
  double dStack_20;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  undefined4 *puStack_8;
  
  param2_00 = *(int *)(param1 + 0x2c);
  if (param2_00 != 0) {
    *(undefined1 *)(param2_00 + 0x68) = 1;
    puVar3 = *(undefined8 **)(param2_00 + 0x6c);
    iVar4 = *(int *)(param2_00 + 0x70);
    puVar2 = puVar3;
    if (iVar4 != 0) {
      iVar6 = iVar4 * 0x18;
      iVar8 = (int)*(char *)((int)param2 + 0xb);
      piVar7 = (int *)*param2;
      if (-1 < iVar8) {
        piVar7 = param2;
      }
      puVar1 = puVar3;
      param3_00 = param2[1];
      if (-1 < iVar8) {
        param3_00 = iVar8;
      }
      do {
        iVar9 = (int)*(char *)((int)puVar1 + 0xb);
        iVar8 = *(int *)((int)puVar1 + 4);
        if (-1 < iVar9) {
          iVar8 = iVar9;
        }
        if (param3_00 == iVar8) {
          puVar2 = *(undefined8 **)puVar1;
          if (-1 < iVar9) {
            puVar2 = puVar1;
          }
          iVar8 = unnamed_function_14743(puVar2,piVar7,param3_00);
          puVar2 = puVar1;
          if (iVar8 == 0) break;
        }
        puVar1 = puVar1 + 3;
        iVar6 = iVar6 + -0x18;
        puVar2 = puVar3 + iVar4 * 3;
      } while (iVar6 != 0);
    }
    puVar5 = (undefined4 *)(param2_00 + 0x6c);
    if (0.001 < param3) {
      unnamed_function_391(&uStack_30,param2_00,param2);
      iVar6 = (int)uStack_30;
      piVar7 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      iVar4 = *(int *)(param2_00 + 0x70);
      puVar3 = *(undefined8 **)(param2_00 + 0x6c);
      if (iVar6 != 0) {
        if (puVar3 + iVar4 * 3 != puVar2) {
          puVar2[2] = param3;
          return;
        }
        if (*(char *)((int)param2 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_30,*param2,param2[1]);
          iVar4 = *(int *)(param2_00 + 0x70);
          puVar3 = *(undefined8 **)(param2_00 + 0x6c);
        }
        else {
          iStack_28 = param2[2];
          uStack_30 = *(undefined8 *)param2;
        }
        puStack_14 = puVar3 + iVar4 * 3;
        ppuStack_10 = &puStack_14;
        dStack_20 = param3;
        puStack_c = &uStack_30;
        puStack_8 = puVar5;
        if (*(int *)(param2_00 + 0x74) == iVar4) {
          unnamed_function_392(&ppuStack_10);
          puVar2 = puStack_14;
        }
        else {
          *(int *)(puStack_14 + 1) = iStack_28;
          *puStack_14 = uStack_30;
          uStack_30 = 0;
          iStack_28 = 0;
          puStack_14[2] = param3;
          puVar2 = puStack_14 + 3;
        }
        *(int *)(param2_00 + 0x70) = ((int)puVar2 - *(int *)(param2_00 + 0x6c)) / 0x18;
        if (-1 < iStack_28) {
          return;
        }
        unnamed_function_14769((int)uStack_30);
        return;
      }
    }
    if (puVar2 != puVar3 + iVar4 * 3) {
      if ((undefined1 *)(iVar4 * 0x18) != (undefined1 *)((int)puVar2 + (0x18 - (int)puVar3))) {
        puVar1 = puVar2;
        do {
          if (*(char *)((int)puVar1 + 0xb) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar1);
          }
          puVar2 = puVar1 + 3;
          *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar1 + 4);
          *puVar1 = *puVar2;
          *(undefined1 *)((int)puVar1 + 0x23) = 0;
          *(undefined1 *)puVar2 = 0;
          puVar1[2] = puVar1[5];
          puVar1 = puVar2;
        } while (puVar3 + iVar4 * 3 + -3 != puVar2);
        iVar4 = *(int *)(param2_00 + 0x70);
        puVar3 = *(undefined8 **)(param2_00 + 0x6c);
      }
      puVar1 = puVar3 + iVar4 * 3;
      if (puVar2 != puVar3 + iVar4 * 3) {
        do {
          puVar3 = puVar1 + -3;
          if (*(char *)((int)puVar1 + -0xd) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar3);
          }
          puVar1 = puVar3;
        } while (puVar3 != puVar2);
        puVar3 = (undefined8 *)*puVar5;
      }
      *(int *)(param2_00 + 0x70) = ((int)puVar2 - (int)puVar3) / 0x18;
    }
  }
  return;
}



/* F744   WASM index 744  Address 0x800d519d */

void unnamed_function_744(int param1,undefined4 param2)

{
  if (*(int *)(param1 + 0x2c) != 0) {
    unnamed_function_393(*(int *)(param1 + 0x2c),param2);
  }
  return;
}



/* F745   WASM index 745  Address 0x800d51b2 */

void unnamed_function_745(int param1,int *param2,int param3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_8;
  int *piStack_4;
  
  uVar9 = 0;
  iVar4 = *(int *)(param1 + 0x2c);
  if (iVar4 == 0) {
    return;
  }
  unnamed_function_391(&iStack_8,iVar4,param2);
  iVar2 = iStack_8;
  if (iStack_8 != 0) {
    piVar5 = *(int **)(iVar4 + 0x38);
    if (piVar5 == (int *)0x0) {
      uVar8 = 0;
    }
    else {
      iVar10 = (int)*(char *)((int)piVar5 + 0xb);
      iVar3 = piVar5[1];
      if (-1 < iVar10) {
        iVar3 = iVar10;
      }
      iVar12 = (int)*(char *)((int)param2 + 0xb);
      iVar11 = param2[1];
      if (-1 < iVar12) {
        iVar11 = iVar12;
      }
      if (iVar3 == iVar11) {
        piVar7 = (int *)*piVar5;
        if (-1 < iVar10) {
          piVar7 = piVar5;
        }
        piVar6 = (int *)*param2;
        if (-1 < iVar12) {
          piVar6 = param2;
        }
        iVar3 = unnamed_function_14743(piVar7,piVar6,iVar3);
        if (iVar3 == 0) {
          *(undefined1 *)(piVar5 + 0xe) = 0;
          if ((param3 != 0) && (*(char *)(param3 + 0x11) == '\x01')) {
            piVar5[6] = 0;
            piVar5[7] = 0;
          }
          goto code_r0x800d546e;
        }
      }
      uVar8 = *(undefined8 *)(piVar5 + 0xc);
    }
    piVar5 = (int *)export::_Znwm(0x70);
    *piVar5 = 0x1748f8;
    piVar5[1] = 0;
    piVar5[2] = 0;
    piVar7 = piVar5 + 4;
    memory_fill(0,0x60,0,piVar7);
    if (param2 != piVar7) {
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar7,*param2,param2[1]);
        iVar2 = iStack_8;
      }
      else {
        piVar5[6] = param2[2];
        *(undefined8 *)piVar7 = *(undefined8 *)param2;
      }
    }
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    piVar5[7] = iVar2;
    piVar6 = (int *)piVar5[8];
    piVar5[8] = (int)piStack_4;
    if ((piVar6 != (int *)0x0) && (iVar2 = piVar6[1], piVar6[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar1 = 0;
    *(undefined1 *)(piVar5 + 0x12) = 0;
    *(undefined8 *)(piVar5 + 0x10) = uVar8;
    if (param3 == 0) {
      iVar2 = 1;
      uVar8 = 0;
    }
    else {
      iVar2 = 3;
      if (*(char *)(param3 + 0x20) == '\0') {
        iVar2 = 1;
      }
      uVar9 = *(undefined8 *)(param3 + 0x30);
      uVar1 = *(undefined1 *)(param3 + 0x10);
      uVar8 = *(undefined8 *)(param3 + 0x28);
    }
    *(undefined8 *)(piVar5 + 0x16) = uVar9;
    *(undefined8 *)(piVar5 + 0x14) = uVar8;
    piVar5[0x13] = iVar2;
    *(undefined1 *)(piVar5 + 0xc) = uVar1;
    *(int **)(iVar4 + 0x38) = piVar7;
    piVar7 = *(int **)(iVar4 + 0x3c);
    *(int **)(iVar4 + 0x3c) = piVar5;
    piVar5[1] = piVar5[1] + 1;
    if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    iVar4 = piVar5[1];
    piVar5[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
code_r0x800d546e:
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F746   WASM index 746  Address 0x800d54cc */

void unnamed_function_746(int param1,int *param2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_8;
  int *piStack_4;
  
  iVar2 = *(int *)(param1 + 0x2c);
  if (iVar2 == 0) {
    return;
  }
  unnamed_function_391(&iStack_8,iVar2,param2);
  iVar9 = iStack_8;
  if (iStack_8 != 0) {
    piVar3 = *(int **)(iVar2 + 0x40);
    if (piVar3 == (int *)0x0) {
      uVar6 = 0;
    }
    else {
      iVar7 = (int)*(char *)((int)piVar3 + 0xb);
      iVar1 = piVar3[1];
      if (-1 < iVar7) {
        iVar1 = iVar7;
      }
      iVar10 = (int)*(char *)((int)param2 + 0xb);
      iVar8 = param2[1];
      if (-1 < iVar10) {
        iVar8 = iVar10;
      }
      if (iVar1 == iVar8) {
        piVar5 = (int *)*piVar3;
        if (-1 < iVar7) {
          piVar5 = piVar3;
        }
        piVar4 = (int *)*param2;
        if (-1 < iVar10) {
          piVar4 = param2;
        }
        iVar1 = unnamed_function_14743(piVar5,piVar4,iVar1);
        if (iVar1 == 0) {
          *(undefined1 *)(piVar3 + 0xe) = 0;
          goto code_r0x800d5719;
        }
      }
      uVar6 = *(undefined8 *)(piVar3 + 0xc);
    }
    piVar3 = (int *)export::_Znwm(0x70);
    *piVar3 = 0x1748f8;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar5 = piVar3 + 4;
    memory_fill(0,0x60,0,piVar5);
    if (param2 != piVar5) {
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar5,*param2,param2[1]);
        iVar9 = iStack_8;
      }
      else {
        piVar3[6] = param2[2];
        *(undefined8 *)piVar5 = *(undefined8 *)param2;
      }
    }
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    piVar3[7] = iVar9;
    piVar4 = (int *)piVar3[8];
    piVar3[8] = (int)piStack_4;
    if ((piVar4 != (int *)0x0) && (iVar9 = piVar4[1], piVar4[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar9 = piVar4[2];
      if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    *(undefined1 *)(piVar3 + 0x12) = 0;
    *(undefined8 *)(piVar3 + 0x10) = uVar6;
    *(int **)(iVar2 + 0x40) = piVar5;
    piVar5 = *(int **)(iVar2 + 0x44);
    *(int **)(iVar2 + 0x44) = piVar3;
    piVar3[1] = piVar3[1] + 1;
    if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar2 = piVar3[1];
    piVar3[1] = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
code_r0x800d5719:
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F747   WASM index 747  Address 0x800d5776 */

void unnamed_function_747(undefined8 *param1,int param2)

{
  undefined8 *puVar1;
  
  if ((*(int *)(param2 + 0x2c) != 0) &&
     (puVar1 = *(undefined8 **)(*(int *)(param2 + 0x2c) + 0x48), puVar1 != (undefined8 *)0x0)) {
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



/* F748   WASM index 748  Address 0x800d57cf */

void unnamed_function_748(undefined8 *param1,int param2,int param3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar2 = *(int *)(param3 + 4);
  if (-1 < *(char *)(param3 + 0xb)) {
    iVar2 = (int)*(char *)(param3 + 0xb);
  }
  if ((iVar2 == 0) || (*(int *)(param2 + 0x10) == 0)) {
    *param1 = 0;
  }
  else {
    *(undefined1 *)(param2 + 0x2d4) = 1;
    iVar2 = unnamed_function_169(param2 + 0x2d8,param3);
    if (iVar2 == 0) {
      iVar2 = unnamed_function_6818(*(undefined4 *)(param2 + 0x10),param3);
      if (iVar2 == 0) {
        *param1 = 0;
        iVar2 = 0;
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)(iVar2 + 4);
        *(undefined4 *)param1 = uVar1;
        if (*(int *)(iVar2 + 8) == 0) {
          *(undefined4 *)((int)param1 + 4) = 0;
          unnamed_function_546();
          do {
            halt_trap();
          } while( true );
        }
        iVar2 = export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar2 + 8));
        *(int *)((int)param1 + 4) = iVar2;
        if (iVar2 == 0) {
          unnamed_function_546();
          do {
            halt_trap();
          } while( true );
        }
      }
      iStack_10 = param3;
      iStack_4 = param2 + 0x2d8;
      unnamed_function_176(aiStack_c,&iStack_4,param3,&iStack_10);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(undefined4 *)(aiStack_c[0] + 0x14) = uVar1;
      piVar3 = *(int **)(aiStack_c[0] + 0x18);
      *(int *)(aiStack_c[0] + 0x18) = iVar2;
      if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar2 = piVar3[2];
        if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
    else {
      *(undefined4 *)param1 = *(undefined4 *)(iVar2 + 0x14);
      iVar2 = *(int *)(iVar2 + 0x18);
      *(int *)((int)param1 + 4) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
    }
  }
  return;
}



/* F749   WASM index 749  Address 0x800d5948 */

void unnamed_function_749(int param1)

{
  undefined8 *puVar1;
  int iVar2;
  int *piVar3;
  int param1_00;
  uint uVar4;
  undefined8 *puVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  
  if (*(int *)(param1 + 0x130) != 0) {
    iVar2 = *(int *)(param1 + 0x130) << 3;
    piVar3 = *(int **)(param1 + 300);
    do {
      uVar10 = 0;
      param1_00 = *piVar3;
      if (((*(char *)(param1_00 + 0x30) == '\0') && (*(int *)(*(int *)(param1_00 + 8) + 0x20) != 0))
         && (*(int *)(*(int *)(param1_00 + 0x10) + 0x20) != 0)) {
        unnamed_function_1510(param1_00);
        uVar4 = *(uint *)(param1_00 + 0x18);
        if (0 < (int)uVar4) {
          uVar8 = CONCAT44((float)auRam001dfb90._8_8_,(float)auRam001dfb90._0_8_);
          uVar9 = CONCAT44((float)auRam001dfb70._8_8_,(float)auRam001dfb70._0_8_);
          puVar5 = *(undefined8 **)(param1_00 + 0x34);
          fVar6 = (float)dRam001dfba0;
          fVar7 = (float)dRam001dfb80;
          if (uVar4 != 1) {
            puVar1 = puVar5;
            do {
              *puVar1 = uVar9;
              *(float *)((int)puVar1 + 0x2c) = fVar6;
              *(undefined8 *)((int)puVar1 + 0x24) = uVar8;
              *(float *)(puVar1 + 4) = fVar7;
              puVar1[3] = uVar9;
              *(float *)((int)puVar1 + 0x14) = fVar6;
              *(undefined8 *)((int)puVar1 + 0xc) = uVar8;
              *(float *)(puVar1 + 1) = fVar7;
              puVar1 = puVar1 + 6;
              uVar10 = uVar10 + 2;
            } while ((uVar4 & 0x7ffffffe) != uVar10);
            if ((uVar4 & 1) == 0) goto code_r0x800d5aad;
          }
          puVar5 = puVar5 + uVar10 * 3;
          *(float *)((int)puVar5 + 0x14) = fVar6;
          *(undefined8 *)((int)puVar5 + 0xc) = uVar8;
          *(float *)(puVar5 + 1) = fVar7;
          *puVar5 = uVar9;
        }
code_r0x800d5aad:
        *(undefined1 *)(param1_00 + 0x30) = 1;
        *(undefined1 *)(*(int *)(param1_00 + 0x50) + 0x1f0) = 1;
      }
      piVar3 = piVar3 + 2;
      iVar2 = iVar2 + -8;
    } while (iVar2 != 0);
  }
  return;
}



/* F750   WASM index 750  Address 0x800d5ad4 */

void unnamed_function_750(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param1 + 0x130) != 0) {
    iVar1 = *(int *)(param1 + 0x130) << 3;
    piVar2 = *(int **)(param1 + 300);
    do {
      iVar3 = *piVar2;
      if (*(char *)(iVar3 + 0x30) == '\x01') {
        *(undefined1 *)(iVar3 + 0x30) = 0;
        *(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x1f0) = 0;
      }
      piVar2 = piVar2 + 2;
      iVar1 = iVar1 + -8;
    } while (iVar1 != 0);
  }
  return;
}



/* F751   WASM index 751  Address 0x800d5b29 */

void unnamed_function_751(int param1,double param2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = *(int *)(param1 + 0x2c);
  if (iVar2 != 0) {
    *(double *)(iVar2 + 0x90) = param2;
    puVar3 = *(undefined4 **)(iVar2 + 0x28);
    if (puVar3 != (undefined4 *)0x0) {
      iVar7 = (int)*(char *)((int)puVar3 + 0xb);
      iVar6 = puVar3[1];
      if (-1 < iVar7) {
        iVar6 = iVar7;
      }
      if (5 < iVar6) {
        puVar4 = (undefined4 *)*puVar3;
        if (-1 < iVar7) {
          puVar4 = puVar3;
        }
        piVar5 = (int *)((int)puVar4 + iVar6);
        puVar3 = puVar4;
        while (piVar1 = (int *)unnamed_function_14742(puVar3,0x61,iVar6 + -5), piVar1 != (int *)0x0)
        {
          if (*piVar1 == 0x61747461 && (short)piVar1[1] == 0x6b63) {
            if ((piVar1 != piVar5) && ((int)piVar1 - (int)puVar4 != -1)) goto code_r0x800d5bde;
            break;
          }
          puVar3 = (undefined4 *)((int)piVar1 + 1);
          iVar6 = (int)piVar5 - (int)puVar3;
          if (iVar6 < 6) break;
        }
      }
    }
    param2 = 0.0;
code_r0x800d5bde:
    *(double *)(iVar2 + 0x88) = param2;
  }
  return;
}



/* F752   WASM index 752  Address 0x800d5be9 */

void unnamed_function_752(int param1,undefined4 param2,undefined4 param3)

{
  if (*(int *)(param1 + 0x2c) != 0) {
    unnamed_function_394(*(int *)(param1 + 0x2c),param2,param3);
  }
  return;
}



/* F753   WASM index 753  Address 0x800d5c00 */

void unnamed_function_753(int param1,uint param2)

{
  int param1_00;
  undefined4 *apuStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  byte bStack_2;
  undefined1 uStack_1;
  
  if (*(byte *)(param1 + 0x311) != param2) {
    uStack_1 = (undefined1)param2;
    *(undefined1 *)(param1 + 0x311) = uStack_1;
    param1_00 = *(int *)(param1 + 0x10);
    if (param1_00 != 0) {
      iStack_8 = *(int *)(param1 + 0x2ec);
      bStack_2 = *(byte *)(param1 + 0x310) & iStack_8 != 0;
      iStack_c = 0x175cf8;
      uStack_10 = 0x1a6;
      apuStack_18[0] = (undefined4 *)export::_Znwm(0xc);
      apuStack_18[0][2] = &uStack_1;
      apuStack_18[0][1] = &bStack_2;
      *apuStack_18[0] = &iStack_8;
      unnamed_function_6816(param1_00,apuStack_18);
      if (*(uint *)(iStack_c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(apuStack_18[0]);
      }
    }
  }
  return;
}



/* F754   WASM index 754  Address 0x800d5cb8 */

void unnamed_function_754(int param1,uint param2)

{
  int param1_00;
  undefined4 *apuStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  byte bStack_2;
  undefined1 uStack_1;
  
  if ((*(int *)(param1 + 0x10) != 0) &&
     ((param2 != *(byte *)(param1 + 0x310) ||
      ((param2 != 0 && ((*(byte *)(param1 + 0x308) & 1) == 0)))))) {
    if ((param2 != 0) &&
       ((((*(char *)(param1 + 0x308) == '\0' && (*(char *)(param1 + 0x2fc) == '\x01')) &&
         (*(int *)(param1 + 0x304) == 0)) &&
        ((0 < iRam001dd6cc && dRam001df980 < 2.0) && iRam001df98c < 2)))) {
      *(undefined1 *)(param1 + 0x308) = 1;
      unnamed_function_1322(param1);
    }
    *(byte *)(param1 + 0x310) = (byte)param2;
    param1_00 = *(int *)(param1 + 0x10);
    if (param1_00 != 0) {
      uStack_1 = *(undefined1 *)(param1 + 0x311);
      iStack_8 = *(int *)(param1 + 0x2ec);
      bStack_2 = (byte)param2 & iStack_8 != 0;
      iStack_c = 0x175cf8;
      uStack_10 = 0x1a6;
      apuStack_18[0] = (undefined4 *)export::_Znwm(0xc);
      apuStack_18[0][2] = &uStack_1;
      apuStack_18[0][1] = &bStack_2;
      *apuStack_18[0] = &iStack_8;
      unnamed_function_6816(param1_00,apuStack_18);
      if (*(uint *)(iStack_c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(apuStack_18[0]);
      }
    }
  }
  return;
}



/* F755   WASM index 755  Address 0x800d5de6 */

void unnamed_function_755(int param1)

{
  int param1_00;
  undefined4 *apuStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  byte bStack_2;
  undefined1 uStack_1;
  
  if ((((*(int *)(param1 + 0x10) != 0) && (*(int *)(param1 + 0x2ec) == 0)) &&
      (*(char *)(param1 + 0x308) == '\0')) &&
     (((*(char *)(param1 + 0x2fc) == '\x01' && (*(int *)(param1 + 0x304) == 0)) &&
      ((0 < iRam001dd6cc && dRam001df980 < 2.0) && iRam001df98c < 2)))) {
    *(undefined1 *)(param1 + 0x308) = 1;
    unnamed_function_1322(param1);
    param1_00 = *(int *)(param1 + 0x10);
    if (param1_00 != 0) {
      uStack_1 = *(undefined1 *)(param1 + 0x311);
      iStack_8 = *(int *)(param1 + 0x2ec);
      bStack_2 = *(byte *)(param1 + 0x310) & iStack_8 != 0;
      iStack_c = 0x175cf8;
      uStack_10 = 0x1a6;
      apuStack_18[0] = (undefined4 *)export::_Znwm(0xc);
      apuStack_18[0][2] = &uStack_1;
      apuStack_18[0][1] = &bStack_2;
      *apuStack_18[0] = &iStack_8;
      unnamed_function_6816(param1_00,apuStack_18);
      if (*(uint *)(iStack_c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(apuStack_18[0]);
      }
    }
  }
  return;
}



/* F756   WASM index 756  Address 0x800d5ef3 */

void unnamed_function_756(int param1,undefined8 *param2)

{
  int iVar1;
  uint uVar2;
  
  *(undefined4 *)(param1 + 0x108) = 0;
  iVar1 = *(int *)(param1 + 0x10c);
  *(undefined4 *)(param1 + 0x10c) = 0x1743cc;
  uVar2 = *(uint *)(iVar1 + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x100));
  }
  *(undefined8 *)(param1 + 0x100) = *param2;
  *(undefined8 *)(param1 + 0x108) = param2[1];
  *(undefined4 *)((int)param2 + 0xc) = 0x1743cc;
  *(undefined4 *)(param2 + 1) = 0;
  return;
}



/* F757   WASM index 757  Address 0x800d5f4c */

void unnamed_function_757(int param1,int *param2,int *param3,int param4)

{
  bool bVar1;
  undefined3 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  undefined8 uVar22;
  int iVar23;
  undefined4 uStack_13c;
  undefined3 uStack_138;
  undefined1 uStack_135;
  char cStack_131;
  undefined1 auStack_130 [96];
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined2 uStack_7c;
  undefined1 uStack_7a;
  undefined1 uStack_79;
  char cStack_75;
  
  iVar17 = 0;
  iVar16 = 0;
  iVar15 = 0;
  if (param4 < 1) {
    iVar23 = 0;
  }
  else {
    iVar16 = *param2;
    if (param4 == 1) {
      iVar23 = *param3;
    }
    else {
      iVar15 = param3[1];
      iVar17 = param2[1];
      iVar23 = *param3;
    }
  }
  if ((((iVar16 != *(int *)(param1 + 0x188)) || (iVar17 != *(int *)(param1 + 0x18c))) ||
      (iVar23 != *(int *)(param1 + 400))) || (iVar15 != *(int *)(param1 + 0x194))) {
    piVar6 = *(int **)(param1 + 0x170);
    piVar14 = piVar6;
    if (*(int *)(param1 + 0x174) != 0) {
      iVar10 = *(int *)(param1 + 0x174) << 3;
      do {
        if ((piVar6[1] != 0) &&
           (piVar14 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar6[1]),
           piVar14 != (int *)0x0)) {
          iVar21 = *piVar6;
          if (iVar21 != 0) {
            *(undefined8 *)(iVar21 + 0x340) = 0x3ff0000000000000;
            *(undefined4 *)(iVar21 + 0x33c) = 0;
            piVar7 = *(int **)(iVar21 + 0x36c);
            *(undefined8 *)(iVar21 + 0x368) = 0;
            if ((piVar7 != (int *)0x0) && (iVar21 = piVar7[1], piVar7[1] = iVar21 + -1, iVar21 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar21 = piVar7[2];
              if ((iVar21 == 0) || (piVar7[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
          }
          iVar21 = piVar14[1];
          piVar14[1] = iVar21 + -1;
          if (iVar21 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
            iVar21 = piVar14[2];
            if ((iVar21 == 0) || (piVar14[2] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
            }
          }
        }
        piVar6 = piVar6 + 2;
        iVar10 = iVar10 + -8;
      } while (iVar10 != 0);
      piVar6 = *(int **)(param1 + 0x170);
      piVar14 = piVar6;
      if (*(int *)(param1 + 0x174) != 0) {
        iVar10 = *(int *)(param1 + 0x174) << 3;
        do {
          piVar14 = *(int **)((int)piVar6 + iVar10 + -4);
          if ((piVar14 != (int *)0x0) &&
             ((iVar21 = piVar14[2], iVar21 == 0 || (piVar14[2] = iVar21 + -1, iVar21 == 0)))) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
          iVar10 = iVar10 + -8;
        } while (iVar10 != 0);
        piVar14 = *(int **)(param1 + 0x170);
      }
    }
    *(int *)(param1 + 0x194) = iVar15;
    *(int *)(param1 + 400) = iVar23;
    *(int *)(param1 + 0x18c) = iVar17;
    *(int *)(param1 + 0x188) = iVar16;
    iVar17 = 0;
    *(undefined4 *)(param1 + 0x180) = 0;
    *(int *)(param1 + 0x174) = (int)piVar6 - (int)piVar14 >> 3;
    if (param4 < 1) {
      if (*(int *)(param1 + 0x174) == 0) {
        return;
      }
      auStack_90 = ZEXT816(0);
      auStack_a0 = ZEXT816(0);
      auStack_b0 = ZEXT816(0);
      goto code_r0x800d6ac0;
    }
    do {
      iVar16 = param2[iVar17];
      piVar14 = (int *)export::_Znwm(4);
      *piVar14 = iVar16;
      uVar13 = 1;
      uVar18 = 1;
      do {
        uVar8 = (int)(uVar18 * 4 + -4) >> 2;
        iVar23 = piVar14[uVar18 - 1];
        for (iVar15 = param3[iVar17]; iVar15 != 0; iVar15 = *(int *)(iVar15 + 0x20)) {
          if (iVar15 == iVar23 && iVar23 != iVar16) goto code_r0x800d64da;
        }
        iVar15 = unnamed_function_568(iVar23 + 0x204,0x130bce);
        if (iVar15 == 0) {
          *(undefined8 *)(iVar23 + 0x340) = 0x3f847ae147ae147b;
          *(int *)(iVar23 + 0x33c) = iVar16;
          uVar9 = *(undefined4 *)(iVar23 + 4);
          iVar15 = *(int *)(iVar23 + 8);
          if (iVar15 != 0) {
            *(int *)(iVar15 + 8) = *(int *)(iVar15 + 8) + 1;
          }
          iVar10 = *(int *)(param1 + 0x170);
          uVar18 = *(uint *)(param1 + 0x174);
          if (uVar18 == *(uint *)(param1 + 0x178)) {
            uVar11 = uVar18 + 1;
            if (0x1fffffff < uVar11) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar19 = uVar18 << 1;
            if (uVar18 << 1 <= uVar11) {
              uVar19 = uVar11;
            }
            uVar12 = 0x1fffffff;
            if (uVar18 < 0xfffffff) {
              uVar12 = uVar19;
            }
            if (uVar12 == 0) {
              iVar21 = 0;
            }
            else {
              if (0x1fffffff < uVar12) goto code_r0x800d6a4e;
              iVar21 = export::_Znwm(uVar12 << 3);
            }
            iVar20 = uVar18 * 8;
            ((undefined4 *)(iVar21 + iVar20))[1] = iVar15;
            *(undefined4 *)(iVar21 + iVar20) = uVar9;
            if (iVar20 != 0) {
              memory_copy(0,0,iVar20,iVar10,iVar21);
            }
            *(uint *)(param1 + 0x178) = uVar12;
            *(uint *)(param1 + 0x174) = uVar11;
            *(int *)(param1 + 0x170) = iVar21;
            if (iVar10 != 0) {
              unnamed_function_14769(iVar10);
            }
          }
          else {
            puVar5 = (undefined4 *)(iVar10 + uVar18 * 8);
            puVar5[1] = iVar15;
            *puVar5 = uVar9;
            iVar21 = iVar10;
          }
          *(int *)(param1 + 0x174) =
               (int)(((iVar21 + uVar18 * 8) - *(int *)(param1 + 0x170)) + 8) >> 3;
          iVar15 = *(int *)(param1 + 0x17c);
          uVar18 = *(uint *)(param1 + 0x180);
          if (uVar18 == *(uint *)(param1 + 0x184)) {
            uVar11 = uVar18 + 1;
            if (0x3fffffff < uVar11) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar19 = uVar18 << 1;
            if (uVar18 << 1 <= uVar11) {
              uVar19 = uVar11;
            }
            uVar12 = 0x3fffffff;
            if (uVar18 < 0x1fffffff) {
              uVar12 = uVar19;
            }
            if (uVar12 == 0) {
              iVar10 = 0;
            }
            else {
              if (0x3fffffff < uVar12) {
code_r0x800d6a4e:
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar10 = export::_Znwm(uVar12 << 2);
            }
            iVar21 = uVar18 * 4;
            *(int *)(iVar10 + iVar21) = iVar17;
            if (iVar21 != 0) {
              memory_copy(0,0,iVar21,iVar15,iVar10);
            }
            *(uint *)(param1 + 0x184) = uVar12;
            *(uint *)(param1 + 0x180) = uVar11;
            *(int *)(param1 + 0x17c) = iVar10;
            if (iVar15 != 0) {
              unnamed_function_14769(iVar15);
            }
          }
          else {
            *(int *)(iVar15 + uVar18 * 4) = iVar17;
            iVar10 = iVar15;
          }
          *(int *)(param1 + 0x180) =
               (int)(((iVar10 + uVar18 * 4) - *(int *)(param1 + 0x17c)) + 4) >> 2;
          if (*(int *)(iVar23 + 0x28) != 0) {
            iVar10 = *(int *)(iVar23 + 0x28) << 3;
            puVar5 = *(undefined4 **)(iVar23 + 0x24);
            iVar15 = uVar8 << 2;
            uVar18 = uVar8 << 1;
            piVar6 = piVar14;
            do {
              uVar9 = *puVar5;
              if (uVar8 == uVar13) {
                uVar13 = uVar8 + 1;
                if (0x3fffffff < uVar13) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar11 = uVar18;
                if (uVar18 <= uVar13) {
                  uVar11 = uVar13;
                }
                uVar13 = 0x3fffffff;
                if (uVar8 < 0x1fffffff) {
                  uVar13 = uVar11;
                }
                if (uVar13 == 0) {
                  piVar14 = (int *)0x0;
                }
                else {
                  if (0x3fffffff < uVar13) goto code_r0x800d6a4e;
                  piVar14 = (int *)export::_Znwm(uVar13 << 2);
                }
                *(undefined4 *)((int)piVar14 + iVar15) = uVar9;
                if (iVar15 != 0) {
                  memory_copy(0,0,iVar15,piVar6,piVar14);
                }
                if (piVar6 != (int *)0x0) {
                  unnamed_function_14769(piVar6);
                }
              }
              else {
                *(undefined4 *)((int)piVar6 + iVar15) = uVar9;
                piVar14 = piVar6;
              }
              iVar15 = iVar15 + 4;
              uVar18 = uVar18 + 2;
              puVar5 = puVar5 + 2;
              uVar8 = uVar8 + 1;
              iVar10 = iVar10 + -8;
              piVar6 = piVar14;
            } while (iVar10 != 0);
          }
        }
code_r0x800d64da:
        uVar18 = uVar8;
      } while (uVar8 != 0);
      if (piVar14 != (int *)0x0) {
        unnamed_function_14769(piVar14);
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 != param4);
  }
  uVar2 = uRam001510b4;
  uVar9 = uRam001510b0;
  if (*(int *)(param1 + 0x174) == 0) {
    return;
  }
  auStack_90 = ZEXT816(0);
  auStack_a0 = ZEXT816(0);
  auStack_b0 = ZEXT816(0);
  if (0 < param4) {
    iVar17 = 0;
    do {
      memory_copy(0,0,0x80,0x1750c0,auStack_130);
      piVar14 = param2 + iVar17;
      iVar16 = param3[iVar17];
      do {
        if (*piVar14 == iVar16) break;
        unnamed_function_6810(iVar16);
        unnamed_function_4139(&uStack_80,iVar16 + 0x98,auStack_130);
        memory_copy(0,0,0x80,&uStack_80,auStack_130);
        iVar16 = *(int *)(iVar16 + 0x20);
      } while (iVar16 != 0);
      *(undefined8 *)(auStack_a0 + iVar17 * 0x18) = uStack_c0;
      *(undefined1 (*) [16])(auStack_b0 + iVar17 * 0x18) = auStack_d0;
      cStack_75 = '\a';
      uStack_79 = 0;
      uStack_80 = uVar9;
      uStack_7c = (undefined2)uVar2;
      uVar3 = uStack_7c;
      uStack_7a = (undefined1)((uint3)uVar2 >> 0x10);
      uVar4 = uStack_7a;
      iVar15 = param3[iVar17] + 0x204;
      iVar16 = unnamed_function_172(iVar15,&uStack_80);
      if (iVar16 == 0) {
        bVar1 = true;
      }
      else {
        cStack_131 = '\a';
        uStack_135 = 0;
        uStack_13c = uVar9;
        uStack_138 = uVar2;
        iVar16 = unnamed_function_172(iVar15,&uStack_13c);
        if (iVar16 == 0) {
          bVar1 = true;
        }
        else {
          bVar1 = *(double *)(iVar16 + 0x18) <= 0.0;
        }
        if (cStack_131 < '\0') {
          unnamed_function_14769(uStack_13c);
        }
      }
      if (cStack_75 < '\0') {
        unnamed_function_14769(uStack_80);
      }
      iVar16 = *piVar14;
      if (bVar1) {
        piVar14 = *(int **)(iVar16 + 0x36c);
        *(undefined8 *)(iVar16 + 0x368) = 0;
        if ((piVar14 != (int *)0x0) && (iVar16 = piVar14[1], piVar14[1] = iVar16 + -1, iVar16 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar16 = piVar14[2];
          if ((iVar16 == 0) || (piVar14[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
      }
      else {
        if (*(int *)(iVar16 + 0x368) == 0) {
          puVar5 = (undefined4 *)export::_Znwm(0xc0);
          *puVar5 = 0x175d10;
          *(undefined8 *)(puVar5 + 1) = 0;
          memory_copy(0,0,0x80,0x1750c0,puVar5 + 4);
          *(undefined8 *)(puVar5 + 0x2c) = 0;
          *(undefined1 (*) [16])(puVar5 + 0x28) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar5 + 0x24) = ZEXT816(0);
          *(undefined8 *)(puVar5 + 0x2e) = 0x3f9eb851eb851eb8;
          *(undefined4 **)(iVar16 + 0x368) = puVar5 + 4;
          piVar6 = *(int **)(iVar16 + 0x36c);
          *(undefined4 **)(iVar16 + 0x36c) = puVar5;
          if ((piVar6 != (int *)0x0) && (iVar16 = piVar6[1], piVar6[1] = iVar16 + -1, iVar16 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
            iVar16 = piVar6[2];
            if ((iVar16 == 0) || (piVar6[2] = iVar16 + -1, iVar16 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
        }
        iVar23 = *(int *)(*piVar14 + 0x368);
        memory_copy(0,0,0x80,auStack_130,iVar23);
        cStack_75 = '\a';
        uStack_79 = 0;
        uStack_80 = uRam0015027b;
        uStack_7c = (undefined2)uRam0015027f;
        uStack_7a = (undefined1)((uint3)uRam0015027f >> 0x10);
        iVar16 = unnamed_function_172(iVar15,&uStack_80);
        if (iVar16 == 0) {
          uVar22 = 0;
        }
        else {
          uVar22 = *(undefined8 *)(iVar16 + 0x18);
        }
        *(undefined8 *)(iVar23 + 0x80) = uVar22;
        if (cStack_75 < '\0') {
          unnamed_function_14769(uStack_80);
        }
        cStack_75 = '\a';
        uStack_79 = 0;
        uStack_80 = uRam0014fea6;
        uStack_7c = (undefined2)uRam0014feaa;
        uStack_7a = (undefined1)((uint3)uRam0014feaa >> 0x10);
        iVar16 = unnamed_function_172(iVar15,&uStack_80);
        if (iVar16 == 0) {
          uVar22 = 0;
        }
        else {
          uVar22 = *(undefined8 *)(iVar16 + 0x18);
        }
        *(undefined8 *)(iVar23 + 0x88) = uVar22;
        if (cStack_75 < '\0') {
          unnamed_function_14769(uStack_80);
        }
        cStack_75 = '\a';
        uStack_79 = 0;
        uStack_80 = uRam0014fdf0;
        uStack_7c = (undefined2)uRam0014fdf4;
        uStack_7a = (undefined1)((uint3)uRam0014fdf4 >> 0x10);
        iVar16 = unnamed_function_172(iVar15,&uStack_80);
        if (iVar16 == 0) {
          uVar22 = 0;
        }
        else {
          uVar22 = *(undefined8 *)(iVar16 + 0x18);
        }
        *(undefined8 *)(iVar23 + 0x90) = uVar22;
        if (cStack_75 < '\0') {
          unnamed_function_14769(uStack_80);
        }
        cStack_75 = '\a';
        uStack_79 = 0;
        uStack_80 = uVar9;
        uStack_7c = uVar3;
        uStack_7a = uVar4;
        iVar16 = unnamed_function_172(iVar15,&uStack_80);
        if (iVar16 == 0) {
          uVar22 = 0;
        }
        else {
          uVar22 = *(undefined8 *)(iVar16 + 0x18);
        }
        *(undefined8 *)(iVar23 + 0x98) = uVar22;
        if (cStack_75 < '\0') {
          unnamed_function_14769(uStack_80);
        }
        cStack_75 = '\x06';
        uStack_7a = 0;
        uStack_80 = uRam0014fdcb;
        uStack_7c = uRam0014fdcf;
        iVar16 = unnamed_function_172(iVar15,&uStack_80);
        if (iVar16 == 0) {
          uVar22 = 0;
        }
        else {
          uVar22 = *(undefined8 *)(iVar16 + 0x18);
        }
        *(undefined8 *)(iVar23 + 0xa0) = uVar22;
        if (cStack_75 < '\0') {
          unnamed_function_14769(uStack_80);
        }
      }
      iVar17 = iVar17 + 1;
    } while (param4 != iVar17);
    if (*(int *)(param1 + 0x174) == 0) {
      return;
    }
  }
code_r0x800d6ac0:
  iVar16 = 0;
  iVar17 = 0;
  uVar18 = 0;
  do {
    piVar14 = (int *)(*(int *)(param1 + 0x170) + iVar17);
    iVar15 = piVar14[1];
    if ((iVar15 != 0) &&
       (piVar6 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar15), piVar6 != (int *)0x0)
       ) {
      iVar15 = *piVar14;
      if (iVar15 != 0) {
        iVar23 = *(int *)(*(int *)(param1 + 0x17c) + iVar16) * 0x18;
        *(undefined8 *)(iVar15 + 0x358) = *(undefined8 *)(auStack_a0 + iVar23);
        *(undefined1 (*) [16])(iVar15 + 0x348) = *(undefined1 (*) [16])(auStack_b0 + iVar23);
      }
      iVar15 = piVar6[1];
      piVar6[1] = iVar15 + -1;
      if (iVar15 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar15 = piVar6[2];
        if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
    iVar16 = iVar16 + 4;
    iVar17 = iVar17 + 8;
    uVar18 = uVar18 + 1;
  } while (uVar18 < *(uint *)(param1 + 0x174));
  return;
}



/* F758   WASM index 758  Address 0x800d6b9c */

/* WARNING: Removing unreachable block (ram,0x800db6e7) */

void unnamed_function_758(int param1,double param2)

{
  bool bVar1;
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
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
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
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined3 uVar66;
  undefined8 *puVar67;
  uint uVar68;
  int *piVar69;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined4 in_register_20000004;
  undefined4 uVar72;
  undefined1 (*pauVar73) [16];
  int iVar74;
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  bool bVar92;
  int *piVar93;
  undefined4 *puVar94;
  char *pcVar95;
  char *pcVar96;
  char *pcVar97;
  char *pcVar98;
  char *pcVar99;
  char *pcVar100;
  char *pcVar101;
  char *pcVar102;
  char *pcVar103;
  undefined4 uVar104;
  ulonglong *puVar105;
  int iVar106;
  uint *puVar107;
  short *psVar108;
  undefined1 (*pauVar110) [16];
  int *piVar111;
  int *piVar112;
  int *piVar113;
  int *piVar114;
  byte *pbVar115;
  int *piVar116;
  int *piVar117;
  uint uVar118;
  int iVar119;
  uint uVar120;
  int iVar121;
  int *piVar122;
  double dVar123;
  undefined1 unaff_s0o [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  double dVar124;
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  undefined1 auVar184 [16];
  undefined1 auVar185 [16];
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar233 [12];
  undefined1 auVar188 [16];
  undefined1 auVar189 [16];
  undefined1 auVar190 [16];
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  double *pdVar109;
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  undefined1 auVar195 [16];
  undefined1 auVar196 [16];
  undefined1 auVar197 [16];
  undefined1 auVar198 [16];
  undefined1 auVar199 [16];
  undefined1 auVar200 [16];
  undefined1 auVar201 [16];
  undefined1 auVar202 [16];
  undefined1 auVar203 [16];
  undefined1 auVar204 [16];
  undefined1 auVar205 [16];
  undefined1 auVar206 [16];
  undefined1 auVar207 [16];
  undefined1 auVar208 [16];
  undefined1 auVar209 [16];
  undefined1 auVar210 [16];
  undefined1 auVar211 [16];
  undefined1 auVar212 [16];
  undefined1 auVar213 [16];
  undefined1 auVar214 [16];
  undefined1 auVar215 [16];
  undefined1 auVar216 [16];
  undefined1 auVar217 [16];
  undefined1 auVar218 [16];
  undefined1 auVar219 [16];
  undefined1 auVar220 [16];
  undefined1 auVar221 [16];
  undefined1 auVar222 [16];
  undefined1 auVar223 [16];
  undefined1 auVar224 [16];
  undefined1 auVar225 [16];
  undefined1 auVar226 [16];
  undefined1 auVar227 [16];
  undefined1 auVar228 [16];
  undefined1 auVar229 [16];
  undefined1 auVar230 [16];
  undefined1 auVar231 [16];
  undefined1 auVar232 [16];
  undefined1 uVar234;
  int iVar235;
  int iVar236;
  int iVar237;
  uint uVar238;
  uint uVar239;
  uint uVar240;
  uint uVar241;
  int iVar242;
  undefined4 *puVar243;
  int iVar244;
  ulonglong uVar245;
  undefined1 uVar286;
  undefined1 uVar287;
  undefined1 unaff_s1o [16];
  undefined1 auVar246 [16];
  undefined1 auVar247 [16];
  undefined1 auVar248 [16];
  undefined1 auVar249 [16];
  undefined1 auVar250 [16];
  undefined1 auVar251 [16];
  undefined1 auVar252 [16];
  undefined1 auVar253 [16];
  undefined1 auVar254 [16];
  undefined1 auVar255 [16];
  undefined1 auVar256 [16];
  undefined1 auVar257 [16];
  undefined1 auVar258 [16];
  undefined1 auVar259 [16];
  undefined1 auVar260 [16];
  undefined1 auVar261 [16];
  undefined1 auVar262 [16];
  undefined1 auVar263 [16];
  undefined1 auVar264 [16];
  undefined1 auVar265 [16];
  undefined1 auVar266 [16];
  undefined1 auVar267 [16];
  undefined1 auVar289 [12];
  undefined1 auVar268 [16];
  undefined1 auVar269 [16];
  undefined1 auVar270 [16];
  undefined1 auVar271 [16];
  undefined1 auVar272 [16];
  undefined1 auVar273 [16];
  undefined1 auVar274 [16];
  undefined1 auVar275 [16];
  undefined1 auVar276 [16];
  undefined1 uVar288;
  undefined1 auVar277 [16];
  undefined1 auVar278 [16];
  undefined1 auVar279 [16];
  undefined1 auVar280 [16];
  undefined1 auVar281 [16];
  undefined1 auVar282 [16];
  undefined1 auVar283 [16];
  undefined1 auVar284 [16];
  undefined1 auVar285 [16];
  uint uVar290;
  uint uVar291;
  uint uVar292;
  double dVar293;
  double dVar297;
  undefined1 unaff_s2o [16];
  double dVar294;
  undefined1 auVar298 [16];
  undefined1 auVar299 [16];
  undefined1 auVar300 [16];
  undefined1 auVar301 [16];
  undefined1 auVar302 [16];
  undefined1 auVar303 [16];
  undefined1 auVar304 [16];
  undefined1 auVar305 [16];
  undefined1 auVar306 [16];
  undefined1 auVar307 [16];
  undefined1 auVar308 [16];
  undefined1 auVar309 [16];
  double dVar295;
  undefined1 auVar310 [16];
  undefined1 auVar311 [16];
  undefined1 auVar312 [16];
  undefined1 auVar313 [16];
  undefined1 auVar314 [16];
  double dVar296;
  undefined1 auVar315 [16];
  undefined1 auVar316 [16];
  undefined1 auVar317 [16];
  undefined1 auVar318 [16];
  undefined1 auVar319 [16];
  undefined1 auVar320 [16];
  undefined1 auVar321 [16];
  undefined1 auVar322 [16];
  undefined1 auVar323 [16];
  undefined1 auVar324 [16];
  undefined1 auVar325 [16];
  undefined1 auVar326 [16];
  undefined1 auVar327 [16];
  undefined1 auVar328 [16];
  undefined1 auVar329 [16];
  undefined1 auVar330 [16];
  undefined1 auVar331 [16];
  undefined1 auVar332 [16];
  undefined1 auVar333 [16];
  undefined1 uVar334;
  undefined1 uVar335;
  undefined1 uVar336;
  undefined1 uVar337;
  undefined1 uVar338;
  undefined1 uVar339;
  undefined1 uVar340;
  undefined1 uVar341;
  undefined1 uVar342;
  undefined1 uVar343;
  undefined1 uVar344;
  undefined1 uVar345;
  undefined1 auStack_b0 [11];
  char cStack_a5;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  undefined3 uStack_88;
  undefined1 uStack_85;
  char cStack_81;
  double dStack_80;
  double dStack_78;
  double dStack_70;
  undefined1 auStack_60 [16];
  double dStack_50;
  int iStack_48;
  undefined4 uStack_44;
  int aiStack_40 [4];
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined4 uStack_2d;
  uint uStack_29;
  char cStack_25;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  
  auVar168._0_8_ = (double)CONCAT44(in_register_20000004,param1);
  piVar69 = (int *)0x0;
  auVar186._0_8_ = 0.0;
  auVar320._4_12_ = unaff_s0o._4_12_;
  auVar298._8_8_ = unaff_s0o._8_8_;
  auVar184._4_12_ = unaff_s1o._4_12_;
  auVar184._0_4_ = 0x10;
  piVar93 = *(int **)(param1 + 0x408);
  if (piVar93 != (int *)0x0) {
    auVar152._0_4_ = piVar93[1];
    if (auVar152._0_4_ != 0) {
      piVar117 = (int *)*piVar93;
      uVar68 = auVar152._0_4_ * 0x30 - 0x30;
      piVar122 = piVar117;
      if ((uVar68 / 0x30 & 1) == 0) {
        if ((char)piVar117[10] == '\x01') {
          auVar192._0_4_ = *piVar117;
          *(undefined8 *)(auVar192._0_4_ + 0x40) = *(undefined8 *)(piVar117 + 8);
          auVar184 = *(undefined1 (*) [16])(piVar117 + 4);
          *(undefined1 (*) [16])(auVar192._0_4_ + 0x30) = auVar184;
          *(undefined1 *)(piVar117 + 10) = 0;
        }
        piVar122 = piVar117 + 0xc;
      }
      auVar184._0_4_ = 0x30;
      if (0x2f < uVar68) {
        auVar184._0_4_ = auVar152._0_4_ * 0x30;
        do {
          if ((char)piVar122[10] == '\x01') {
            auVar192._0_4_ = *piVar122;
            *(undefined8 *)(auVar192._0_4_ + 0x40) = *(undefined8 *)(piVar122 + 8);
            unaff_s2o._0_4_ = (int *)0x10;
            auVar184 = *(undefined1 (*) [16])(piVar122 + 4);
            *(undefined1 (*) [16])(auVar192._0_4_ + 0x30) = auVar184;
            *(char *)(piVar122 + 10) = '\0';
          }
          if ((char)piVar122[0x16] == '\x01') {
            auVar192._0_4_ = piVar122[0xc];
            *(undefined8 *)(auVar192._0_4_ + 0x40) = *(undefined8 *)(piVar122 + 0x14);
            unaff_s2o._0_4_ = (int *)0xffffffc0;
            auVar184 = *(undefined1 (*) [16])(piVar122 + 0x10);
            *(undefined1 (*) [16])(auVar192._0_4_ + 0x30) = auVar184;
            *(char *)(piVar122 + 0x16) = '\0';
          }
          piVar122 = piVar122 + 0x18;
          auVar184._0_4_ = piVar117 + auVar152._0_4_ * 0xc;
        } while (piVar122 != piVar117 + auVar152._0_4_ * 0xc);
      }
    }
    auVar152._0_4_ = piVar93[4];
    if (auVar152._0_4_ != 0) {
      piVar122 = (int *)piVar93[3];
      uVar68 = auVar152._0_4_ * 0x30 - 0x30;
      piVar93 = piVar122;
      if ((uVar68 / 0x30 & 1) == 0) {
        if ((char)piVar122[10] == '\x01') {
          auVar192._0_4_ = *piVar122;
          *(undefined8 *)(auVar192._0_4_ + 0x40) = *(undefined8 *)(piVar122 + 8);
          auVar184 = *(undefined1 (*) [16])(piVar122 + 4);
          *(undefined1 (*) [16])(auVar192._0_4_ + 0x30) = auVar184;
          *(undefined1 *)(piVar122 + 10) = 0;
        }
        piVar93 = piVar122 + 0xc;
      }
      auVar184._0_4_ = 0x30;
      if (0x2f < uVar68) {
        auVar184._0_4_ = auVar152._0_4_ * 0x30;
        do {
          if ((char)piVar93[10] == '\x01') {
            auVar192._0_4_ = *piVar93;
            *(undefined8 *)(auVar192._0_4_ + 0x40) = *(undefined8 *)(piVar93 + 8);
            unaff_s2o._0_4_ = (int *)0x10;
            auVar184 = *(undefined1 (*) [16])(piVar93 + 4);
            *(undefined1 (*) [16])(auVar192._0_4_ + 0x30) = auVar184;
            *(char *)(piVar93 + 10) = '\0';
          }
          if ((char)piVar93[0x16] == '\x01') {
            auVar192._0_4_ = piVar93[0xc];
            *(undefined8 *)(auVar192._0_4_ + 0x40) = *(undefined8 *)(piVar93 + 0x14);
            unaff_s2o._0_4_ = (int *)0xffffffc0;
            auVar184 = *(undefined1 (*) [16])(piVar93 + 0x10);
            *(undefined1 (*) [16])(auVar192._0_4_ + 0x30) = auVar184;
            *(char *)(piVar93 + 0x16) = '\0';
          }
          piVar93 = piVar93 + 0x18;
          auVar184._0_4_ = piVar122 + auVar152._0_4_ * 0xc;
        } while (piVar93 != piVar122 + auVar152._0_4_ * 0xc);
      }
    }
  }
  auVar152._0_4_ = *(int *)(param1 + 0x2c);
  if (auVar152._0_4_ != 0) {
    auVar184._0_8_ = param2;
    unaff_s2o._0_4_ = (int *)(param1 + 0x100);
    auVar168._0_8_ = (double)CONCAT44(in_register_20000004,auVar152._0_4_);
    unnamed_function_396(auVar152._0_4_,param2,unaff_s2o._0_4_);
  }
  auVar246._4_12_ = auVar184._4_12_;
  auVar152._0_4_ = *(int *)(param1 + 0x408);
  if (auVar152._0_4_ != 0) {
    auVar168._0_8_ = (double)CONCAT44((int)((ulonglong)auVar168._0_8_ >> 0x20),auVar152._0_4_);
    unnamed_function_1193(auVar152._0_4_);
  }
  puVar94 = *(undefined4 **)(param1 + 0x34);
  if (((puVar94 != (undefined4 *)0x0) &&
      (auVar152._0_4_ = *(int *)(param1 + 0x2c), auVar152._0_4_ != 0)) &&
     (auVar192._0_4_ = puVar94[3], auVar192._0_4_ != 0)) {
    pcVar95 = *(char **)(auVar152._0_4_ + 0x28);
    if (pcVar95 != (char *)0x0) {
      uVar118 = (uint)pcVar95[0xb];
      uVar68 = *(uint *)(pcVar95 + 4);
      if (-1 < (int)uVar118) {
        uVar68 = uVar118;
      }
      auVar246._0_4_ = 6;
      if (uVar68 < 6) {
        iVar119 = *(int *)(auVar152._0_4_ + 0x38);
        if (iVar119 == 0) {
          bVar92 = true;
        }
        else {
code_r0x800d7066:
          auVar298._0_8_ = *(double *)(iVar119 + 0x30);
          auVar3._8_8_ = 0;
          auVar3._0_8_ = auVar246._8_8_;
          auVar246._4_12_ = SUB1612(auVar3 << 0x40,4);
          bVar92 = auVar298._0_8_ <= 0.0;
          auVar320._4_12_ = auVar298._4_12_;
        }
      }
      else {
        pcVar96 = *(char **)pcVar95;
        if (-1 < (int)uVar118) {
          pcVar96 = pcVar95;
        }
        pcVar97 = pcVar96 + 5;
        unaff_s2o._0_4_ = (int *)0x6;
        pcVar98 = pcVar96 + 6;
        pcVar103 = pcVar96;
        do {
          for (; pcVar99 = pcVar103 + 5, *pcVar99 == '_'; pcVar103 = pcVar103 + -1) {
            if (((pcVar103[4] == 'd') && (pcVar103[3] == 'r')) &&
               ((pcVar103[2] == 'a' && ((pcVar103[1] == 'o' && (*pcVar103 == 'b')))))) {
              if ((pcVar98 != pcVar103) && (auVar246._0_4_ = pcVar96, pcVar103 == pcVar96))
              goto code_r0x800d7039;
              goto code_r0x800d6ecd;
            }
            if (pcVar99 == pcVar97) goto code_r0x800d6ecd;
          }
          pcVar103 = pcVar103 + -1;
        } while (pcVar99 != pcVar97);
code_r0x800d6ecd:
        auVar246._0_4_ = 8;
        pcVar103 = pcVar98;
        if (7 < uVar68) {
          pcVar100 = pcVar96 + 7;
          unaff_s2o._0_4_ = (int *)0x8;
          auVar246._0_4_ = 8;
          pcVar101 = pcVar96 + 8;
          pcVar99 = pcVar101;
          do {
            auVar246._0_4_ = 8;
            pcVar102 = pcVar99 + -8;
            while( true ) {
              pcVar99 = pcVar102 + 7;
              if (*pcVar99 == '_') break;
              pcVar102 = pcVar102 + -1;
              auVar246._0_4_ = pcVar100;
              if (pcVar99 == pcVar100) goto code_r0x800d6fac;
            }
            if ((((((pcVar102[6] == 'r') && (pcVar102[5] == 'e')) && (pcVar102[4] == 't')) &&
                 ((pcVar102[3] == 'o' && (pcVar102[2] == 'o')))) && (pcVar102[1] == 'c')) &&
               (*pcVar102 == 's')) {
              auVar246._0_4_ = pcVar101;
              if ((pcVar102 != pcVar101) && (auVar246._0_4_ = pcVar96, pcVar102 == pcVar96))
              goto code_r0x800d7039;
              break;
            }
            auVar246._0_4_ = pcVar100;
          } while (pcVar99 != pcVar100);
        }
code_r0x800d6fac:
        do {
          auVar246._0_4_ = 6;
          pcVar99 = pcVar103 + -6;
          while( true ) {
            pcVar103 = pcVar99 + 5;
            if (*pcVar103 == '_') break;
            pcVar99 = pcVar99 + -1;
            auVar246._0_4_ = pcVar97;
            if (pcVar103 == pcVar97) goto code_r0x800d704a;
          }
          if ((((pcVar99[4] == 'e') && (pcVar99[3] == 'n')) && (pcVar99[2] == 'o')) &&
             ((pcVar99[1] == 'r' && (*pcVar99 == 'd')))) {
            auVar246._0_4_ = pcVar99;
            if ((pcVar98 != pcVar99) && (auVar246._0_4_ = pcVar96, pcVar99 == pcVar96))
            goto code_r0x800d7039;
            break;
          }
          auVar246._0_4_ = pcVar97;
        } while (pcVar103 != pcVar97);
code_r0x800d704a:
        iVar119 = *(int *)(auVar152._0_4_ + 0x38);
        if (iVar119 != 0) goto code_r0x800d7066;
        bVar92 = true;
      }
      auVar298._8_8_ = auVar320._8_8_;
      unaff_s2o._0_4_ = (int *)CONCAT31(0,pcVar95[0xb] < 0);
      iVar119 = *(int *)(pcVar95 + 4);
      if (unaff_s2o._0_4_ == (int *)0x0) {
        iVar119 = (int)pcVar95[0xb];
      }
      if (4 < iVar119) {
        pcVar96 = *(char **)pcVar95;
        if (unaff_s2o._0_4_ == (int *)0x0) {
          pcVar96 = pcVar95;
        }
        piVar93 = (int *)(pcVar96 + iVar119);
        pcVar95 = pcVar96;
        while( true ) {
          unaff_s2o._0_4_ = (int *)(iVar119 + -4);
          auVar168._0_8_ = (double)CONCAT44((int)((ulonglong)auVar168._0_8_ >> 0x20),pcVar95);
          piVar122 = (int *)unnamed_function_14742(pcVar95,0x73,unaff_s2o._0_4_);
          if (piVar122 == (int *)0x0) break;
          unaff_s2o._0_4_ = (int *)0x64;
          if (*piVar122 == 0x6e617473 && (char)piVar122[1] == 'd') {
            if ((piVar122 != piVar93) && ((bool)((int)piVar122 - (int)pcVar96 != -1 & bVar92))) {
              if (*(char *)(puVar94 + 8) == '\0') {
                if (*(int *)(auVar152._0_4_ + 0x30) != 0) goto code_r0x800d718b;
                *(undefined2 *)(puVar94 + 8) = 0x101;
              }
              auVar247._4_12_ = auVar246._4_12_;
              auVar247._0_4_ = 1;
              if ((*(char *)(auVar152._0_4_ + 0x68) != '\x01') ||
                 (*(int *)(auVar152._0_4_ + 0x70) == 0)) goto code_r0x800d7171;
              iVar119 = *(int *)(auVar152._0_4_ + 0x70) * 0x18;
              auVar247._0_4_ = 0x10;
              pdVar109 = (double *)(*(int *)(auVar152._0_4_ + 0x6c) + 0x10);
              goto code_r0x800d7143;
            }
            break;
          }
          unaff_s2o._0_4_ = (int *)0x1;
          pcVar95 = (char *)((int)piVar122 + 1);
          iVar119 = (int)piVar93 - (int)pcVar95;
          if (iVar119 < 5) break;
        }
      }
    }
    *(undefined1 *)(puVar94 + 8) = 0;
code_r0x800d718b:
    auVar141._0_8_ = *(double *)(puVar94 + 6);
    if (0.0 < auVar141._0_8_) {
      auVar141._0_8_ = auVar141._0_8_ + param2 / -0.15;
      auVar26._8_8_ = 0;
      auVar26._0_8_ = unaff_s2o._8_8_;
      unaff_s2o = auVar26 << 0x40;
      if (auVar141._0_8_ <= 0.0) {
        auVar141._0_8_ = 0.0;
      }
      *(double *)(puVar94 + 6) = auVar141._0_8_;
    }
    auVar126._8_8_ = auVar298._8_8_;
    auVar126._0_8_ = auVar141._0_8_;
    auVar35._8_8_ = 0;
    auVar35._0_8_ = auVar246._8_8_;
    auVar246._4_12_ = SUB1612(auVar35 << 0x40,4);
    auVar320._4_12_ = auVar126._4_12_;
    if (0.0 < auVar141._0_8_) goto code_r0x800d71dc;
    goto code_r0x800d7fa5;
  }
  goto code_r0x800d7fb0;
code_r0x800d7039:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar246._8_8_;
  *(undefined8 *)(puVar94 + 6) = 0;
  auVar246._4_12_ = SUB1612(auVar2 << 0x40,4);
  *(undefined1 *)(puVar94 + 8) = 0;
  goto code_r0x800d7fa5;
  while( true ) {
    pdVar109 = pdVar109 + 3;
    auVar247._0_4_ = 0x18;
    iVar119 = iVar119 + -0x18;
    if (iVar119 == 0) break;
code_r0x800d7143:
    auVar125._8_8_ = auVar320._8_8_;
    auVar125._0_8_ = *pdVar109;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = auVar247._8_8_;
    auVar320._4_12_ = auVar125._4_12_;
    auVar247._4_12_ = SUB1612(auVar4 << 0x40,4);
    if (0.0 < auVar125._0_8_) {
      auVar247._0_4_ = 1;
      *(undefined1 *)((int)puVar94 + 0x21) = 1;
      break;
    }
  }
code_r0x800d7171:
  auVar248._8_8_ = auVar247._8_8_;
  auVar248._0_8_ = 0x3ff0000000000000;
  auVar246._4_12_ = auVar248._4_12_;
  *(undefined8 *)(puVar94 + 6) = 0x3ff0000000000000;
code_r0x800d71dc:
  auVar192._0_4_ = auVar192._0_4_ * 0x28;
  piVar93 = (int *)puVar94[2];
  auVar152._0_4_ = *(int *)*puVar94;
  auVar184 = unaff_s2o;
  do {
    uVar104 = (undefined4)((ulonglong)auVar168._0_8_ >> 0x20);
    iVar119 = 0;
    iVar242 = *(int *)(*piVar93 + 0x20);
    unaff_s2o._4_12_ = auVar184._4_12_;
    auVar176._0_4_ = iVar242;
    if (iVar242 == auVar152._0_4_) {
      auVar176._0_4_ = 0;
    }
    uVar68 = 0;
    uVar118 = uRam001df79c;
    if (auVar176._0_4_ == 0) {
      memory_copy(0,0,0x80,0x176b28,0x1dd320);
    }
    else {
      do {
        uVar238 = uVar68 + 1;
        if (uVar118 <= uVar68) {
          auVar168._0_8_ = (double)CONCAT44((int)((ulonglong)auVar168._0_8_ >> 0x20),0x1df798);
          unnamed_function_404(0x1df798,uVar238);
          uVar118 = uRam001df79c;
        }
        uVar104 = (undefined4)((ulonglong)auVar168._0_8_ >> 0x20);
        *(int *)(iRam001df798 + iVar119) = iVar242;
        iVar119 = iVar119 + 4;
        iVar242 = *(int *)(iVar242 + 0x20);
      } while ((iVar242 != 0) && (uVar68 = uVar238, iVar242 != auVar152._0_4_));
      memory_copy(0,0,0x80,0x176b28,0x1dd320);
      if (uVar238 != 0) {
        auVar176._0_4_ = -uVar238;
        do {
          iVar119 = iVar119 + -4;
          uVar104 = (undefined4)((ulonglong)auVar168._0_8_ >> 0x20);
          unnamed_function_6810(*(undefined4 *)(iRam001df798 + iVar119));
          auVar168._0_8_ = (double)CONCAT44(uVar104,auStack_90);
          unnamed_function_4139(auStack_90,0x1dd320,*(int *)(iRam001df798 + iVar119) + 0x98);
          uVar104 = (undefined4)((ulonglong)auVar168._0_8_ >> 0x20);
          memory_copy(0,0,0x80,auStack_90,0x1dd320);
          auVar176._0_4_ = auVar176._0_4_ + 1;
        } while (auVar176._0_4_ != 0);
      }
    }
    unnamed_function_6810(*piVar93);
    unnamed_function_4139(auStack_90,0x1dd320,*piVar93 + 0x98);
    memory_copy(0,0,0x80,auStack_90,0x1dd3a0);
    unnamed_function_6810(piVar93[2]);
    unnamed_function_4139(auStack_90,0x1dd3a0,piVar93[2] + 0x98);
    memory_copy(0,0,0x80,auStack_90,0x1dd420);
    unnamed_function_6810(piVar93[4]);
    auVar168._0_8_ = (double)CONCAT44(uVar104,auStack_90);
    unnamed_function_4139(auStack_90,0x1dd420,piVar93[4] + 0x98);
    unaff_s2o._0_4_ = (int *)0x80;
    memory_copy(0,0,0x80,auStack_90,0x1dd4a0);
    auVar249._8_8_ = auVar246._8_8_;
    dRam001df7a8 = dRam001dd400;
    dRam001df7b0 = dRam001dd408;
    dRam001df7b8 = dRam001dd410;
    dRam001df7c0 = dRam001dd480;
    dRam001df7c8 = dRam001dd488;
    dRam001df7d0 = dRam001dd490;
    dRam001df7d8 = dRam001dd500;
    dRam001df7e0 = dRam001dd508;
    dRam001df7e8 = dRam001dd510;
    auVar127._8_8_ = auVar320._8_8_;
    auVar127._0_8_ = dRam001dd500;
    auVar320._4_12_ = auVar127._4_12_;
    if (*(char *)((int)puVar94 + 0x21) == '\x01') {
      *(double *)(piVar93 + 6) = dRam001dd500;
      auVar249._0_8_ = dRam001df7e8;
      *(double *)(piVar93 + 8) = dRam001df7e8;
    }
    else {
      dRam001df7f8 = dRam001dd508;
      unaff_s2o._8_8_ = auVar184._8_8_;
      dRam001df7f0 = (*(double *)(piVar93 + 6) - dRam001dd500) * *(double *)(puVar94 + 6) +
                     dRam001dd500;
      dRam001df800 = *(double *)(puVar94 + 6) * (*(double *)(piVar93 + 8) - dRam001dd510) +
                     dRam001dd510;
      unaff_s2o._0_8_ = (dRam001dd508 - dRam001dd508) * (dRam001dd508 - dRam001dd508);
      auVar128._0_8_ =
           (dRam001df800 - dRam001dd510) * (dRam001df800 - dRam001dd510) +
           (dRam001df7f0 - dRam001dd500) * (dRam001df7f0 - dRam001dd500) + unaff_s2o._0_8_;
      auVar128._8_8_ = auVar127._8_8_;
      auVar249._0_8_ = 1e-08;
      auVar320._4_12_ = auVar128._4_12_;
      if (1e-08 <= auVar128._0_8_) {
        auVar168._0_8_ = (double)CONCAT44((int)((ulonglong)auVar168._0_8_ >> 0x20),0x1dd4a0);
        unnamed_function_4141(0x1dd4a0,0x1df808,0x1dd520,0x1df820);
        auVar169._0_8_ = dRam001df800;
        dVar296 = dRam001df7f8;
        dVar297 = dRam001df7f0;
        auVar231._0_8_ = dRam001df7e8;
        auVar214._0_8_ = dRam001df7e0;
        auVar191._0_8_ = dRam001df7d8;
        auVar182._0_8_ = dRam001df7b8;
        auVar175._0_8_ = dRam001df7b0;
        auVar141._0_8_ = dRam001df7a8;
        uVar104 = (undefined4)((ulonglong)auVar168._0_8_ >> 0x20);
        dVar295 = dRam001df7b8 - dRam001df7d0;
        dVar124 = dRam001df7a8 - dRam001df7c0;
        dVar293 = dRam001df7b0 - dRam001df7c8;
        unaff_s2o._0_8_ = dVar293 * dVar293;
        auVar171._0_8_ = dVar295 * dVar295 + dVar124 * dVar124 + unaff_s2o._0_8_;
        auVar129._0_8_ = SQRT(auVar171._0_8_);
        auVar129._8_8_ = auVar127._8_8_;
        auVar249._0_8_ = 1e-05;
        auVar320._4_12_ = auVar129._4_12_;
        if (1e-05 <= auVar129._0_8_) {
          unaff_s2o._0_8_ = (dRam001df7c8 - dRam001df7e0) * (dRam001df7c8 - dRam001df7e0);
          auVar130._0_8_ =
               SQRT((dRam001df7d0 - dRam001df7e8) * (dRam001df7d0 - dRam001df7e8) +
                    (dRam001df7c0 - dRam001df7d8) * (dRam001df7c0 - dRam001df7d8) + unaff_s2o._0_8_)
          ;
          auVar130._8_8_ = auVar127._8_8_;
          auVar249._0_8_ = 1e-05;
          auVar320._4_12_ = auVar130._4_12_;
          if (1e-05 <= auVar130._0_8_) {
            dRam001df860 = dRam001df7e8 - dRam001df7d0;
            dRam001df858 = dRam001df7e0 - dRam001df7c8;
            dRam001df850 = dRam001df7d8 - dRam001df7c0;
            dRam001df868 = dVar293 * dRam001df860 - dVar295 * dRam001df858;
            dRam001df870 = dVar295 * dRam001df850 - dVar124 * dRam001df860;
            dRam001df878 = dVar124 * dRam001df858 - dVar293 * dRam001df850;
            auVar131._0_8_ =
                 dRam001df878 * dRam001df878 +
                 dRam001df868 * dRam001df868 + dRam001df870 * dRam001df870;
            auVar131._8_8_ = auVar127._8_8_;
            auVar132._4_12_ = auVar131._4_12_;
            auVar132._0_4_ = CONCAT31(0,auVar131._0_8_ <= 1e-10);
            if (auVar132._0_4_ == 0) {
              dVar123 = ABS(auVar129._0_8_ - auVar130._0_8_) + 0.001;
              auVar168._0_8_ = auVar129._0_8_ + auVar130._0_8_ + -0.001;
              dVar294 = SQRT((dRam001df7b8 - dRam001df800) * (dRam001df7b8 - dRam001df800) +
                             (dRam001df7a8 - dRam001df7f0) * (dRam001df7a8 - dRam001df7f0) +
                             (dRam001df7b0 - dRam001df7f8) * (dRam001df7b0 - dRam001df7f8));
              if (dVar294 <= auVar168._0_8_) {
                auVar168._0_8_ = dVar294;
              }
              if (dVar123 <= dVar294) {
                dVar123 = auVar168._0_8_;
              }
              auVar168._0_8_ = 1.0 / SQRT(auVar131._0_8_);
              dRam001df870 = dRam001df870 * auVar168._0_8_;
              dRam001df868 = dRam001df868 * auVar168._0_8_;
              dRam001df878 = dRam001df878 * auVar168._0_8_;
              auVar168._0_8_ = 1.5707963267948966;
              auVar133._0_8_ =
                   (dRam001df860 * dRam001df860 +
                   dRam001df850 * dRam001df850 + dRam001df858 * dRam001df858) * auVar171._0_8_;
              auVar133._8_8_ = auVar127._8_8_;
              auVar134._4_12_ = auVar133._4_12_;
              auVar134._0_4_ = CONCAT31(0,auVar133._0_8_ != 0.0);
              dRam001df838 = dVar124;
              dRam001df840 = dVar293;
              dRam001df848 = dVar295;
              if (auVar134._0_4_ != 0) {
                dVar295 = (dVar295 * dRam001df860 + dVar124 * dRam001df850 + dRam001df858 * dVar293)
                          / SQRT(auVar133._0_8_);
                auVar168._0_8_ = 1.0;
                if (dVar295 <= 1.0) {
                  auVar168._0_8_ = dVar295;
                }
                auVar171._0_8_ = -1.0;
                if (-1.0 <= dVar295) {
                  auVar171._0_8_ = auVar168._0_8_;
                }
                auVar168._0_8_ = unnamed_function_14690(auVar171._0_8_);
                auVar134._8_8_ = auVar127._8_8_;
                auVar134._0_8_ = auVar168._0_8_;
              }
              auVar135._8_8_ = auVar134._8_8_;
              auVar171._0_8_ =
                   ((auVar129._0_8_ * auVar129._0_8_ + auVar130._0_8_ * auVar130._0_8_) -
                   dVar123 * dVar123) / ((auVar129._0_8_ + auVar129._0_8_) * auVar130._0_8_);
              dVar295 = 1.0;
              if (auVar171._0_8_ <= 1.0) {
                dVar295 = auVar171._0_8_;
              }
              dVar124 = -1.0;
              if (-1.0 <= auVar171._0_8_) {
                dVar124 = dVar295;
              }
              dVar295 = unnamed_function_14690(dVar124);
              uVar104 = (undefined4)((ulonglong)dVar124 >> 0x20);
              auVar135._0_8_ = ABS(dVar295 - auVar168._0_8_);
              auVar132._4_12_ = auVar135._4_12_;
              auVar132._0_4_ = CONCAT31(0,auVar135._0_8_ <= 1e-06);
              if (auVar132._0_4_ == 0) {
                unnamed_function_4141(0x1dd3a0,0x1df808,0x1dd540,0x1df820);
                auVar141._0_8_ = (dVar295 - auVar168._0_8_) * 0.5;
                auVar175._0_8_ = unnamed_function_14698(auVar141._0_8_);
                auVar168._0_8_ = dRam001df868;
                dRam001dd578 = auVar175._0_8_;
                dRam001dd570 = unnamed_function_14710(auVar141._0_8_);
                dRam001dd560 = auVar168._0_8_ * dRam001dd570;
                dRam001dd568 = dRam001dd570 * dRam001df870;
                dRam001dd570 = dRam001dd570 * dRam001df878;
                iVar119 = piVar93[2];
                auVar168._0_8_ =
                     dRam001dd550 * dRam001dd570 +
                     dRam001dd548 * dRam001dd568 +
                     auVar175._0_8_ * dRam001dd558 + dRam001dd560 * dRam001dd540;
                auVar182._0_8_ =
                     dRam001dd550 * dRam001dd568 +
                     ((dRam001dd560 * dRam001dd558 - dRam001dd540 * auVar175._0_8_) -
                     dRam001dd548 * dRam001dd570);
                auVar191._0_8_ =
                     dRam001dd540 * dRam001dd570 +
                     ((dRam001dd568 * dRam001dd558 - dRam001dd548 * auVar175._0_8_) -
                     dRam001dd550 * dRam001dd560);
                auVar214._0_8_ =
                     dRam001dd548 * dRam001dd560 +
                     ((dRam001dd570 * dRam001dd558 - dRam001dd550 * auVar175._0_8_) -
                     dRam001dd540 * dRam001dd568);
                auVar175._0_8_ =
                     ((auVar168._0_8_ * dRam001dd558 - auVar182._0_8_ * dRam001dd540) -
                     auVar191._0_8_ * dRam001dd548) - auVar214._0_8_ * dRam001dd550;
                auVar231._0_8_ = *(double *)(iVar119 + 0x60);
                dVar297 = (auVar191._0_8_ * dRam001dd550 +
                          auVar182._0_8_ * dRam001dd558 + dRam001dd540 * auVar168._0_8_) -
                          auVar214._0_8_ * dRam001dd548;
                auVar169._0_8_ = *(double *)(iVar119 + 0x48);
                dVar296 = (auVar214._0_8_ * dRam001dd540 +
                          auVar191._0_8_ * dRam001dd558 + dRam001dd548 * auVar168._0_8_) -
                          auVar182._0_8_ * dRam001dd550;
                dVar295 = *(double *)(iVar119 + 0x50);
                auVar168._0_8_ =
                     (auVar182._0_8_ * dRam001dd548 +
                     auVar214._0_8_ * dRam001dd558 + dRam001dd550 * auVar168._0_8_) -
                     auVar191._0_8_ * dRam001dd540;
                auVar182._0_8_ = *(double *)(iVar119 + 0x58);
                *(double *)(iVar119 + 0x60) =
                     ((auVar175._0_8_ * auVar231._0_8_ - dVar297 * auVar169._0_8_) -
                     dVar296 * dVar295) - auVar168._0_8_ * auVar182._0_8_;
                *(double *)(iVar119 + 0x48) =
                     (dVar296 * auVar182._0_8_ +
                     dVar297 * auVar231._0_8_ + auVar175._0_8_ * auVar169._0_8_) -
                     auVar168._0_8_ * dVar295;
                *(double *)(iVar119 + 0x58) =
                     (dVar297 * dVar295 +
                     auVar168._0_8_ * auVar231._0_8_ + auVar175._0_8_ * auVar182._0_8_) -
                     dVar296 * auVar169._0_8_;
                *(double *)(iVar119 + 0x50) =
                     (auVar168._0_8_ * auVar169._0_8_ +
                     dVar296 * auVar231._0_8_ + auVar175._0_8_ * dVar295) - dVar297 * auVar182._0_8_
                ;
                uVar104 = (undefined4)((ulonglong)auVar141._0_8_ >> 0x20);
                unnamed_function_6810(iVar119);
                unnamed_function_4139(auStack_90,0x1dd3a0,piVar93[2] + 0x98);
                memory_copy(0,0,0x80,auStack_90,0x1dd420);
                unnamed_function_4139(auStack_90,0x1dd420,piVar93[4] + 0x98);
                memory_copy(0,0,0x80,auStack_90,0x1dd4a0);
                dRam001df7d8 = dRam001dd500;
                dRam001df7e0 = dRam001dd508;
                dRam001df7e8 = dRam001dd510;
                auVar132._8_8_ = auVar135._8_8_;
                auVar132._0_8_ = dRam001dd500;
                auVar182._0_8_ = dRam001df7b8;
                dVar296 = dRam001df7f8;
                dVar297 = dRam001df7f0;
                auVar141._0_8_ = dRam001df7a8;
                auVar169._0_8_ = dRam001df800;
                auVar175._0_8_ = dRam001df7b0;
                auVar231._0_8_ = dRam001dd510;
                auVar191._0_8_ = dRam001dd500;
                auVar214._0_8_ = dRam001dd508;
              }
            }
            dRam001df848 = auVar231._0_8_ - auVar182._0_8_;
            dRam001df840 = auVar214._0_8_ - auVar175._0_8_;
            dRam001df838 = auVar191._0_8_ - auVar141._0_8_;
            dRam001df860 = auVar169._0_8_ - auVar182._0_8_;
            dRam001df858 = dVar296 - auVar175._0_8_;
            dRam001df850 = dVar297 - auVar141._0_8_;
            auVar136._8_8_ = auVar132._8_8_;
            auVar136._0_8_ =
                 dRam001df848 * dRam001df848 +
                 dRam001df838 * dRam001df838 + dRam001df840 * dRam001df840;
            auVar320._4_12_ = auVar136._4_12_;
            if (1e-10 < auVar136._0_8_) {
              auVar137._0_8_ =
                   dRam001df860 * dRam001df860 +
                   dRam001df850 * dRam001df850 + dRam001df858 * dRam001df858;
              auVar137._8_8_ = auVar136._8_8_;
              auVar320._4_12_ = auVar137._4_12_;
              if (1e-10 < auVar137._0_8_) {
                auVar168._0_8_ = 1.0 / SQRT(auVar136._0_8_);
                dRam001df848 = dRam001df848 * auVar168._0_8_;
                dRam001df840 = dRam001df840 * auVar168._0_8_;
                dRam001df838 = dRam001df838 * auVar168._0_8_;
                auVar168._0_8_ = 1.0 / SQRT(auVar137._0_8_);
                dRam001df860 = dRam001df860 * auVar168._0_8_;
                dRam001df858 = dRam001df858 * auVar168._0_8_;
                dRam001df850 = dRam001df850 * auVar168._0_8_;
                unnamed_function_4141(0x1dd320,0x1df808,0x1dd540,0x1df820);
                unnamed_function_4132(0x1dd560,0x1df838,0x1df850);
                iVar119 = *piVar93;
                auVar168._0_8_ =
                     dRam001dd548 * dRam001dd560 +
                     -dRam001dd540 * dRam001dd568 +
                     -dRam001dd550 * dRam001dd578 + dRam001dd558 * dRam001dd570;
                auVar75[8] = SUB81(dRam001dd540,0);
                auVar75._0_8_ = dRam001dd550;
                auVar75[9] = (char)((ulonglong)dRam001dd540 >> 8);
                auVar75[10] = (char)((ulonglong)dRam001dd540 >> 0x10);
                auVar75[0xb] = (char)((ulonglong)dRam001dd540 >> 0x18);
                auVar75[0xc] = (char)((ulonglong)dRam001dd540 >> 0x20);
                auVar75[0xd] = (char)((ulonglong)dRam001dd540 >> 0x28);
                auVar75[0xe] = (char)((ulonglong)dRam001dd540 >> 0x30);
                auVar75[0xf] = (char)((ulonglong)dRam001dd540 >> 0x38);
                auVar76[8] = SUB81(dRam001dd560,0);
                auVar76._0_8_ = dRam001dd570;
                auVar76[9] = (char)((ulonglong)dRam001dd560 >> 8);
                auVar76[10] = (char)((ulonglong)dRam001dd560 >> 0x10);
                auVar76[0xb] = (char)((ulonglong)dRam001dd560 >> 0x18);
                auVar76[0xc] = (char)((ulonglong)dRam001dd560 >> 0x20);
                auVar76[0xd] = (char)((ulonglong)dRam001dd560 >> 0x28);
                auVar76[0xe] = (char)((ulonglong)dRam001dd560 >> 0x30);
                auVar76[0xf] = (char)((ulonglong)dRam001dd560 >> 0x38);
                auVar191._0_8_ =
                     dRam001dd550 * dRam001dd568 +
                     ((dRam001dd558 * dRam001dd560 - dRam001dd540 * dRam001dd578) -
                     dRam001dd548 * dRam001dd570);
                auVar231._0_8_ =
                     auVar75._8_8_ * dRam001dd570 +
                     ((dRam001dd558 * dRam001dd568 - dRam001dd548 * dRam001dd578) -
                     dRam001dd550 * auVar76._8_8_);
                auVar169._0_8_ =
                     dRam001dd550 * dRam001dd570 +
                     dRam001dd548 * dRam001dd568 +
                     dRam001dd558 * dRam001dd578 + dRam001dd540 * dRam001dd560;
                auVar141._0_8_ =
                     (auVar168._0_8_ * dRam001dd540 +
                     auVar231._0_8_ * dRam001dd558 + dRam001dd548 * auVar169._0_8_) -
                     auVar191._0_8_ * dRam001dd550;
                auVar182._0_8_ =
                     (auVar191._0_8_ * dRam001dd548 +
                     auVar168._0_8_ * dRam001dd558 + dRam001dd550 * auVar169._0_8_) -
                     auVar231._0_8_ * auVar75._8_8_;
                auVar175._0_8_ = -auVar141._0_8_;
                auVar214._0_8_ = *(double *)(iVar119 + 0x50);
                dVar297 = *(double *)(iVar119 + 0x58);
                dVar296 = (auVar231._0_8_ * dRam001dd550 +
                          auVar191._0_8_ * dRam001dd558 + dRam001dd540 * auVar169._0_8_) -
                          auVar168._0_8_ * dRam001dd548;
                dVar295 = *(double *)(iVar119 + 0x60);
                auVar168._0_8_ =
                     (-auVar231._0_8_ * dRam001dd548 +
                     auVar169._0_8_ * dRam001dd558 + auVar191._0_8_ * -dRam001dd540) -
                     auVar168._0_8_ * dRam001dd550;
                auVar191._0_8_ = *(double *)(iVar119 + 0x48);
                *(double *)(iVar119 + 0x48) =
                     -auVar182._0_8_ * auVar214._0_8_ +
                     auVar141._0_8_ * dVar297 + dVar296 * dVar295 + auVar168._0_8_ * auVar191._0_8_;
                *(double *)(iVar119 + 0x50) =
                     (auVar191._0_8_ * auVar182._0_8_ +
                     auVar141._0_8_ * dVar295 + auVar168._0_8_ * auVar214._0_8_) - dVar296 * dVar297
                ;
                auVar77[8] = SUB81(auVar175._0_8_,0);
                auVar77._0_8_ = dVar296;
                auVar77[9] = (char)((ulonglong)auVar175._0_8_ >> 8);
                auVar77[10] = (char)((ulonglong)auVar175._0_8_ >> 0x10);
                auVar77[0xb] = (char)((ulonglong)auVar175._0_8_ >> 0x18);
                auVar77[0xc] = (char)((ulonglong)auVar175._0_8_ >> 0x20);
                auVar77[0xd] = (char)((ulonglong)auVar175._0_8_ >> 0x28);
                auVar77[0xe] = (char)((ulonglong)auVar175._0_8_ >> 0x30);
                auVar77[0xf] = (char)((ulonglong)auVar175._0_8_ >> 0x38);
                auVar250._0_8_ =
                     (dVar296 * auVar214._0_8_ + auVar182._0_8_ * dVar295 + auVar168._0_8_ * dVar297
                     ) - auVar141._0_8_ * auVar191._0_8_;
                auVar250._8_8_ =
                     (auVar77._8_8_ * auVar214._0_8_ +
                     (auVar168._0_8_ * dVar295 - dVar296 * auVar191._0_8_)) -
                     auVar182._0_8_ * dVar297;
                *(undefined1 (*) [16])(iVar119 + 0x58) = auVar250;
                unnamed_function_6810(iVar119);
                unnamed_function_4139(auStack_90,0x1dd320,*piVar93 + 0x98);
                memory_copy(0,0,0x80,auStack_90,0x1dd3a0);
                unnamed_function_6810(piVar93[2]);
                unnamed_function_4139(auStack_90,0x1dd3a0,piVar93[2] + 0x98);
                memory_copy(0,0,0x80,auStack_90,0x1dd420);
              }
            }
            unnamed_function_4141(0x1dd420,0x1df808,0x1dd540,0x1df820);
            dRam001dd550 = -dRam001dd550;
            iVar119 = piVar93[4];
            auVar251._0_8_ = -dRam001dd540;
            auVar251._8_8_ = -dRam001dd548;
            *(undefined1 (*) [16])(iVar119 + 0x48) = auVar251;
            auVar44._8_8_ = dRam001dd558;
            auVar44._0_8_ = dRam001dd550;
            *(undefined1 (*) [16])(iVar119 + 0x58) = auVar44;
            auVar141._0_8_ = dRam001dd538;
            auVar168._0_8_ = dRam001dd520;
            iVar119 = piVar93[4];
            auVar184 = *(undefined1 (*) [16])(iVar119 + 0x48);
            auVar182._0_8_ = auVar184._0_8_;
            auVar214._0_8_ = auVar184._8_8_;
            auVar175._0_8_ = -auVar182._0_8_;
            auVar191._0_8_ = -auVar214._0_8_;
            auVar298 = *(undefined1 (*) [16])(iVar119 + 0x58);
            dVar297 = auVar298._8_8_;
            auVar231._0_8_ = -auVar298._0_8_;
            auVar78[8] = SUB81(auVar175._0_8_,0);
            auVar78._0_8_ = auVar231._0_8_;
            auVar78[9] = (char)((ulonglong)auVar175._0_8_ >> 8);
            auVar78[10] = (char)((ulonglong)auVar175._0_8_ >> 0x10);
            auVar78[0xb] = (char)((ulonglong)auVar175._0_8_ >> 0x18);
            auVar78[0xc] = (char)((ulonglong)auVar175._0_8_ >> 0x20);
            auVar78[0xd] = (char)((ulonglong)auVar175._0_8_ >> 0x28);
            auVar78[0xe] = (char)((ulonglong)auVar175._0_8_ >> 0x30);
            auVar78[0xf] = (char)((ulonglong)auVar175._0_8_ >> 0x38);
            auVar175._0_8_ = auRam001dd528._0_8_;
            dVar296 = auRam001dd528._8_8_;
            auVar79[8] = auVar298[0];
            auVar79._0_8_ = auVar214._0_8_;
            auVar79[9] = auVar298[1];
            auVar79[10] = auVar298[2];
            auVar79[0xb] = auVar298[3];
            auVar79[0xc] = auVar298[4];
            auVar79[0xd] = auVar298[5];
            auVar79[0xe] = auVar298[6];
            auVar79[0xf] = auVar298[7];
            uVar338 = auRam001dd528[8];
            uVar339 = auRam001dd528[9];
            uVar340 = auRam001dd528[10];
            uVar341 = auRam001dd528[0xb];
            uVar342 = auRam001dd528[0xc];
            uVar343 = auRam001dd528[0xd];
            uVar344 = auRam001dd528[0xe];
            uVar345 = auRam001dd528[0xf];
            uVar234 = auRam001dd528[0];
            uVar286 = auRam001dd528[1];
            uVar287 = auRam001dd528[2];
            uVar288 = auRam001dd528[3];
            uVar334 = auRam001dd528[4];
            uVar335 = auRam001dd528[5];
            uVar336 = auRam001dd528[6];
            uVar337 = auRam001dd528[7];
            auVar80[8] = auVar298[8];
            auVar80._0_8_ = dVar297;
            auVar80[9] = auVar298[9];
            auVar80[10] = auVar298[10];
            auVar80[0xb] = auVar298[0xb];
            auVar80[0xc] = auVar298[0xc];
            auVar80[0xd] = auVar298[0xd];
            auVar80[0xe] = auVar298[0xe];
            auVar80[0xf] = auVar298[0xf];
            auVar81[8] = uVar234;
            auVar81._0_8_ = dRam001dd520;
            auVar81[9] = uVar286;
            auVar81[10] = uVar287;
            auVar81[0xb] = uVar288;
            auVar81[0xc] = uVar334;
            auVar81[0xd] = uVar335;
            auVar81[0xe] = uVar336;
            auVar81[0xf] = uVar337;
            auVar252._0_8_ =
                 auVar231._0_8_ * auVar175._0_8_ +
                 auVar214._0_8_ * dVar296 + auVar182._0_8_ * dRam001dd538 + dVar297 * dRam001dd520;
            auVar252._8_8_ =
                 auVar78._8_8_ * dVar296 +
                 auVar79._8_8_ * dRam001dd520 +
                 auVar214._0_8_ * dRam001dd538 + auVar80._8_8_ * auVar81._8_8_;
            dRam001dd540 = auVar251._0_8_;
            dRam001dd548 = auVar251._8_8_;
            *(undefined1 (*) [16])(iVar119 + 0x48) = auVar252;
            auVar82[8] = SUB81(auVar231._0_8_,0);
            auVar82._0_8_ = auVar191._0_8_;
            auVar82[9] = (char)((ulonglong)auVar231._0_8_ >> 8);
            auVar82[10] = (char)((ulonglong)auVar231._0_8_ >> 0x10);
            auVar82[0xb] = (char)((ulonglong)auVar231._0_8_ >> 0x18);
            auVar82[0xc] = (char)((ulonglong)auVar231._0_8_ >> 0x20);
            auVar82[0xd] = (char)((ulonglong)auVar231._0_8_ >> 0x28);
            auVar82[0xe] = (char)((ulonglong)auVar231._0_8_ >> 0x30);
            auVar82[0xf] = (char)((ulonglong)auVar231._0_8_ >> 0x38);
            auVar83[8] = uVar338;
            auVar83._0_8_ = auVar168._0_8_;
            auVar83[9] = uVar339;
            auVar83[10] = uVar340;
            auVar83[0xb] = uVar341;
            auVar83[0xc] = uVar342;
            auVar83[0xd] = uVar343;
            auVar83[0xe] = uVar344;
            auVar83[0xf] = uVar345;
            auVar84[8] = SUB81(auVar191._0_8_,0);
            auVar84._0_8_ = auVar182._0_8_;
            auVar84[9] = (char)((ulonglong)auVar191._0_8_ >> 8);
            auVar84[10] = (char)((ulonglong)auVar191._0_8_ >> 0x10);
            auVar84[0xb] = (char)((ulonglong)auVar191._0_8_ >> 0x18);
            auVar84[0xc] = (char)((ulonglong)auVar191._0_8_ >> 0x20);
            auVar84[0xd] = (char)((ulonglong)auVar191._0_8_ >> 0x28);
            auVar84[0xe] = (char)((ulonglong)auVar191._0_8_ >> 0x30);
            auVar84[0xf] = (char)((ulonglong)auVar191._0_8_ >> 0x38);
            auVar85[8] = uVar234;
            auVar85._0_8_ = auVar175._0_8_;
            auVar85[9] = uVar286;
            auVar85[10] = uVar287;
            auVar85[0xb] = uVar288;
            auVar85[0xc] = uVar334;
            auVar85[0xd] = uVar335;
            auVar85[0xe] = uVar336;
            auVar85[0xf] = uVar337;
            auVar86[8] = auVar184[0];
            auVar86._0_8_ = dVar297;
            auVar86[9] = auVar184[1];
            auVar86[10] = auVar184[2];
            auVar86[0xb] = auVar184[3];
            auVar86[0xc] = auVar184[4];
            auVar86[0xd] = auVar184[5];
            auVar86[0xe] = auVar184[6];
            auVar86[0xf] = auVar184[7];
            unaff_s2o._0_8_ =
                 auVar182._0_8_ * auVar175._0_8_ +
                 auVar298._0_8_ * auVar141._0_8_ + dVar297 * dVar296;
            unaff_s2o._8_8_ =
                 auVar84._8_8_ * auVar85._8_8_ +
                 dVar297 * auVar141._0_8_ + auVar86._8_8_ * -auVar168._0_8_;
            auVar249._0_8_ = auVar191._0_8_ * auVar168._0_8_ + unaff_s2o._0_8_;
            auVar249._8_8_ = auVar82._8_8_ * auVar83._8_8_ + unaff_s2o._8_8_;
            *(undefined1 (*) [16])(iVar119 + 0x58) = auVar249;
            auVar168._0_8_ = (double)CONCAT44(uVar104,iVar119);
            unnamed_function_6810(iVar119);
          }
        }
      }
    }
    auVar246._4_12_ = auVar249._4_12_;
    piVar93 = piVar93 + 10;
    auVar192._0_4_ = auVar192._0_4_ + -0x28;
    auVar184 = unaff_s2o;
  } while (auVar192._0_4_ != 0);
code_r0x800d7fa5:
  auVar5._12_4_ = 0;
  auVar5._0_12_ = auVar246._4_12_;
  auVar184 = auVar5 << 0x20;
  *(undefined1 *)((int)puVar94 + 0x21) = 0;
code_r0x800d7fb0:
  puVar94 = *(undefined4 **)(param1 + 0x3c);
  if ((((puVar94 != (undefined4 *)0x0) &&
       (auVar152._0_4_ = *(int *)(param1 + 0x2c), auVar152._0_4_ != 0)) && (puVar94[3] != 0)) &&
     (auVar192._0_4_ = *(int *)(auVar152._0_4_ + 0x28), auVar192._0_4_ != 0)) {
    auVar168._0_8_ = (double)CONCAT44((int)((ulonglong)auVar168._0_8_ >> 0x20),auVar192._0_4_);
    uVar68 = unnamed_function_401(auVar192._0_4_);
    auVar138._8_8_ = auVar320._8_8_;
    auVar138._0_8_ = (double)uVar68;
    auVar139._4_12_ = auVar138._4_12_;
    auVar192._0_4_ = *(int *)(auVar152._0_4_ + 0x30);
    auVar139._0_4_ = CONCAT31(0,auVar192._0_4_ == 0);
    auVar141._0_8_ = auVar138._0_8_;
    if (auVar139._0_4_ == 0) {
      auVar140._0_8_ = *(double *)(auVar152._0_4_ + 0x58);
      auVar140._8_8_ = auVar138._8_8_;
      auVar253._8_8_ = auVar184._8_8_;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = auVar253._8_8_;
      auVar184 = auVar6 << 0x40;
      auVar139._4_12_ = auVar140._4_12_;
      auVar139._0_4_ = CONCAT31(0,auVar140._0_8_ <= 0.0);
      if (auVar139._0_4_ == 0) {
        auVar141._0_8_ = *(double *)(auVar152._0_4_ + 0x60);
        auVar168._0_8_ = (double)CONCAT44((int)((ulonglong)auVar168._0_8_ >> 0x20),auVar192._0_4_);
        uVar68 = unnamed_function_401(auVar192._0_4_);
        if (auVar141._0_8_ <= 0.0) {
          auVar141._0_8_ = 0.15;
        }
        auVar175._0_8_ = 1.0 - auVar140._0_8_ / auVar141._0_8_;
        auVar141._0_8_ = 1.0;
        if (auVar175._0_8_ <= 1.0) {
          auVar141._0_8_ = auVar175._0_8_;
        }
        auVar182._0_8_ = 0.0;
        if (0.0 <= auVar175._0_8_) {
          auVar182._0_8_ = auVar141._0_8_;
        }
        unaff_s2o._0_8_ = auVar138._0_8_;
        auVar253._0_8_ = auVar182._0_8_ * auVar138._0_8_;
        auVar141._0_8_ = (double)uVar68 * (1.0 - auVar182._0_8_) + auVar253._0_8_;
        auVar141._8_8_ = auVar138._8_8_;
        auVar139 = auVar141;
        auVar184 = auVar253;
      }
    }
    auVar142._8_8_ = auVar139._8_8_;
    auVar175._0_8_ = 0.0;
    auVar142._0_8_ = auVar141._0_8_;
    auVar254._8_8_ = auVar184._8_8_;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = auVar254._8_8_;
    auVar184 = auVar7 << 0x40;
    auVar143._4_12_ = auVar142._4_12_;
    auVar320._4_12_ = auVar143._4_12_;
    if (0.0 < auVar141._0_8_) {
      auVar192._0_4_ = *(int *)(auVar152._0_4_ + 0x48);
      auVar143._0_4_ = CONCAT31(0,auVar192._0_4_ == 0);
      if (auVar143._0_4_ == 0) {
        auVar143._0_4_ = CONCAT31(0,*(double **)(auVar192._0_4_ + 0xc) == (double *)0x0);
        if (auVar143._0_4_ == 0) {
          auVar8._8_8_ = 0;
          auVar8._0_8_ = auVar142._8_8_;
          auVar143 = auVar8 << 0x40;
          auVar254._0_8_ = 0x3ff0000000000000;
          auVar299._8_8_ = unaff_s2o._8_8_;
          auVar175._0_8_ =
               (**(double **)(auVar192._0_4_ + 0xc) - *(double *)(auVar192._0_4_ + 0x18)) / 0.15;
          auVar182._0_8_ = *(double *)(auVar192._0_4_ + 0x18) / 0.15;
          if (auVar182._0_8_ <= auVar175._0_8_) {
            auVar175._0_8_ = auVar182._0_8_;
          }
          if (auVar175._0_8_ <= 1.0) {
            auVar254._0_8_ = auVar175._0_8_;
          }
          auVar299._0_8_ = auVar175._0_8_;
          unaff_s2o._4_12_ = auVar299._4_12_;
          unaff_s2o._0_4_ = (int *)CONCAT31(0,auVar175._0_8_ < 0.0);
          if (unaff_s2o._0_4_ == (int *)0x0) {
            auVar143._8_8_ = auVar142._8_8_;
            auVar143._0_8_ = auVar254._0_8_;
          }
          auVar175._0_8_ = auVar143._0_8_;
          auVar184 = auVar254;
        }
      }
      auVar144._8_8_ = auVar143._8_8_;
      auVar255._8_8_ = auVar184._8_8_;
      auVar300._8_8_ = unaff_s2o._8_8_;
      auVar192._0_4_ = *(int *)(auVar152._0_4_ + 0x50);
      if (auVar192._0_4_ == 0) {
        auVar41._8_8_ = 0;
        auVar41._0_8_ = auVar300._8_8_;
        unaff_s2o = auVar41 << 0x40;
      }
      else if (*(double **)(auVar192._0_4_ + 0xc) == (double *)0x0) {
        auVar42._8_8_ = 0;
        auVar42._0_8_ = auVar300._8_8_;
        unaff_s2o = auVar42 << 0x40;
      }
      else {
        auVar9._8_8_ = 0;
        auVar9._0_8_ = auVar300._8_8_;
        auVar182._0_8_ =
             (**(double **)(auVar192._0_4_ + 0xc) - *(double *)(auVar192._0_4_ + 0x18)) / 0.15;
        auVar191._0_8_ = *(double *)(auVar192._0_4_ + 0x18) / 0.15;
        if (auVar191._0_8_ <= auVar182._0_8_) {
          auVar182._0_8_ = auVar191._0_8_;
        }
        auVar191._0_8_ = 1.0;
        if (auVar182._0_8_ <= 1.0) {
          auVar191._0_8_ = auVar182._0_8_;
        }
        unaff_s2o = auVar9 << 0x40;
        if (0.0 <= auVar182._0_8_) {
          auVar300._0_8_ = auVar191._0_8_;
          unaff_s2o = auVar300;
        }
      }
      if (unaff_s2o._0_8_ <= auVar175._0_8_) {
        unaff_s2o._0_8_ = auVar175._0_8_;
      }
      auVar144._0_8_ = auVar141._0_8_ * (1.0 - unaff_s2o._0_8_);
      auVar27._8_8_ = 0;
      auVar27._0_8_ = auVar255._8_8_;
      auVar184 = auVar27 << 0x40;
      auVar320._4_12_ = auVar144._4_12_;
      if (0.0 < auVar144._0_8_) {
        if (*(int *)(auVar152._0_4_ + 0x40) == 0) {
          auVar11._8_8_ = 0;
          auVar11._0_8_ = auVar144._8_8_;
          auVar145 = auVar11 << 0x40;
        }
        else {
          auVar10._8_8_ = 0;
          auVar10._0_8_ = auVar144._8_8_;
          auVar145 = auVar10 << 0x40;
          auVar301._8_8_ = unaff_s2o._8_8_;
          auVar301._0_8_ = *(double *)(*(int *)(auVar152._0_4_ + 0x40) + 0x30);
          auVar141._0_8_ = 1.0;
          if (auVar301._0_8_ <= 1.0) {
            auVar141._0_8_ = auVar301._0_8_;
          }
          auVar255._0_8_ = auVar141._0_8_;
          unaff_s2o._4_12_ = auVar301._4_12_;
          unaff_s2o._0_4_ = (int *)CONCAT31(0,auVar301._0_8_ < 0.0);
          auVar184 = auVar255;
          if (unaff_s2o._0_4_ == (int *)0x0) {
            auVar145._8_8_ = auVar144._8_8_;
            auVar145._0_8_ = auVar141._0_8_;
          }
        }
        auVar320._4_12_ = auVar145._4_12_;
        if (puVar94[3] != 0) {
          auVar152._0_4_ = puVar94[3] * 0x1c;
          piVar93 = (int *)puVar94[2];
          uVar104 = *(undefined4 *)*puVar94;
          auVar146._8_8_ = auVar145._8_8_;
          auVar302._8_8_ = unaff_s2o._8_8_;
          auVar302._0_8_ = auVar145._0_8_;
          auVar184._0_8_ = 1.0 - auVar145._0_8_;
          auVar146._0_8_ = auVar144._0_8_ * auVar184._0_8_;
          auVar298 = auVar146;
          do {
            auVar147._8_8_ = auVar298._8_8_;
            auVar256._8_8_ = auVar184._8_8_;
            unaff_s2o._4_12_ = auVar302._4_12_;
            unaff_s2o._0_4_ = (int *)CONCAT31(0,*(byte *)(piVar93 + 6));
            auVar141._0_8_ = auVar144._0_8_;
            if (unaff_s2o._0_4_ == (int *)0x0) {
              auVar141._0_8_ = auVar146._0_8_;
            }
            auVar147._0_8_ = auVar141._0_8_;
            auVar28._8_8_ = 0;
            auVar28._0_8_ = auVar256._8_8_;
            auVar184._4_12_ = SUB1612(auVar28 << 0x40,4);
            auVar320._4_12_ = auVar147._4_12_;
            if (0.0 < auVar141._0_8_) {
              uVar72 = (undefined4)((ulonglong)auVar168._0_8_ >> 0x20);
              unnamed_function_402(*(undefined4 *)(*piVar93 + 0x20),uVar104,0x1dcf58);
              unnamed_function_6810(*piVar93);
              unnamed_function_4139(auStack_90,0x1dcf58,*piVar93 + 0x98);
              memory_copy(0,0,0x80,auStack_90,0x1dcfd8);
              unnamed_function_6810(piVar93[2]);
              unnamed_function_4139(auStack_90,0x1dcfd8,piVar93[2] + 0x98);
              memory_copy(0,0,0x80,auStack_90,0x1dd058);
              auVar168._0_8_ = (double)CONCAT44(uVar72,piVar93[4]);
              unnamed_function_402(piVar93[4],uVar104,0x1dd0d8);
              dRam001df3c8 = dRam001dd038;
              dRam001df3d0 = dRam001dd040;
              dRam001df3d8 = dRam001dd048;
              dRam001df3e0 = dRam001dd0b8;
              dRam001df3e8 = dRam001dd0c0;
              dRam001df3f0 = dRam001dd0c8;
              dRam001df3f8 = dRam001dd138;
              dRam001df400 = dRam001dd140;
              dRam001df408 = dRam001dd148;
              auVar175._0_8_ = dRam001dd0c8 - dRam001dd048;
              unaff_s2o._8_8_ = auVar302._8_8_;
              auVar182._0_8_ = dRam001dd0b8 - dRam001dd038;
              auVar191._0_8_ = dRam001dd0c0 - dRam001dd040;
              unaff_s2o._0_8_ = auVar191._0_8_ * auVar191._0_8_;
              auVar148._0_8_ =
                   auVar175._0_8_ * auVar175._0_8_ +
                   auVar182._0_8_ * auVar182._0_8_ + unaff_s2o._0_8_;
              auVar148._8_8_ = auVar147._8_8_;
              auVar256._0_8_ = 0x3d719799812dea11;
              auVar184._4_12_ = auVar256._4_12_;
              auVar320._4_12_ = auVar148._4_12_;
              if (1e-12 <= auVar148._0_8_) {
                auVar214._0_8_ = dRam001dd048 - dRam001dd148;
                auVar231._0_8_ = dRam001dd038 - dRam001dd138;
                dVar297 = dRam001dd040 - dRam001dd140;
                unaff_s2o._0_8_ = dVar297 * dVar297;
                auVar149._0_8_ =
                     auVar214._0_8_ * auVar214._0_8_ +
                     auVar231._0_8_ * auVar231._0_8_ + unaff_s2o._0_8_;
                auVar149._8_8_ = auVar147._8_8_;
                auVar257._8_8_ = auVar256._8_8_;
                auVar257._0_8_ = 0x3d719799812dea11;
                auVar184._4_12_ = auVar257._4_12_;
                auVar320._4_12_ = auVar149._4_12_;
                if (1e-12 <= auVar149._0_8_) {
                  auVar168._0_8_ = 1.0 / SQRT(auVar148._0_8_);
                  auVar175._0_8_ = auVar175._0_8_ * auVar168._0_8_;
                  dVar296 = 1.0 / SQRT(auVar149._0_8_);
                  auVar214._0_8_ = auVar214._0_8_ * dVar296;
                  auVar182._0_8_ = auVar182._0_8_ * auVar168._0_8_;
                  auVar231._0_8_ = auVar231._0_8_ * dVar296;
                  auVar191._0_8_ = auVar191._0_8_ * auVar168._0_8_;
                  dVar297 = dVar297 * dVar296;
                  auVar168._0_8_ =
                       auVar175._0_8_ * auVar214._0_8_ +
                       auVar182._0_8_ * auVar231._0_8_ + auVar191._0_8_ * dVar297;
                  if (1.0 <= auVar168._0_8_) {
                    auVar168._0_8_ = 1.0;
                  }
                  if (auVar168._0_8_ <= -1.0) {
                    auVar168._0_8_ = -1.0;
                  }
                  dVar296 = unnamed_function_14691(auVar168._0_8_);
                  auVar169._0_8_ = ((dVar296 * 180.0) / 3.141592653589793 + -18.0) / 22.0;
                  dVar296 = 1.0;
                  if (auVar169._0_8_ <= 1.0) {
                    dVar296 = auVar169._0_8_;
                  }
                  dVar295 = 0.0;
                  if (0.0 <= auVar169._0_8_) {
                    dVar295 = dVar296;
                  }
                  unaff_s2o._0_8_ = dVar295 * dVar295 * (3.0 - (dVar295 + dVar295));
                  auVar150._0_8_ = auVar141._0_8_ * 0.1361356816555577 * (1.0 - unaff_s2o._0_8_);
                  auVar150._8_8_ = auVar147._8_8_;
                  auVar258._8_8_ = auVar256._8_8_;
                  auVar258._0_8_ = 0x3ee4f8b588e368f1;
                  auVar184._4_12_ = auVar258._4_12_;
                  auVar320._4_12_ = auVar150._4_12_;
                  if (1e-05 <= auVar150._0_8_) {
                    dRam001df418 = auVar175._0_8_ * auVar231._0_8_ - auVar182._0_8_ * auVar214._0_8_
                    ;
                    dRam001df410 = auVar191._0_8_ * auVar214._0_8_ - auVar175._0_8_ * dVar297;
                    dRam001df420 = auVar182._0_8_ * dVar297 - auVar191._0_8_ * auVar231._0_8_;
                    unaff_s2o._0_8_ = dRam001df418 * dRam001df418;
                    auVar151._0_8_ =
                         dRam001df420 * dRam001df420 + dRam001df410 * dRam001df410 + unaff_s2o._0_8_
                    ;
                    auVar151._8_8_ = auVar147._8_8_;
                    auVar259._8_8_ = auVar256._8_8_;
                    auVar259._0_8_ = 0x3d719799812dea11;
                    auVar184._4_12_ = auVar259._4_12_;
                    auVar320._4_12_ = auVar151._4_12_;
                    if (1e-12 <= auVar151._0_8_) {
                      auVar141._0_8_ = 1.0 / SQRT(auVar151._0_8_);
                      dRam001df418 = dRam001df418 * auVar141._0_8_;
                      dRam001df410 = dRam001df410 * auVar141._0_8_;
                      auVar260._0_8_ = dRam001df420 * auVar141._0_8_;
                      auVar260._8_8_ = auVar256._8_8_;
                      auVar184._4_12_ = auVar260._4_12_;
                      uVar72 = (undefined4)((ulonglong)auVar168._0_8_ >> 0x20);
                      dRam001df420 = auVar260._0_8_;
                      unnamed_function_403(*piVar93,0x1dcf58,auVar150._0_8_);
                      unnamed_function_4139(auStack_90,0x1dcf58,*piVar93 + 0x98);
                      memory_copy(0,0,0x80,auStack_90,0x1dcfd8);
                      unaff_s2o._0_8_ = auVar150._0_8_ * -0.4;
                      auVar168._0_8_ = (double)CONCAT44(uVar72,piVar93[2]);
                      unnamed_function_403(piVar93[2],0x1dcfd8,unaff_s2o._0_8_);
                    }
                  }
                }
              }
            }
            piVar93 = piVar93 + 7;
            auVar184._0_4_ = 0x1c;
            auVar152._0_4_ = auVar152._0_4_ + -0x1c;
            auVar152._4_12_ = auVar320._4_12_;
            auVar298 = auVar152;
            auVar302 = unaff_s2o;
          } while (auVar152._0_4_ != 0);
        }
      }
    }
  }
  auVar152._0_4_ = *(int *)(param1 + 0x44);
  if ((auVar152._0_4_ != 0) && (auVar192._0_4_ = *(int *)(param1 + 0x2c), auVar192._0_4_ != 0)) {
    auVar154._8_8_ = auVar320._8_8_;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = auVar154._8_8_;
    auVar141._0_8_ = 0.0;
    auVar153._4_12_ = SUB1612(auVar12 << 0x40,4);
    iVar119 = 0;
    auVar320._4_12_ = auVar153._4_12_;
    if ((*(int *)(auVar152._0_4_ + 0xc) != 0) &&
       (piVar93 = *(int **)(auVar192._0_4_ + 0x28), piVar93 != (int *)0x0)) {
      auVar262._4_12_ = auVar184._4_12_;
      auVar13._12_4_ = 0;
      auVar13._0_12_ = auVar262._4_12_;
      auVar261 = auVar13 << 0x20;
      auVar153._0_4_ = CONCAT31(0,-1 < *(char *)((int)piVar93 + 0xb));
      if (auVar153._0_4_ == 0) {
        auVar262._0_4_ = 0xb;
        auVar153._0_4_ = CONCAT31(0,piVar93[1] != 0xb);
        auVar261 = auVar262;
        if (auVar153._0_4_ == 0) {
          auVar186._0_8_ = 1.0;
          puVar105 = (ulonglong *)*piVar93;
          auVar261._8_8_ = auVar184._8_8_;
          unaff_s2o._0_8_ = 9.250907993494607e-71;
          auVar261._0_8_ = (double)(*(ulonglong *)((int)puVar105 + 3) ^ 0x31646e6174736b63);
          auVar154._0_8_ = *puVar105 ^ 0x6174736b63697473 | (ulonglong)auVar261._0_8_;
          auVar153._4_12_ = auVar154._4_12_;
          auVar153._0_4_ = CONCAT31(0,auVar154._0_8_ == 0);
          if (auVar153._0_4_ == 0) {
            uVar245 = *(ulonglong *)((int)puVar105 + 3);
            unaff_s2o._0_8_ = 6.062675062616625e-66;
            auVar261._0_8_ = (double)(uVar245 ^ 0x32646e6174736b63);
            auVar155._0_8_ = *puVar105 ^ 0x6174736b63697473 | (ulonglong)auVar261._0_8_;
            auVar155._8_8_ = auVar154._8_8_;
            auVar153._4_12_ = auVar155._4_12_;
            auVar153._0_4_ = CONCAT31(0,auVar155._0_8_ == 0);
            auVar186._0_8_ = 1.0;
            if (auVar153._0_4_ == 0) {
              auVar153._8_8_ = auVar154._8_8_;
              auVar153._0_8_ = 0x3ff0000000000000;
              auVar36._8_8_ = 0;
              auVar36._0_8_ = auVar261._8_8_;
              auVar303._0_8_ = uVar245 ^ 0x33646e6174736b63 | *puVar105 ^ 0x6174736b63697473;
              auVar303._8_8_ = unaff_s2o._8_8_;
              unaff_s2o._4_12_ = auVar303._4_12_;
              unaff_s2o._0_4_ = (int *)CONCAT31(0,auVar303._0_8_ == 0);
              if (unaff_s2o._0_4_ == (int *)0x0) {
                auVar37._8_8_ = 0;
                auVar37._0_8_ = auVar154._8_8_;
                auVar153 = auVar37 << 0x40;
              }
              auVar186._0_8_ = auVar153._0_8_;
              auVar261 = auVar36 << 0x40;
            }
          }
        }
      }
      auVar156._4_12_ = auVar153._4_12_;
      piVar93 = *(int **)(auVar192._0_4_ + 0x30);
      auVar156._0_4_ = CONCAT31(0,piVar93 == (int *)0x0);
      if (auVar156._0_4_ == 0) {
        auVar157._8_8_ = auVar153._8_8_;
        auVar157._0_8_ = *(double *)(auVar192._0_4_ + 0x58);
        auVar263._8_8_ = auVar261._8_8_;
        auVar14._8_8_ = 0;
        auVar14._0_8_ = auVar263._8_8_;
        auVar261 = auVar14 << 0x40;
        auVar156._4_12_ = auVar157._4_12_;
        auVar156._0_4_ = CONCAT31(0,auVar157._0_8_ <= 0.0);
        if (auVar156._0_4_ == 0) {
          auVar15._8_8_ = 0;
          auVar15._0_8_ = auVar157._8_8_;
          auVar158 = auVar15 << 0x40;
          auVar263._0_8_ = 0x3ff0000000000000;
          auVar304._8_8_ = unaff_s2o._8_8_;
          auVar175._0_8_ = *(double *)(auVar192._0_4_ + 0x60);
          if (auVar175._0_8_ <= 0.0) {
            auVar175._0_8_ = 0.15;
          }
          auVar304._0_8_ = 1.0 - auVar157._0_8_ / auVar175._0_8_;
          if (auVar304._0_8_ <= 1.0) {
            auVar263._0_8_ = auVar304._0_8_;
          }
          auVar61._12_4_ = 0;
          auVar61._0_12_ = auVar304._4_12_;
          auVar305 = auVar61 << 0x20;
          if (0.0 <= auVar304._0_8_) {
            auVar158._8_8_ = auVar157._8_8_;
            auVar158._0_8_ = auVar263._0_8_;
          }
          auVar175._0_8_ = auVar158._0_8_;
          auVar159._4_12_ = auVar158._4_12_;
          auVar265._4_12_ = auVar263._4_12_;
          auVar16._12_4_ = 0;
          auVar16._0_12_ = auVar265._4_12_;
          auVar264 = auVar16 << 0x20;
          auVar159._0_4_ = CONCAT31(0,-1 < *(char *)((int)piVar93 + 0xb));
          if (auVar159._0_4_ == 0) {
            auVar265._0_4_ = 0xb;
            auVar159._0_4_ = CONCAT31(0,piVar93[1] != 0xb);
            auVar264 = auVar265;
            if (auVar159._0_4_ == 0) {
              auVar160._8_8_ = auVar158._8_8_;
              auVar141._0_8_ = 1.0;
              puVar105 = (ulonglong *)*piVar93;
              auVar264._8_8_ = auVar263._8_8_;
              auVar305._8_8_ = auVar304._8_8_;
              auVar305._0_8_ = 0x31646e6174736b63;
              auVar264._0_8_ = *(ulonglong *)((int)puVar105 + 3) ^ 0x31646e6174736b63;
              auVar160._0_8_ = *puVar105 ^ 0x6174736b63697473 | auVar264._0_8_;
              auVar159._4_12_ = auVar160._4_12_;
              auVar159._0_4_ = CONCAT31(0,auVar160._0_8_ == 0);
              if (auVar159._0_4_ == 0) {
                uVar245 = *(ulonglong *)((int)puVar105 + 3);
                auVar305._0_8_ = 0x32646e6174736b63;
                auVar264._0_8_ = uVar245 ^ 0x32646e6174736b63;
                auVar161._0_8_ = *puVar105 ^ 0x6174736b63697473 | auVar264._0_8_;
                auVar161._8_8_ = auVar160._8_8_;
                auVar159._4_12_ = auVar161._4_12_;
                auVar159._0_4_ = CONCAT31(0,auVar161._0_8_ == 0);
                if (auVar159._0_4_ == 0) {
                  auVar159._8_8_ = auVar160._8_8_;
                  auVar159._0_8_ = 0x3ff0000000000000;
                  auVar38._8_8_ = 0;
                  auVar38._0_8_ = auVar264._8_8_;
                  auVar306._0_8_ = uVar245 ^ 0x33646e6174736b63 | *puVar105 ^ 0x6174736b63697473;
                  auVar306._8_8_ = auVar304._8_8_;
                  auVar62._12_4_ = 0;
                  auVar62._0_12_ = auVar306._4_12_;
                  auVar305 = auVar62 << 0x20;
                  if (auVar306._0_8_ != 0) {
                    auVar39._8_8_ = 0;
                    auVar39._0_8_ = auVar160._8_8_;
                    auVar159 = auVar39 << 0x40;
                  }
                  auVar141._0_8_ = auVar159._0_8_;
                  auVar264 = auVar38 << 0x40;
                }
              }
            }
          }
          auVar186._8_8_ = auVar159._8_8_;
          auVar261._8_8_ = auVar264._8_8_;
          unaff_s2o._8_8_ = auVar305._8_8_;
          unaff_s2o._0_8_ = auVar175._0_8_;
          auVar261._0_8_ = auVar186._0_8_ * auVar175._0_8_;
          auVar186._0_8_ = auVar141._0_8_ * (1.0 - auVar175._0_8_) + auVar261._0_8_;
          auVar156 = auVar186;
        }
      }
      auVar162._8_8_ = auVar156._8_8_;
      auVar141._0_8_ = 0.0;
      auVar162._0_8_ = auVar186._0_8_;
      auVar266._8_8_ = auVar261._8_8_;
      auVar17._8_8_ = 0;
      auVar17._0_8_ = auVar266._8_8_;
      auVar184 = auVar17 << 0x40;
      auVar320._4_12_ = auVar162._4_12_;
      if (0.0 < auVar186._0_8_) {
        auVar176._0_4_ = *(int *)(auVar192._0_4_ + 0x48);
        auVar320._0_4_ = CONCAT31(0,auVar176._0_4_ == 0);
        if (auVar320._0_4_ == 0) {
          auVar320._0_4_ = CONCAT31(0,*(double **)(auVar176._0_4_ + 0xc) == (double *)0x0);
          if (auVar320._0_4_ == 0) {
            auVar18._8_8_ = 0;
            auVar18._0_8_ = auVar162._8_8_;
            auVar320 = auVar18 << 0x40;
            auVar266._0_8_ = 0x3ff0000000000000;
            auVar307._8_8_ = unaff_s2o._8_8_;
            auVar141._0_8_ =
                 (**(double **)(auVar176._0_4_ + 0xc) - *(double *)(auVar176._0_4_ + 0x18)) / 0.15;
            auVar175._0_8_ = *(double *)(auVar176._0_4_ + 0x18) / 0.15;
            if (auVar175._0_8_ <= auVar141._0_8_) {
              auVar141._0_8_ = auVar175._0_8_;
            }
            if (auVar141._0_8_ <= 1.0) {
              auVar266._0_8_ = auVar141._0_8_;
            }
            auVar307._0_8_ = auVar141._0_8_;
            unaff_s2o._4_12_ = auVar307._4_12_;
            unaff_s2o._0_4_ = (int *)CONCAT31(0,auVar141._0_8_ < 0.0);
            if (unaff_s2o._0_4_ == (int *)0x0) {
              auVar320._8_8_ = auVar162._8_8_;
              auVar320._0_8_ = auVar266._0_8_;
            }
            auVar141._0_8_ = auVar320._0_8_;
            auVar184 = auVar266;
          }
        }
        auVar163._8_8_ = auVar320._8_8_;
        auVar267._8_8_ = auVar184._8_8_;
        auVar308._8_8_ = unaff_s2o._8_8_;
        auVar176._0_4_ = *(int *)(auVar192._0_4_ + 0x50);
        if (auVar176._0_4_ == 0) {
          auVar191._0_8_ = 0.0;
        }
        else if (*(double **)(auVar176._0_4_ + 0xc) == (double *)0x0) {
          auVar191._0_8_ = 0.0;
        }
        else {
          auVar175._0_8_ =
               (**(double **)(auVar176._0_4_ + 0xc) - *(double *)(auVar176._0_4_ + 0x18)) / 0.15;
          auVar182._0_8_ = *(double *)(auVar176._0_4_ + 0x18) / 0.15;
          if (auVar182._0_8_ <= auVar175._0_8_) {
            auVar175._0_8_ = auVar182._0_8_;
          }
          auVar182._0_8_ = 1.0;
          if (auVar175._0_8_ <= 1.0) {
            auVar182._0_8_ = auVar175._0_8_;
          }
          auVar191._0_8_ = 0.0;
          if (0.0 <= auVar175._0_8_) {
            auVar191._0_8_ = auVar182._0_8_;
          }
        }
        if (auVar191._0_8_ <= auVar141._0_8_) {
          auVar191._0_8_ = auVar141._0_8_;
        }
        if (*(int *)(auVar192._0_4_ + 0x40) == 0) {
          auVar20._8_8_ = 0;
          auVar20._0_8_ = auVar308._8_8_;
          unaff_s2o = auVar20 << 0x40;
        }
        else {
          auVar19._8_8_ = 0;
          auVar19._0_8_ = auVar308._8_8_;
          auVar175._0_8_ = *(double *)(*(int *)(auVar192._0_4_ + 0x40) + 0x30);
          auVar141._0_8_ = 1.0;
          if (auVar175._0_8_ <= 1.0) {
            auVar141._0_8_ = auVar175._0_8_;
          }
          unaff_s2o = auVar19 << 0x40;
          if (0.0 <= auVar175._0_8_) {
            auVar308._0_8_ = auVar141._0_8_;
            unaff_s2o = auVar308;
          }
        }
        auVar163._0_8_ = auVar186._0_8_ * (1.0 - auVar191._0_8_) * (1.0 - unaff_s2o._0_8_);
        auVar29._8_8_ = 0;
        auVar29._0_8_ = auVar267._8_8_;
        auVar184 = auVar29 << 0x40;
        auVar320._4_12_ = auVar163._4_12_;
        if (0.0 < auVar163._0_8_) {
          uStack_2e = 0;
          uStack_2d = CONCAT31(uStack_2d._1_3_,10);
          auVar267._0_8_ = uRam0012ec8e;
          aiStack_40[2] = (int)uRam0012ec8e;
          aiStack_40[3] = (int)((ulonglong)uRam0012ec8e >> 0x20);
          auVar289 = auVar267._4_12_;
          uStack_30 = uRam0012ec96;
          unaff_s2o._0_4_ = aiStack_40 + 2;
          auVar168._0_8_ = (double)CONCAT44((int)((ulonglong)auVar168._0_8_ >> 0x20),&uStack_18);
          unnamed_function_391(&uStack_18,auVar192._0_4_,unaff_s2o._0_4_);
          if ((char)uStack_2d < '\0') {
            auVar168._0_8_ =
                 (double)CONCAT44((int)((ulonglong)auVar168._0_8_ >> 0x20),aiStack_40[2]);
            unnamed_function_14769(aiStack_40[2]);
          }
          uVar104 = (undefined4)((ulonglong)auVar168._0_8_ >> 0x20);
          auVar192._0_4_ = (int)uStack_18;
          if (((int)uStack_18 != 0) && ((int)uStack_18 != *(int *)(auVar152._0_4_ + 0x14))) {
            *(int *)(auVar152._0_4_ + 0x14) = (int)uStack_18;
            uVar118 = *(uint *)(auVar152._0_4_ + 0xc);
            cStack_25 = '\0';
            uStack_24 = 0;
            aiStack_40[2] = 0;
            aiStack_40[3] = 0;
            uStack_30 = 0;
            uStack_2e = 0;
            uStack_2d = 0;
            uStack_29 = 0;
            uStack_20 = 0;
            uStack_1c = 0x3ff00000;
            auVar289 = SUB1612(ZEXT816(0x3ff0000000000000),4);
            piVar93 = (int *)(auVar152._0_4_ + 0x18);
            uVar68 = *(uint *)(auVar152._0_4_ + 0x20);
            if (uVar68 < uVar118) {
              if (*piVar93 != 0) {
                *(undefined4 *)(auVar152._0_4_ + 0x1c) = 0;
                unnamed_function_14769(*piVar93);
                *(undefined4 *)(auVar152._0_4_ + 0x20) = 0;
                auVar289 = SUB1612(ZEXT816(0) << 0x40,4);
                piVar93[0] = 0;
                piVar93[1] = 0;
                uVar68 = 0;
              }
              if (0x7ffffff < uVar118) {
code_r0x800d8cfb:
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar238 = uVar68 << 1;
              if (uVar68 << 1 <= uVar118) {
                uVar238 = uVar118;
              }
              unaff_s2o._0_4_ = (int *)CONCAT31(0,0x3fffffe < uVar68);
              uVar68 = 0x7ffffff;
              if (unaff_s2o._0_4_ == (int *)0x0) {
                uVar68 = uVar238;
              }
              if (0x7ffffff < uVar68) goto code_r0x800d8cfb;
              auVar168._0_8_ = (double)CONCAT44(uVar104,uVar68 << 5);
              pauVar73 = (undefined1 (*) [16])export::_Znwm(uVar68 << 5);
              *(uint *)(auVar152._0_4_ + 0x20) = uVar68;
              *(undefined4 *)(auVar152._0_4_ + 0x1c) = 0;
              *piVar93 = (int)pauVar73;
              uVar68 = uVar118 * 0x20 - 0x20;
              uVar238 = (uVar68 >> 5) + 1 & 3;
              pauVar110 = pauVar73;
              if (uVar238 != 0) {
                auVar176._0_4_ = uVar238 << 5;
                do {
                  auVar59[3] = cStack_25;
                  auVar59._0_3_ = uStack_29._1_3_;
                  auVar59._4_4_ = uStack_24;
                  auVar59._8_4_ = uStack_20;
                  auVar59._12_4_ = uStack_1c;
                  pauVar110[1] = auVar59;
                  auVar51._4_4_ = aiStack_40[3];
                  auVar51._0_4_ = aiStack_40[2];
                  auVar51._8_2_ = uStack_30;
                  auVar51[10] = uStack_2e;
                  auVar51._11_4_ = uStack_2d;
                  auVar51[0xf] = (undefined1)uStack_29;
                  *pauVar110 = auVar51;
                  auVar289 = auVar51._4_12_;
                  pauVar110 = pauVar110 + 2;
                  auVar176._0_4_ = auVar176._0_4_ + -0x20;
                } while (auVar176._0_4_ != 0);
              }
              if (0x5f < uVar68) {
                do {
                  auVar60[3] = cStack_25;
                  auVar60._0_3_ = uStack_29._1_3_;
                  auVar60._4_4_ = uStack_24;
                  auVar60._8_4_ = uStack_20;
                  auVar60._12_4_ = uStack_1c;
                  pauVar110[1] = auVar60;
                  auVar289 = auVar60._4_12_;
                  auVar52._4_4_ = aiStack_40[3];
                  auVar52._0_4_ = aiStack_40[2];
                  auVar52._8_2_ = uStack_30;
                  auVar52[10] = uStack_2e;
                  auVar52._11_4_ = uStack_2d;
                  auVar52[0xf] = (undefined1)uStack_29;
                  *pauVar110 = auVar52;
                  pauVar110[2] = auVar52;
                  pauVar110[3] = auVar60;
                  pauVar110[4] = auVar52;
                  pauVar110[5] = auVar60;
                  pauVar110[6] = auVar52;
                  pauVar110[7] = auVar60;
                  pauVar110 = pauVar110 + 8;
                } while (pauVar110 != pauVar73 + uVar118 * 2);
              }
code_r0x800d8cf1:
              *(uint *)(auVar152._0_4_ + 0x1c) = uVar118;
            }
            else {
              uVar238 = *(uint *)(auVar152._0_4_ + 0x1c);
              unaff_s2o._0_4_ = (int *)CONCAT31(0,uVar238 < uVar118);
              uVar68 = uVar238;
              if (unaff_s2o._0_4_ == (int *)0x0) {
                uVar68 = uVar118;
              }
              if (uVar68 != 0) {
                pauVar110 = (undefined1 (*) [16])*piVar93;
                uVar240 = uVar68 & 3;
                uVar239 = uVar68;
                if (uVar240 != 0) {
                  do {
                    auVar53._12_4_ = 0x3ff00000;
                    auVar53._0_12_ = ZEXT412(0);
                    pauVar110[1] = auVar53;
                    auVar45._10_6_ = 0;
                    auVar45._0_10_ = (unkuint10)0;
                    *pauVar110 = auVar45;
                    auVar289._6_6_ = 0;
                    auVar289._0_6_ = (uint6)((unkuint10)0 >> 0x20);
                    pauVar110 = pauVar110 + 2;
                    uVar240 = uVar240 - 1;
                    uVar239 = uVar68 & 0xfffffffc;
                  } while (uVar240 != 0);
                }
                if (3 < uVar68) {
                  do {
                    auVar54._12_4_ = 0x3ff00000;
                    auVar54._0_12_ = ZEXT412(0);
                    pauVar110[1] = auVar54;
                    auVar46._10_6_ = 0;
                    auVar46._0_10_ = (unkuint10)0;
                    *pauVar110 = auVar46;
                    auVar55._12_4_ = 0x3ff00000;
                    auVar55._0_12_ = ZEXT412(0);
                    pauVar110[3] = auVar55;
                    auVar47._10_6_ = 0;
                    auVar47._0_10_ = (unkuint10)0;
                    pauVar110[2] = auVar47;
                    auVar48._10_6_ = 0;
                    auVar48._0_10_ = (unkuint10)0;
                    pauVar110[4] = auVar48;
                    auVar56._12_4_ = 0x3ff00000;
                    auVar56._0_12_ = ZEXT412(0);
                    pauVar110[5] = auVar56;
                    auVar49._10_6_ = 0;
                    auVar49._0_10_ = (unkuint10)0;
                    pauVar110[6] = auVar49;
                    auVar57._12_4_ = 0x3ff00000;
                    auVar57._0_12_ = ZEXT412(0);
                    pauVar110[7] = auVar57;
                    auVar289 = auVar57._4_12_;
                    pauVar110 = pauVar110 + 8;
                    uVar239 = uVar239 - 4;
                  } while (uVar239 != 0);
                }
              }
              if (uVar118 <= uVar238) goto code_r0x800d8cf1;
              pauVar73 = (undefined1 (*) [16])(*piVar93 + *(int *)(auVar152._0_4_ + 0x1c) * 0x20);
              iVar242 = (uVar118 - uVar238) * 0x20;
              pauVar110 = pauVar73;
              auVar176._0_4_ = iVar242;
              do {
                auVar58._12_4_ = 0x3ff00000;
                auVar58._0_12_ = ZEXT412(0);
                pauVar110[1] = auVar58;
                auVar50._10_6_ = 0;
                auVar50._0_10_ = (unkuint10)0;
                *pauVar110 = auVar50;
                auVar289._6_6_ = 0;
                auVar289._0_6_ = (uint6)((unkuint10)0 >> 0x20);
                pauVar110 = pauVar110 + 2;
                auVar176._0_4_ = auVar176._0_4_ + -0x20;
              } while (auVar176._0_4_ != 0);
              unaff_s2o._0_4_ = (int *)0x5;
              *(int *)(auVar152._0_4_ + 0x1c) = (int)pauVar73 + (iVar242 - *piVar93) >> 5;
            }
            uVar104 = (undefined4)((ulonglong)auVar168._0_8_ >> 0x20);
            uVar68 = *(uint *)(auVar152._0_4_ + 0xc);
            aiStack_40[2] = aiStack_40[2] & 0xffffff00;
            piVar122 = (int *)(auVar152._0_4_ + 0x24);
            *(undefined4 *)(auVar152._0_4_ + 0x28) = 0;
            if (uVar68 != 0) {
              uVar118 = *(int *)(auVar152._0_4_ + 0x2c) << 5;
              if (uVar118 < uVar68) {
                if ((int)uVar68 < 0) {
code_r0x800d8dfa:
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar238 = 0x7fffffff;
                if (uVar118 < 0x3fffffff) {
                  uVar238 = *(int *)(auVar152._0_4_ + 0x2c) << 6;
                  uVar118 = uVar68 + 0x1f & 0xffffffe0;
                  if (uVar238 <= uVar118) {
                    uVar238 = uVar118;
                  }
                  if ((int)uVar238 < 0) goto code_r0x800d8dfa;
                }
                iVar242 = (uVar238 - 1 >> 5) + 1;
                auVar176._0_4_ = export::_Znwm(iVar242 * 4);
                *(int *)(auVar152._0_4_ + 0x2c) = iVar242;
                *(uint *)(auVar152._0_4_ + 0x28) = uVar68;
                iVar242 = *piVar122;
                *piVar122 = auVar176._0_4_;
                if (iVar242 != 0) {
                  unnamed_function_14769(iVar242);
                }
              }
              else {
                *(uint *)(auVar152._0_4_ + 0x28) = uVar68;
              }
              iStack_48 = *piVar122;
              uStack_44 = 0;
              auVar65._8_8_ = 0;
              auVar65._0_8_ = auVar289._4_8_;
              auStack_60._8_4_ = iStack_48;
              auStack_60._12_4_ = 0;
              auVar289 = SUB1612(auVar65 << 0x40,4);
              unaff_s2o._0_4_ = (int *)uVar68;
              auVar168._0_8_ = (double)CONCAT44(uVar104,&dStack_50);
              unnamed_function_600(&dStack_50,auStack_60 + 8,uVar68,aiStack_40 + 2);
            }
            if (*(int *)((int)uStack_18 + 0xc) != 0) {
              piVar117 = *(int **)((int)uStack_18 + 8);
              unaff_s2o._0_4_ = (int *)0x54;
              piVar111 = piVar117 + *(int *)((int)uStack_18 + 0xc) * 0x15;
              do {
                auVar176._0_4_ = *piVar117;
                if ((auVar176._0_4_ != 0) && (piVar117[6] != 0)) {
                  iVar121 = 0x30;
                  unaff_s2o._0_4_ = (int *)0x24;
                  iVar242 = piVar117[0xe];
                  if ((char)iVar242 == '\0') {
                    iVar121 = 0x24;
                  }
                  if ((3 < *(uint *)((int)piVar117 + iVar121)) &&
                     (uVar68 = *(uint *)(auVar152._0_4_ + 0xc), uVar68 != 0)) {
                    iVar106 = *piVar122;
                    iVar121 = 0;
                    iVar244 = 0;
                    uVar118 = 0;
                    do {
                      puVar107 = (uint *)(iVar106 + (uVar118 >> 3 & 0x1ffffffc));
                      uVar238 = *puVar107;
                      unaff_s2o._0_4_ = (int *)uVar118;
                      auVar268._0_4_ = 1 << (uVar118 & 0x1f);
                      auVar268._4_12_ = auVar289;
                      auVar70 = auVar268;
                      if ((uVar238 & auVar268._0_4_) == 0) {
                        iVar235 = (int)*(char *)(auVar176._0_4_ + 0x1f);
                        iVar74 = *(int *)(auVar176._0_4_ + 0x18);
                        if (-1 < iVar235) {
                          iVar74 = iVar235;
                        }
                        iVar236 = *(int *)(*(int *)(auVar152._0_4_ + 8) + iVar244);
                        unaff_s2o._0_4_ = (int *)(int)*(char *)(iVar236 + 0x1f);
                        iVar237 = *(int *)(iVar236 + 0x18);
                        if (-1 < (int)unaff_s2o._0_4_) {
                          iVar237 = (int)unaff_s2o._0_4_;
                        }
                        auVar70._4_12_ = auVar289;
                        auVar70._0_4_ = iVar237;
                        if (iVar74 == iVar237) {
                          piVar116 = (int *)*(int *)(auVar176._0_4_ + 0x14);
                          if (-1 < iVar235) {
                            piVar116 = (int *)(auVar176._0_4_ + 0x14);
                          }
                          iVar235 = *(int *)(iVar236 + 0x14);
                          if (-1 < (int)unaff_s2o._0_4_) {
                            iVar235 = iVar236 + 0x14;
                          }
                          auVar70._0_4_ = iVar235;
                          unaff_s2o._0_4_ = (int *)iVar74;
                          auVar168._0_8_ =
                               (double)CONCAT44((int)((ulonglong)auVar168._0_8_ >> 0x20),piVar116);
                          iVar74 = unnamed_function_14743(piVar116,iVar235,iVar74);
                          if (iVar74 == 0) {
                            if ((char)iVar242 == '\0') {
                              auVar298._8_8_ = ((undefined8 *)piVar117[8])[1];
                              auVar186._0_8_ = (double)(float)auVar298._8_8_;
                              auVar141._0_8_ = (double)(float)((ulonglong)auVar298._8_8_ >> 0x20);
                              auVar298._8_8_ = *(undefined8 *)piVar117[8];
                              auVar87._0_8_ = (double)(float)auVar298._8_8_;
                              auVar87._8_8_ = (double)(float)((ulonglong)auVar298._8_8_ >> 0x20);
                            }
                            else {
                              psVar108 = (short *)piVar117[0xb];
                              auVar186._0_8_ = (double)(int)psVar108[2] * 3.051850947599719e-05;
                              auVar141._0_8_ = (double)(int)psVar108[3] * 3.051850947599719e-05;
                              auVar87._0_8_ = (double)(int)*psVar108 * 3.051850947599719e-05;
                              auVar87._8_8_ = (double)(int)psVar108[1] * 3.051850947599719e-05;
                            }
                            auVar320._4_12_ = auVar87._4_12_;
                            iVar74 = *piVar93;
                            *puVar107 = uVar238 | auVar268._0_4_;
                            auVar182._0_8_ = auVar87._0_8_;
                            auVar191._0_8_ = auVar87._8_8_;
                            auVar175._0_8_ =
                                 auVar141._0_8_ * auVar141._0_8_ +
                                 auVar186._0_8_ * auVar186._0_8_ +
                                 auVar182._0_8_ * auVar182._0_8_ + auVar191._0_8_ * auVar191._0_8_;
                            auVar30._8_8_ = 0;
                            auVar30._0_8_ = auVar141._0_8_;
                            unaff_s2o = auVar30 << 0x40;
                            if (auVar175._0_8_ == 0.0) {
                              auVar70 = ZEXT816(0x3ff0000000000000) << 0x40;
                              auVar269 = ZEXT816(0);
                            }
                            else {
                              unaff_s2o._0_8_ = 1.0 / SQRT(auVar175._0_8_);
                              unaff_s2o._8_8_ = unaff_s2o._0_8_;
                              auVar70._0_8_ = auVar186._0_8_ * unaff_s2o._0_8_;
                              auVar70._8_8_ = auVar141._0_8_ * unaff_s2o._0_8_;
                              auVar269._0_8_ = auVar182._0_8_ * unaff_s2o._0_8_;
                              auVar269._8_8_ = auVar191._0_8_ * unaff_s2o._0_8_;
                            }
                            *(undefined1 (*) [16])(iVar74 + iVar121) = auVar269;
                            ((undefined1 (*) [16])(iVar74 + iVar121))[1] = auVar70;
                            uVar68 = *(uint *)(auVar152._0_4_ + 0xc);
                          }
                        }
                      }
                      auVar289 = auVar70._4_12_;
                      iVar121 = iVar121 + 0x20;
                      iVar244 = iVar244 + 8;
                      uVar118 = uVar118 + 1;
                    } while (uVar118 < uVar68);
                  }
                }
                piVar117 = piVar117 + 0x15;
              } while (piVar117 != piVar111);
            }
          }
          piVar93 = uStack_18._4_4_;
          if (uStack_18._4_4_ != (int *)0x0) {
            auVar176._0_4_ = uStack_18._4_4_[1];
            unaff_s2o._0_4_ = (int *)0x1;
            uStack_18._4_4_[1] = auVar176._0_4_ + -1;
            if (auVar176._0_4_ == 0) {
              auVar168._0_8_ =
                   (double)CONCAT44((int)((ulonglong)auVar168._0_8_ >> 0x20),uStack_18._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(auVar168._0_8_);
              auVar176._0_4_ = piVar93[2];
              if (auVar176._0_4_ != 0) {
                unaff_s2o._0_4_ = (int *)0x1;
                piVar93[2] = auVar176._0_4_ + -1;
                if (auVar176._0_4_ != 0) goto code_r0x800d9090;
              }
              unaff_s2o._0_4_ = (int *)0x1;
              auVar168._0_8_ = (double)CONCAT44((int)((ulonglong)auVar168._0_8_ >> 0x20),piVar93);
              (**(code **)((ulonglong)*(uint *)(*piVar93 + 0x10) * 4))(auVar168._0_8_);
            }
          }
code_r0x800d9090:
          auVar184._4_12_ = auVar289;
          auVar184._0_4_ = 0x30;
          if ((auVar192._0_4_ != 0) && (uVar68 = *(uint *)(auVar152._0_4_ + 0xc), uVar68 != 0)) {
            auVar164._8_8_ = auVar320._8_8_;
            auVar184._8_8_ = auVar289._4_8_;
            auVar184._0_8_ = 1.0;
            auVar309._8_8_ = unaff_s2o._8_8_;
            auVar309._0_8_ = auVar163._0_8_;
            if (auVar163._0_8_ <= 1.0) {
              auVar184._0_8_ = auVar163._0_8_;
            }
            auVar186._0_8_ = auVar184._0_8_;
            auVar164._0_8_ = 1.0 - auVar186._0_8_;
            auVar320._4_12_ = auVar164._4_12_;
            auVar192._0_4_ = 0;
            uVar118 = 0;
            do {
              uVar104 = (undefined4)((ulonglong)auVar168._0_8_ >> 0x20);
              unaff_s2o._4_12_ = auVar309._4_12_;
              unaff_s2o._0_4_ = (int *)0x1ffffffc;
              if ((*(uint *)(*(int *)(auVar152._0_4_ + 0x24) + (uVar118 >> 3 & 0x1ffffffc)) >>
                   (uVar118 & 0x1f) & 1) != 0) {
                auVar176._0_4_ = *(int *)(*(int *)(auVar152._0_4_ + 8) + iVar119);
                auVar165._8_8_ = auVar320._8_8_;
                auVar165._0_8_ = auVar186._0_8_;
                auVar270._8_8_ = auVar184._8_8_;
                auVar320._4_12_ = auVar165._4_12_;
                if (1.0 <= auVar186._0_8_) {
                  unaff_s2o._0_4_ = (int *)auVar192._0_4_;
                  pauVar110 = (undefined1 (*) [16])
                              (*(int *)(auVar152._0_4_ + 0x18) + auVar192._0_4_);
                  *(undefined1 (*) [16])(auVar176._0_4_ + 0x58) = pauVar110[1];
                  auVar270 = *pauVar110;
                  *(undefined1 (*) [16])(auVar176._0_4_ + 0x48) = auVar270;
                }
                else {
                  auVar214._0_8_ = *(double *)(auVar176._0_4_ + 0x60);
                  pdVar109 = (double *)(*(int *)(auVar152._0_4_ + 0x18) + auVar192._0_4_);
                  auVar182._0_8_ = pdVar109[3];
                  auVar231._0_8_ = *(double *)(auVar176._0_4_ + 0x58);
                  unaff_s2o._8_8_ = auVar309._8_8_;
                  auVar175._0_8_ = pdVar109[2];
                  dVar297 = *(double *)(auVar176._0_4_ + 0x48);
                  auVar191._0_8_ = *pdVar109;
                  auVar141._0_8_ = pdVar109[1];
                  dVar296 = *(double *)(auVar176._0_4_ + 0x50);
                  auVar166._0_8_ =
                       auVar214._0_8_ * auVar182._0_8_ +
                       auVar231._0_8_ * auVar175._0_8_ +
                       dVar297 * auVar191._0_8_ + auVar141._0_8_ * dVar296;
                  auVar166._8_8_ = auVar165._8_8_;
                  auVar167._4_12_ = auVar166._4_12_;
                  auVar167._0_4_ = CONCAT31(0,auVar166._0_8_ < 0.0);
                  auVar168._0_8_ = auVar166._0_8_;
                  if (auVar167._0_4_ != 0) {
                    auVar182._0_8_ = -auVar182._0_8_;
                    auVar175._0_8_ = -auVar175._0_8_;
                    auVar191._0_8_ = -auVar191._0_8_;
                    auVar141._0_8_ = -auVar141._0_8_;
                    auVar168._0_8_ = -auVar166._0_8_;
                    auVar168._8_8_ = auVar165._8_8_;
                    auVar167 = auVar168;
                  }
                  auVar169._8_8_ = auVar167._8_8_;
                  if (auVar168._0_8_ < 0.9995) {
                    auVar168._0_8_ = unnamed_function_14690(auVar168._0_8_);
                    dVar295 = unnamed_function_14710(auVar186._0_8_ * auVar168._0_8_);
                    auVar169._0_8_ = unnamed_function_14710(auVar168._0_8_);
                    auVar168._0_8_ = auVar164._0_8_ * auVar168._0_8_;
                    auVar171._0_8_ = unnamed_function_14710(auVar168._0_8_);
                    uVar104 = (undefined4)((ulonglong)auVar168._0_8_ >> 0x20);
                    auVar171._0_8_ = auVar171._0_8_ / auVar169._0_8_;
                    dVar295 = dVar295 / auVar169._0_8_;
                    *(double *)(auVar176._0_4_ + 0x58) =
                         auVar231._0_8_ * auVar171._0_8_ + auVar175._0_8_ * dVar295;
                    *(double *)(auVar176._0_4_ + 0x50) =
                         dVar296 * auVar171._0_8_ + auVar141._0_8_ * dVar295;
                    *(double *)(auVar176._0_4_ + 0x48) =
                         dVar297 * auVar171._0_8_ + auVar191._0_8_ * dVar295;
                    auVar169._0_8_ = auVar214._0_8_ * auVar171._0_8_ + auVar182._0_8_ * dVar295;
                    auVar320._4_12_ = auVar169._4_12_;
                  }
                  else {
                    auVar171._0_8_ = 0.0;
                    auVar169._0_8_ = 1.0;
                    auVar168._0_8_ = 0.0;
                    dVar124 = 0.0;
                    auVar182._0_8_ =
                         auVar214._0_8_ * auVar164._0_8_ + auVar186._0_8_ * auVar182._0_8_;
                    auVar175._0_8_ =
                         auVar231._0_8_ * auVar164._0_8_ + auVar186._0_8_ * auVar175._0_8_;
                    auVar191._0_8_ = dVar297 * auVar164._0_8_ + auVar186._0_8_ * auVar191._0_8_;
                    auVar141._0_8_ = dVar296 * auVar164._0_8_ + auVar186._0_8_ * auVar141._0_8_;
                    dVar295 = auVar191._0_8_ * auVar191._0_8_ + auVar141._0_8_ * auVar141._0_8_;
                    auVar170._0_8_ =
                         auVar182._0_8_ * auVar182._0_8_ + auVar175._0_8_ * auVar175._0_8_ + dVar295
                    ;
                    auVar170._8_8_ = auVar169._8_8_;
                    auVar320._4_12_ = auVar170._4_12_;
                    if (auVar170._0_8_ != 0.0) {
                      dVar295 = SQRT(auVar170._0_8_);
                      auVar214._0_8_ = 1.0 / dVar295;
                      auVar169._0_8_ = auVar182._0_8_ * auVar214._0_8_;
                      auVar168._0_8_ = auVar141._0_8_ * auVar214._0_8_;
                      dVar124 = auVar191._0_8_ * auVar214._0_8_;
                      auVar171._0_8_ = auVar175._0_8_ * auVar214._0_8_;
                      auVar171._8_8_ = auVar169._8_8_;
                      auVar320._4_12_ = auVar171._4_12_;
                    }
                    *(double *)(auVar176._0_4_ + 0x50) = auVar168._0_8_;
                    *(double *)(auVar176._0_4_ + 0x58) = auVar171._0_8_;
                    *(double *)(auVar176._0_4_ + 0x48) = dVar124;
                  }
                  unaff_s2o._0_8_ = dVar295;
                  auVar270._0_8_ = auVar169._0_8_;
                  *(double *)(auVar176._0_4_ + 0x60) = auVar169._0_8_;
                }
                auVar184._4_12_ = auVar270._4_12_;
                auVar168._0_8_ = (double)CONCAT44(uVar104,auVar176._0_4_);
                unnamed_function_6810(auVar176._0_4_);
                uVar68 = *(uint *)(auVar152._0_4_ + 0xc);
              }
              auVar192._0_4_ = auVar192._0_4_ + 0x20;
              iVar119 = iVar119 + 8;
              uVar118 = uVar118 + 1;
              auVar184._0_4_ = uVar68;
              auVar309 = unaff_s2o;
            } while (uVar118 < uVar68);
          }
        }
      }
    }
  }
  auVar180._0_4_ = auStack_b0;
  auVar271._8_8_ = auVar184._8_8_;
  aiStack_40[2] = 0;
  aiStack_40[3] = 0;
  aiStack_40[0] = 0;
  aiStack_40[1] = 0;
  uVar245 = unaff_s2o._8_8_;
  if (*(int *)(param1 + 0x88) == 0) {
    uVar104 = (undefined4)((ulonglong)auVar168._0_8_ >> 0x20);
    unnamed_function_757(param1,aiStack_40 + 2,aiStack_40,0);
code_r0x800d9b0f:
    auVar186._0_8_ = *(double *)(param1 + 0x168) + param2 / -0.2;
    if (auVar186._0_8_ <= 0.0) {
      auVar186._0_8_ = 0.0;
    }
    auVar275._8_8_ = auVar271._8_8_;
    auVar275._0_8_ = auVar186._0_8_;
    auVar184._4_12_ = auVar275._4_12_;
    *(double *)(param1 + 0x168) = auVar186._0_8_;
  }
  else {
    auVar192._0_4_ = *(int *)(param1 + 0x84);
    iVar119 = auVar192._0_4_ + *(int *)(param1 + 0x88) * 0x18;
    auVar152._0_4_ = 0;
    do {
      if (*(int *)(auVar192._0_4_ + 0x10) != 0) {
        piVar93 = *(int **)(auVar192._0_4_ + 0xc);
        piVar122 = piVar93 + *(int *)(auVar192._0_4_ + 0x10) * 2;
        auVar176._0_4_ = auVar152._0_4_;
        do {
          auVar152._0_4_ = auVar176._0_4_;
          if ((auVar176._0_4_ < 2) && (*(char *)(*piVar93 + 0x1f0) == '\x01')) {
            iVar242 = *piVar93 + 0x204;
            auVar168._0_8_ = (double)CONCAT44((int)((ulonglong)auVar168._0_8_ >> 0x20),iVar242);
            iVar242 = unnamed_function_568(iVar242,0x130bce);
            if (iVar242 != 0) {
              iVar121 = *piVar93;
              iVar242 = *(int *)(iVar121 + 0x20);
              if (iVar242 != 0) {
                uVar68 = 0;
                do {
                  uVar238 = (uint)*(char *)(iVar242 + 0x1f);
                  uVar118 = *(uint *)(iVar242 + 0x18);
                  if (-1 < (int)uVar238) {
                    uVar118 = uVar238;
                  }
                  if (4 < uVar118) {
                    iVar244 = *(int *)(iVar242 + 0x14);
                    if (-1 < (int)uVar238) {
                      iVar244 = iVar242 + 0x14;
                    }
                    if (*(int *)(iVar244 + uVar118 + -5) == 0x6e614820 &&
                        *(char *)(iVar244 + uVar118 + -1) == 'd') goto code_r0x800d941d;
                  }
                  iVar242 = *(int *)(iVar242 + 0x20);
                } while ((iVar242 != 0) && (bVar92 = uVar68 < 2, uVar68 = uVar68 + 1, bVar92));
                if (iVar242 != 0) {
code_r0x800d941d:
                  if ((*(int *)(iVar242 + 0x20) != 0) &&
                     ((auVar176._0_4_ != 1 || (auVar152._0_4_ = 1, aiStack_40[2] != iVar242)))) {
                    aiStack_40[auVar176._0_4_ + 2] = iVar242;
                    aiStack_40[auVar176._0_4_] = iVar121;
                    auVar152._0_4_ = auVar176._0_4_ + 1;
                  }
                }
              }
            }
          }
          piVar93 = piVar93 + 2;
          auVar176._0_4_ = auVar152._0_4_;
        } while (piVar93 != piVar122);
      }
      auVar192._0_4_ = auVar192._0_4_ + 0x18;
    } while (auVar192._0_4_ != iVar119);
    uVar104 = (undefined4)((ulonglong)auVar168._0_8_ >> 0x20);
    unnamed_function_757(param1,aiStack_40 + 2,aiStack_40,auVar152._0_4_);
    if (auVar152._0_4_ == 0) goto code_r0x800d9b0f;
    auVar186._0_8_ = param2 / 0.2 + *(double *)(param1 + 0x168);
    if (1.0 <= auVar186._0_8_) {
      auVar186._0_8_ = 1.0;
    }
    *(double *)(param1 + 0x168) = auVar186._0_8_;
    auVar172._8_8_ = auVar320._8_8_;
    auVar172._0_8_ = auVar186._0_8_;
    auVar31._8_8_ = 0;
    auVar31._0_8_ = auVar271._8_8_;
    auVar184._4_12_ = SUB1612(auVar31 << 0x40,4);
    auVar320._4_12_ = auVar172._4_12_;
    if ((0.0 < auVar186._0_8_) && (0 < auVar152._0_4_)) {
      auVar271._0_8_ = 3.0 - (auVar186._0_8_ + auVar186._0_8_);
      auVar173._0_8_ = auVar186._0_8_ * auVar186._0_8_ * auVar271._0_8_;
      auVar173._8_8_ = auVar172._8_8_;
      auVar320._4_12_ = auVar173._4_12_;
      auVar272._4_12_ = auVar271._4_12_;
      auVar272._0_4_ = 8;
      auVar192._0_4_ = 0;
      do {
        iVar119 = aiStack_40[auVar192._0_4_ + 2];
        auVar273._8_8_ = auVar272._8_8_;
        dStack_50 = *(double *)(iVar119 + 0x40);
        auVar186._0_8_ = *(double *)(iVar119 + 0x38);
        auVar168._0_8_ = *(double *)*(undefined1 (*) [16])(iVar119 + 0x30);
        auStack_60 = *(undefined1 (*) [16])(iVar119 + 0x30);
        auVar174._8_8_ = auVar320._8_8_;
        auVar174._0_8_ =
             dStack_50 * dStack_50 +
             auVar168._0_8_ * auVar168._0_8_ + auVar186._0_8_ * auVar186._0_8_;
        auVar273._0_8_ = 0x3d719799812dea11;
        auVar184._4_12_ = auVar273._4_12_;
        auVar320._4_12_ = auVar174._4_12_;
        if (1e-12 <= auVar174._0_8_) {
          auVar310._0_8_ = 1.0 / SQRT(auVar174._0_8_);
          dStack_50 = dStack_50 * auVar310._0_8_;
          auVar310._8_8_ = uVar245;
          auStack_60._8_8_ = auVar186._0_8_ * auVar310._0_8_;
          auStack_60._0_8_ = auVar168._0_8_ * auVar310._0_8_;
          *(undefined1 (*) [16])((uint)&dStack_80 | 8) = ZEXT816(0);
          uVar66 = uRam0014fdf4;
          uVar72 = uRam0014fdf0;
          dStack_80 = -1.0;
          auVar176._0_4_ = aiStack_40[auVar192._0_4_];
          cStack_25 = '\a';
          uStack_29 = uStack_29 & 0xffffff00;
          uStack_30 = (undefined2)uRam0014fdf0;
          uStack_2e = (undefined1)((uint)uRam0014fdf0 >> 0x10);
          uStack_2d = CONCAT31(uRam0014fdf4,uRam0014fdf0._3_1_);
          iVar121 = auVar176._0_4_ + 0x204;
          unaff_s2o._4_12_ = auVar310._4_12_;
          iVar242 = unnamed_function_172(iVar121,&uStack_30);
          if (cStack_25 < '\0') {
            unnamed_function_14769(CONCAT13((char)uStack_2d,CONCAT12(uStack_2e,uStack_30)));
          }
          auVar176._4_12_ = auVar320._4_12_;
          if (iVar242 != 0) {
            cStack_25 = '\a';
            uStack_29 = uStack_29 & 0xffffff00;
            uStack_30 = (undefined2)uRam0015027b;
            uStack_2e = (undefined1)((uint)uRam0015027b >> 0x10);
            uStack_2d = CONCAT31(uRam0015027f,uRam0015027b._3_1_);
            auVar298._8_8_ = 0;
            auVar177._8_8_ = 0;
            iVar242 = unnamed_function_172(iVar121,&uStack_30);
            if (iVar242 != 0) {
              auVar177._8_8_ = *(undefined8 *)(iVar242 + 0x18);
            }
            cStack_a5 = 7;
            auVar64._8_8_ = 0;
            auVar64._0_8_ = stack0xffffff58;
            _auStack_b0 = auVar64 << 0x40;
            auVar184 = _auStack_b0;
            auStack_b0._4_3_ = uRam0014feaa;
            auStack_b0[3] = uRam0014fea6._3_1_;
            stack0xffffff57 = auVar184._7_9_;
            auStack_b0._0_3_ = (undefined3)uRam0014fea6;
            iVar242 = unnamed_function_172(iVar121,auVar180._0_4_);
            if (iVar242 != 0) {
              auVar298._8_8_ = *(undefined8 *)(iVar242 + 0x18);
            }
            cStack_81 = '\a';
            uStack_85 = 0;
            uStack_8c = uVar72;
            uStack_88 = uVar66;
            iVar242 = unnamed_function_172(iVar121,&uStack_8c);
            if (iVar242 == 0) {
              auVar175._0_8_ = 0.0;
            }
            else {
              auVar175._0_8_ = *(double *)(iVar242 + 0x18);
            }
            if (cStack_81 < '\0') {
              unnamed_function_14769(uStack_8c);
            }
            if (cStack_a5 < '\0') {
              unnamed_function_14769(auStack_b0._0_4_);
            }
            if (cStack_25 < '\0') {
              unnamed_function_14769(CONCAT13((char)uStack_2d,CONCAT12(uStack_2e,uStack_30)));
            }
            auVar71._8_8_ = (double)auVar298._8_8_;
            auVar71._0_8_ = (double)auVar177._8_8_;
            auVar184 = auVar71;
            do {
              auVar177._8_8_ = auVar184._8_8_;
              auVar186._0_8_ = auVar71._0_8_;
              auVar168._0_8_ = auVar71._8_8_;
              if (iVar119 == auVar176._0_4_) {
                auVar312._8_8_ = auVar168._0_8_ * auVar168._0_8_;
                auVar312._0_8_ = auVar312._8_8_;
                unaff_s2o._4_12_ = auVar312._4_12_;
                auVar177._0_8_ =
                     auVar175._0_8_ * auVar175._0_8_ +
                     auVar186._0_8_ * auVar186._0_8_ + auVar312._8_8_;
                auVar176._4_12_ = auVar177._4_12_;
                if (0.0009 < auVar177._0_8_) {
                  dStack_70 = auVar175._0_8_ * *(double *)(iVar119 + 0x78);
                  dStack_80 = auVar186._0_8_ * SUB168(*(undefined1 (*) [16])(iVar119 + 0x68),0);
                  auVar313._8_8_ = SUB168(*(undefined1 (*) [16])(iVar119 + 0x68),8);
                  dStack_78 = auVar168._0_8_ * auVar313._8_8_;
                  unnamed_function_4128(&dStack_80,iVar119 + 0x48);
                  dStack_50 = -dStack_50;
                  auVar186._0_8_ = auStack_60._8_8_;
                  auStack_60._0_8_ = -auStack_60._0_8_;
                  auStack_60._8_8_ = -auVar186._0_8_;
                  auVar168._0_8_ =
                       dStack_70 * dStack_70 + dStack_80 * dStack_80 + dStack_78 * dStack_78;
                  auVar186._0_8_ = 1.0 / SQRT(auVar168._0_8_);
                  if (auVar168._0_8_ == 0.0) {
                    auVar186._0_8_ = 1.0;
                  }
                  dStack_70 = dStack_70 * auVar186._0_8_;
                  auVar313._0_8_ = auVar186._0_8_;
                  unaff_s2o._4_12_ = auVar313._4_12_;
                  dStack_78 = dStack_78 * auVar186._0_8_;
                  dStack_80 = dStack_80 * auVar186._0_8_;
                  goto code_r0x800d9923;
                }
                break;
              }
              unnamed_function_6810(auVar176._0_4_);
              auVar141._0_8_ =
                   1.0 / (*(double *)(auVar176._0_4_ + 0x110) +
                         *(double *)(auVar176._0_4_ + 0xf0) * auVar175._0_8_ +
                         *(double *)(auVar176._0_4_ + 0xb0) * auVar186._0_8_ +
                         auVar168._0_8_ * *(double *)(auVar176._0_4_ + 0xd0));
              auVar88[8] = auVar71[0];
              auVar88._0_8_ = auVar186._0_8_;
              auVar88[9] = auVar71[1];
              auVar88[10] = auVar71[2];
              auVar88[0xb] = auVar71[3];
              auVar88[0xc] = auVar71[4];
              auVar88[0xd] = auVar71[5];
              auVar88[0xe] = auVar71[6];
              auVar88[0xf] = auVar71[7];
              auVar89[8] = auVar71[8];
              auVar89._0_8_ = auVar168._0_8_;
              auVar89[9] = auVar71[9];
              auVar89[10] = auVar71[10];
              auVar89[0xb] = auVar71[0xb];
              auVar89[0xc] = auVar71[0xc];
              auVar89[0xd] = auVar71[0xd];
              auVar89[0xe] = auVar71[0xe];
              auVar89[0xf] = auVar71[0xf];
              auVar311._8_8_ =
                   SUB168(*(undefined1 (*) [16])(auVar176._0_4_ + 0xd8),8) * auVar175._0_8_ +
                   SUB168(*(undefined1 (*) [16])(auVar176._0_4_ + 0x98),8) * auVar88._8_8_ +
                   auVar89._8_8_ * SUB168(*(undefined1 (*) [16])(auVar176._0_4_ + 0xb8),8);
              auVar71._0_8_ =
                   auVar141._0_8_ *
                   (SUB168(*(undefined1 (*) [16])(auVar176._0_4_ + 0xf8),0) +
                   SUB168(*(undefined1 (*) [16])(auVar176._0_4_ + 0xd8),0) * auVar175._0_8_ +
                   SUB168(*(undefined1 (*) [16])(auVar176._0_4_ + 0x98),0) * auVar186._0_8_ +
                   auVar168._0_8_ * SUB168(*(undefined1 (*) [16])(auVar176._0_4_ + 0xb8),0));
              auVar71._8_8_ =
                   auVar141._0_8_ *
                   (SUB168(*(undefined1 (*) [16])(auVar176._0_4_ + 0xf8),8) + auVar311._8_8_);
              auVar311._0_8_ =
                   *(double *)(auVar176._0_4_ + 0xe8) * auVar175._0_8_ +
                   auVar186._0_8_ * *(double *)(auVar176._0_4_ + 0xa8) +
                   auVar168._0_8_ * *(double *)(auVar176._0_4_ + 200);
              unaff_s2o._4_12_ = auVar311._4_12_;
              auVar175._0_8_ =
                   auVar141._0_8_ * (*(double *)(auVar176._0_4_ + 0x108) + auVar311._0_8_);
              auVar175._8_8_ = auVar71._8_8_;
              auVar176._4_12_ = auVar175._4_12_;
              auVar176._0_4_ = *(int *)(auVar176._0_4_ + 0x20);
              auVar184 = auVar176;
            } while (auVar176._0_4_ != 0);
          }
          auVar177._8_8_ = auVar176._8_8_;
          unnamed_function_4128(&dStack_80,iVar119 + 0x48);
code_r0x800d9923:
          _auStack_b0 = ZEXT816(0);
          auStack_a0 = ZEXT816(0x3ff0000000000000) << 0x40;
          auVar314._0_4_ = auStack_60;
          auVar314._4_12_ = unaff_s2o._4_12_;
          unnamed_function_4132(auVar180._0_4_,&dStack_80,auVar314._0_4_);
          auVar178._8_8_ = auVar177._8_8_;
          auVar178._0_8_ = auVar173._0_8_;
          auVar184 = ZEXT816(0x3ff0000000000000);
          auVar179._4_12_ = auVar178._4_12_;
          auVar179._0_4_ = CONCAT31(0,auVar173._0_8_ < 1.0);
          if (auVar179._0_4_ != 0) {
            uStack_20 = 0;
            uStack_1c = 0;
            uStack_30 = 0;
            uStack_2e = 0;
            uStack_2d = 0;
            uStack_29 = SUB164(ZEXT816(0),7);
            cStack_25 = '\0';
            uStack_24 = 0;
            uStack_18 = 0x3ff0000000000000;
            auVar314._8_8_ = unaff_s2o._8_8_;
            auVar314._0_8_ = auVar173._0_8_;
            pauVar110 = (undefined1 (*) [16])
                        unnamed_function_4134(&uStack_30,auVar180._0_4_,auVar173._0_8_);
            auVar184 = *pauVar110;
            auVar180._4_12_ = auVar184._4_12_;
            auStack_a0 = pauVar110[1];
            auVar179 = auVar180;
            _auStack_b0 = auVar184;
          }
          auVar181._8_8_ = auVar179._8_8_;
          auVar182._0_8_ = 0.0;
          auVar186._0_8_ = 1.0;
          auVar141._0_8_ = 0.0;
          auVar168._0_8_ = 0.0;
          auVar274._8_8_ = auVar184._8_8_;
          auVar191._0_8_ = *(double *)(iVar119 + 0x60);
          uVar245 = auVar314._8_8_;
          auVar231._0_8_ = *(double *)(iVar119 + 0x48);
          dVar297 = *(double *)(iVar119 + 0x50);
          dVar296 = *(double *)(iVar119 + 0x58);
          auVar175._0_8_ =
               (((double)auStack_a0._8_8_ * auVar191._0_8_ -
                (double)auStack_b0._0_8_ * auVar231._0_8_) - stack0xffffff58 * dVar297) -
               (double)auStack_a0._0_8_ * dVar296;
          auVar214._0_8_ =
               ((double)auStack_b0._0_8_ * dVar297 +
               (double)auStack_a0._0_8_ * auVar191._0_8_ + (double)auStack_a0._8_8_ * dVar296) -
               stack0xffffff58 * auVar231._0_8_;
          auVar169._0_8_ =
               (stack0xffffff58 * dVar296 +
               (double)auStack_b0._0_8_ * auVar191._0_8_ + (double)auStack_a0._8_8_ * auVar231._0_8_
               ) - (double)auStack_a0._0_8_ * dVar297;
          auVar191._0_8_ =
               ((double)auStack_a0._0_8_ * auVar231._0_8_ +
               stack0xffffff58 * auVar191._0_8_ + (double)auStack_a0._8_8_ * dVar297) -
               (double)auStack_b0._0_8_ * dVar296;
          auVar181._0_8_ =
               auVar175._0_8_ * auVar175._0_8_ +
               auVar214._0_8_ * auVar214._0_8_ +
               auVar169._0_8_ * auVar169._0_8_ + auVar191._0_8_ * auVar191._0_8_;
          auVar320._4_12_ = auVar181._4_12_;
          if (auVar181._0_8_ != 0.0) {
            auVar182._0_8_ = 1.0 / SQRT(auVar181._0_8_);
            auVar186._0_8_ = auVar175._0_8_ * auVar182._0_8_;
            auVar141._0_8_ = auVar191._0_8_ * auVar182._0_8_;
            auVar168._0_8_ = auVar169._0_8_ * auVar182._0_8_;
            auVar182._0_8_ = auVar214._0_8_ * auVar182._0_8_;
            auVar182._8_8_ = auVar181._8_8_;
            auVar320._4_12_ = auVar182._4_12_;
          }
          *(double *)(iVar119 + 0x50) = auVar141._0_8_;
          *(double *)(iVar119 + 0x58) = auVar182._0_8_;
          *(double *)(iVar119 + 0x60) = auVar186._0_8_;
          auVar274._0_8_ = auVar168._0_8_;
          auVar184._4_12_ = auVar274._4_12_;
          *(double *)(iVar119 + 0x48) = auVar168._0_8_;
          unnamed_function_6810(iVar119);
        }
        auVar192._0_4_ = auVar192._0_4_ + 1;
        auVar272._4_12_ = auVar184._4_12_;
        auVar272._0_4_ = auVar152._0_4_;
      } while (auVar192._0_4_ != auVar152._0_4_);
    }
  }
  auVar276._8_8_ = auVar184._8_8_;
  if (((*(int *)(param1 + 0x2c) == 0) ||
      (auVar152._0_4_ = *(int *)(*(int *)(param1 + 0x2c) + 0x28), auVar152._0_4_ == 0)) ||
     (*(int *)(auVar152._0_4_ + 0xc) == 0)) {
    iStack_8 = 0;
    uStack_10 = 0;
    auVar21._8_8_ = 0;
    auVar21._0_8_ = uVar245;
    auVar184._4_12_ = SUB1612(auVar21 << 0x40,4);
    unnamed_function_1151(param1 + 0x1a0,&uStack_10,0.0);
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  else {
    auVar315._0_8_ = *(double *)(auVar152._0_4_ + 0x18);
    auVar315._8_8_ = uVar245;
    auVar184._4_12_ = auVar315._4_12_;
    unnamed_function_1151(param1 + 0x1a0,auVar152._0_4_,auVar315._0_8_);
  }
  auVar198._0_4_ = (undefined1 (*) [16])(param1 + 0x1a0);
  if (bRam001dd1c0 == 0) {
    *(undefined1 (*) [16])(param1 + 0x1c0) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x1b0) = ZEXT816(0);
    *auVar198._0_4_ = ZEXT816(0);
    *(undefined8 *)(param1 + 0x1d0) = 0x3ff0000000000000;
    goto code_r0x800dac15;
  }
  auVar316._8_8_ = auVar184._8_8_;
  auVar186._0_8_ = param2;
  if (param2 <= 0.0) {
    auVar186._0_8_ = 0.0;
  }
  auVar316._0_8_ = auVar186._0_8_;
  auVar317._4_12_ = auVar316._4_12_;
  auVar317._0_4_ = CONCAT31(0,0.25 < auVar186._0_8_);
  auVar168._0_8_ = 0.25;
  if (auVar317._0_4_ == 0) {
    auVar168._0_8_ = auVar186._0_8_;
  }
  auVar141._0_8_ = 0.0;
  uVar68 = 0;
  auVar184 = ZEXT816(0);
  auVar186 = ZEXT816(0);
  auVar191._0_8_ = 0.0;
  auVar298._8_8_ = 0;
  if (-1 < *(int *)(param1 + 0x27c)) {
    unnamed_function_1152();
    auVar214._0_8_ = *(double *)(param1 + 0x290);
    auVar152._0_4_ = iRam001df788 + *(int *)(param1 + 0x27c) * 0x40;
    auVar231._0_8_ = *(double *)(auVar152._0_4_ + 8);
    auVar175._0_8_ = auVar214._0_8_;
    auVar182._0_8_ = unnamed_function_14700(auVar214._0_8_,auVar231._0_8_);
    uVar104 = (undefined4)((ulonglong)auVar175._0_8_ >> 0x20);
    auVar276._0_8_ = auVar214._0_8_;
    auVar278._4_12_ = auVar276._4_12_;
    auVar318._8_8_ = auVar316._8_8_;
    auVar318._0_8_ = auVar231._0_8_;
    auVar317._4_12_ = auVar318._4_12_;
    auVar317._0_4_ = CONCAT31(0,0.0 < auVar231._0_8_);
    if (auVar317._0_4_ == 0) {
      auVar182._0_8_ = auVar214._0_8_;
    }
    uVar118 = *(uint *)(auVar152._0_4_ + 0x24);
    auVar233._4_8_ = 0;
    auVar233._0_4_ = (uint)((ulonglong)auVar182._0_8_ >> 0x20);
    if (uVar118 == 0) {
      uVar238 = 0xffffffff;
code_r0x800d9f1a:
      *(uint *)(param1 + 0x280) = uVar238;
    }
    else {
      if (uVar118 < 3) {
        auVar187._4_12_ = auVar233;
        auVar187._0_4_ = 0xffffffff;
      }
      else {
        auVar183._8_8_ = auVar182._0_8_;
        auVar183._0_8_ = auVar182._0_8_;
        uVar68 = (uVar118 | 0xfffffffe) + uVar118;
        puVar67 = *(undefined8 **)(auVar152._0_4_ + 0x20);
        uVar238 = uVar68;
        auVar298 = ZEXT816(0x100000000);
        do {
          auVar319._0_8_ = *puVar67;
          auVar319._8_8_ = puVar67[4];
          auVar320 = f64x2_le(auVar183,auVar319);
          auVar90._0_4_ = auVar320._0_4_;
          auVar90[4] = auVar320[8];
          auVar90[5] = auVar320[9];
          auVar90[6] = auVar320[10];
          auVar90[7] = auVar320[0xb];
          auVar90[8] = auVar320[0];
          auVar90[9] = auVar320[1];
          auVar90[10] = auVar320[2];
          auVar90[0xb] = auVar320[3];
          auVar90[0xc] = auVar320[0];
          auVar90[0xd] = auVar320[1];
          auVar90[0xe] = auVar320[2];
          auVar90[0xf] = auVar320[3];
          auVar184 = v128_bitselect(auVar90,auVar184,auVar298);
          puVar67 = puVar67 + 8;
          auVar185._0_4_ = auVar298._0_4_ + 2;
          auVar185._4_4_ = auVar298._4_4_ + 2;
          auVar185._8_4_ = auVar298._8_4_ + 2;
          auVar185._12_4_ = auVar298._12_4_ + 2;
          auVar186 = auVar186 | auVar320;
          uVar238 = uVar238 - 2;
          auVar298 = auVar185;
        } while (uVar238 != 0);
        auVar91._0_4_ = auVar184._4_4_;
        uVar234 = auVar184[0];
        auVar91[4] = uVar234;
        uVar286 = auVar184[1];
        auVar91[5] = uVar286;
        uVar287 = auVar184[2];
        auVar91[6] = uVar287;
        uVar288 = auVar184[3];
        auVar91[7] = uVar288;
        auVar91[8] = uVar234;
        auVar91[9] = uVar286;
        auVar91[10] = uVar287;
        auVar91[0xb] = uVar288;
        auVar91[0xc] = uVar234;
        auVar91[0xd] = uVar286;
        auVar91[0xe] = uVar287;
        auVar91[0xf] = uVar288;
        auVar187 = i32x4_max_u(auVar91,auVar184);
        auVar278._4_12_ = auVar91._4_12_;
        auVar184 = i64x2_shl(0x3f,auVar186);
        auVar184 = i64x2_shr_s(0x3f,auVar184);
        auVar317._4_12_ = auVar184._4_12_;
        if (auVar184 == (undefined1  [16])0x0) {
          auVar187._0_4_ = 0xffffffff;
        }
      }
      uVar238 = auVar187._0_4_;
      auVar233 = auVar187._4_12_;
      auVar317._0_4_ = 5;
      pdVar109 = (double *)(*(undefined8 **)(auVar152._0_4_ + 0x20) + uVar68 * 4);
      do {
        auVar321._8_8_ = auVar317._8_8_;
        auVar321._0_8_ = *pdVar109;
        auVar317._4_12_ = auVar321._4_12_;
        uVar239 = uVar68;
        if (auVar182._0_8_ < auVar321._0_8_) {
          uVar239 = uVar238;
        }
        uVar238 = uVar239;
        pdVar109 = pdVar109 + 4;
        auVar317._0_4_ = 1;
        uVar68 = uVar68 + 1;
      } while (uVar118 != uVar68);
      if ((int)uVar238 < 0) goto code_r0x800d9f1a;
      if (uVar238 != *(uint *)(param1 + 0x280)) {
        auVar192._0_4_ = *(int *)(auVar152._0_4_ + 0x20);
        *(undefined8 *)(param1 + 0x208) = *(undefined8 *)(param1 + 0x1a8);
        auVar175._0_8_ = *(double *)*auVar198._0_4_;
        *(double *)(param1 + 0x200) = auVar175._0_8_;
        *(undefined8 *)(param1 + 0x220) = 0;
        *(undefined8 *)(param1 + 600) = 0x3ff0000000000000;
        auVar322._8_8_ = auVar321._8_8_;
        auVar322._0_8_ = uRam001dd1e8;
        *(undefined8 *)(param1 + 0x228) = uRam001dd1e8;
        auVar317._4_12_ = auVar322._4_12_;
        auVar192._0_4_ = auVar192._0_4_ + uVar238 * 0x20;
        auVar188._8_8_ = auVar187._8_8_;
        auVar298._8_8_ = *(undefined8 *)(auVar192._0_4_ + 0x10);
        auVar277._8_8_ = auVar278._8_8_;
        auVar186._0_8_ = *(double *)(auVar192._0_4_ + 8);
        *(double *)(param1 + 0x210) = auVar186._0_8_;
        *(undefined8 *)(param1 + 0x218) = auVar298._8_8_;
        auVar188._0_8_ = ABS(auVar186._0_8_ - auVar175._0_8_);
        auVar277._0_8_ = 0x3ff3333333333333;
        auVar278._4_12_ = auVar277._4_12_;
        auVar233 = auVar188._4_12_;
        if (1.2 < auVar188._0_8_) {
          auVar189._0_8_ = *(double *)(param1 + 0x240);
          auVar189._8_8_ = auVar188._8_8_;
          auVar32._8_8_ = 0;
          auVar32._0_8_ = auVar277._8_8_;
          auVar278 = auVar32 << 0x40;
          auVar233 = auVar189._4_12_;
          if ((auVar189._0_8_ < 0.0) && (*(int *)(param1 + 0x248) == 0)) {
            if (bRam001df784 == 0) {
              uRam001df780 = 0x175e98;
              uRam001df77c = 0x32a;
              uRam001df774 = 0x387;
              unnamed_function_14685(0x388);
              auVar278._0_4_ = 1;
              bRam001df784 = 1;
            }
            auVar298._8_8_ = CONCAT44(uVar104,0x1df774);
            auVar186._0_8_ = (double)(**(code **)((ulonglong)uRam001df77c * 4))(auVar298._8_8_);
            uVar104 = (undefined4)((ulonglong)auVar298._8_8_ >> 0x20);
            auVar190._8_8_ = auVar188._8_8_;
            auVar190._0_8_ = auVar186._0_8_;
            auVar279._8_8_ = auVar278._8_8_;
            auVar279._0_8_ = 0x3fe0000000000000;
            auVar278._4_12_ = auVar279._4_12_;
            auVar233 = auVar190._4_12_;
            if (auVar186._0_8_ < 0.5) {
              auVar33._8_8_ = 0;
              auVar33._0_8_ = auVar279._8_8_;
              auVar278._4_12_ = SUB1612(auVar33 << 0x40,4);
              *(undefined8 *)(param1 + 0x240) = 0;
            }
          }
        }
      }
      *(uint *)(param1 + 0x280) = uVar238;
      auVar317._0_4_ = 5;
      auVar191._8_8_ = auVar233._4_8_;
      auVar191._0_8_ = *(double *)(*(int *)(auVar152._0_4_ + 0x20) + uVar238 * 0x20 + 0x18);
      auVar233 = auVar191._4_12_;
    }
    auVar192._0_4_ = *(int *)(auVar152._0_4_ + 0x30);
    auVar192._4_12_ = auVar233;
    if (auVar192._0_4_ != 0) {
      auVar280._4_12_ = auVar278._4_12_;
      auVar280._0_4_ = 3;
      auVar192._0_4_ = auVar192._0_4_ << 3;
      pdVar109 = *(double **)(auVar152._0_4_ + 0x2c);
      auVar193._8_8_ = auVar233._4_8_;
      auVar193._0_8_ = *(double *)(param1 + 0x288);
      auVar184 = auVar193;
      do {
        auVar194._8_8_ = auVar184._8_8_;
        auVar194._0_8_ = *pdVar109;
        auVar281._8_8_ = auVar280._8_8_;
        auVar320._4_12_ = auVar194._4_12_;
        auVar281._0_8_ = auVar193._0_8_;
        auVar323._8_8_ = auVar317._8_8_;
        auVar282._4_12_ = auVar281._4_12_;
        auVar323._0_8_ = auVar182._0_8_;
        auVar317._4_12_ = auVar323._4_12_;
        auVar317._0_4_ = CONCAT31(0,auVar193._0_8_ <= auVar182._0_8_);
        bVar92 = auVar194._0_8_ <= auVar182._0_8_ && auVar193._0_8_ < auVar194._0_8_;
        if (auVar317._0_4_ == 0) {
          bVar92 = auVar194._0_8_ <= auVar182._0_8_ || auVar193._0_8_ < auVar194._0_8_;
        }
        auVar282._0_4_ = 1;
        if (bVar92) {
          auVar195._0_8_ = *(double *)(param1 + 0x240);
          auVar195._8_8_ = auVar194._8_8_;
          auVar22._8_8_ = 0;
          auVar22._0_8_ = auVar281._8_8_;
          auVar283 = auVar22 << 0x40;
          auVar320._4_12_ = auVar195._4_12_;
          if ((auVar195._0_8_ < 0.0) && (auVar283._0_4_ = 2, *(int *)(param1 + 0x248) != 2)) {
            *(undefined4 *)(param1 + 0x248) = 0;
            auVar23._8_8_ = 0;
            auVar23._0_8_ = auVar281._8_8_;
            auVar283 = auVar23 << 0x40;
            *(undefined8 *)(param1 + 0x240) = 0;
          }
          auVar282._8_8_ = auVar283._8_8_;
          auVar282._0_8_ = 0x3ff3333333333333;
          auVar317._0_8_ = *(double *)(param1 + 0x238);
          auVar317._8_8_ = auVar323._8_8_;
          if (1.2 <= auVar317._0_8_) {
            auVar282._0_8_ = auVar317._0_8_;
          }
          *(longlong *)(param1 + 0x238) = auVar282._0_8_;
        }
        auVar280._4_12_ = auVar282._4_12_;
        pdVar109 = pdVar109 + 1;
        auVar280._0_4_ = 8;
        auVar192._0_4_ = auVar192._0_4_ + -8;
        auVar192._4_12_ = auVar320._4_12_;
        auVar184 = auVar192;
      } while (auVar192._0_4_ != 0);
    }
    auVar298._8_8_ = auVar192._8_8_;
    auVar186._0_8_ = *(double *)(auVar152._0_4_ + 0x38);
    if (0.0 <= auVar186._0_8_) {
      auVar324._8_8_ = auVar317._8_8_;
      auVar175._0_8_ = *(double *)(param1 + 0x288);
      auVar324._0_8_ = auVar182._0_8_;
      auVar317._4_12_ = auVar324._4_12_;
      auVar317._0_4_ = CONCAT31(0,auVar175._0_8_ <= auVar182._0_8_);
      bVar92 = auVar186._0_8_ <= auVar182._0_8_ && auVar175._0_8_ < auVar186._0_8_;
      if (auVar317._0_4_ == 0) {
        bVar92 = auVar186._0_8_ <= auVar182._0_8_ || auVar175._0_8_ < auVar186._0_8_;
      }
      if (((bVar92) && ((bRam001dd1c0 & 1) != 0)) && (*(double *)(param1 + 0x1d8) < 0.0)) {
        if (bRam001df784 == 0) {
          uRam001df780 = 0x175e98;
          uRam001df77c = 0x32a;
          uRam001df774 = 0x387;
          unnamed_function_14685(0x388);
          bRam001df784 = 1;
        }
        auVar177._8_8_ = CONCAT44(uVar104,0x1df774);
        auVar186._0_8_ = (double)(**(code **)((ulonglong)uRam001df77c * 4))(auVar177._8_8_);
        uVar104 = (undefined4)((ulonglong)auVar177._8_8_ >> 0x20);
        *(undefined8 *)(param1 + 600) = 0x3ff0000000000000;
        *(undefined8 *)(param1 + 0x1d8) = 0;
        auVar317._8_8_ = auVar324._8_8_;
        auVar317._0_8_ = 0.5;
        *(uint *)(param1 + 0x1e0) = (uint)(0.5 <= auVar186._0_8_);
      }
    }
    auVar186._0_8_ = *(double *)(auVar152._0_4_ + 0x10);
    if (0.0 < auVar186._0_8_) {
      auVar175._0_8_ = *(double *)(auVar152._0_4_ + 0x18);
      auVar141._0_8_ = unnamed_function_14700(auVar182._0_8_,auVar186._0_8_);
      auVar186._0_8_ = (auVar141._0_8_ / auVar186._0_8_) * 3.141592653589793;
      auVar186._0_8_ = auVar186._0_8_ + auVar186._0_8_;
      auVar141._0_8_ = unnamed_function_14698(auVar186._0_8_);
      uVar104 = (undefined4)((ulonglong)auVar186._0_8_ >> 0x20);
      auVar317._0_8_ = 0.5;
      auVar141._0_8_ = (auVar141._0_8_ + 1.0) * auVar175._0_8_ * 0.5;
    }
    *(double *)(param1 + 0x288) = auVar182._0_8_;
  }
  auVar325._8_8_ = auVar317._8_8_;
  auVar186._0_8_ = auVar168._0_8_ * 7.0;
  if (1.0 <= auVar186._0_8_) {
    auVar186._0_8_ = 1.0;
  }
  auVar186._0_8_ =
       (auVar191._0_8_ - *(double *)(param1 + 0x298)) * auVar186._0_8_ + *(double *)(param1 + 0x298)
  ;
  *(double *)(param1 + 0x298) = auVar186._0_8_;
  auVar141._0_8_ = auVar141._0_8_ + auVar186._0_8_;
  auVar325._0_8_ = auVar141._0_8_;
  auVar326._4_12_ = auVar325._4_12_;
  auVar326._0_4_ = CONCAT31(0,auVar141._0_8_ < 1.0);
  if (auVar326._0_4_ == 0) {
    auVar141._0_8_ = 1.0;
  }
  if (0.0 < *(double *)(param1 + 0x228)) {
    auVar186._0_8_ = auVar168._0_8_ + *(double *)(param1 + 0x220);
    *(double *)(param1 + 0x220) = auVar186._0_8_;
    auVar186._0_8_ = auVar186._0_8_ / *(double *)(param1 + 0x228);
    if (1.0 <= auVar186._0_8_) {
      *auVar198._0_4_ = *(undefined1 (*) [16])(param1 + 0x210);
      *(undefined8 *)(param1 + 0x228) = 0;
      auVar175._0_8_ = dRam001dd1e0;
      auVar186._0_8_ = dRam001dd1d8;
      if (bRam001df784 == 0) {
        uRam001df780 = 0x175e98;
        uRam001df77c = 0x32a;
        uRam001df774 = 0x387;
        unnamed_function_14685(0x388);
        bRam001df784 = 1;
      }
      auVar177._8_8_ = CONCAT44(uVar104,0x1df774);
      auVar182._0_8_ = (double)(**(code **)((ulonglong)uRam001df77c * 4))(auVar177._8_8_);
      uVar104 = (undefined4)((ulonglong)auVar177._8_8_ >> 0x20);
      auVar326._8_8_ = auVar325._8_8_;
      auVar326._0_8_ = auVar186._0_8_;
      *(double *)(param1 + 0x230) =
           auVar182._0_8_ * (auVar175._0_8_ - auVar186._0_8_) + auVar186._0_8_;
    }
    else {
      auVar326 = *(undefined1 (*) [16])(param1 + 0x200);
      auVar186._0_8_ = 1.0 - auVar186._0_8_;
      auVar186._0_8_ = 1.0 - auVar186._0_8_ * auVar186._0_8_;
      auVar284._0_8_ =
           (SUB168(*(undefined1 (*) [16])(param1 + 0x210),0) - auVar326._0_8_) * auVar186._0_8_ +
           auVar326._0_8_;
      auVar284._8_8_ =
           (SUB168(*(undefined1 (*) [16])(param1 + 0x210),8) - auVar326._8_8_) * auVar186._0_8_ +
           auVar326._8_8_;
      *auVar198._0_4_ = auVar284;
    }
  }
  else if (*(int *)(param1 + 0x27c) < 0) {
    auVar326._8_8_ = auVar325._8_8_;
    auVar326._0_8_ = auVar168._0_8_;
    auVar186._0_8_ = *(double *)(param1 + 0x230) - auVar168._0_8_;
    *(double *)(param1 + 0x230) = auVar186._0_8_;
    if (auVar186._0_8_ <= 0.0) {
      *(undefined1 (*) [16])(param1 + 0x200) = *auVar198._0_4_;
      if (bRam001df784 == 0) {
        uRam001df780 = 0x175e98;
        uRam001df77c = 0x32a;
        uRam001df774 = 0x387;
        unnamed_function_14685(0x388);
        bRam001df784 = 1;
      }
      auVar177._8_8_ = CONCAT44(uVar104,0x1df774);
      auVar186._0_8_ = (double)(**(code **)((ulonglong)uRam001df77c * 4))(auVar177._8_8_);
      uVar104 = (undefined4)((ulonglong)auVar177._8_8_ >> 0x20);
      if (auVar186._0_8_ < dRam001dd1f0) {
        if ((bRam001df784 & 1) == 0) {
          uRam001df780 = 0x175e98;
          uRam001df77c = 0x32a;
          uRam001df774 = 0x387;
          unnamed_function_14685(0x388);
          bRam001df784 = 1;
        }
        auVar177._8_8_ = CONCAT44(uVar104,0x1df774);
        auVar186._0_8_ = (double)(**(code **)((ulonglong)uRam001df77c * 4))(auVar177._8_8_);
        uVar104 = (undefined4)((ulonglong)auVar177._8_8_ >> 0x20);
        if (bRam001df784 == 0) {
          uRam001df780 = 0x175e98;
          uRam001df77c = 0x32a;
          uRam001df774 = 0x387;
          unnamed_function_14685(0x388);
          auVar326._0_4_ = 1;
          bRam001df784 = 1;
        }
        auVar177._8_8_ = CONCAT44(uVar104,0x1df774);
        auVar175._0_8_ = (double)(**(code **)((ulonglong)uRam001df77c * 4))(auVar177._8_8_);
        uVar104 = (undefined4)((ulonglong)auVar177._8_8_ >> 0x20);
        auVar326._0_8_ = 0xbfc3333333333333;
        auVar175._0_8_ = auVar175._0_8_ * 0.3 + -0.15;
        auVar186._0_8_ = auVar186._0_8_ * 0.3 + -0.15;
      }
      else {
        if ((bRam001df784 & 1) == 0) {
          uRam001df780 = 0x175e98;
          uRam001df77c = 0x32a;
          uRam001df774 = 0x387;
          unnamed_function_14685(0x388);
          bRam001df784 = 1;
        }
        auVar177._8_8_ = CONCAT44(uVar104,0x1df774);
        auVar186._0_8_ = (double)(**(code **)((ulonglong)uRam001df77c * 4))(auVar177._8_8_);
        uVar104 = (undefined4)((ulonglong)auVar177._8_8_ >> 0x20);
        if (bRam001df784 == 0) {
          uRam001df780 = 0x175e98;
          uRam001df77c = 0x32a;
          uRam001df774 = 0x387;
          unnamed_function_14685(0x388);
          auVar326._0_4_ = 1;
          bRam001df784 = 1;
        }
        auVar177._8_8_ = CONCAT44(uVar104,0x1df774);
        auVar175._0_8_ = (double)(**(code **)((ulonglong)uRam001df77c * 4))(auVar177._8_8_);
        uVar104 = (undefined4)((ulonglong)auVar177._8_8_ >> 0x20);
        auVar326._0_8_ = 0x3fe6666666666666;
        auVar175._0_8_ = (auVar175._0_8_ + auVar175._0_8_ + -1.0) * 0.7;
        auVar186._0_8_ = auVar186._0_8_ + auVar186._0_8_ + -1.0;
      }
      *(undefined8 *)(param1 + 0x220) = 0;
      *(double *)(param1 + 0x218) = auVar175._0_8_;
      *(double *)(param1 + 0x210) = auVar186._0_8_;
      *(undefined8 *)(param1 + 600) = 0x3ff0000000000000;
      *(undefined8 *)(param1 + 0x228) = uRam001dd1e8;
    }
  }
  if (*(int *)(param1 + 0x248) == 2) {
    auVar186._0_8_ = *(double *)(param1 + 0x250) - auVar168._0_8_;
    *(double *)(param1 + 0x250) = auVar186._0_8_;
    auVar196._8_8_ = auVar298._8_8_;
    auVar196._0_8_ = auVar186._0_8_;
    auVar197._4_12_ = auVar196._4_12_;
    auVar197._0_4_ = CONCAT31(0,0.0 < auVar186._0_8_);
    auVar186._0_8_ = 0.0;
    if (auVar197._0_4_ == 0) {
      *(undefined8 *)(param1 + 0x240) = 0;
      auVar198._4_12_ = auVar197._4_12_;
      *(undefined4 *)(param1 + 0x248) = 0;
      auVar197 = auVar198;
    }
  }
  else {
    auVar186._0_8_ = 0.0;
    if (0.0 <= *(double *)(param1 + 0x240)) {
      auVar186._0_8_ = auVar168._0_8_ + *(double *)(param1 + 0x240);
      *(double *)(param1 + 0x240) = auVar186._0_8_;
      if (auVar186._0_8_ < dRam001dd208) {
        if (dRam001dd208 <= 0.0) {
          auVar197._8_8_ = auVar298._8_8_;
          auVar197._0_8_ = 0x3ff0000000000000;
          auVar186._0_8_ = 1.0;
        }
        else {
          auVar186._0_8_ = auVar186._0_8_ / dRam001dd208;
code_r0x800da5c7:
          auVar201._8_8_ = auVar298._8_8_;
          auVar201._0_8_ = auVar186._0_8_;
          auVar197._4_12_ = auVar201._4_12_;
          auVar197._0_4_ = CONCAT31(0,0.0 <= auVar186._0_8_);
          if (auVar197._0_4_ == 0) {
code_r0x800da5d7:
            *(undefined8 *)(param1 + 0x240) = 0xbff0000000000000;
            auVar175._0_8_ = dRam001dd200;
            auVar186._0_8_ = dRam001dd1f8;
            if (*(int *)(param1 + 0x248) == 1) {
              *(undefined4 *)(param1 + 0x248) = 2;
              *(undefined8 *)(param1 + 0x250) = uRam001dd228;
              auVar24._8_8_ = 0;
              auVar24._0_8_ = auVar197._8_8_;
              auVar186._0_8_ = 0.0;
              auVar197 = auVar24 << 0x40;
            }
            else {
              if (bRam001df784 == 0) {
                uRam001df780 = 0x175e98;
                uRam001df77c = 0x32a;
                uRam001df774 = 0x387;
                unnamed_function_14685(0x388);
                bRam001df784 = 1;
              }
              auVar182._0_8_ =
                   (double)(**(code **)((ulonglong)uRam001df77c * 4))(CONCAT44(uVar104,0x1df774));
              *(double *)(param1 + 0x238) =
                   auVar182._0_8_ * (auVar175._0_8_ - auVar186._0_8_) + auVar186._0_8_;
              auVar25._8_8_ = 0;
              auVar25._0_8_ = auVar197._8_8_;
              auVar186._0_8_ = 0.0;
              auVar197 = auVar25 << 0x40;
            }
          }
        }
      }
      else if (auVar186._0_8_ - dRam001dd208 < dRam001dd210) {
        auVar197._8_8_ = auVar298._8_8_;
        auVar197._0_8_ = 0x3ff0000000000000;
        auVar186._0_8_ = 1.0;
      }
      else {
        auVar199._0_8_ = (auVar186._0_8_ - dRam001dd208) - dRam001dd210;
        auVar199._8_8_ = auVar298._8_8_;
        auVar197._4_12_ = auVar199._4_12_;
        auVar197._0_4_ = CONCAT31(0,dRam001dd218 <= auVar199._0_8_);
        if (auVar197._0_4_ != 0) goto code_r0x800da5d7;
        auVar200._8_8_ = auVar298._8_8_;
        auVar200._0_8_ = dRam001dd218;
        auVar197._4_12_ = auVar200._4_12_;
        auVar197._0_4_ = CONCAT31(0,dRam001dd218 <= 0.0);
        auVar186._0_8_ = 0.0;
        if (auVar197._0_4_ == 0) {
          auVar186._0_8_ = 1.0 - auVar199._0_8_ / dRam001dd218;
          goto code_r0x800da5c7;
        }
      }
    }
    else {
      auVar175._0_8_ =
           *(double *)(param1 + 0x238) -
           auVar168._0_8_ * (dRam001dd2f8 * *(double *)(param1 + 0x1e8) + 1.0);
      *(double *)(param1 + 0x238) = auVar175._0_8_;
      auVar202._8_8_ = auVar298._8_8_;
      auVar202._0_8_ = auVar175._0_8_;
      auVar197._4_12_ = auVar202._4_12_;
      auVar197._0_4_ = CONCAT31(0,0.0 < auVar175._0_8_);
      if (auVar197._0_4_ == 0) {
        *(undefined8 *)(param1 + 0x240) = 0;
        if (bRam001df784 == 0) {
          uRam001df780 = 0x175e98;
          uRam001df77c = 0x32a;
          uRam001df774 = 0x387;
          unnamed_function_14685(0x388);
          bRam001df784 = 1;
        }
        auVar197._0_4_ = (uint)auVar198._0_4_;
        auVar175._0_8_ =
             (double)(**(code **)((ulonglong)uRam001df77c * 4))(CONCAT44(uVar104,0x1df774));
        *(uint *)(param1 + 0x248) = (uint)(auVar175._0_8_ < dRam001dd220);
      }
    }
  }
  auVar175._0_8_ = auVar168._0_8_ * dRam001dd240 * 3.141592653589793;
  auVar182._0_8_ = auVar175._0_8_ + auVar175._0_8_ + *(double *)(param1 + 0x260);
  *(double *)(param1 + 0x260) = auVar182._0_8_;
  auVar175._0_8_ = dRam001dd238;
  auVar203._8_8_ = auVar197._8_8_;
  auVar182._0_8_ = unnamed_function_14698(auVar182._0_8_);
  auVar191._0_8_ = *(double *)(param1 + 0x1e8);
  auVar175._0_8_ = dRam001dd2f0 * auVar191._0_8_ + auVar175._0_8_ * 0.5 * (1.0 - auVar182._0_8_);
  if (auVar141._0_8_ <= auVar175._0_8_) {
    auVar141._0_8_ = auVar175._0_8_;
  }
  if (auVar141._0_8_ <= auVar186._0_8_ * dRam001dd230) {
    auVar141._0_8_ = auVar186._0_8_ * dRam001dd230;
  }
  if (1.0 <= auVar141._0_8_) {
    auVar141._0_8_ = 1.0;
  }
  *(double *)(param1 + 0x1b0) = auVar141._0_8_;
  auVar203._0_8_ = *(double *)(param1 + 0x1d8);
  auVar320._4_12_ = auVar203._4_12_;
  if (0.0 <= auVar203._0_8_) {
    auVar186._0_8_ = auVar168._0_8_ + auVar203._0_8_;
    *(double *)(param1 + 0x1d8) = auVar186._0_8_;
    if (auVar186._0_8_ < dRam001dd2d8) {
      if (dRam001dd2d8 <= 0.0) goto code_r0x800da894;
      auVar186._0_8_ = auVar186._0_8_ / dRam001dd2d8;
code_r0x800da871:
      auVar206._8_8_ = auVar203._8_8_;
      auVar206._0_8_ = auVar186._0_8_;
      auVar320._4_12_ = auVar206._4_12_;
      if (auVar186._0_8_ < 0.0) {
code_r0x800da881:
        *(undefined8 *)(param1 + 0x1d8) = 0xbff0000000000000;
        goto code_r0x800da8fd;
      }
      *(double *)(param1 + 0x1c0) = auVar141._0_8_;
      *(double *)(param1 + 0x1b8) = auVar141._0_8_;
      auVar208._8_8_ = auVar203._8_8_;
      auVar208._0_8_ = auVar186._0_8_;
      auVar209._4_12_ = auVar208._4_12_;
      auVar209._0_4_ = (double *)CONCAT31(0,auVar186._0_8_ <= 0.0);
      if (auVar209._0_4_ == (double *)0x0) goto code_r0x800da8ce;
    }
    else {
      if (dRam001dd2e0 <= auVar186._0_8_ - dRam001dd2d8) {
        auVar204._0_8_ = (auVar186._0_8_ - dRam001dd2d8) - dRam001dd2e0;
        auVar204._8_8_ = auVar203._8_8_;
        auVar320._4_12_ = auVar204._4_12_;
        if (dRam001dd2e8 <= auVar204._0_8_) goto code_r0x800da881;
        auVar205._8_8_ = auVar203._8_8_;
        auVar205._0_8_ = dRam001dd2e8;
        auVar320._4_12_ = auVar205._4_12_;
        if (0.0 < dRam001dd2e8) {
          auVar186._0_8_ = 1.0 - auVar204._0_8_ / dRam001dd2e8;
          goto code_r0x800da871;
        }
        goto code_r0x800da8fd;
      }
code_r0x800da894:
      *(double *)(param1 + 0x1c0) = auVar141._0_8_;
      *(double *)(param1 + 0x1b8) = auVar141._0_8_;
      auVar207._8_8_ = auVar203._8_8_;
      auVar207._0_8_ = 0x3ff0000000000000;
      auVar209._4_12_ = auVar207._4_12_;
      auVar186._0_8_ = 1.0;
code_r0x800da8ce:
      if (*(int *)(param1 + 0x1e0) == 0) {
        auVar209._0_4_ = (double *)(param1 + 0x1b8);
        if (auVar186._0_8_ <= auVar141._0_8_) {
          auVar186._0_8_ = auVar141._0_8_;
        }
        *auVar209._0_4_ = auVar186._0_8_;
      }
      else {
        auVar209._0_4_ = (double *)auVar198._0_4_;
        if (auVar186._0_8_ <= auVar141._0_8_) {
          auVar186._0_8_ = auVar141._0_8_;
        }
        *(double *)(param1 + 0x1c0) = auVar186._0_8_;
      }
    }
  }
  else {
code_r0x800da8fd:
    *(double *)(param1 + 0x1c0) = auVar141._0_8_;
    auVar209._4_12_ = auVar320._4_12_;
    auVar209._0_4_ = (double *)auVar198._0_4_;
    *(double *)(param1 + 0x1b8) = auVar141._0_8_;
  }
  auVar186._0_8_ = auVar168._0_8_ * dRam001dd260 * 3.141592653589793;
  auVar186._0_8_ = auVar186._0_8_ + auVar186._0_8_ + *(double *)(param1 + 0x268);
  *(double *)(param1 + 0x268) = auVar186._0_8_;
  auVar175._0_8_ = *(double *)(param1 + 600) - auVar168._0_8_ * dRam001dd270;
  if (auVar175._0_8_ <= 0.0) {
    auVar175._0_8_ = 0.0;
  }
  *(double *)(param1 + 600) = auVar175._0_8_;
  auVar182._0_8_ = *(double *)(param1 + 0x1f0) - auVar168._0_8_ * dRam001dd318;
  if (auVar182._0_8_ <= 0.0) {
    auVar182._0_8_ = 0.0;
  }
  *(double *)(param1 + 0x1f0) = auVar182._0_8_;
  auVar231._0_8_ = dRam001dd308;
  auVar214._0_8_ = dRam001dd268;
  auVar210._8_8_ = auVar209._8_8_;
  auVar186._0_8_ = unnamed_function_14698(auVar186._0_8_);
  auVar186._0_8_ =
       (1.0 - auVar141._0_8_) *
       (auVar231._0_8_ * auVar182._0_8_ +
       auVar214._0_8_ * auVar175._0_8_ + dRam001dd258 * (1.0 - auVar186._0_8_) * 0.5 + dRam001dd250)
  ;
  auVar43._8_8_ = 0;
  auVar43._0_8_ = auVar326._8_8_;
  auVar327 = auVar43 << 0x40;
  if (auVar186._0_8_ <= 0.0) {
    auVar186._0_8_ = 0.0;
  }
  *(double *)(param1 + 0x1c8) = auVar186._0_8_;
  auVar210._0_8_ = 0x3ff0000000000000;
  auVar214._0_8_ = 1.0;
  auVar211._4_12_ = auVar210._4_12_;
  auVar211._0_4_ = CONCAT31(0,*(int *)(param1 + 0x274) == 0);
  if (auVar211._0_4_ == 0) {
    piVar93 = *(int **)(param1 + 0x270);
    auVar327._0_4_ = 3;
    auVar212._0_4_ = piVar93 + *(int *)(param1 + 0x274) * 2;
    auVar212._4_12_ = auVar211._4_12_;
    auVar211 = auVar212;
    do {
      auVar152._0_4_ = *piVar93;
      piVar122 = *(int **)(auVar152._0_4_ + 0x1b4);
      if (piVar122 != (int *)0x0) {
        do {
          while( true ) {
            uVar68 = (uint)*(char *)((int)piVar122 + 0x1b);
            piVar117 = (int *)piVar122[4];
            if (-1 < (int)uVar68) {
              piVar117 = piVar122 + 4;
            }
            uVar118 = piVar122[5];
            if (-1 < (int)uVar68) {
              uVar118 = uVar68;
            }
            auVar327._0_4_ = uVar118;
            if (4 < uVar118) {
              auVar327._0_4_ = 5;
            }
            auVar192._0_4_ = unnamed_function_14743(piVar117,0x1301ce,auVar327._0_4_);
            if (auVar192._0_4_ != 0) break;
            if (uVar118 == 5) {
              if ((piVar122 != (int *)(auVar152._0_4_ + 0x1b4)) &&
                 (auVar152._0_4_ = piVar122[7], auVar152._0_4_ != 0)) {
                auVar328._8_8_ = auVar327._8_8_;
                auVar141._0_8_ = *(double *)(auVar152._0_4_ + 0x18);
                if (*(double *)(auVar152._0_4_ + 0x18) <= *(double *)(auVar152._0_4_ + 0x10)) {
                  auVar141._0_8_ = *(double *)(auVar152._0_4_ + 0x10);
                }
                if (auVar141._0_8_ <= *(double *)(auVar152._0_4_ + 8)) {
                  auVar141._0_8_ = *(double *)(auVar152._0_4_ + 8);
                }
                auVar211._0_8_ = auVar141._0_8_;
                if (auVar141._0_8_ <= 0.0) {
                  auVar40._8_8_ = 0;
                  auVar40._0_8_ = auVar211._8_8_;
                  auVar211 = auVar40 << 0x40;
                }
                auVar328._0_8_ = auVar211._0_8_;
                auVar327._4_12_ = auVar328._4_12_;
                auVar327._0_4_ = CONCAT31(0,auVar211._0_8_ < 1.0);
                if (auVar327._0_4_ == 0) {
                  auVar211._0_8_ = 0x3ff0000000000000;
                }
                auVar214._0_8_ = auVar211._0_8_;
                goto code_r0x800dab3d;
              }
              goto code_r0x800dab2f;
            }
            if (4 < uVar118) goto code_r0x800daaaf;
code_r0x800dab24:
            piVar122 = (int *)piVar122[1];
            if (piVar122 == (int *)0x0) goto code_r0x800dab2f;
          }
          if (auVar192._0_4_ < 1) goto code_r0x800dab24;
code_r0x800daaaf:
          piVar122 = (int *)*piVar122;
        } while (piVar122 != (int *)0x0);
      }
code_r0x800dab2f:
      piVar93 = piVar93 + 2;
      auVar211._0_4_ = CONCAT31(0,piVar93 != auVar212._0_4_);
      auVar214._0_8_ = 1.0;
    } while (auVar211._0_4_ != 0);
  }
code_r0x800dab3d:
  auVar213._8_8_ = auVar211._8_8_;
  auVar213._0_8_ = *(double *)(param1 + 0x1f8);
  auVar320._4_12_ = auVar213._4_12_;
  if (0.0 <= auVar213._0_8_) {
    auVar141._0_8_ = 0.0;
    if (0.0 <= dRam001dd2d0) {
      auVar141._0_8_ = dRam001dd2d0;
    }
    auVar168._0_8_ = auVar168._0_8_ * auVar141._0_8_;
    auVar327._0_8_ = 0x3ff0000000000000;
    if (1.0 <= auVar168._0_8_) {
      auVar168._0_8_ = 1.0;
    }
    auVar214._0_8_ = (auVar214._0_8_ - auVar213._0_8_) * auVar168._0_8_ + auVar213._0_8_;
    auVar214._8_8_ = auVar213._8_8_;
    auVar320._4_12_ = auVar214._4_12_;
  }
  *(double *)(param1 + 0x1f8) = auVar214._0_8_;
  auVar329._8_8_ = auVar327._8_8_;
  *(double *)(param1 + 0x1c8) = auVar186._0_8_ * (1.0 - dRam001dd2b8 * (1.0 - auVar214._0_8_));
  auVar186._0_8_ =
       dRam001dd310 * auVar182._0_8_ +
       dRam001dd300 * auVar191._0_8_ + (dRam001dd2c8 - dRam001dd2c0) * auVar214._0_8_ + dRam001dd2c0
  ;
  auVar329._0_8_ = 0x3fa999999999999a;
  auVar184._4_12_ = auVar329._4_12_;
  if (auVar186._0_8_ <= 0.05) {
    auVar186._0_8_ = 0.05;
  }
  *(double *)(param1 + 0x1d0) = auVar186._0_8_;
code_r0x800dac15:
  if (*(int *)(param1 + 0x274) == 0) {
code_r0x800db569:
    uVar68 = *(uint *)(param1 + 0x7c);
    if (uVar68 == 0) {
      piVar93 = (int *)0x0;
    }
    else {
      if (0x1fffffff < uVar68) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      piVar117 = *(int **)(param1 + 0x78);
      piVar93 = (int *)export::_Znwm(uVar68 * 8);
      uVar118 = uVar68 * 8 - 8;
      piVar122 = piVar117;
      piVar69 = piVar93;
      if ((uVar118 & 8) == 0) {
        *piVar93 = *piVar117;
        auVar152._0_4_ = piVar117[1];
        piVar93[1] = auVar152._0_4_;
        if (auVar152._0_4_ != 0) {
          *(int *)(auVar152._0_4_ + 4) = *(int *)(auVar152._0_4_ + 4) + 1;
        }
        piVar122 = piVar117 + 2;
        piVar69 = piVar93 + 2;
      }
      piVar111 = piVar93;
      if (uVar118 != 0) {
        do {
          piVar111 = piVar69;
          *piVar111 = *piVar122;
          auVar152._0_4_ = piVar122[1];
          piVar111[1] = auVar152._0_4_;
          if (auVar152._0_4_ != 0) {
            *(int *)(auVar152._0_4_ + 4) = *(int *)(auVar152._0_4_ + 4) + 1;
          }
          piVar111[2] = piVar122[2];
          auVar152._0_4_ = piVar122[3];
          piVar111[3] = auVar152._0_4_;
          if (auVar152._0_4_ != 0) {
            *(int *)(auVar152._0_4_ + 4) = *(int *)(auVar152._0_4_ + 4) + 1;
          }
          piVar69 = piVar111 + 4;
          piVar122 = piVar122 + 4;
        } while (piVar122 != piVar117 + uVar68 * 2);
        piVar111 = piVar111 + 2;
      }
      piVar122 = piVar93 + -2;
      do {
        piVar122 = piVar122 + 2;
        auVar152._0_4_ = *piVar122;
        if (*(char *)(auVar152._0_4_ + 0x50) == '\0') {
          *(double *)(auVar152._0_4_ + 0x18) = param2 + *(double *)(auVar152._0_4_ + 0x18);
          unnamed_function_1003(auVar152._0_4_,1.0,0);
        }
      } while (piVar111 != piVar122);
    }
    unnamed_function_648(param1);
    unnamed_function_635(param1);
    if (*(int *)(param1 + 0xd4) != 0) {
      if (param2 <= 0.0) {
        param2 = 0.0;
      }
      *(double *)(param1 + 0x368) = param2 + *(double *)(param1 + 0x368);
    }
    unnamed_function_620(param1);
    if (*(int *)(param1 + 0x130) != 0) {
      auVar152._0_4_ = *(int *)(param1 + 0x130) << 3;
      piVar122 = *(int **)(param1 + 300);
      do {
        auVar192._0_4_ = *piVar122;
        if (*(char *)(auVar192._0_4_ + 0x30) == '\x01') {
          if ((*(int *)(*(int *)(auVar192._0_4_ + 8) + 0x20) == 0) ||
             (*(int *)(*(int *)(auVar192._0_4_ + 0x10) + 0x20) == 0)) {
            *(undefined1 *)(auVar192._0_4_ + 0x30) = 0;
            *(undefined1 *)(*(int *)(auVar192._0_4_ + 0x50) + 0x1f0) = 0;
          }
          else {
            unnamed_function_1510(auVar192._0_4_);
            iVar119 = *(int *)(auVar192._0_4_ + 0x18);
            auVar176._0_4_ = iVar119 * 6;
            uVar118 = auVar176._0_4_ - 0xc;
            auVar218._8_8_ = auVar320._8_8_;
            auVar168._0_8_ = NAN;
            auVar186._0_8_ = NAN;
            uVar238 = auVar176._0_4_ - 6;
            if ((int)uVar238 < 0) {
              auVar141._0_8_ = NAN;
              auVar186._0_8_ = NAN;
            }
            else if (uVar238 < *(uint *)(auVar192._0_4_ + 0x38)) {
              auVar186._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar238 * 4);
              auVar141._0_8_ = dRam001dfb70 - auVar186._0_8_;
            }
            else {
              auVar141._0_8_ = NAN;
            }
            if ((-1 < (int)uVar118) &&
               (auVar168._0_8_ = NAN, uVar118 < *(uint *)(auVar192._0_4_ + 0x38))) {
              auVar168._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar118 * 4);
            }
            auVar175._0_8_ = NAN;
            auVar182._0_8_ = NAN;
            uVar118 = auVar176._0_4_ - 5;
            if ((int)uVar118 < 0) {
              auVar191._0_8_ = NAN;
              auVar182._0_8_ = NAN;
            }
            else if (uVar118 < *(uint *)(auVar192._0_4_ + 0x38)) {
              auVar182._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar118 * 4);
              auVar191._0_8_ = dRam001dfb78 - auVar182._0_8_;
            }
            else {
              auVar191._0_8_ = NAN;
            }
            uVar118 = auVar176._0_4_ - 0xb;
            if ((-1 < (int)uVar118) &&
               (auVar175._0_8_ = NAN, uVar118 < *(uint *)(auVar192._0_4_ + 0x38))) {
              auVar175._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar118 * 4);
            }
            auVar231._0_8_ = NAN;
            auVar214._0_8_ = NAN;
            uVar118 = auVar176._0_4_ - 4;
            if ((int)uVar118 < 0) {
              dVar297 = NAN;
              auVar214._0_8_ = NAN;
            }
            else if (uVar118 < *(uint *)(auVar192._0_4_ + 0x38)) {
              auVar214._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar118 * 4);
              dVar297 = dRam001dfb80 - auVar214._0_8_;
            }
            else {
              dVar297 = NAN;
            }
            auVar218._0_8_ =
                 auVar141._0_8_ * (auVar186._0_8_ - auVar168._0_8_) +
                 auVar191._0_8_ * (auVar182._0_8_ - auVar175._0_8_);
            auVar219._4_12_ = auVar218._4_12_;
            uVar118 = auVar176._0_4_ - 10;
            auVar219._0_4_ = CONCAT31(0,(int)uVar118 < 0);
            if ((auVar219._0_4_ == 0) &&
               (auVar219._0_4_ = CONCAT31(0,*(uint *)(auVar192._0_4_ + 0x38) <= uVar118),
               auVar231._0_8_ = NAN, auVar219._0_4_ == 0)) {
              auVar219._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar118 * 4);
              auVar219._8_8_ = auVar218._8_8_;
              auVar231._0_8_ = auVar219._0_8_;
            }
            auVar232._8_8_ = auVar219._8_8_;
            auVar168._0_8_ = dVar297 * (auVar214._0_8_ - auVar231._0_8_) + auVar218._0_8_;
            auVar186._0_8_ = 2.0 - auVar168._0_8_;
            auVar232._0_8_ = 0x3fc999999999999a;
            auVar231._0_8_ = 0.2;
            do {
              auVar220._8_8_ = auVar232._8_8_;
              auVar141._0_8_ = NAN;
              iVar119 = iVar119 * 6;
              uVar118 = iVar119 - 6;
              uVar238 = CONCAT31(0,(int)uVar118 < 0);
              if (uVar238 == 0) {
                if (uVar118 < *(uint *)(auVar192._0_4_ + 0x38)) {
                  dRam001dfba8 = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar118 * 4);
                }
                else {
                  dRam001dfba8 = NAN;
                }
              }
              else {
                dRam001dfba8 = NAN;
              }
              uVar239 = iVar119 - 3;
              uVar240 = CONCAT31(0,(int)uVar239 < 0);
              if ((uVar240 == 0) &&
                 (auVar141._0_8_ = NAN, uVar239 < *(uint *)(auVar192._0_4_ + 0x38))) {
                auVar141._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar239 * 4);
              }
              auVar175._0_8_ = NAN;
              uVar290 = iVar119 - 5;
              bVar92 = -1 < (int)uVar290;
              if (bVar92) {
                if (uVar290 < *(uint *)(auVar192._0_4_ + 0x38)) {
                  auVar182._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar290 * 4)
                  ;
                }
                else {
                  auVar182._0_8_ = NAN;
                }
              }
              else {
                auVar182._0_8_ = NAN;
              }
              uVar241 = iVar119 - 2;
              bVar1 = -1 < (int)uVar241;
              if ((bVar1) && (auVar175._0_8_ = NAN, uVar241 < *(uint *)(auVar192._0_4_ + 0x38))) {
                auVar175._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar241 * 4);
              }
              auVar191._0_8_ = NAN;
              uVar291 = iVar119 - 4;
              uVar292 = CONCAT31(0,(int)uVar291 < 0);
              if (uVar292 == 0) {
                if (uVar291 < *(uint *)(auVar192._0_4_ + 0x38)) {
                  dRam001dfbb8 = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar291 * 4);
                }
                else {
                  dRam001dfbb8 = NAN;
                }
              }
              else {
                dRam001dfbb8 = NAN;
              }
              dRam001dfba8 = dRam001dfba8 - auVar141._0_8_;
              auVar220._0_8_ = auVar182._0_8_ - auVar175._0_8_;
              auVar221._4_12_ = auVar220._4_12_;
              uVar120 = iVar119 - 1;
              auVar221._0_4_ = CONCAT31(0,(int)uVar120 < 0);
              auVar222 = auVar221;
              if ((auVar221._0_4_ == 0) &&
                 (auVar222._0_4_ = CONCAT31(0,*(uint *)(auVar192._0_4_ + 0x38) <= uVar120),
                 auVar222._4_12_ = auVar221._4_12_, auVar191._0_8_ = NAN, auVar222._0_4_ == 0)) {
                auVar222._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar120 * 4);
                auVar222._8_8_ = auVar220._8_8_;
                auVar191._0_8_ = auVar222._0_8_;
              }
              dRam001dfbb8 = dRam001dfbb8 - auVar191._0_8_;
              auVar223._8_8_ = auVar222._8_8_;
              auVar141._0_8_ = NAN;
              if (uVar238 == 0) {
                if (uVar118 < *(uint *)(auVar192._0_4_ + 0x38)) {
                  auVar175._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar118 * 4)
                  ;
                }
                else {
                  auVar175._0_8_ = NAN;
                }
              }
              else {
                auVar175._0_8_ = NAN;
              }
              if ((bVar92) && (auVar141._0_8_ = NAN, uVar290 < *(uint *)(auVar192._0_4_ + 0x38))) {
                auVar141._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar290 * 4);
              }
              dRam001dfbd8 = NAN;
              if (uVar292 == 0) {
                if (uVar291 < *(uint *)(auVar192._0_4_ + 0x38)) {
                  auVar223._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar291 * 4)
                  ;
                }
                else {
                  auVar223._0_8_ = NAN;
                }
              }
              else {
                auVar223._0_8_ = NAN;
              }
              auVar224._4_12_ = auVar223._4_12_;
              auVar182._0_8_ = *(double *)(auVar192._0_4_ + 0x20) - auVar168._0_8_;
              dRam001dfbc0 = (auVar175._0_8_ + dRam001dfb70) * 0.5 - dRam001dfba8 * auVar182._0_8_;
              dRam001dfbc8 = (auVar141._0_8_ + dRam001dfb78) * 0.5 - auVar220._0_8_ * auVar182._0_8_
              ;
              dRam001dfbd0 = (auVar223._0_8_ + dRam001dfb80) * 0.5 - dRam001dfbb8 * auVar182._0_8_;
              auVar224._0_4_ = uVar238;
              if ((uVar238 == 0) &&
                 (auVar224._0_4_ = CONCAT31(0,*(uint *)(auVar192._0_4_ + 0x38) <= uVar118),
                 dRam001dfbd8 = NAN, auVar224._0_4_ == 0)) {
                auVar224._8_8_ = auVar223._8_8_;
                auVar224._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar118 * 4);
                dRam001dfbd8 = auVar224._0_8_;
              }
              auVar225._8_8_ = auVar224._8_8_;
              dRam001dfbe8 = NAN;
              dRam001dfbd8 = dRam001dfbd8 - dRam001dfbc0;
              if (bVar92) {
                if (uVar290 < *(uint *)(auVar192._0_4_ + 0x38)) {
                  auVar141._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar290 * 4)
                  ;
                }
                else {
                  auVar141._0_8_ = NAN;
                }
              }
              else {
                auVar141._0_8_ = NAN;
              }
              auVar225._0_8_ = auVar141._0_8_ - dRam001dfbc8;
              auVar226._4_12_ = auVar225._4_12_;
              auVar226._0_4_ = uVar292;
              if ((uVar292 == 0) &&
                 (auVar226._0_4_ = CONCAT31(0,*(uint *)(auVar192._0_4_ + 0x38) <= uVar291),
                 dRam001dfbe8 = NAN, auVar226._0_4_ == 0)) {
                auVar226._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar291 * 4);
                auVar226._8_8_ = auVar225._8_8_;
                dRam001dfbe8 = auVar226._0_8_;
              }
              dRam001dfbe8 = dRam001dfbe8 - dRam001dfbd0;
              dRam001dfc00 = dRam001dfb80 - dRam001dfbd0;
              dRam001dfbf8 = dRam001dfb78 - dRam001dfbc8;
              dRam001dfbf0 = dRam001dfb70 - dRam001dfbc0;
              auVar227._8_8_ = auVar226._8_8_;
              dRam001dfbb0 = auVar220._0_8_;
              dRam001dfbe0 = auVar225._0_8_;
              unnamed_function_1508(auVar231._0_8_,0x1dfc10);
              dRam001dfc10 = dRam001dfbc0 + dRam001dfc10;
              dRam001dfc18 = dRam001dfbc8 + dRam001dfc18;
              dRam001dfc20 = dRam001dfbd0 + dRam001dfc20;
              auVar141._0_8_ = NAN;
              if (uVar240 == 0) {
                if (uVar239 < *(uint *)(auVar192._0_4_ + 0x38)) {
                  auVar175._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar239 * 4)
                  ;
                }
                else {
                  auVar175._0_8_ = NAN;
                }
              }
              else {
                auVar175._0_8_ = NAN;
              }
              if ((bVar1) && (auVar141._0_8_ = NAN, uVar241 < *(uint *)(auVar192._0_4_ + 0x38))) {
                auVar141._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar241 * 4);
              }
              dRam001dfbd8 = NAN;
              if (auVar221._0_4_ == 0) {
                if (uVar120 < *(uint *)(auVar192._0_4_ + 0x38)) {
                  auVar227._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar120 * 4)
                  ;
                }
                else {
                  auVar227._0_8_ = NAN;
                }
              }
              else {
                auVar227._0_8_ = NAN;
              }
              auVar228._4_12_ = auVar227._4_12_;
              dRam001dfbc0 = (auVar175._0_8_ + dRam001dfb90) * 0.5 - auVar186._0_8_ * dRam001dfba8;
              dRam001dfbc8 = (auVar141._0_8_ + dRam001dfb98) * 0.5 - auVar186._0_8_ * dRam001dfbb0;
              dRam001dfbd0 = (auVar227._0_8_ + dRam001dfba0) * 0.5 - auVar186._0_8_ * dRam001dfbb8;
              auVar228._0_4_ = uVar240;
              if ((uVar240 == 0) &&
                 (auVar228._0_4_ = CONCAT31(0,*(uint *)(auVar192._0_4_ + 0x38) <= uVar239),
                 dRam001dfbd8 = NAN, auVar228._0_4_ == 0)) {
                auVar228._8_8_ = auVar227._8_8_;
                auVar228._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar239 * 4);
                dRam001dfbd8 = auVar228._0_8_;
              }
              auVar229._8_8_ = auVar228._8_8_;
              dRam001dfbe8 = NAN;
              dRam001dfbd8 = dRam001dfbd8 - dRam001dfbc0;
              if (bVar1) {
                if (uVar241 < *(uint *)(auVar192._0_4_ + 0x38)) {
                  auVar141._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar241 * 4)
                  ;
                }
                else {
                  auVar141._0_8_ = NAN;
                }
              }
              else {
                auVar141._0_8_ = NAN;
              }
              auVar229._0_8_ = auVar141._0_8_ - dRam001dfbc8;
              auVar230._4_12_ = auVar229._4_12_;
              auVar230._0_4_ = auVar221._0_4_;
              if ((auVar221._0_4_ == 0) &&
                 (auVar230._0_4_ = CONCAT31(0,*(uint *)(auVar192._0_4_ + 0x38) <= uVar120),
                 dRam001dfbe8 = NAN, auVar230._0_4_ == 0)) {
                auVar230._0_8_ = (double)*(float *)(*(int *)(auVar192._0_4_ + 0x34) + uVar120 * 4);
                auVar230._8_8_ = auVar229._8_8_;
                dRam001dfbe8 = auVar230._0_8_;
              }
              dRam001dfbe8 = dRam001dfbe8 - dRam001dfbd0;
              dRam001dfc00 = dRam001dfba0 - dRam001dfbd0;
              dRam001dfbf8 = dRam001dfb98 - dRam001dfbc8;
              dRam001dfbf0 = dRam001dfb90 - dRam001dfbc0;
              auVar231._8_8_ = auVar230._8_8_;
              dRam001dfbe0 = auVar229._0_8_;
              unnamed_function_1508(auVar231._0_8_,0x1dfc28);
              auVar141._0_8_ = dRam001dfbc0 + dRam001dfc28;
              auVar175._0_8_ = dRam001dfbc8 + dRam001dfc30;
              dRam001dfc38 = dRam001dfbd0 + dRam001dfc38;
              auVar176._0_4_ = *(int *)(auVar192._0_4_ + 0x34);
              iVar119 = *(int *)(auVar192._0_4_ + 0x18);
              if (1 < iVar119) {
                iVar119 = iVar119 * 0x18 + -0x18;
                if (iVar119 != 0) {
                  memory_copy(0,0,iVar119,auVar176._0_4_ + 0x18,auVar176._0_4_);
                }
                iVar119 = *(int *)(auVar192._0_4_ + 0x18);
              }
              iVar242 = iVar119 * 0x18;
              auVar176._0_4_ = auVar176._0_4_ + iVar242;
              dRam001dfc28 = auVar141._0_8_;
              dRam001dfc30 = auVar175._0_8_;
              *(float *)(auVar176._0_4_ + -4) = (float)dRam001dfc38;
              *(float *)(auVar176._0_4_ + -8) = (float)auVar175._0_8_;
              *(float *)(auVar176._0_4_ + -0xc) = (float)auVar141._0_8_;
              *(float *)(auVar176._0_4_ + -0x10) = (float)dRam001dfc20;
              *(ulonglong *)(auVar176._0_4_ + -0x18) =
                   CONCAT44((float)dRam001dfc18,(float)dRam001dfc10);
              auVar231._0_8_ = auVar231._0_8_ + 0.2;
              auVar320._4_12_ = auVar231._4_12_;
              auVar63._12_4_ = 0;
              auVar63._0_12_ = auVar320._4_12_;
              auVar232 = auVar63 << 0x20;
            } while (auVar231._0_8_ < 1.0);
            iVar121 = *(int *)(auVar192._0_4_ + 0x34);
            auVar176._0_4_ = iVar121;
            if (1 < iVar119) {
              if (iVar242 + -0x18 != 0) {
                memory_copy(0,0,iVar242 + -0x18,iVar121 + 0x18,iVar121);
              }
              iVar119 = *(int *)(auVar192._0_4_ + 0x18);
              iVar242 = iVar119 * 0x18;
              auVar176._0_4_ = *(int *)(auVar192._0_4_ + 0x34);
            }
            iVar244 = 0;
            iVar121 = iVar121 + iVar242;
            *(float *)(iVar121 + -0x10) = (float)dRam001dfb80;
            *(float *)(iVar121 + -4) = (float)dRam001dfba0;
            *(ulonglong *)(iVar121 + -0x18) = CONCAT44((float)dRam001dfb78,(float)dRam001dfb70);
            *(ulonglong *)(iVar121 + -0xc) = CONCAT44((float)dRam001dfb98,(float)dRam001dfb90);
            auVar192._0_4_ = *(int *)(auVar192._0_4_ + 0x48);
            if (1 < iVar119) {
              iVar242 = *(int *)(auVar192._0_4_ + 4);
              if (iVar119 != 2) {
                iVar121 = 0;
                do {
                  puVar94 = (undefined4 *)(iVar242 + iVar121);
                  puVar243 = (undefined4 *)(auVar176._0_4_ + iVar121);
                  *puVar94 = *puVar243;
                  puVar94[1] = puVar243[1];
                  puVar94[2] = puVar243[2];
                  puVar94[3] = puVar243[3];
                  puVar94[4] = puVar243[4];
                  puVar94[5] = puVar243[5];
                  iVar121 = iVar121 + 0x18;
                  iVar244 = iVar244 + 1;
                } while (iVar119 + -2 != iVar244);
              }
              uVar118 = iVar244 * 0x18;
              *(undefined4 *)(iVar242 + uVar118) = *(undefined4 *)(auVar176._0_4_ + uVar118);
              *(undefined4 *)(iVar242 + (uVar118 | 4)) =
                   *(undefined4 *)(auVar176._0_4_ + (uVar118 | 4));
              *(undefined4 *)(iVar242 + uVar118 + 8) = *(undefined4 *)(auVar176._0_4_ + uVar118 + 8)
              ;
              *(undefined4 *)(iVar242 + uVar118 + 0xc) =
                   *(undefined4 *)(auVar176._0_4_ + uVar118 + 0xc);
              *(undefined4 *)(iVar242 + uVar118 + 0x10) =
                   *(undefined4 *)(auVar176._0_4_ + uVar118 + 0x10);
              *(undefined4 *)(iVar242 + uVar118 + 0x14) =
                   *(undefined4 *)(auVar176._0_4_ + uVar118 + 0x14);
              if (iVar244 == iVar119 + -2) {
                *(undefined4 *)(iVar242 + uVar118 + 0x18) =
                     *(undefined4 *)(auVar176._0_4_ + uVar118 + 0x18);
                *(undefined4 *)(iVar242 + uVar118 + 0x1c) =
                     *(undefined4 *)(auVar176._0_4_ + uVar118 + 0x1c);
                *(undefined4 *)(iVar242 + uVar118 + 0x20) =
                     *(undefined4 *)(auVar176._0_4_ + uVar118 + 0x20);
                *(undefined4 *)(iVar242 + uVar118 + 0x24) =
                     *(undefined4 *)(auVar176._0_4_ + uVar118 + 0x24);
                *(undefined4 *)(iVar242 + uVar118 + 0x28) =
                     *(undefined4 *)(auVar176._0_4_ + uVar118 + 0x28);
                *(undefined4 *)(iVar242 + uVar118 + 0x2c) =
                     *(undefined4 *)(auVar176._0_4_ + uVar118 + 0x2c);
              }
            }
            *(int *)(auVar192._0_4_ + 0x24) = *(int *)(auVar192._0_4_ + 0x24) + 1;
          }
        }
        piVar122 = piVar122 + 2;
        auVar152._0_4_ = auVar152._0_4_ + -8;
      } while (auVar152._0_4_ != 0);
    }
    unnamed_function_714(param1);
    if (piVar93 != (int *)0x0) {
      if (uVar68 != 0) {
        do {
          piVar122 = (int *)piVar69[-1];
          if ((piVar122 != (int *)0x0) &&
             (auVar152._0_4_ = piVar122[1], piVar122[1] = auVar152._0_4_ + -1, auVar152._0_4_ == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar122 + 8) * 4))(piVar122);
            auVar152._0_4_ = piVar122[2];
            if ((auVar152._0_4_ == 0) || (piVar122[2] = auVar152._0_4_ + -1, auVar152._0_4_ == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar122 + 0x10) * 4))(piVar122);
            }
          }
          piVar69 = piVar69 + -2;
        } while (piVar69 != piVar93);
      }
      unnamed_function_14769(piVar93);
    }
    return;
  }
  piVar93 = *(int **)(param1 + 0x270);
  auVar333._4_12_ = auVar184._4_12_;
  auVar333._0_4_ = 3;
  piVar122 = piVar93 + *(int *)(param1 + 0x274) * 2;
code_r0x800dac3a:
  uStack_18._0_4_ = CONCAT13(9,(undefined3)uStack_18);
  auVar330._8_8_ = auVar333._8_8_;
  auVar330._0_8_ = uRam0013d539;
  uStack_20 = (undefined4)uRam0013d539;
  uStack_1c = (undefined4)((ulonglong)uRam0013d539 >> 0x20);
  auVar331._4_12_ = auVar330._4_12_;
  auVar34._12_4_ = 0;
  auVar34._0_12_ = auVar331._4_12_;
  auVar333 = auVar34 << 0x20;
  uStack_18._0_2_ = (ushort)bRam0013d541;
  bVar92 = false;
  auVar152._0_4_ = unnamed_function_172(*piVar93 + 0xd4,&uStack_20);
  if (auVar152._0_4_ != 0) {
    auVar215._8_8_ = auVar320._8_8_;
    auVar215._0_8_ = *(double *)(auVar152._0_4_ + 0x18);
    bVar92 = auVar215._0_8_ != 0.0;
    auVar320._4_12_ = auVar215._4_12_;
  }
  if (uStack_18._3_1_ < '\0') {
    unnamed_function_14769(uStack_20);
  }
  if (!bVar92) {
    uStack_18 = CONCAT44(uStack_18._4_4_,0xa000000);
    uStack_20 = (undefined4)uRam0013daac;
    uStack_1c = (undefined4)((ulonglong)uRam0013daac >> 0x20);
    uStack_18 = CONCAT62(uStack_18._2_6_,uRam0013dab4);
    auVar152._0_4_ = unnamed_function_172(*piVar93 + 0xfc,&uStack_20);
    if (auVar152._0_4_ == 0) {
      pauVar110 = (undefined1 (*) [16])0x0;
      piVar117 = (int *)0x0;
    }
    else {
      pauVar110 = *(undefined1 (**) [16])(auVar152._0_4_ + 0x14);
      piVar117 = *(int **)(auVar152._0_4_ + 0x18);
      if (piVar117 == (int *)0x0) {
        piVar117 = (int *)0x0;
      }
      else {
        auVar331._0_4_ = 1;
        piVar117[1] = piVar117[1] + 1;
        auVar333 = auVar331;
      }
    }
    if (uStack_18._3_1_ < '\0') {
      unnamed_function_14769(uStack_20);
    }
    piVar111 = *(int **)(*piVar93 + 0x1b4);
    if (piVar111 != (int *)0x0) {
      piVar112 = (int *)(*piVar93 + 0x1b4);
      piVar116 = piVar111;
      do {
        while( true ) {
          uVar68 = (uint)*(char *)((int)piVar116 + 0x1b);
          piVar113 = (int *)piVar116[4];
          if (-1 < (int)uVar68) {
            piVar113 = piVar116 + 4;
          }
          uVar118 = piVar116[5];
          if (-1 < (int)uVar68) {
            uVar118 = uVar68;
          }
          auVar333._0_4_ = uVar118;
          if (8 < uVar118) {
            auVar333._0_4_ = 9;
          }
          auVar152._0_4_ = unnamed_function_14743(piVar113,0x140f70,auVar333._0_4_);
          if (auVar152._0_4_ != 0) break;
          if (uVar118 == 9) {
            if (((piVar116 != piVar112) && (piVar116[7] != 0)) &&
               (pauVar110 != (undefined1 (*) [16])0x0)) {
              auVar332._0_8_ = auRam001dd1c8._0_8_ * SUB168(*pauVar110,0);
              auVar332._8_8_ = auRam001dd1c8._8_8_ * SUB168(*pauVar110,8);
              auVar333 = f64x2_pmin(pauVar110[1],auVar332);
              auVar285._0_8_ = SUB168(*auVar198._0_4_,0) * auVar333._0_8_;
              auVar285._8_8_ = SUB168(*auVar198._0_4_,8) * auVar333._8_8_;
              *(undefined1 (*) [16])(piVar116[7] + 8) = auVar285;
              piVar116 = piVar111;
              goto code_r0x800dadff;
            }
            goto code_r0x800db50d;
          }
          if (8 < uVar118) goto code_r0x800dada5;
code_r0x800db502:
          piVar116 = (int *)piVar116[1];
          if (piVar116 == (int *)0x0) goto code_r0x800db50d;
        }
        if (auVar152._0_4_ < 1) goto code_r0x800db502;
code_r0x800dada5:
        piVar116 = (int *)*piVar116;
      } while (piVar116 != (int *)0x0);
    }
    goto code_r0x800db50d;
  }
  goto code_r0x800db55b;
code_r0x800dadff:
  do {
    uVar68 = (uint)*(char *)((int)piVar116 + 0x1b);
    piVar113 = (int *)piVar116[4];
    if (-1 < (int)uVar68) {
      piVar113 = piVar116 + 4;
    }
    uVar118 = piVar116[5];
    if (-1 < (int)uVar68) {
      uVar118 = uVar68;
    }
    auVar333._0_4_ = uVar118;
    if (9 < uVar118) {
      auVar333._0_4_ = 10;
    }
    auVar152._0_4_ = unnamed_function_14743(piVar113,0x13c913,auVar333._0_4_);
    piVar113 = piVar111;
    if (auVar152._0_4_ == 0) {
      if (uVar118 == 10) {
        if ((piVar116 != piVar112) && (piVar116[7] != 0)) {
          *(undefined1 (*) [16])(piVar116[7] + 8) = *(undefined1 (*) [16])(param1 + 0x1b8);
        }
        break;
      }
      if (9 >= uVar118) goto code_r0x800dae7c;
code_r0x800dae50:
      piVar116 = (int *)*piVar116;
    }
    else {
      if (0 < auVar152._0_4_) goto code_r0x800dae50;
code_r0x800dae7c:
      piVar116 = (int *)piVar116[1];
    }
  } while (piVar116 != (int *)0x0);
code_r0x800dae95:
  do {
    uVar68 = (uint)*(char *)((int)piVar113 + 0x1b);
    piVar116 = (int *)piVar113[4];
    if (-1 < (int)uVar68) {
      piVar116 = piVar113 + 4;
    }
    uVar118 = piVar113[5];
    if (-1 < (int)uVar68) {
      uVar118 = uVar68;
    }
    auVar333._0_4_ = uVar118;
    if (0xb < uVar118) {
      auVar333._0_4_ = 0xc;
    }
    auVar152._0_4_ = unnamed_function_14743(piVar116,0x1330e5,auVar333._0_4_);
    piVar116 = piVar111;
    if (auVar152._0_4_ == 0) {
      if (uVar118 == 0xc) {
        if ((piVar113 != piVar112) && (pbVar115 = (byte *)piVar113[7], pbVar115 != (byte *)0x0)) {
          auVar333._0_8_ = *(double *)pauVar110[2];
          auVar186._0_8_ = dRam001dd248 * auVar333._0_8_;
          *(double *)(pbVar115 + 8) = auVar186._0_8_;
          if ((*pbVar115 & 0xfe) == 2) {
            *(int *)(pbVar115 + 0x88) = (int)auVar186._0_8_;
          }
        }
        break;
      }
      if (0xb >= uVar118) goto code_r0x800daf33;
code_r0x800daee6:
      piVar113 = (int *)*piVar113;
      if (piVar113 == (int *)0x0) break;
      goto code_r0x800dae95;
    }
    if (0 < auVar152._0_4_) goto code_r0x800daee6;
code_r0x800daf33:
    piVar113 = (int *)piVar113[1];
  } while (piVar113 != (int *)0x0);
code_r0x800daf4c:
  do {
    uVar68 = (uint)*(char *)((int)piVar116 + 0x1b);
    piVar113 = (int *)piVar116[4];
    if (-1 < (int)uVar68) {
      piVar113 = piVar116 + 4;
    }
    uVar118 = piVar116[5];
    if (-1 < (int)uVar68) {
      uVar118 = uVar68;
    }
    auVar333._0_4_ = uVar118;
    if (9 < uVar118) {
      auVar333._0_4_ = 10;
    }
    auVar152._0_4_ = unnamed_function_14743(piVar113,0x13d29b,auVar333._0_4_);
    piVar113 = piVar111;
    if (auVar152._0_4_ == 0) {
      if (uVar118 == 10) {
        if ((piVar116 != piVar112) && (piVar114 = piVar111, piVar116[7] != 0))
        goto code_r0x800dafc4;
        break;
      }
      if (9 >= uVar118) goto code_r0x800db27b;
code_r0x800daf9d:
      piVar116 = (int *)*piVar116;
      if (piVar116 == (int *)0x0) break;
      goto code_r0x800daf4c;
    }
    if (0 < auVar152._0_4_) goto code_r0x800daf9d;
code_r0x800db27b:
    piVar116 = (int *)piVar116[1];
  } while (piVar116 != (int *)0x0);
  goto code_r0x800db292;
code_r0x800dafc4:
  uVar68 = (uint)*(char *)((int)piVar114 + 0x1b);
  piVar116 = (int *)piVar114[4];
  if (-1 < (int)uVar68) {
    piVar116 = piVar114 + 4;
  }
  uVar118 = piVar114[5];
  if (-1 < (int)uVar68) {
    uVar118 = uVar68;
  }
  auVar333._0_4_ = uVar118;
  if (uVar118 >= 10) {
    auVar333._0_4_ = 10;
  }
  auVar152._0_4_ = unnamed_function_14743(piVar116,0x13d29b,auVar333._0_4_);
  if (auVar152._0_4_ == 0) {
    if (uVar118 == 10) goto code_r0x800db027;
    if (uVar118 < 10) goto code_r0x800db014;
  }
  else if (auVar152._0_4_ < 1) {
code_r0x800db014:
    piVar114 = piVar114 + 1;
  }
  piVar114 = (int *)*piVar114;
  goto code_r0x800dafc4;
code_r0x800db027:
  *(undefined1 (*) [16])(piVar114[7] + 8) = auRam001dd278;
  piVar116 = piVar111;
  do {
    while( true ) {
      uVar68 = (uint)*(char *)((int)piVar116 + 0x1b);
      piVar114 = (int *)piVar116[4];
      if (-1 < (int)uVar68) {
        piVar114 = piVar116 + 4;
      }
      uVar118 = piVar116[5];
      if (-1 < (int)uVar68) {
        uVar118 = uVar68;
      }
      auVar333._0_4_ = uVar118;
      if (6 < uVar118) {
        auVar333._0_4_ = 7;
      }
      auVar152._0_4_ = unnamed_function_14743(piVar114,0x151a14,auVar333._0_4_);
      auVar186._0_8_ = dRam001dd290;
      piVar114 = piVar111;
      if (auVar152._0_4_ != 0) break;
      if (uVar118 == 7) {
        if ((piVar116 != piVar112) && (auVar152._0_4_ = piVar116[7], auVar152._0_4_ != 0)) {
          auVar216._8_8_ = auVar320._8_8_;
          auVar168._0_8_ = *(double *)pauVar110[2];
          auVar216._0_8_ = dRam001dd290;
          auVar320._4_12_ = auVar216._4_12_;
          *(undefined8 *)(auVar152._0_4_ + 8) = uRam001dd288;
          auVar333._0_8_ = auVar186._0_8_ * auVar168._0_8_;
          auVar186._0_8_ = 1e-05;
          if (1e-05 <= auVar333._0_8_) {
            auVar186._0_8_ = auVar333._0_8_;
          }
          *(double *)(auVar152._0_4_ + 0x10) = auVar186._0_8_;
        }
        goto code_r0x800db111;
      }
      if (6 < uVar118) goto code_r0x800db098;
code_r0x800db0f8:
      piVar116 = (int *)piVar116[1];
      if (piVar116 == (int *)0x0) goto code_r0x800db111;
    }
    if (auVar152._0_4_ < 1) goto code_r0x800db0f8;
code_r0x800db098:
    piVar116 = (int *)*piVar116;
  } while (piVar116 != (int *)0x0);
code_r0x800db111:
  do {
    uVar68 = (uint)*(char *)((int)piVar114 + 0x1b);
    piVar116 = (int *)piVar114[4];
    if (-1 < (int)uVar68) {
      piVar116 = piVar114 + 4;
    }
    uVar118 = piVar114[5];
    if (-1 < (int)uVar68) {
      uVar118 = uVar68;
    }
    auVar333._0_4_ = uVar118;
    if (7 < uVar118) {
      auVar333._0_4_ = 8;
    }
    auVar152._0_4_ = unnamed_function_14743(piVar116,0x133757,auVar333._0_4_);
    auVar186._0_8_ = dRam001dd2a0;
    piVar116 = piVar111;
    if (auVar152._0_4_ == 0) {
      if (uVar118 == 8) {
        if ((piVar114 != piVar112) && (auVar152._0_4_ = piVar114[7], auVar152._0_4_ != 0)) {
          auVar217._8_8_ = auVar320._8_8_;
          auVar168._0_8_ = *(double *)pauVar110[2];
          auVar217._0_8_ = dRam001dd2a0;
          auVar320._4_12_ = auVar217._4_12_;
          *(undefined8 *)(auVar152._0_4_ + 8) = uRam001dd298;
          auVar333._0_8_ = auVar186._0_8_ * auVar168._0_8_;
          auVar186._0_8_ = 1e-05;
          if (1e-05 <= auVar333._0_8_) {
            auVar186._0_8_ = auVar333._0_8_;
          }
          *(double *)(auVar152._0_4_ + 0x10) = auVar186._0_8_;
        }
        break;
      }
      if (7 >= uVar118) goto code_r0x800db1c2;
code_r0x800db162:
      piVar114 = (int *)*piVar114;
      if (piVar114 == (int *)0x0) break;
      goto code_r0x800db111;
    }
    if (0 < auVar152._0_4_) goto code_r0x800db162;
code_r0x800db1c2:
    piVar114 = (int *)piVar114[1];
  } while (piVar114 != (int *)0x0);
code_r0x800db1d9:
  do {
    uVar68 = (uint)*(char *)((int)piVar116 + 0x1b);
    piVar114 = (int *)piVar116[4];
    if (-1 < (int)uVar68) {
      piVar114 = piVar116 + 4;
    }
    uVar118 = piVar116[5];
    if (-1 < (int)uVar68) {
      uVar118 = uVar68;
    }
    auVar333._0_4_ = uVar118;
    if (9 < uVar118) {
      auVar333._0_4_ = 10;
    }
    auVar152._0_4_ = unnamed_function_14743(piVar114,0x13bd21,auVar333._0_4_);
    if (auVar152._0_4_ == 0) {
      if (uVar118 == 10) {
        if ((piVar116 != piVar112) && (pbVar115 = (byte *)piVar116[7], pbVar115 != (byte *)0x0)) {
          auVar186._0_8_ = *(double *)(param1 + 0x1d0);
          *(double *)(pbVar115 + 8) = auVar186._0_8_;
          if ((*pbVar115 & 0xfe) == 2) {
            *(int *)(pbVar115 + 0x88) = (int)auVar186._0_8_;
          }
        }
        break;
      }
      if (9 >= uVar118) goto code_r0x800db26e;
code_r0x800db22a:
      piVar116 = (int *)*piVar116;
      if (piVar116 == (int *)0x0) break;
      goto code_r0x800db1d9;
    }
    if (0 < auVar152._0_4_) goto code_r0x800db22a;
code_r0x800db26e:
    piVar116 = (int *)piVar116[1];
  } while (piVar116 != (int *)0x0);
code_r0x800db292:
  do {
    uVar68 = (uint)*(char *)((int)piVar113 + 0x1b);
    piVar116 = (int *)piVar113[4];
    if (-1 < (int)uVar68) {
      piVar116 = piVar113 + 4;
    }
    uVar118 = piVar113[5];
    if (-1 < (int)uVar68) {
      uVar118 = uVar68;
    }
    auVar333._0_4_ = uVar118;
    if (8 < uVar118) {
      auVar333._0_4_ = 9;
    }
    auVar152._0_4_ = unnamed_function_14743(piVar116,0x12fa3d,auVar333._0_4_);
    if (auVar152._0_4_ == 0) {
      if (uVar118 == 9) {
        if ((piVar113 != piVar112) && (piVar116 = piVar111, piVar113[7] != 0))
        goto code_r0x800db30a;
        break;
      }
      if (8 >= uVar118) goto code_r0x800db4f5;
code_r0x800db2e3:
      piVar113 = (int *)*piVar113;
      if (piVar113 == (int *)0x0) break;
      goto code_r0x800db292;
    }
    if (0 < auVar152._0_4_) goto code_r0x800db2e3;
code_r0x800db4f5:
    piVar113 = (int *)piVar113[1];
  } while (piVar113 != (int *)0x0);
code_r0x800db50d:
  if (piVar117 != (int *)0x0) {
    auVar152._0_4_ = piVar117[1];
    auVar333._0_4_ = 1;
    piVar117[1] = auVar152._0_4_ + -1;
    if (auVar152._0_4_ == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar117 + 8) * 4))(piVar117);
      auVar152._0_4_ = piVar117[2];
      if (auVar152._0_4_ != 0) {
        auVar333._0_4_ = 1;
        piVar117[2] = auVar152._0_4_ + -1;
        if (auVar152._0_4_ != 0) goto code_r0x800db55b;
      }
      auVar333._0_4_ = 1;
      (**(code **)((ulonglong)*(uint *)(*piVar117 + 0x10) * 4))(piVar117);
    }
  }
code_r0x800db55b:
  piVar93 = piVar93 + 2;
  if (piVar93 == piVar122) goto code_r0x800db569;
  goto code_r0x800dac3a;
code_r0x800db30a:
  uVar68 = (uint)*(char *)((int)piVar116 + 0x1b);
  piVar113 = (int *)piVar116[4];
  if (-1 < (int)uVar68) {
    piVar113 = piVar116 + 4;
  }
  uVar118 = piVar116[5];
  if (-1 < (int)uVar68) {
    uVar118 = uVar68;
  }
  auVar333._0_4_ = uVar118;
  if (uVar118 >= 9) {
    auVar333._0_4_ = 9;
  }
  auVar152._0_4_ = unnamed_function_14743(piVar113,0x12fa3d,auVar333._0_4_);
  if (auVar152._0_4_ == 0) {
    if (uVar118 == 9) goto code_r0x800db36d;
    if (uVar118 < 9) goto code_r0x800db35a;
  }
  else if (auVar152._0_4_ < 1) {
code_r0x800db35a:
    piVar116 = piVar116 + 1;
  }
  piVar116 = (int *)*piVar116;
  goto code_r0x800db30a;
code_r0x800db36d:
  pbVar115 = (byte *)piVar116[7];
  auVar186._0_8_ = *(double *)(param1 + 0x1c8);
  *(double *)(pbVar115 + 8) = auVar186._0_8_;
  piVar116 = piVar111;
  if ((*pbVar115 & 0xfe) == 2) {
    *(int *)(pbVar115 + 0x88) = (int)auVar186._0_8_;
  }
  do {
    while( true ) {
      uVar68 = (uint)*(char *)((int)piVar116 + 0x1b);
      piVar113 = (int *)piVar116[4];
      if (-1 < (int)uVar68) {
        piVar113 = piVar116 + 4;
      }
      uVar118 = piVar116[5];
      if (-1 < (int)uVar68) {
        uVar118 = uVar68;
      }
      auVar333._0_4_ = uVar118;
      if (9 < uVar118) {
        auVar333._0_4_ = 10;
      }
      auVar152._0_4_ = unnamed_function_14743(piVar113,0x131b3f,auVar333._0_4_);
      auVar186._0_8_ = dRam001dd2a8;
      if (auVar152._0_4_ != 0) break;
      if (uVar118 == 10) {
        if (((piVar116 != piVar112) && (pbVar115 = (byte *)piVar116[7], pbVar115 != (byte *)0x0)) &&
           (*(double *)(pbVar115 + 8) = dRam001dd2a8, (*pbVar115 & 0xfe) == 2)) {
          *(int *)(pbVar115 + 0x88) = (int)auVar186._0_8_;
        }
        goto code_r0x800db450;
      }
      if (9 < uVar118) goto code_r0x800db3f6;
code_r0x800db43d:
      piVar116 = (int *)piVar116[1];
      if (piVar116 == (int *)0x0) goto code_r0x800db450;
    }
    if (auVar152._0_4_ < 1) goto code_r0x800db43d;
code_r0x800db3f6:
    piVar116 = (int *)*piVar116;
  } while (piVar116 != (int *)0x0);
code_r0x800db450:
  do {
    uVar68 = (uint)*(char *)((int)piVar111 + 0x1b);
    piVar116 = (int *)piVar111[4];
    if (-1 < (int)uVar68) {
      piVar116 = piVar111 + 4;
    }
    uVar118 = piVar111[5];
    if (-1 < (int)uVar68) {
      uVar118 = uVar68;
    }
    auVar333._0_4_ = uVar118;
    if (0xc < uVar118) {
      auVar333._0_4_ = 0xd;
    }
    auVar152._0_4_ = unnamed_function_14743(piVar116,0x131bda,auVar333._0_4_);
    auVar186._0_8_ = dRam001dd2b0;
    if (auVar152._0_4_ == 0) {
      if (uVar118 == 0xd) {
        if (((piVar111 != piVar112) && (pbVar115 = (byte *)piVar111[7], pbVar115 != (byte *)0x0)) &&
           (*(double *)(pbVar115 + 8) = dRam001dd2b0, (*pbVar115 & 0xfe) == 2)) {
          *(int *)(pbVar115 + 0x88) = (int)auVar186._0_8_;
        }
        break;
      }
      if (0xc < uVar118) goto code_r0x800db4a1;
code_r0x800db4e8:
      piVar111 = (int *)piVar111[1];
      if (piVar111 == (int *)0x0) break;
      goto code_r0x800db450;
    }
    if (auVar152._0_4_ < 1) goto code_r0x800db4e8;
code_r0x800db4a1:
    piVar111 = (int *)*piVar111;
  } while (piVar111 != (int *)0x0);
  goto code_r0x800db50d;
}



/* F759   WASM index 759  Address 0x800dc358 */

void unnamed_function_759(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param1 + 0x1c) != 0) {
    unnamed_function_760(param1 + 0x1c,*(int *)(param1 + 0x1c));
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
  }
  piVar1 = *(int **)(param1 + 0x18);
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  if (*(char *)(param1 + 0x13) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 8));
  }
  unnamed_function_14769(param1);
  return;
}



/* F760   WASM index 760  Address 0x800dc3d0 */

void unnamed_function_760(int *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar2 = *param1;
  puVar3 = (undefined4 *)(iVar2 + param1[1] * 0x1c);
  if (puVar3 != param2) {
    do {
      puVar1 = puVar3 + -7;
      piVar4 = (int *)puVar3[-1];
      if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar2 = piVar4[2];
        if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = (int *)puVar3[-3];
      if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar2 = piVar4[2];
        if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      if (*(char *)((int)puVar3 + -0x11) < '\0') {
        unnamed_function_14769(*puVar1);
      }
      puVar3 = puVar1;
    } while (param2 != puVar1);
    iVar2 = *param1;
  }
  param1[1] = ((int)param2 - iVar2) / 0x1c;
  return;
}



/* F761   WASM index 761  Address 0x800dc4e7 */

void unnamed_function_761(undefined4 param1)

{
  undefined4 auStack_10 [4];
  
  auStack_10[0] = param1;
  export::_ZNSt3__222__libcpp_verbose_abortEPKcz(0x16d628,auStack_10);
  do {
    halt_trap();
  } while( true );
}



/* F762   WASM index 762  Address 0x800dc508 */

void unnamed_function_762(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  
  pauVar3 = (undefined1 (*) [16])*param2;
  iVar8 = *param3;
  pauVar4 = (undefined1 (*) [16])((int)pauVar3 + iVar8 * 0x28);
  pauVar5 = (undefined1 (*) [16])(param1[1] + iVar8 * -0x28);
  pauVar1 = pauVar3;
  pauVar2 = pauVar5;
  if (iVar8 != 0) {
    do {
      *pauVar2 = *pauVar1;
      pauVar2[1] = pauVar1[1];
      pauVar1[1] = ZEXT816(0);
      *(undefined4 *)(pauVar2[2] + 4) = *(undefined4 *)(pauVar1[2] + 4);
      *(undefined4 *)pauVar2[2] = *(undefined4 *)pauVar1[2];
      *(undefined4 *)(pauVar1[2] + 4) = 0;
      *(undefined4 *)pauVar1[2] = 0;
      pauVar2 = (undefined1 (*) [16])(pauVar2[2] + 8);
      pauVar1 = (undefined1 (*) [16])(pauVar1[2] + 8);
    } while (pauVar1 != pauVar4);
  }
  for (; pauVar3 != pauVar4; pauVar3 = (undefined1 (*) [16])(pauVar3[2] + 8)) {
    piVar6 = *(int **)(pauVar3[2] + 4);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)(pauVar3[1] + 0xc);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)(pauVar3[1] + 4);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  param1[2] = ((param1[1] + param1[2] * 0x28) - (int)pauVar5) / 0x28;
  *param3 = 0;
  param1[1] = pauVar5;
  iVar8 = param1[2];
  param1[2] = 0;
  param1[1] = *param2;
  *param3 = iVar8;
  *param2 = (int)pauVar5;
  uVar7 = param1[3];
  param1[3] = *param4;
  *param1 = param1[1];
  *param4 = uVar7;
  return;
}



/* F763   WASM index 763  Address 0x800dc74a */

void unnamed_function_763(int param1,int *param2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param1 + 4);
  piVar2 = (int *)(iVar1 + *(int *)(param1 + 8) * 0x28);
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
      piVar3 = piVar2 + -5;
      piVar2 = piVar2 + -10;
    } while (piVar3 != param2);
    iVar1 = *(int *)(param1 + 4);
  }
  *(int *)(param1 + 8) = ((int)param2 - iVar1) / 0x28;
  return;
}



/* F764   WASM index 764  Address 0x800dc89d */

void unnamed_function_764(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (*(int *)(param1 + 0x40) != 0) {
    *(undefined4 *)(param1 + 0x44) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x40));
  }
  if (*(int *)(param1 + 0x34) != 0) {
    *(undefined4 *)(param1 + 0x38) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x34));
  }
  iVar1 = *(int *)(param1 + 0x28);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x2c) != 0) {
      iVar2 = *(int *)(param1 + 0x2c) << 3;
      do {
        piVar3 = *(int **)(iVar2 + iVar1 + -4);
        if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar4 = piVar3[2];
          if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar2 = iVar2 + -8;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x28);
    }
    *(int *)(param1 + 0x2c) = iVar1 - iVar2 >> 3;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F765   WASM index 765  Address 0x800dc984 */

undefined8 * unnamed_function_765(undefined8 *param1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)export::_Znwm(0xc);
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param1 + 1);
  *puVar1 = *param1;
  return puVar1;
}



/* F766   WASM index 766  Address 0x800dc9a5 */

void unnamed_function_766
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  uint param3_00;
  
  iVar5 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
    }
    else {
      if (param3 == 2) {
        if (*(double *)(*param1 + 8) < *(double *)(param2[-1] + 8)) {
          *param4 = param2[-1];
          param4[1] = *param1;
          return;
        }
        *param4 = *param1;
        param4[1] = param2[-1];
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          *param4 = *param1;
          pauVar2 = param4;
          while (pauVar6 = param1 + 1, pauVar6 != param2) {
            pauVar3 = pauVar2 + 1;
            if (*(double *)(*pauVar2 + 8) < *(double *)(param1[1] + 8)) {
              *pauVar3 = *pauVar2;
              pauVar1 = param4;
              iVar4 = iVar5;
              if (pauVar2 != param4) {
                do {
                  pauVar1 = (undefined1 (*) [16])(*param4 + iVar4);
                  if (*(double *)(param1[1] + 8) <= *(double *)(pauVar1[-1] + 8)) break;
                  *(double *)(*pauVar1 + 8) = *(double *)(pauVar1[-1] + 8);
                  *(undefined4 *)*pauVar1 = *(undefined4 *)pauVar1[-1];
                  iVar4 = iVar4 + -0x10;
                  pauVar1 = param4;
                } while (iVar4 != 0);
              }
              *(undefined4 *)*pauVar1 = *(undefined4 *)*pauVar6;
              *(undefined8 *)(*pauVar1 + 8) = *(undefined8 *)(param1[1] + 8);
            }
            else {
              *pauVar3 = *pauVar6;
            }
            iVar5 = iVar5 + 0x10;
            param1 = pauVar6;
            pauVar2 = pauVar3;
          }
        }
      }
      else {
        param3_00 = param3 >> 1;
        pauVar6 = param1 + param3_00;
        unnamed_function_564(param1,pauVar6,param3_00,param4,param3_00);
        unnamed_function_564
                  (pauVar6,param2,param3 - param3_00,param4 + param3_00,param3 - param3_00);
        pauVar2 = pauVar6;
        do {
          if (param2 == pauVar2) {
            if (param1 == pauVar6) {
              return;
            }
            iVar5 = 0;
            do {
              *(undefined1 (*) [16])(*param4 + iVar5) = *(undefined1 (*) [16])(*param1 + iVar5);
              pauVar2 = (undefined1 (*) [16])(param1[1] + iVar5);
              iVar5 = iVar5 + 0x10;
            } while (pauVar2 != pauVar6);
            return;
          }
          if (*(double *)(*param1 + 8) < *(double *)(*pauVar2 + 8)) {
            *param4 = *pauVar2;
            pauVar2 = pauVar2 + 1;
          }
          else {
            *param4 = *param1;
            param1 = param1 + 1;
          }
          param4 = param4 + 1;
        } while (param1 != pauVar6);
        if (param2 != pauVar2) {
          iVar5 = 0;
          do {
            *(undefined1 (*) [16])(*param4 + iVar5) = *(undefined1 (*) [16])(*pauVar2 + iVar5);
            pauVar6 = (undefined1 (*) [16])(pauVar2[1] + iVar5);
            iVar5 = iVar5 + 0x10;
          } while (pauVar6 != param2);
        }
      }
    }
  }
  return;
}



/* F767   WASM index 767  Address 0x800dcbee */

void unnamed_function_767
               (undefined4 *param1,undefined4 *param2,undefined4 *param3,int param4,int param5,
               undefined4 *param6,int param7)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int param5_00;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  double dVar12;
  undefined8 uVar13;
  double dVar14;
  undefined4 *puVar15;
  uint uVar16;
  int param4_00;
  uint uVar17;
  int iVar18;
  double *pdVar19;
  
  if (param5 != 0) {
    while ((param7 < param5 && (param7 < param4))) {
      if (param4 == 0) {
        return;
      }
      iVar6 = 0;
      iVar18 = -param4;
      dVar14 = *(double *)(param2 + 2);
      while( true ) {
        puVar11 = (undefined4 *)((int)param1 + iVar6);
        dVar12 = *(double *)(puVar11 + 2);
        if (dVar12 < dVar14) break;
        iVar6 = iVar6 + 0x10;
        iVar18 = iVar18 + 1;
        if (iVar18 == 0) {
          return;
        }
      }
      if (-iVar18 < param5) {
        param5_00 = param5 / 2;
        puVar15 = param2 + param5_00 * 4;
        puVar8 = puVar11;
        if (param2 != puVar11) {
          uVar7 = (int)param2 + (-iVar6 - (int)param1) >> 4;
          do {
            uVar17 = uVar7 >> 1;
            pdVar19 = (double *)(puVar8 + uVar17 * 4 + 2);
            if (*(double *)(puVar15 + 2) <= *pdVar19) {
              puVar8 = puVar8 + uVar17 * 4 + 4;
            }
            uVar16 = uVar7 + (uVar17 ^ 0xffffffff);
            uVar7 = uVar17;
            if (*(double *)(puVar15 + 2) <= *pdVar19) {
              uVar7 = uVar16;
            }
          } while (uVar7 != 0);
        }
        param4_00 = (int)puVar8 - ((int)param1 + iVar6) >> 4;
      }
      else {
        if (iVar18 == -1) {
          puVar11 = (undefined4 *)((int)param1 + iVar6);
          uVar9 = *puVar11;
          *puVar11 = *param2;
          *(double *)(puVar11 + 2) = dVar14;
          *param2 = uVar9;
          *(double *)(param2 + 2) = dVar12;
          return;
        }
        param4_00 = -iVar18 / 2;
        puVar15 = param2;
        if (param2 != param3) {
          uVar7 = (int)param3 - (int)param2 >> 4;
          do {
            uVar17 = uVar7 >> 1;
            bVar1 = *(double *)(puVar15 + uVar17 * 4 + 2) <=
                    *(double *)((int)param1 + iVar6 + param4_00 * 0x10 + 8);
            puVar8 = puVar15 + uVar17 * 4 + 4;
            if (bVar1) {
              puVar8 = puVar15;
            }
            puVar15 = puVar8;
            uVar7 = uVar7 + (uVar17 ^ 0xffffffff);
            if (bVar1) {
              uVar7 = uVar17;
            }
          } while (uVar7 != 0);
        }
        puVar8 = (undefined4 *)((int)param1 + iVar6 + param4_00 * 0x10);
        param5_00 = (int)puVar15 - (int)param2 >> 4;
      }
      param1 = puVar15;
      if ((param2 != puVar8) && (param1 = puVar8, param2 != puVar15)) {
        uVar9 = *puVar8;
        *puVar8 = *param2;
        uVar13 = *(undefined8 *)(puVar8 + 2);
        *(double *)(puVar8 + 2) = dVar14;
        *param2 = uVar9;
        *(undefined8 *)(param2 + 2) = uVar13;
        puVar3 = param2;
        while( true ) {
          puVar5 = puVar3;
          param2 = param2 + 4;
          param1 = param1 + 4;
          if (puVar15 == param2) break;
          uVar9 = *param1;
          *param1 = *param2;
          uVar13 = *(undefined8 *)(param1 + 2);
          *(undefined8 *)(param1 + 2) = *(undefined8 *)(param2 + 2);
          *param2 = uVar9;
          *(undefined8 *)(param2 + 2) = uVar13;
          puVar3 = param2;
          if (puVar5 != param1) {
            puVar3 = puVar5;
          }
        }
        puVar3 = param1;
        puVar2 = puVar5;
        if (puVar5 != param1) {
          while( true ) {
            while( true ) {
              puVar4 = puVar2;
              uVar9 = *puVar3;
              *puVar3 = *puVar5;
              uVar13 = *(undefined8 *)(puVar3 + 2);
              *(undefined8 *)(puVar3 + 2) = *(undefined8 *)(puVar5 + 2);
              *puVar5 = uVar9;
              *(undefined8 *)(puVar5 + 2) = uVar13;
              puVar3 = puVar3 + 4;
              puVar5 = puVar5 + 4;
              if (puVar15 == puVar5) break;
              puVar2 = puVar5;
              if (puVar3 != puVar4) {
                puVar2 = puVar4;
              }
            }
            if (puVar3 == puVar4) break;
            puVar5 = puVar4 + 4;
            while( true ) {
              uVar9 = *puVar3;
              *puVar3 = *puVar4;
              uVar13 = *(undefined8 *)(puVar3 + 2);
              *(undefined8 *)(puVar3 + 2) = *(undefined8 *)(puVar4 + 2);
              *puVar4 = uVar9;
              *(undefined8 *)(puVar4 + 2) = uVar13;
              puVar10 = puVar3 + 4;
              if (puVar5 != puVar15) break;
              puVar3 = puVar10;
              if (puVar10 == puVar4) goto code_r0x800dd017;
            }
            puVar3 = puVar3 + 4;
            puVar2 = puVar5;
            if (puVar4 != puVar10) {
              puVar2 = puVar4;
            }
          }
        }
      }
code_r0x800dd017:
      iVar6 = param5 - param5_00;
      param4 = -(iVar18 + param4_00);
      if (param5_00 + param4_00 < (param5 - (param5_00 + param4_00)) - iVar18) {
        unnamed_function_767(puVar11,puVar8,param1,param4_00,param5_00,param6,param7);
      }
      else {
        unnamed_function_767(param1,puVar15,param3,param4,iVar6,param6,param7);
        puVar15 = puVar8;
        param3 = param1;
        param4 = param4_00;
        iVar6 = param5_00;
        param1 = puVar11;
      }
      param2 = puVar15;
      param5 = iVar6;
      if (iVar6 == 0) {
        return;
      }
    }
    if (param5 < param4) {
      if (param2 != param3) {
        iVar18 = 0;
        do {
          *(undefined1 (*) [16])((int)param6 + iVar18) =
               *(undefined1 (*) [16])((int)param2 + iVar18);
          iVar18 = iVar18 + 0x10;
        } while ((undefined4 *)((int)param2 + iVar18) != param3);
        puVar11 = (undefined4 *)((int)param6 + iVar18);
        do {
          puVar15 = param3 + -4;
          if (param1 == param2) {
            iVar18 = 0;
            do {
              *(undefined4 *)(iVar18 + (int)puVar15) =
                   *(undefined4 *)((int)puVar11 + iVar18 + -0x10);
              *(undefined8 *)((undefined4 *)(iVar18 + (int)puVar15) + 2) =
                   *(undefined8 *)((int)puVar11 + iVar18 + -8);
              iVar18 = iVar18 + -0x10;
            } while ((undefined4 *)((int)puVar11 + iVar18) != param6);
            return;
          }
          dVar14 = *(double *)(param2 + -2);
          pdVar19 = (double *)(puVar11 + -2);
          if (dVar14 < *pdVar19) {
            param2 = param2 + -4;
            puVar8 = param2;
          }
          else {
            puVar11 = puVar11 + -4;
            puVar8 = puVar11;
            dVar14 = *pdVar19;
          }
          *(double *)(param3 + -2) = dVar14;
          *puVar15 = *puVar8;
          param3 = puVar15;
        } while (param6 != puVar11);
      }
    }
    else if (param1 != param2) {
      iVar18 = 0;
      do {
        *(undefined1 (*) [16])((int)param6 + iVar18) = *(undefined1 (*) [16])((int)param1 + iVar18);
        iVar18 = iVar18 + 0x10;
      } while ((undefined4 *)((int)param1 + iVar18) != param2);
      puVar11 = param6;
      do {
        if (param2 == param3) {
          iVar6 = 0;
          do {
            puVar15 = (undefined4 *)((int)puVar11 + iVar6);
            *(undefined4 *)((int)param1 + iVar6) = *puVar15;
            *(undefined8 *)((undefined4 *)((int)param1 + iVar6) + 2) = *(undefined8 *)(puVar15 + 2);
            iVar6 = iVar6 + 0x10;
          } while (puVar15 != (undefined4 *)((int)param6 + iVar18) + -4);
          return;
        }
        dVar14 = *(double *)(param2 + 2);
        if (*(double *)(puVar11 + 2) < dVar14) {
          puVar15 = param2 + 4;
          puVar8 = puVar11;
        }
        else {
          puVar15 = param2;
          puVar8 = puVar11 + 4;
          param2 = puVar11;
          dVar14 = *(double *)(puVar11 + 2);
        }
        *(double *)(param1 + 2) = dVar14;
        *param1 = *param2;
        param1 = param1 + 4;
        param2 = puVar15;
        puVar11 = puVar8;
      } while ((undefined4 *)((int)param6 + iVar18) != puVar8);
    }
  }
  return;
}



/* F768   WASM index 768  Address 0x800dd165 */

void unnamed_function_768(undefined4 *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  
  *param1 = *param2;
  iVar6 = param2[1];
  param1[1] = iVar6;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  *(undefined8 *)(param1 + 2) = 0;
  param1[4] = 0;
  uVar3 = param2[3];
  if (uVar3 != 0) {
    if (0x1fffffff < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar4 = (undefined4 *)param2[2];
    puVar2 = (undefined4 *)export::_Znwm(uVar3 * 8);
    param1[4] = uVar3;
    param1[3] = 0;
    param1[2] = puVar2;
    uVar5 = uVar3 * 8 - 8;
    puVar1 = puVar4;
    if ((uVar5 & 8) == 0) {
      *puVar2 = *puVar4;
      iVar6 = puVar4[1];
      puVar2[1] = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      puVar2 = puVar2 + 2;
      puVar1 = puVar4 + 2;
    }
    if (uVar5 != 0) {
      do {
        *puVar2 = *puVar1;
        iVar6 = puVar1[1];
        puVar2[1] = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
        puVar2[2] = puVar1[2];
        iVar6 = puVar1[3];
        puVar2[3] = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
        puVar2 = puVar2 + 4;
        puVar1 = puVar1 + 4;
      } while (puVar1 != puVar4 + uVar3 * 2);
    }
    param1[3] = (int)puVar2 - param1[2] >> 3;
  }
  *(undefined1 (*) [16])(param1 + 0x12) = *(undefined1 (*) [16])(param2 + 0x12);
  *(undefined1 (*) [16])(param1 + 0xe) = *(undefined1 (*) [16])(param2 + 0xe);
  *(undefined1 (*) [16])(param1 + 10) = *(undefined1 (*) [16])(param2 + 10);
  *(undefined1 (*) [16])(param1 + 6) = *(undefined1 (*) [16])(param2 + 6);
  param1[0x16] = param2[0x16];
  iVar6 = param2[0x17];
  param1[0x17] = iVar6;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  return;
}



/* F769   WASM index 769  Address 0x800dd318 */

void unnamed_function_769(int *param1,undefined4 *param2,undefined4 *param3,undefined4 *param4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  for (; param2 != param3; param2 = param2 + 0x18) {
    uVar1 = *param2;
    iVar2 = param2[1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    *param4 = uVar1;
    piVar3 = (int *)param4[1];
    param4[1] = iVar2;
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if (param2 != param4) {
      unnamed_function_594(param4 + 2,param2[2],param2[2] + param2[3] * 8,param2[3]);
    }
    *(undefined1 (*) [16])(param4 + 0x12) = *(undefined1 (*) [16])(param2 + 0x12);
    *(undefined1 (*) [16])(param4 + 0xe) = *(undefined1 (*) [16])(param2 + 0xe);
    *(undefined1 (*) [16])(param4 + 10) = *(undefined1 (*) [16])(param2 + 10);
    *(undefined1 (*) [16])(param4 + 6) = *(undefined1 (*) [16])(param2 + 6);
    uVar1 = param2[0x16];
    iVar2 = param2[0x17];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    param4[0x16] = uVar1;
    piVar3 = (int *)param4[0x17];
    param4[0x17] = iVar2;
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    param4 = param4 + 0x18;
  }
  param1[1] = (int)param4;
  *param1 = (int)param2;
  return;
}



/* F770   WASM index 770  Address 0x800dd4e2 */

void unnamed_function_770
               (undefined4 *param1,undefined1 *param2,undefined1 *param3,undefined1 *param4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  for (; param2 != param3; param2 = param2 + 0x98) {
    *param4 = *param2;
    uVar1 = *(undefined4 *)(param2 + 8);
    iVar2 = *(int *)(param2 + 0xc);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    *(undefined4 *)(param4 + 8) = uVar1;
    piVar3 = *(int **)(param4 + 0xc);
    *(int *)(param4 + 0xc) = iVar2;
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    *(undefined1 (*) [16])(param4 + 0x40) = *(undefined1 (*) [16])(param2 + 0x40);
    *(undefined1 (*) [16])(param4 + 0x30) = *(undefined1 (*) [16])(param2 + 0x30);
    *(undefined1 (*) [16])(param4 + 0x20) = *(undefined1 (*) [16])(param2 + 0x20);
    *(undefined1 (*) [16])(param4 + 0x10) = *(undefined1 (*) [16])(param2 + 0x10);
    uVar1 = *(undefined4 *)(param2 + 0x50);
    iVar2 = *(int *)(param2 + 0x54);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    *(undefined4 *)(param4 + 0x50) = uVar1;
    piVar3 = *(int **)(param4 + 0x54);
    *(int *)(param4 + 0x54) = iVar2;
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    *(undefined1 (*) [16])(param4 + 0x88) = *(undefined1 (*) [16])(param2 + 0x88);
    *(undefined1 (*) [16])(param4 + 0x78) = *(undefined1 (*) [16])(param2 + 0x78);
    *(undefined1 (*) [16])(param4 + 0x68) = *(undefined1 (*) [16])(param2 + 0x68);
    *(undefined1 (*) [16])(param4 + 0x58) = *(undefined1 (*) [16])(param2 + 0x58);
    param4 = param4 + 0x98;
  }
  param1[1] = param4;
  *param1 = param2;
  return;
}



/* F771   WASM index 771  Address 0x800dd6de */

void unnamed_function_771(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int *piVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  
  iVar4 = param1[1];
  iVar10 = *param3;
  iVar11 = iVar10 * 0x10;
  pauVar5 = (undefined1 (*) [16])(iVar4 + iVar10 * -0x10);
  if (iVar10 != 0) {
    pauVar6 = (undefined1 (*) [16])*param2;
    uVar7 = (iVar11 - 0x10U >> 4) + 1 & 3;
    pauVar1 = pauVar5;
    pauVar2 = pauVar6;
    if (uVar7 != 0) {
      iVar4 = uVar7 << 4;
      do {
        *pauVar1 = *pauVar2;
        *pauVar2 = ZEXT816(0);
        pauVar1 = pauVar1 + 1;
        pauVar2 = pauVar2 + 1;
        iVar4 = iVar4 + -0x10;
      } while (iVar4 != 0);
    }
    if (0x2f < iVar11 - 0x10U) {
      do {
        *pauVar1 = *pauVar2;
        *pauVar2 = ZEXT816(0);
        pauVar1[1] = pauVar2[1];
        pauVar2[1] = ZEXT816(0);
        pauVar1[2] = pauVar2[2];
        pauVar2[2] = ZEXT816(0);
        pauVar1[3] = pauVar2[3];
        pauVar2[3] = ZEXT816(0);
        pauVar1 = pauVar1 + 4;
        pauVar2 = pauVar2 + 4;
      } while (pauVar2 != pauVar6 + iVar10);
    }
    piVar3 = (int *)(*pauVar6 + 0xc);
    do {
      piVar8 = (int *)*piVar3;
      if ((piVar8 != (int *)0x0) && (iVar4 = piVar8[1], piVar8[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar4 = piVar8[2];
        if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = (int *)piVar3[-2];
      if ((piVar8 != (int *)0x0) && (iVar4 = piVar8[1], piVar8[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar4 = piVar8[2];
        if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar3 = piVar3 + 4;
      iVar11 = iVar11 + -0x10;
    } while (iVar11 != 0);
    iVar4 = param1[1];
  }
  param1[2] = (iVar4 + param1[2] * 0x10) - (int)pauVar5 >> 4;
  *param3 = 0;
  param1[1] = pauVar5;
  iVar4 = param1[2];
  param1[2] = 0;
  param1[1] = *param2;
  *param3 = iVar4;
  *param2 = (int)pauVar5;
  uVar9 = param1[3];
  param1[3] = *param4;
  *param1 = param1[1];
  *param4 = uVar9;
  return;
}



/* F772   WASM index 772  Address 0x800dd96d */

void unnamed_function_772(int *param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = param1[1];
  iVar2 = iVar1;
  if (param1[2] != 0) {
    iVar2 = param1[2] << 4;
    do {
      piVar3 = *(int **)(iVar2 + iVar1 + -4);
      if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = *(int **)(iVar2 + iVar1 + -0xc);
      if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      iVar2 = iVar2 + -0x10;
    } while (iVar2 != 0);
    iVar2 = param1[1];
  }
  param1[2] = iVar1 - iVar2 >> 4;
  if (*param1 != 0) {
    unnamed_function_14769(*param1);
  }
  return;
}



/* F773   WASM index 773  Address 0x800dda76 */

void unnamed_function_773(int param1)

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
  return;
}



/* F774   WASM index 774  Address 0x800ddb7b */

void unnamed_function_774(int param1)

{
  int *piVar1;
  int iVar2;
  uint param2;
  int *piVar3;
  int param1_00;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puStack_4;
  
  piVar1 = (int *)unnamed_function_6877();
  if (piVar1[1] != 0) {
    iVar2 = piVar1[1] << 2;
    piVar1 = (int *)*piVar1;
    do {
      param2 = *(uint *)(param1 + 0x10);
      piVar3 = (int *)*piVar1;
      param1_00 = *piVar3;
      if (((*(char *)(param1_00 + 4) == '\x01') &&
          (uVar4 = *(uint *)(param1_00 + 0x528), uVar4 != 0)) && (*(int *)(param1_00 + 0x530) != 0))
      {
        uVar7 = uVar4 - 1 & param2;
        uVar8 = popcnt(uVar4);
        if ((1 < uVar8) && (uVar7 = param2, uVar4 <= param2)) {
          uVar7 = param2 % uVar4;
        }
        piVar5 = *(int **)(*(int *)(param1_00 + 0x524) + uVar7 * 4);
        if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
          do {
            uVar6 = piVar5[1];
            if (uVar6 == param2) {
              if (piVar5[2] == param2) {
                if (piVar3[0x20] != iRam001e486c) {
                  import::g::cur(piVar3[0x20]);
                  iRam001e486c = piVar3[0x20];
                  param1_00 = *piVar3;
                }
                unnamed_function_6741(param1_00,param2);
                break;
              }
            }
            else {
              if (uVar8 < 2) {
                uVar6 = uVar6 & uVar4 - 1;
              }
              else if (uVar4 <= uVar6) {
                uVar6 = uVar6 % uVar4;
              }
              if (uVar6 != uVar7) break;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
      }
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + -4;
    } while (iVar2 != 0);
  }
  if (*(char *)(param1 + 0x4f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x44));
  }
  if (*(int *)(param1 + 0x38) != 0) {
    *(undefined4 *)(param1 + 0x3c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x38));
  }
  if (*(int *)(param1 + 0x14) != 0) {
    *(undefined4 *)(param1 + 0x18) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x14));
  }
  if ((bRam001df5d0 & 1) == 0) {
    auRam001df5bc = ZEXT816(0);
    uRam001df5cc = 0x3f800000;
    unnamed_function_14685(0x207f);
    bRam001df5d0 = 1;
  }
  puStack_4 = (uint *)(param1 + 0x10);
  unnamed_function_6458(0x1df5bc,&puStack_4);
  return;
}



/* F775   WASM index 775  Address 0x800ddd7d */

void unnamed_function_775(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001df5c4;
  param1_01 = iRam001df5bc;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001df5bc = param1_01;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001df5bc;
  }
  iRam001df5bc = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F776   WASM index 776  Address 0x800dddc8 */

void unnamed_function_776(undefined4 *param1,int *param2,int *param3,int *param4)

{
  uint uVar1;
  int *piVar2;
  int *param1_00;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iStack_4;
  
  uVar9 = 0;
  param1_00 = (int *)*param2;
  iVar4 = *param3;
  iStack_4 = iVar4;
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(&iStack_4,4);
  uVar5 = param1_00[1];
  if (uVar5 != 0) {
    uVar9 = uVar5 - 1 & uVar1;
    uVar6 = popcnt(uVar5);
    if ((1 < uVar6) && (uVar9 = uVar1, uVar5 <= uVar1)) {
      uVar9 = uVar1 % uVar5;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar7, piVar2 != (int *)0x0)) {
      do {
        uVar10 = piVar2[1];
        if (uVar1 == uVar10) {
          if (piVar2[2] == iVar4) {
            uVar3 = 0;
            goto code_r0x800de075;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar10 = uVar10 & uVar5 - 1;
          }
          else if (uVar5 <= uVar10) {
            uVar10 = uVar10 % uVar5;
          }
          if (uVar10 != uVar9) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0xc);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  piVar2[2] = *param4;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar5) goto code_r0x800ddfd8;
  uVar9 = 2;
  uVar6 = (uint)((uVar5 & uVar5 - 1) != 0 || uVar5 < 3) | uVar5 << 1;
  uVar10 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar6 <= uVar10) {
    uVar6 = uVar10;
  }
  if ((uVar6 != 1) && (uVar9 = uVar6, (uVar6 & uVar6 - 1) != 0)) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar6);
    uVar5 = param1_00[1];
  }
  if (uVar5 < uVar9) {
code_r0x800ddf9c:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar5) {
    uVar6 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar5 < 3) || (uVar10 = popcnt(uVar5), 1 < uVar10)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar4 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar4 & 0x1f);
      }
    }
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (uVar9 < uVar5) goto code_r0x800ddf9c;
  }
  uVar5 = param1_00[1];
  if ((uVar5 & uVar5 - 1) == 0) {
    uVar9 = uVar5 - 1 & uVar1;
  }
  else {
    uVar9 = uVar1;
    if (uVar5 <= uVar1) {
      uVar9 = uVar1 % uVar5;
    }
  }
code_r0x800ddfd8:
  iVar4 = *param1_00;
  puVar7 = (undefined4 *)(iVar4 + uVar9 * 4);
  piVar8 = (int *)*puVar7;
  if (piVar8 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar7 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar9 = *(uint *)(*piVar2 + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar9 = uVar5 - 1 & uVar9;
      }
      else if (uVar5 <= uVar9) {
        uVar9 = uVar9 % uVar5;
      }
      *(int **)(iVar4 + uVar9 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar8;
    *piVar8 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x800de075:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F777   WASM index 777  Address 0x800de089 */

void unnamed_function_777(int *param1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 param1_00;
  int *param2;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  int *piStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_11;
  int **ppiStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  iVar5 = *param1;
  uStack_8 = CONCAT13(5,(undefined3)uStack_8);
  ppiStack_10 = ppiRam0013b953;
  piStack_c = (int *)(CONCAT31((int3)((uint)piStack_c >> 8),uRam0013b957) & 0xffff00ff);
  piVar6 = *(int **)(iVar5 + 0x1b4);
  piVar7 = piVar6;
  if (piVar6 != (int *)0x0) {
    do {
      uVar11 = (uint)*(char *)((int)piVar7 + 0x1b);
      param2 = (int *)piVar7[4];
      if (-1 < (int)uVar11) {
        param2 = piVar7 + 4;
      }
      uVar12 = piVar7[5];
      if (-1 < (int)uVar11) {
        uVar12 = uVar11;
      }
      uVar11 = 5;
      if (uVar12 < 5) {
        uVar11 = uVar12;
      }
      iVar4 = unnamed_function_14743(&ppiStack_10,param2,uVar11);
      if (iVar4 == 0) {
        if (uVar12 == 5) goto code_r0x800de1db;
        if (uVar12 < 6) goto code_r0x800de12f;
      }
      else if (-1 < iVar4) {
code_r0x800de12f:
        piVar7 = piVar7 + 1;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
    uStack_11 = 5;
    uStack_17 = 0;
    piStack_1c = piRam00133de4;
    uStack_18 = uRam00133de8;
    do {
      uVar11 = (uint)*(char *)((int)piVar6 + 0x1b);
      piVar7 = (int *)piVar6[4];
      if (-1 < (int)uVar11) {
        piVar7 = piVar6 + 4;
      }
      uVar12 = piVar6[5];
      if (-1 < (int)uVar11) {
        uVar12 = uVar11;
      }
      uVar11 = 5;
      if (uVar12 < 5) {
        uVar11 = uVar12;
      }
      iVar4 = unnamed_function_14743(&piStack_1c,piVar7,uVar11);
      if (iVar4 == 0) {
        if (uVar12 == 5) {
code_r0x800de1db:
          if (cRam001df5e0 == '\0') {
            unnamed_function_14685(0x1bf);
            cRam001df5e0 = '\x01';
          }
          piStack_1c = (int *)(puRam001df5d4 + uRam001df5d8);
          uStack_8 = 0x1df5d4;
          ppiStack_10 = &piStack_1c;
          piStack_c = param1;
          if (uRam001df5d8 == iRam001df5dc) {
            unnamed_function_509(&ppiStack_10);
            piVar7 = piStack_1c;
          }
          else {
            *piStack_1c = *param1;
            iVar5 = param1[1];
            piStack_1c[1] = iVar5;
            if (iVar5 != 0) {
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            }
            piVar7 = piStack_1c + 2;
          }
          puVar1 = puRam001df5d4;
          uRam001df5d8 = (int)piVar7 - (int)puRam001df5d4 >> 3;
          if (uRam001df5d8 < 0x61) {
            return;
          }
          param1_00 = *(undefined4 *)puRam001df5d4;
          uVar11 = 1;
          piVar7 = *(int **)((int)puRam001df5d4 + 4);
          if (piVar7 != (int *)0x0) {
            piVar7[1] = piVar7[1] + 1;
          }
          puVar3 = puVar1;
          if (uRam001df5d8 != 1) {
            iVar5 = uRam001df5d8 * 8 + -8;
            puVar8 = puVar1 + (uRam001df5d8 - 1);
            puVar2 = puVar1;
            do {
              puVar9 = puVar2 + 1;
              uVar10 = *puVar9;
              *puVar9 = 0;
              piVar6 = *(int **)((int)puVar2 + 4);
              *puVar2 = uVar10;
              if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
                iVar4 = piVar6[2];
                if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
                }
              }
              iVar5 = iVar5 + -8;
              puVar1 = puVar8;
              puVar3 = puRam001df5d4;
              puVar2 = puVar9;
              uVar11 = uRam001df5d8;
            } while (iVar5 != 0);
          }
          puVar2 = puVar3 + uVar11;
          for (; puVar2 != puVar1; puVar2 = puVar2 + -1) {
            piVar6 = *(int **)((int)puVar2 + -4);
            if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
              iVar5 = piVar6[2];
              if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            puVar3 = puRam001df5d4;
          }
          uRam001df5d8 = (int)puVar1 - (int)puVar3 >> 3;
          unnamed_function_6773(param1_00);
          if (piVar7 == (int *)0x0) {
            return;
          }
          iVar5 = piVar7[1];
          piVar7[1] = iVar5 + -1;
          if (iVar5 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar5 = piVar7[2];
          if ((iVar5 != 0) && (piVar7[2] = iVar5 + -1, iVar5 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          return;
        }
        if (uVar12 < 6) {
code_r0x800de1c0:
          piVar6 = piVar6 + 1;
        }
      }
      else if (-1 < iVar4) goto code_r0x800de1c0;
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
  }
  unnamed_function_6773(iVar5);
  return;
}



/* F778   WASM index 778  Address 0x800de46b */

void unnamed_function_778(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = iRam001df5d4;
  if (iRam001df5d4 != 0) {
    if (iRam001df5d8 != 0) {
      iVar2 = iRam001df5d4 + -4;
      iVar3 = iRam001df5d8 << 3;
      do {
        piVar4 = *(int **)(iVar3 + iVar2);
        if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
    }
    iRam001df5d8 = iVar1 - iRam001df5d4 >> 3;
    unnamed_function_14769(iRam001df5d4);
  }
  return;
}



/* F779   WASM index 779  Address 0x800de524 */

void unnamed_function_779(undefined4 param1)

{
  unnamed_function_154(0x1df5e4);
  return;
}



/* F780   WASM index 780  Address 0x800de530 */

void unnamed_function_780(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  int param2_00;
  int *param1_00;
  uint uVar5;
  undefined8 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *param1_01;
  uint uVar12;
  
  uVar9 = 0;
  iVar10 = (int)*(char *)((int)param3 + 0xb);
  piVar8 = (int *)*param3;
  if (-1 < iVar10) {
    piVar8 = param3;
  }
  param2_00 = param3[1];
  if (-1 < iVar10) {
    param2_00 = iVar10;
  }
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(piVar8,param2_00);
  param1_00 = (int *)*param2;
  uVar5 = param1_00[1];
  if (uVar5 != 0) {
    uVar9 = uVar5 - 1 & uVar1;
    uVar7 = popcnt(uVar5);
    if ((1 < uVar7) && (uVar9 = uVar1, uVar5 <= uVar1)) {
      uVar9 = uVar1 % uVar5;
    }
    puVar3 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar3 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar3, piVar2 != (int *)0x0)) {
      do {
        uVar12 = piVar2[1];
        if (uVar1 == uVar12) {
          iVar11 = (int)*(char *)((int)piVar2 + 0x13);
          iVar10 = piVar2[3];
          if (-1 < iVar11) {
            iVar10 = iVar11;
          }
          if (iVar10 == param2_00) {
            param1_01 = (int *)piVar2[2];
            if (-1 < iVar11) {
              param1_01 = piVar2 + 2;
            }
            iVar10 = unnamed_function_14743(param1_01,piVar8,param2_00);
            if (iVar10 == 0) {
              uVar4 = 0;
              goto code_r0x800de8a9;
            }
          }
        }
        else {
          if (uVar7 < 2) {
            uVar12 = uVar12 & uVar5 - 1;
          }
          else if (uVar5 <= uVar12) {
            uVar12 = uVar12 % uVar5;
          }
          if (uVar12 != uVar9) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x1c);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  puVar6 = (undefined8 *)*param4;
  if (*(char *)((int)puVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar2 + 2,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
  }
  else {
    piVar2[4] = *(int *)(puVar6 + 1);
    *(undefined8 *)(piVar2 + 2) = *puVar6;
  }
  puVar3 = (undefined4 *)export::_Znwm(0x48);
  *(undefined8 *)(puVar3 + 4) = 0;
  *(undefined1 (*) [16])(puVar3 + 6) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 10) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 0xe) = ZEXT816(0);
  *(undefined8 *)(puVar3 + 1) = 0;
  *puVar3 = 0x175190;
  piVar2[6] = (int)puVar3;
  piVar2[5] = (int)(puVar3 + 4);
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar5) goto code_r0x800de80c;
  uVar9 = (uint)((uVar5 & uVar5 - 1) != 0 || uVar5 < 3) | uVar5 << 1;
  uVar5 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar9 <= uVar5) {
    uVar9 = uVar5;
  }
  if (uVar9 == 1) {
    uVar9 = 2;
  }
  else if ((uVar9 & uVar9 - 1) != 0) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar9);
  }
  uVar5 = param1_00[1];
  if (uVar5 < uVar9) {
code_r0x800de7d0:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar5) {
    uVar7 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar5 < 3) || (uVar12 = popcnt(uVar5), 1 < uVar12)) {
      uVar7 = export::_ZNSt3__212__next_primeEm(uVar7);
    }
    else {
      iVar10 = clz(uVar7 - 1);
      if (1 < uVar7) {
        uVar7 = 1 << (0x20U - iVar10 & 0x1f);
      }
    }
    if (uVar9 <= uVar7) {
      uVar9 = uVar7;
    }
    if (uVar9 < uVar5) goto code_r0x800de7d0;
  }
  uVar5 = param1_00[1];
  if ((uVar5 & uVar5 - 1) == 0) {
    uVar9 = uVar5 - 1 & uVar1;
  }
  else {
    uVar9 = uVar1;
    if (uVar5 <= uVar1) {
      uVar9 = uVar1 % uVar5;
    }
  }
code_r0x800de80c:
  iVar10 = *param1_00;
  puVar3 = (undefined4 *)(iVar10 + uVar9 * 4);
  piVar8 = (int *)*puVar3;
  if (piVar8 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar3 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar9 = *(uint *)(*piVar2 + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar9 = uVar9 & uVar5 - 1;
      }
      else if (uVar5 <= uVar9) {
        uVar9 = uVar9 % uVar5;
      }
      *(int **)(iVar10 + uVar9 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar8;
    *piVar8 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar4 = 1;
code_r0x800de8a9:
  *(undefined1 *)(param1 + 1) = uVar4;
  *param1 = piVar2;
  return;
}



/* F781   WASM index 781  Address 0x800de8b6 */

void unnamed_function_781(int *param1,int *param2)

{
  undefined4 in_register_20000014;
  int *piVar1;
  int param1_00;
  undefined4 *apuStack_14 [2];
  undefined4 uStack_c;
  int iStack_8;
  char cStack_1;
  
  piVar1 = *(int **)(*param2 + 0xc);
  param1_00 = *param1;
  cStack_1 = '\0';
  iStack_8 = 0x1751b0;
  uStack_c = 0x1b5;
  apuStack_14[0] = (undefined4 *)export::_Znwm(0x10);
  apuStack_14[0][2] = param1_00;
  apuStack_14[0][1] = param1_00 + 8;
  *apuStack_14[0] = piVar1;
  apuStack_14[0][3] = &cStack_1;
  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))
            (piVar1,CONCAT44(in_register_20000014,apuStack_14));
  if (*(uint *)(iStack_8 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_8 + 4) * 4))(apuStack_14[0]);
  }
  if (cStack_1 == '\0') {
    unnamed_function_783(param1_00,NAN);
  }
  return;
}



/* F782   WASM index 782  Address 0x800de964 */

undefined4 unnamed_function_782(undefined4 *param1,undefined8 *param2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  int *piVar10;
  uint uVar11;
  undefined4 ******param1_00;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  int iVar19;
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
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  undefined4 *****pppppuStack_1c;
  int iStack_18;
  char cStack_11;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  iVar17 = 0;
  uVar4 = 1;
  if (*(int *)(param2 + 1) != 0x8e) {
    return 1;
  }
  puVar12 = (undefined4 *)*param1;
  unnamed_function_1376(&iStack_8,*puVar12,*param2);
  if (iStack_8 != 0) {
    uStack_c = 0xb;
    uStack_10 = 0x137d98;
    uStack_50 = 0xb00137d98;
    pbVar6 = (byte *)unnamed_function_788(iStack_8,&uStack_50);
    if ((*pbVar6 == 3) && (*(int *)(pbVar6 + 0x20) != 0)) {
      iVar5 = *(int *)(pbVar6 + 0x20) * 0x48;
      piVar15 = *(int **)(pbVar6 + 0x1c);
      do {
        iVar14 = (int)*(char *)((int)piVar15 + 0xb);
        iVar8 = piVar15[1];
        if (-1 < iVar14) {
          iVar8 = iVar14;
        }
        if (iVar8 == 5) {
          piVar10 = (int *)*piVar15;
          if (-1 < iVar14) {
            piVar10 = piVar15;
          }
          if (*piVar10 == 0x61727241 && (char)piVar10[1] == 'y') {
            pbVar6 = (byte *)(piVar15 + 4);
            break;
          }
        }
        piVar15 = piVar15 + 0x12;
        iVar5 = iVar5 + -0x48;
      } while (iVar5 != 0);
    }
    uVar3 = 0;
    do {
      bVar1 = *pbVar6;
      if (bVar1 == 4) {
        uVar11 = *(uint *)(pbVar6 + 0x2c);
      }
      else if (bVar1 < 5) {
        uVar11 = 0;
      }
      else {
        if (*(int *)(pbVar6 + 0x34) == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = *(uint *)(*(int *)(pbVar6 + 0x34) + 8) & 0x7fffffff;
        }
        if ((byte)(bVar1 - 5) < 8) {
          uVar13 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x175d28);
        }
        else {
          uVar13 = 2;
        }
        uVar11 = uVar11 >> (uVar13 & 0x1f);
      }
      if (uVar11 <= uVar3) {
        uVar4 = 1;
        break;
      }
      if ((bVar1 == 4) && (uVar3 < *(uint *)(pbVar6 + 0x2c))) {
        iVar5 = *(int *)(pbVar6 + 0x28) + iVar17;
      }
      else {
        iVar5 = 0x1df600;
        if ((bRam001df638 & 1) == 0) {
          unnamed_function_14685(0x1c0);
          bRam001df638 = 1;
        }
      }
      uStack_2c = 5;
      uStack_30 = 0x130a71;
      uStack_58 = 0x500130a71;
      pcVar7 = (char *)unnamed_function_788(iVar5,&uStack_58);
      pcVar9 = (char *)0x1751a4;
      if (*pcVar7 == '\x02') {
        pcVar9 = pcVar7 + 0x10;
      }
      if (pcVar9[0xb] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_28,*(undefined4 *)pcVar9,*(undefined4 *)(pcVar9 + 4));
      }
      else {
        iStack_20 = *(int *)(pcVar9 + 8);
        uStack_28 = *(undefined8 *)pcVar9;
      }
      unnamed_function_1375(&pppppuStack_1c,&uStack_28);
      bVar2 = false;
      iVar14 = (int)cStack_11;
      iVar8 = iStack_18;
      if (-1 < iVar14) {
        iVar8 = iVar14;
      }
      piVar15 = (int *)puVar12[1];
      iVar19 = (int)*(char *)((int)piVar15 + 0xb);
      iVar16 = piVar15[1];
      if (-1 < iVar19) {
        iVar16 = iVar19;
      }
      if (iVar8 == iVar16) {
        param1_00 = (undefined4 ******)pppppuStack_1c;
        if (-1 < iVar14) {
          param1_00 = &pppppuStack_1c;
        }
        piVar10 = (int *)*piVar15;
        if (-1 < iVar19) {
          piVar10 = piVar15;
        }
        iVar8 = unnamed_function_14743(param1_00,piVar10,iVar8);
        bVar2 = iVar8 == 0;
      }
      if (iVar14 < 0) {
        unnamed_function_14769(pppppuStack_1c);
      }
      if (iStack_20 < 0) {
        unnamed_function_14769((undefined4)uStack_28);
      }
      if (bVar2) {
        uStack_34 = 6;
        uStack_38 = 0x14607a;
        uStack_60 = 0x60014607a;
        uVar4 = unnamed_function_788(iVar5,&uStack_60);
        uStack_3c = 5;
        uStack_40 = 0x1333c0;
        uStack_68 = 0x5001333c0;
        pcVar9 = (char *)unnamed_function_788(uVar4,&uStack_68);
        if (*pcVar9 != '\0') {
          uStack_44 = 6;
          uStack_48 = 0x147968;
          uStack_70 = 0x600147968;
          pcVar9 = (char *)unnamed_function_788(pcVar9,&uStack_70);
          lVar18 = (longlong)*(double *)(pcVar9 + 8);
          if (*pcVar9 != '\x01') {
            lVar18 = 0;
          }
          iVar5 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar12 + 8) * 4))
                            ((int *)*puVar12,lVar18);
          if ((iVar5 != 0) && (*(int *)(iVar5 + 8) == 1)) goto code_r0x800decbb;
        }
      }
      iVar17 = iVar17 + 0x38;
      uVar3 = uVar3 + 1;
    } while( true );
  }
code_r0x800decea:
  if ((piStack_4 != (int *)0x0) && (iVar17 = piStack_4[1], piStack_4[1] = iVar17 + -1, iVar17 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar17 = piStack_4[2];
    if ((iVar17 == 0) || (piStack_4[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return uVar4;
code_r0x800decbb:
  unnamed_function_783(puVar12[2],(double)lVar18);
  *(undefined1 *)puVar12[3] = 1;
  uVar4 = 0;
  goto code_r0x800decea;
}



/* F783   WASM index 783  Address 0x800ded4a */

void unnamed_function_783(int *param1,double param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *param1_00;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    *(double *)(pcVar2 + 8) = param2;
    *pcVar2 = '\x01';
    param1_00 = *(undefined4 **)(pcVar2 + 0x1c);
    pcVar2[0x1c] = '\0';
    pcVar2[0x1d] = '\0';
    pcVar2[0x1e] = '\0';
    pcVar2[0x1f] = '\0';
    iVar3 = *(int *)(pcVar2 + 0x20);
    pcVar2[0x20] = '\0';
    pcVar2[0x21] = '\0';
    pcVar2[0x22] = '\0';
    pcVar2[0x23] = '\0';
    pcVar2[0x24] = '\0';
    pcVar2[0x25] = '\0';
    pcVar2[0x26] = '\0';
    pcVar2[0x27] = '\0';
    puVar4 = *(undefined4 **)(pcVar2 + 0x28);
    iVar7 = *(int *)(pcVar2 + 0x2c);
    puVar1 = puVar4;
    if (iVar7 != 0) {
      puVar8 = puVar4 + iVar7 * 4;
      uVar5 = iVar7 * 0x10 - 0x10;
      puVar1 = puVar8;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar8 + -4;
        if (*(uint *)(puVar8[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar8[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar8 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar8);
          }
          puVar1 = puVar8;
        } while (puVar8 != puVar4);
      }
      puVar1 = *(undefined4 **)(pcVar2 + 0x28);
    }
    *(int *)(pcVar2 + 0x2c) = (int)puVar4 - (int)puVar1 >> 4;
    if (iVar3 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x800defb0:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar5 = iVar3 * 0x10 - 0x10;
      uVar6 = (uVar5 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar6 != 0) {
        iVar7 = uVar6 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 8);
          puVar1 = puVar1 + 4;
          iVar7 = iVar7 + -0x10;
        } while (iVar7 != 0);
      }
      puVar4 = param1_00 + iVar3 * 4;
      if (0x2f < uVar5) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 8);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar4);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar5 = iVar3 * 0x10 - 0x10;
        puVar1 = puVar4;
        if ((uVar5 & 0x10) == 0) {
          puVar1 = puVar4 + -4;
          if (*(uint *)(puVar4[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar4[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar5 != 0) {
          do {
            puVar4 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar4);
            }
            puVar1 = puVar4;
          } while (puVar4 != param1_00);
        }
        goto code_r0x800defb0;
      }
    }
  }
  return;
}



/* F784   WASM index 784  Address 0x800defb7 */

void unnamed_function_784(undefined4 *param1,undefined4 param2)

{
  unnamed_function_783(*param1,NAN);
  return;
}



/* F785   WASM index 785  Address 0x800defcc */

/* WARNING: Removing unreachable block (ram,0x800deff2) */

void unnamed_function_785(int *param1,double *param2)

{
  char *pcVar1;
  int iVar2;
  int *param1_00;
  int *piVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  char *pcStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  piVar5 = (int *)*param1;
  unnamed_function_2081(&pcStack_10,piVar5 + 2,piVar5 + 5);
  iVar6 = *piVar5;
  iVar7 = piVar5[1];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  iStack_14 = 0x175218;
  uStack_18 = 0x1c1;
  dVar8 = *param2;
  param1_00 = (int *)export::_Znwm(0x10);
  pcVar1 = pcStack_10;
  *(double *)(param1_00 + 2) = dVar8;
  param1_00[1] = iVar7;
  *param1_00 = iVar6;
  piStack_20 = param1_00;
  if (*pcStack_10 == '\x01') {
    if (pcStack_10[1] == '\0') {
      piVar3 = (int *)export::_Znwm(0x20);
      *piVar3 = 0x175204;
      piVar3[1] = 0;
      piVar3[2] = 0;
      iVar6 = *(int *)(*(int *)(pcVar1 + 4) + 0xc);
      iVar7 = *(int *)(*(int *)(pcVar1 + 4) + 0x10);
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        dVar8 = *(double *)(param1_00 + 2);
      }
      piVar3[5] = iVar7;
      piVar3[4] = iVar6;
      *(longlong *)(piVar3 + 6) = (longlong)dVar8;
      piVar3[1] = piVar3[1] + 1;
      piStack_30 = piVar3 + 4;
      uStack_38 = CONCAT44(piVar3,piStack_30);
      piStack_2c = piVar3;
      unnamed_function_258(param1_00,&uStack_38);
      iVar6 = piVar3[1];
      piVar3[1] = iVar6 + -1;
      if (iVar6 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar6 = piVar3[2];
        if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
  }
  else {
    if (*(int *)(pcStack_10 + 0x1c) == *(int *)(pcStack_10 + 0x20)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x18,&piStack_20);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_10 + 0x18) + *(int *)(pcStack_10 + 0x1c) * 0x10);
      *puVar4 = CONCAT44(uStack_1c,param1_00);
      *(undefined4 *)(puVar4 + 1) = uStack_18;
      *(int *)((int)puVar4 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar4 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  iVar6 = *piVar5;
  iVar7 = piVar5[1];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  iVar2 = 0x175228;
  iStack_24 = 0x175228;
  uStack_28 = 0x1c2;
  piStack_30 = (int *)export::_Znwm(8);
  piStack_30[1] = iVar7;
  *piStack_30 = iVar6;
  if (*pcStack_10 == '\x01') {
    if (pcStack_10[1] == '\x01') {
      uStack_40 = 0;
      uStack_8 = 0;
      unnamed_function_258(piStack_30,&uStack_40);
    }
  }
  else {
    if (*(int *)(pcStack_10 + 0x28) == *(int *)(pcStack_10 + 0x2c)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x24,&piStack_30);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_10 + 0x24) + *(int *)(pcStack_10 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x175228;
      *puVar4 = CONCAT44(piStack_2c,piStack_30);
      *(undefined4 *)(puVar4 + 1) = 0x1c2;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_10 + 0x28) = (int)puVar4 - *(int *)(pcStack_10 + 0x24) >> 4;
    iVar2 = iStack_24;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(piStack_30);
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(piStack_20);
  }
  if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar6 = piStack_c[2];
    if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F786   WASM index 786  Address 0x800df369 */

void unnamed_function_786(int param1)

{
  unnamed_function_787(param1 + 0x10);
  return;
}



/* F787   WASM index 787  Address 0x800df375 */

void unnamed_function_787(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  puVar2 = *(undefined4 **)(param1 + 0x28);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x2c);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar3 = puVar2 + iVar4 * 4;
      uVar5 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar3;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar3 + -4;
        if (*(uint *)(puVar3[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar3 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar3);
          }
          puVar1 = puVar3;
        } while (puVar3 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x28);
    }
    *(int *)(param1 + 0x2c) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x1c);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x20);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar3 = puVar2 + iVar4 * 4;
      uVar5 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar3;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar3 + -4;
        if (*(uint *)(puVar3[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar3 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar3);
          }
          puVar1 = puVar3;
        } while (puVar3 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x1c);
    }
    *(int *)(param1 + 0x20) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x1b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  return;
}



/* F788   WASM index 788  Address 0x800df52c */

undefined4 unnamed_function_788(char *param1,undefined8 *param2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int param3;
  undefined8 uVar4;
  int *param2_00;
  int iVar5;
  
  if ((*param1 == '\x03') && (*(int *)(param1 + 0x20) != 0)) {
    iVar2 = *(int *)(param1 + 0x20) * 0x48;
    piVar3 = *(int **)(param1 + 0x1c);
    uVar4 = *param2;
    param3 = (int)((ulonglong)uVar4 >> 0x20);
    do {
      iVar5 = (int)*(char *)((int)piVar3 + 0xb);
      iVar1 = piVar3[1];
      if (-1 < iVar5) {
        iVar1 = iVar5;
      }
      if (param3 == iVar1) {
        param2_00 = (int *)*piVar3;
        if (-1 < iVar5) {
          param2_00 = piVar3;
        }
        iVar1 = unnamed_function_14743((int)uVar4,param2_00,param3);
        if (iVar1 == 0) {
          return piVar3 + 4;
        }
      }
      piVar3 = piVar3 + 0x12;
      iVar2 = iVar2 + -0x48;
    } while (iVar2 != 0);
  }
  if ((bRam001df638 & 1) == 0) {
    unnamed_function_14685(0x1c0);
    bRam001df638 = 1;
    return 0x1df600;
  }
  return 0x1df600;
}



/* F789   WASM index 789  Address 0x800df600 */

void unnamed_function_789(undefined4 param1)

{
  unnamed_function_790(0x1df600);
  return;
}



/* F790   WASM index 790  Address 0x800df60d */

int unnamed_function_790(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 0x34);
  if (iVar1 != 0) {
    piVar2 = *(int **)(iVar1 + 4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(iVar1);
  }
  iVar1 = *(int *)(param1 + 0x28);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x2c) != 0) {
      iVar3 = *(int *)(param1 + 0x2c) * 0x38 + iVar1;
      do {
        iVar3 = iVar3 + -0x38;
        iVar4 = unnamed_function_790(iVar3);
      } while (iVar4 != iVar1);
      iVar3 = *(int *)(param1 + 0x28);
    }
    *(int *)(param1 + 0x2c) = (iVar1 - iVar3) / 0x38;
    unnamed_function_14769(iVar3);
  }
  iVar1 = *(int *)(param1 + 0x1c);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x20) != 0) {
      iVar3 = *(int *)(param1 + 0x20) * 0x48;
      do {
        iVar4 = iVar3 + iVar1;
        unnamed_function_790(iVar4 + -0x38);
        if (*(char *)(iVar4 + -0x3d) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + -0x48));
        }
        iVar3 = iVar3 + -0x48;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x1c);
    }
    *(int *)(param1 + 0x20) = (iVar1 - iVar3) / 0x48;
    unnamed_function_14769(iVar3);
  }
  if (*(char *)(param1 + 0x1b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  return param1;
}



/* F791   WASM index 791  Address 0x800df763 */

undefined1 (*) [16] unnamed_function_791(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x10);
  *pauVar1 = *param1;
  return pauVar1;
}



/* F792   WASM index 792  Address 0x800df77c */

void unnamed_function_792(int *param1,int *param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  iVar2 = *param1;
  piVar1 = (int *)export::_Znwm(0x20);
  *piVar1 = 0x175204;
  piVar1[1] = 0;
  piVar1[2] = 0;
  iVar3 = *(int *)(*param2 + 0xc);
  iVar4 = *(int *)(*param2 + 0x10);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  piVar1[5] = iVar4;
  piVar1[4] = iVar3;
  *(longlong *)(piVar1 + 6) = (longlong)*(double *)(iVar2 + 8);
  piVar1[1] = piVar1[1] + 1;
  piStack_8 = piVar1 + 4;
  uStack_10 = CONCAT44(piVar1,piStack_8);
  piStack_4 = piVar1;
  unnamed_function_258(iVar2,&uStack_10);
  iVar2 = piVar1[1];
  piVar1[1] = iVar2 + -1;
  if (iVar2 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F793   WASM index 793  Address 0x800df864 */

void unnamed_function_793(int param1)

{
  int *piVar1;
  int iVar2;
  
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



/* F794   WASM index 794  Address 0x800df8be */

undefined4 * unnamed_function_794(undefined4 *param1)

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
  *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  return puVar1;
}



/* F795   WASM index 795  Address 0x800df8fd */

undefined4 * unnamed_function_795(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x24);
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
  uVar6 = *(undefined8 *)(param1 + 5);
  *(undefined8 *)(puVar1 + 5) = uVar6;
  puVar1[7] = param1[7];
  puVar5 = (uint *)param1[8];
  puVar1[8] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[5] = uVar2;
  }
  return puVar1;
}



/* F796   WASM index 796  Address 0x800df9ac */

void unnamed_function_796(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x20) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x14));
    }
    if (*(char *)(param1 + 0x13) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 8));
    }
    piVar2 = *(int **)(param1 + 4);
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



/* F797   WASM index 797  Address 0x800dfa41 */

void unnamed_function_797(undefined4 *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  undefined8 uStack_78;
  undefined8 uStack_70;
  int iStack_68;
  undefined8 uStack_64;
  int iStack_5c;
  int iStack_58;
  int *piStack_54;
  int iStack_50;
  int *piStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  char *pcStack_38;
  int *piStack_34;
  int iStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  undefined8 uStack_1c;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  piVar4 = (int *)*param1;
  iStack_30 = *piVar4;
  piStack_2c = (int *)piVar4[1];
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  if (*(char *)((int)piVar4 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,piVar4[2],piVar4[3]);
  }
  else {
    iStack_20 = piVar4[4];
    uStack_28 = *(undefined8 *)(piVar4 + 2);
  }
  if (*(char *)((int)piVar4 + 0x1f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_1c,piVar4[5],piVar4[6]);
  }
  else {
    iStack_14 = piVar4[7];
    uStack_1c = *(undefined8 *)(piVar4 + 5);
  }
  iStack_10 = piVar4[9];
  piStack_c = (int *)piVar4[10];
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  iStack_8 = piVar4[0xb];
  piStack_4 = (int *)piVar4[0xc];
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  if (((char)piVar4[8] == '\x01') && (*(char *)(*piVar4 + 0x4c) == '\x01')) {
    unnamed_function_725(&pcStack_38,1,*piVar4 + 0x50,piVar4 + 0xd);
    uStack_78 = CONCAT44(piStack_2c,iStack_30);
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
    }
    if (iStack_20 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_70,(undefined4)uStack_28,uStack_28._4_4_);
    }
    else {
      iStack_68 = iStack_20;
      uStack_70 = uStack_28;
    }
    if (iStack_14 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_64,(undefined4)uStack_1c,uStack_1c._4_4_);
    }
    else {
      iStack_5c = iStack_14;
      uStack_64 = uStack_1c;
    }
    iStack_58 = iStack_10;
    piStack_54 = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    iStack_50 = iStack_8;
    piStack_4c = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    iStack_3c = 0x175284;
    uStack_40 = 0x1c3;
    puVar2 = (undefined4 *)export::_Znwm(0x30);
    *puVar2 = (undefined4)uStack_78;
    puVar2[1] = uStack_78._4_4_;
    if (uStack_78._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_78._4_4_ + 4) = *(int *)((int)uStack_78._4_4_ + 4) + 1;
    }
    if (iStack_68 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar2 + 2,(undefined4)uStack_70,uStack_70._4_4_);
    }
    else {
      puVar2[4] = iStack_68;
      *(undefined8 *)(puVar2 + 2) = uStack_70;
    }
    if (iStack_5c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar2 + 5,(undefined4)uStack_64,uStack_64._4_4_);
    }
    else {
      puVar2[7] = iStack_5c;
      *(undefined8 *)(puVar2 + 5) = uStack_64;
    }
    auVar1._4_4_ = piStack_54;
    auVar1._0_4_ = iStack_58;
    auVar1._8_4_ = iStack_50;
    auVar1._12_4_ = piStack_4c;
    *(undefined1 (*) [16])(puVar2 + 8) = auVar1;
    iStack_58 = 0;
    piStack_54 = (int *)0x0;
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    puStack_48 = puVar2;
    if (*pcStack_38 == '\x01') {
      if (pcStack_38[1] == '\0') {
        (**(code **)((ulonglong)uStack_40 * 4))(&puStack_48,pcStack_38 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_38 + 0x1c) == *(int *)(pcStack_38 + 0x20)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x18,&puStack_48);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_38 + 0x18) + *(int *)(pcStack_38 + 0x1c) * 0x10);
        *puVar3 = CONCAT44(uStack_44,puVar2);
        *(uint *)(puVar3 + 1) = uStack_40;
        *(int *)((int)puVar3 + 0xc) = iStack_3c;
        if (*(int *)(iStack_3c + 4) != 0) {
          uStack_40 = 0;
          iStack_3c = 0x1743cc;
        }
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcStack_38 + 0x1c) = (int)puVar3 - *(int *)(pcStack_38 + 0x18) >> 4;
    }
    if (*(uint *)(iStack_3c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
    }
    piVar4 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if (iStack_5c < 0) {
      unnamed_function_14769((undefined4)uStack_64);
    }
    if (iStack_68 < 0) {
      unnamed_function_14769((undefined4)uStack_70);
    }
    piVar4 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if ((piStack_34 != (int *)0x0) &&
       (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar5 = piStack_34[2];
      if ((iVar5 == 0) || (piStack_34[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
      }
    }
  }
  else {
    uStack_78 = 0;
    unnamed_function_800(&iStack_30,&uStack_78);
  }
  piVar4 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (iStack_14 < 0) {
    unnamed_function_14769((undefined4)uStack_1c);
  }
  if (iStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  piVar4 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F798   WASM index 798  Address 0x800e00e4 */

int unnamed_function_798(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0x40) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x34));
  }
  piVar2 = *(int **)(param1 + 0x30);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x28);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)(param1 + 0x1f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
  }
  if (*(char *)(param1 + 0x13) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 8));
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



/* F799   WASM index 799  Address 0x800e0233 */

void unnamed_function_799(undefined4 *param1,undefined4 param2)

{
  unnamed_function_800(*param1,param2);
  return;
}


