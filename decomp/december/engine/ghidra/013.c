
/* F1300   WASM index 1300  Address 0x801733df */

void unnamed_function_1300(int *param1,undefined8 *param2)

{
  char *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined4 *param1_00;
  undefined4 *puVar7;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  char *apcStack_70 [4];
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  char *pcStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  piVar5 = piRam001df950;
  piVar3 = piRam001df94c;
  puVar7 = (undefined4 *)*param1;
  if (cRam001df949 == '\0') {
    piVar5 = (int *)export::_Znwm(0x68);
    *piVar5 = 0x17430c;
    piVar5[1] = 0;
    piVar5[2] = 0;
    piVar3 = piVar5 + 4;
    memory_fill(0,0x58,0,piVar3);
    piVar5[1] = piVar5[1] + 1;
    cRam001df949 = '\x01';
    uStack_38 = uRam001df8f4;
    iStack_34 = iRam001df8f8;
    if (-1 < cRam001df8ff) {
      uStack_38 = 0x1df8f4;
      iStack_34 = (int)cRam001df8ff;
    }
    uStack_60 = CONCAT44(iStack_34,uStack_38);
    piRam001df94c = piVar3;
    piRam001df950 = piVar5;
    unnamed_function_1608(&pcStack_30,&uStack_60);
    piVar5[1] = piVar5[1] + 1;
    iStack_3c = 0x1770c4;
    uStack_40 = 0x43a;
    puStack_48 = (undefined4 *)export::_Znwm(8);
    pcVar1 = pcStack_30;
    puStack_48[1] = piVar5;
    *puStack_48 = piVar3;
    if (*pcStack_30 == '\x01') {
      if (pcStack_30[1] == '\0') {
        unnamed_function_1303(&puStack_48,pcStack_30 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_30 + 0x1c) == *(int *)(pcStack_30 + 0x20)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x18,&puStack_48);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_30 + 0x18) + *(int *)(pcStack_30 + 0x1c) * 0x10);
        *(undefined4 *)((int)puVar6 + 0xc) = 0x1770c4;
        *puVar6 = CONCAT44(uStack_44,puStack_48);
        *(undefined4 *)(puVar6 + 1) = 0x43a;
        iStack_3c = 0x1743cc;
        uStack_40 = 0;
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcVar1 + 0x1c) = (int)puVar6 - *(int *)(pcVar1 + 0x18) >> 4;
    }
    piVar5[1] = piVar5[1] + 1;
    iVar4 = 0x1770d4;
    iStack_4c = 0x1770d4;
    uStack_50 = 0x43b;
    param1_00 = (undefined4 *)export::_Znwm(8);
    param1_00[1] = piVar5;
    *param1_00 = piVar3;
    puStack_58 = param1_00;
    if (*pcStack_30 == '\x01') {
      if (pcStack_30[1] == '\x01') {
        apcStack_70[0] = *(char **)(pcStack_30 + 0xc);
        if (-1 < pcStack_30[0x17]) {
          apcStack_70[0] = pcStack_30 + 0xc;
        }
        unnamed_function_7048(2,0x136dfb,apcStack_70);
        uStack_10 = 0;
        uStack_c = 0;
        auStack_20 = ZEXT816(0);
        uStack_28 = CONCAT71(uStack_28._1_7_,5);
        puStack_4 = (undefined4 *)export::_Znwm(0x18);
        puStack_4[5] = 0;
        *puStack_4 = 0x174360;
        *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
        puStack_8 = puStack_4 + 3;
        uStack_98 = uStack_28;
        auStack_90 = auStack_20;
        auStack_80._4_4_ = uStack_c;
        auStack_80._0_4_ = uStack_10;
        auStack_80._8_4_ = puStack_8;
        auStack_80._12_4_ = puStack_4;
        unnamed_function_178(param1_00,&uStack_98);
      }
    }
    else {
      if (*(int *)(pcStack_30 + 0x28) == *(int *)(pcStack_30 + 0x2c)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x24,&puStack_58);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_30 + 0x24) + *(int *)(pcStack_30 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar6 + 0xc) = 0x1770d4;
        *puVar6 = CONCAT44(uStack_54,param1_00);
        *(undefined4 *)(puVar6 + 1) = 0x43b;
        iStack_4c = 0x1743cc;
        uStack_50 = 0;
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcStack_30 + 0x28) = (int)puVar6 - *(int *)(pcStack_30 + 0x24) >> 4;
      iVar4 = iStack_4c;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_58);
    }
    if (*(uint *)(iStack_3c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar4 = piStack_2c[2];
      if ((iVar4 == 0) || (piStack_2c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
  }
  else if (piRam001df950 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piRam001df950[1] = piRam001df950[1] + 1;
  }
  uStack_28._0_4_ = *puVar7;
  uStack_28._4_4_ = (int *)puVar7[1];
  if (uStack_28._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_28._4_4_ + 4) = *(int *)((int)uStack_28._4_4_ + 4) + 1;
  }
  auStack_20 = *(undefined1 (*) [16])(puVar7 + 2);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    puStack_8 = *(undefined4 **)(param2 + 1);
    uStack_10 = (undefined4)*param2;
    uStack_c = (undefined4)((ulonglong)*param2 >> 0x20);
  }
  iVar4 = (int)uStack_28._4_4_;
  uVar2 = (undefined4)uStack_28;
  iStack_3c = 0x177100;
  uStack_40 = 0x43c;
  puVar7 = (undefined4 *)export::_Znwm(0x28);
  puVar7[1] = iVar4;
  *puVar7 = uVar2;
  *(undefined1 (*) [16])(puVar7 + 2) = auStack_20;
  uStack_28 = 0;
  if ((int)puStack_8 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar7 + 6,uStack_10,uStack_c);
  }
  else {
    puVar7[8] = puStack_8;
    *(ulonglong *)(puVar7 + 6) = CONCAT44(uStack_c,uStack_10);
  }
  puStack_48 = puVar7;
  if ((char)*piVar3 == '\x01') {
    iVar4 = 0x177100;
    if (*(char *)((int)piVar3 + 1) == '\0') {
      unnamed_function_1305(&puStack_48,piVar3 + 2);
    }
  }
  else {
    if (piVar3[0x10] == piVar3[0x11]) {
      puVar6 = (undefined8 *)unnamed_function_180(piVar3 + 0xf,&puStack_48);
    }
    else {
      puVar6 = (undefined8 *)(piVar3[0xf] + piVar3[0x10] * 0x10);
      *(undefined4 *)((int)puVar6 + 0xc) = 0x177100;
      *puVar6 = CONCAT44(uStack_44,puVar7);
      *(undefined4 *)(puVar6 + 1) = 0x43c;
      iStack_3c = 0x1743cc;
      uStack_40 = 0;
      puVar6 = puVar6 + 2;
    }
    piVar3[0x10] = (int)puVar6 - piVar3[0xf] >> 4;
    iVar4 = iStack_3c;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_48);
  }
  if ((int)puStack_8 < 0) {
    unnamed_function_14769(uStack_10);
  }
  piVar3 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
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



/* F1301   WASM index 1301  Address 0x80173a4a */

void unnamed_function_1301(int *param1,int *param2)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  longlong *plVar8;
  undefined4 *param1_00;
  int *piVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  double dVar18;
  int iVar19;
  uint uVar20;
  longlong lVar21;
  undefined8 uStack_108;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  int iStack_e4;
  char *pcStack_e0;
  int *piStack_dc;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  int iStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined1 auStack_40 [16];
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
  int *piStack_8;
  int *piStack_4;
  
  lVar21 = 0;
  param1_00 = (undefined4 *)*param1;
  piVar9 = (int *)*param2;
  if (piVar9 == (int *)0x0) {
    unnamed_function_192(param1_00);
    return;
  }
  iVar10 = param1_00[2];
  piVar11 = (int *)(iVar10 + 0xc);
  if (piVar11 != piVar9) {
    iVar19 = (int)*(char *)((int)piVar9 + 0xb);
    if (*(char *)(iVar10 + 0x17) < '\0') {
      piVar15 = (int *)*piVar9;
      if (-1 < iVar19) {
        piVar15 = piVar9;
      }
      iVar10 = piVar9[1];
      if (-1 < iVar19) {
        iVar10 = iVar19;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar11,piVar15,iVar10);
    }
    else if (iVar19 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar11,*piVar9,piVar9[1]);
    }
    else {
      *(int *)(iVar10 + 0x14) = piVar9[2];
      *(undefined8 *)piVar11 = *(undefined8 *)piVar9;
    }
  }
  iVar10 = param1_00[2];
  iVar19 = *param2;
  *(undefined8 *)(iVar10 + 0x1d) = *(undefined8 *)(iVar19 + 0x11);
  *(undefined8 *)(iVar10 + 0x18) = *(undefined8 *)(iVar19 + 0xc);
  if (*(char *)(param1_00 + 8) == '\0') {
    iVar19 = *param2;
    iVar10 = unnamed_function_2855(iVar19);
    if ((iVar10 == 0) &&
       ((iVar10 = unnamed_function_1293(iVar19,0x140b50), iVar10 == 0 ||
        (iVar10 = unnamed_function_1293(iVar19,0x130ea8), iVar10 != 0)))) {
code_r0x80173bb9:
      unnamed_function_192(param1_00);
      return;
    }
    puVar7 = (undefined4 *)param1_00[2];
    iVar19 = (int)*(char *)((int)puVar7 + 0xb);
    iVar10 = puVar7[1];
    if (-1 < iVar19) {
      iVar10 = iVar19;
    }
    if (3 < iVar10) {
      puVar12 = (undefined4 *)*puVar7;
      if (-1 < iVar19) {
        puVar12 = puVar7;
      }
      piVar9 = (int *)((int)puVar12 + iVar10);
      puVar7 = puVar12;
      while (piVar11 = (int *)unnamed_function_14742(puVar7,0x6d,iVar10 + -3), piVar11 != (int *)0x0
            ) {
        if (*piVar11 == 0x6e69616d) {
          if ((piVar11 != piVar9) && ((int)piVar11 - (int)puVar12 != -1)) goto code_r0x80173bb9;
          break;
        }
        puVar7 = (undefined4 *)((int)piVar11 + 1);
        iVar10 = (int)piVar9 - (int)puVar7;
        if (iVar10 < 4) break;
      }
    }
  }
  piStack_4 = (int *)0x11;
  piStack_8 = (int *)0x135c23;
  uStack_68 = 0x1100135c23;
  pcVar3 = (char *)unnamed_function_788(param1_00[4],&uStack_68);
  if (*pcVar3 == '\0') {
    pbVar4 = (byte *)0x1df600;
    if ((bRam001df638 & 1) == 0) {
      unnamed_function_14685(0x43d);
      bRam001df638 = 1;
    }
  }
  else {
    uStack_c = 9;
    uStack_10 = 0x1340a5;
    uStack_70 = 0x9001340a5;
    pbVar4 = (byte *)unnamed_function_788(pcVar3,&uStack_70);
    if ((*pbVar4 == 3) && (*(int *)(pbVar4 + 0x20) != 0)) {
      iVar10 = *(int *)(pbVar4 + 0x20) * 0x48;
      piVar9 = *(int **)(pbVar4 + 0x1c);
      do {
        iVar16 = (int)*(char *)((int)piVar9 + 0xb);
        iVar19 = piVar9[1];
        if (-1 < iVar16) {
          iVar19 = iVar16;
        }
        if (iVar19 == 5) {
          piVar11 = (int *)*piVar9;
          if (-1 < iVar16) {
            piVar11 = piVar9;
          }
          if (*piVar11 == 0x61727241 && (char)piVar11[1] == 'y') {
            pbVar4 = (byte *)(piVar9 + 4);
            break;
          }
        }
        piVar9 = piVar9 + 0x12;
        iVar10 = iVar10 + -0x48;
      } while (iVar10 != 0);
    }
  }
  uVar17 = 0;
  while( true ) {
    bVar1 = *pbVar4;
    if (bVar1 == 4) {
      uVar13 = *(uint *)(pbVar4 + 0x2c);
    }
    else if (bVar1 < 5) {
      uVar13 = 0;
    }
    else {
      if (*(int *)(pbVar4 + 0x34) == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = *(uint *)(*(int *)(pbVar4 + 0x34) + 8) & 0x7fffffff;
      }
      if ((byte)(bVar1 - 5) < 8) {
        uVar20 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x1771c0);
      }
      else {
        uVar20 = 2;
      }
      uVar13 = uVar13 >> (uVar20 & 0x1f);
    }
    if (uVar13 <= uVar17) break;
    if ((bVar1 == 4) && (uVar17 < *(uint *)(pbVar4 + 0x2c))) {
      iVar10 = *(int *)(pbVar4 + 0x28) + uVar17 * 0x38;
    }
    else {
      iVar10 = 0x1df600;
      if ((bRam001df638 & 1) == 0) {
        unnamed_function_14685(0x43d);
        bRam001df638 = 1;
      }
    }
    uStack_14 = 5;
    uStack_18 = 0x130a71;
    uStack_78 = 0x500130a71;
    pcVar3 = (char *)unnamed_function_788(iVar10,&uStack_78);
    cVar2 = *pcVar3;
    if (cVar2 == '\x03') {
      plVar8 = (longlong *)0x1751a4;
      if (*(int *)(pcVar3 + 0x20) != 0) {
        iVar10 = *(int *)(pcVar3 + 0x20) * 0x48;
        piVar9 = *(int **)(pcVar3 + 0x1c);
        do {
          iVar16 = (int)*(char *)((int)piVar9 + 0xb);
          iVar19 = piVar9[1];
          if (-1 < iVar16) {
            iVar19 = iVar16;
          }
          if (iVar19 == 4) {
            piVar11 = (int *)*piVar9;
            if (-1 < iVar16) {
              piVar11 = piVar9;
            }
            if (*piVar11 == 0x656d616e) {
              uStack_1c = 4;
              uStack_20 = 0x1439bf;
              uStack_80 = 0x4001439bf;
              pcVar3 = (char *)unnamed_function_788(pcVar3,&uStack_80);
              cVar2 = *pcVar3;
              goto code_r0x80173e5b;
            }
          }
          piVar9 = piVar9 + 0x12;
          iVar10 = iVar10 + -0x48;
          plVar8 = (longlong *)0x1751a4;
        } while (iVar10 != 0);
      }
    }
    else {
code_r0x80173e5b:
      plVar8 = (longlong *)0x1751a4;
      if (cVar2 == '\x02') {
        plVar8 = (longlong *)(pcVar3 + 0x10);
      }
    }
    if (*(char *)((int)plVar8 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_50,(int)*plVar8,*(undefined4 *)((int)plVar8 + 4));
    }
    else {
      uStack_48 = (int)plVar8[1];
      uStack_50 = *plVar8;
    }
    iVar19 = (int)uStack_48._3_1_;
    iVar10 = uStack_50._4_4_;
    if (-1 < iVar19) {
      iVar10 = iVar19;
    }
    if (iVar10 == 8) {
      plVar8 = (longlong *)uStack_50;
      if (-1 < iVar19) {
        plVar8 = &uStack_50;
      }
      if (*plVar8 == 0x7865546e69614d5f) {
        if ((*pbVar4 == 4) && (uVar17 < *(uint *)(pbVar4 + 0x2c))) {
          iVar10 = *(int *)(pbVar4 + 0x28) + uVar17 * 0x38;
        }
        else {
          iVar10 = 0x1df600;
          if ((bRam001df638 & 1) == 0) {
            unnamed_function_14685(0x43d);
            bRam001df638 = 1;
          }
        }
        uStack_24 = 6;
        uStack_28 = 0x14607a;
        uStack_88 = 0x60014607a;
        pcVar3 = (char *)unnamed_function_788(iVar10,&uStack_88);
        if (*pcVar3 == '\0') {
          auStack_40._0_8_ = 0;
          uVar5 = 0;
        }
        else {
          uStack_2c = 9;
          uStack_30 = 0x14287f;
          uStack_90 = 0x90014287f;
          uVar5 = unnamed_function_788(pcVar3,&uStack_90);
          auStack_40._0_8_ = 0x600000000;
          auStack_40._0_4_ = 0x147984;
          uStack_98 = auStack_40._0_8_;
          pcVar3 = (char *)unnamed_function_788(uVar5,&uStack_98);
          uStack_5c = 6;
          puStack_60 = (undefined4 *)0x147968;
          dVar18 = *(double *)(pcVar3 + 8);
          cVar2 = *pcVar3;
          uStack_a0 = 0x600147968;
          pcVar3 = (char *)unnamed_function_788(uVar5,&uStack_a0);
          lVar21 = (longlong)*(double *)(pcVar3 + 8);
          if (*pcVar3 != '\x01') {
            lVar21 = 0;
          }
          uVar5 = (int)(longlong)dVar18;
          if (cVar2 != '\x01') {
            uVar5 = 0;
          }
        }
        auStack_40._8_8_ = lVar21;
        auStack_40._0_4_ = uVar5;
        if (uStack_48 < 0) {
          unnamed_function_14769((longlong *)uStack_50);
          lVar21 = auStack_40._8_8_;
        }
        if (lVar21 == 0) {
code_r0x80174761:
          unnamed_function_192(param1_00);
        }
        else {
          puVar6 = (undefined8 *)(param1_00 + 6);
          if (auStack_40._8_8_ == 0) {
            piStack_4 = (int *)export::_Znwm(0x3c);
            *piStack_4 = 0x175fb0;
            piStack_4[1] = 0;
            piStack_4[2] = 0;
            *(undefined1 (*) [16])(piStack_4 + 3) = ZEXT816(0);
            *(undefined1 (*) [16])(piStack_4 + 7) = ZEXT816(0);
            *(undefined1 (*) [16])(piStack_4 + 0xb) = ZEXT816(0);
            piStack_8 = piStack_4 + 3;
            uStack_d8 = 0;
            uStack_108 = 0;
            unnamed_function_258(&piStack_8,&uStack_108);
          }
          else {
            uVar5 = *(undefined4 *)puVar6;
            piVar9 = (int *)param1_00[7];
            uStack_d8 = *puVar6;
            if (piVar9 != (int *)0x0) {
              piVar9[1] = piVar9[1] + 1;
            }
            auStack_d0 = auStack_40;
            uVar14 = auStack_40._0_4_;
            if ((int)auStack_40._0_4_ < 1) {
              unnamed_function_1221(&piStack_8,&uStack_d8);
            }
            else {
              piVar11 = (int *)export::_Znwm(0x3c);
              *piVar11 = 0x175fb0;
              piVar11[1] = 0;
              piVar11[2] = 0;
              *(undefined1 (*) [16])(piVar11 + 3) = ZEXT816(0);
              *(undefined1 (*) [16])(piVar11 + 7) = ZEXT816(0);
              *(undefined1 (*) [16])(piVar11 + 0xb) = ZEXT816(0);
              piStack_8 = piVar11 + 3;
              piStack_4 = piVar11;
              unnamed_function_2090(&pcStack_e0,puVar6,uVar14);
              piVar11[1] = piVar11[1] + 1;
              uVar14 = *(undefined4 *)puVar6;
              piVar15 = (int *)param1_00[7];
              if (piVar15 != (int *)0x0) {
                piVar15[1] = piVar15[1] + 1;
              }
              auStack_c0 = auStack_40;
              if (piVar9 != (int *)0x0) {
                piVar9[1] = piVar9[1] + 1;
              }
              iStack_e4 = 0x176ffc;
              uStack_e8 = 0x3b2;
              puStack_f0 = (undefined4 *)export::_Znwm(0x38);
              puStack_f0[3] = piVar15;
              puStack_f0[2] = uVar14;
              puStack_f0[1] = piVar11;
              *puStack_f0 = piVar11 + 3;
              if (piVar15 != (int *)0x0) {
                piVar15[1] = piVar15[1] + 1;
              }
              *(undefined1 (*) [16])(puStack_f0 + 4) = auStack_c0;
              puStack_f0[9] = piVar9;
              puStack_f0[8] = uVar5;
              if (piVar9 == (int *)0x0) {
                *(undefined1 (*) [16])(puStack_f0 + 10) = auStack_d0;
              }
              else {
                piVar9[1] = piVar9[1] + 1;
                *(undefined1 (*) [16])(puStack_f0 + 10) = auStack_d0;
                iVar10 = piVar9[1];
                piVar9[1] = iVar10 + -1;
                if (iVar10 == 0) {
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
                  iVar10 = piVar9[2];
                  if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                  }
                }
              }
              if ((piVar15 != (int *)0x0) &&
                 (iVar10 = piVar15[1], piVar15[1] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
                iVar10 = piVar15[2];
                if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
              pcVar3 = pcStack_e0;
              if (*pcStack_e0 == '\x01') {
                if (pcStack_e0[1] == '\0') {
                  (**(code **)((ulonglong)uStack_e8 * 4))(&puStack_f0,pcStack_e0 + 4);
                }
              }
              else {
                if (*(int *)(pcStack_e0 + 0x20) == *(int *)(pcStack_e0 + 0x24)) {
                  puVar6 = (undefined8 *)unnamed_function_180(pcStack_e0 + 0x1c,&puStack_f0);
                }
                else {
                  puVar6 = (undefined8 *)
                           (*(int *)(pcStack_e0 + 0x1c) + *(int *)(pcStack_e0 + 0x20) * 0x10);
                  *puVar6 = CONCAT44(uStack_ec,puStack_f0);
                  *(uint *)(puVar6 + 1) = uStack_e8;
                  *(int *)((int)puVar6 + 0xc) = iStack_e4;
                  if (*(int *)(iStack_e4 + 4) != 0) {
                    uStack_e8 = 0;
                    iStack_e4 = 0x1743cc;
                  }
                  puVar6 = puVar6 + 2;
                }
                *(int *)(pcVar3 + 0x20) = (int)puVar6 - *(int *)(pcVar3 + 0x1c) >> 4;
              }
              piVar11 = piStack_4;
              piVar9 = piStack_8;
              if (piStack_4 != (int *)0x0) {
                piStack_4[1] = piStack_4[1] + 1;
              }
              iVar10 = 0x17700c;
              iStack_f4 = 0x17700c;
              uStack_f8 = 0x3b3;
              puVar7 = (undefined4 *)export::_Znwm(8);
              puVar7[1] = piVar11;
              *puVar7 = piVar9;
              puStack_100 = puVar7;
              if (*pcStack_e0 == '\x01') {
                if (pcStack_e0[1] == '\x01') {
                  if (pcStack_e0[0x1b] < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_b0,*(undefined4 *)(pcStack_e0 + 0x10),
                               *(undefined4 *)(pcStack_e0 + 0x14));
                  }
                  else {
                    iStack_a8 = *(int *)(pcStack_e0 + 0x18);
                    uStack_b0 = *(undefined8 *)(pcStack_e0 + 0x10);
                  }
                  unnamed_function_275(puVar7,&uStack_b0);
                  if (iStack_a8 < 0) {
                    unnamed_function_14769((undefined4)uStack_b0);
                  }
                }
              }
              else {
                if (*(int *)(pcStack_e0 + 0x2c) == *(int *)(pcStack_e0 + 0x30)) {
                  puVar6 = (undefined8 *)unnamed_function_180(pcStack_e0 + 0x28,&puStack_100);
                }
                else {
                  puVar6 = (undefined8 *)
                           (*(int *)(pcStack_e0 + 0x28) + *(int *)(pcStack_e0 + 0x2c) * 0x10);
                  *(undefined4 *)((int)puVar6 + 0xc) = 0x17700c;
                  *puVar6 = CONCAT44(uStack_fc,puVar7);
                  *(undefined4 *)(puVar6 + 1) = 0x3b3;
                  iStack_f4 = 0x1743cc;
                  uStack_f8 = 0;
                  puVar6 = puVar6 + 2;
                }
                *(int *)(pcStack_e0 + 0x2c) = (int)puVar6 - *(int *)(pcStack_e0 + 0x28) >> 4;
                iVar10 = iStack_f4;
              }
              if (*(uint *)(iVar10 + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(puStack_100);
              }
              if (*(uint *)(iStack_e4 + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iStack_e4 + 4) * 4))(puStack_f0);
              }
              if ((piStack_dc != (int *)0x0) &&
                 (iVar10 = piStack_dc[1], piStack_dc[1] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
                iVar10 = piStack_dc[2];
                if ((iVar10 == 0) || (piStack_dc[2] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(piStack_dc);
                }
              }
            }
            piVar9 = uStack_d8._4_4_;
            if ((uStack_d8._4_4_ != (int *)0x0) &&
               (iVar10 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
              iVar10 = piVar9[2];
              if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
          }
          uVar5 = *param1_00;
          iVar10 = param1_00[1];
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          iVar19 = param1_00[2];
          iVar16 = param1_00[3];
          if (iVar16 != 0) {
            *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
          }
          iStack_44 = 0x177120;
          uStack_48 = 0x43e;
          puVar7 = (undefined4 *)export::_Znwm(0x10);
          piVar9 = piStack_8;
          puVar7[3] = iVar16;
          puVar7[2] = iVar19;
          puVar7[1] = iVar10;
          *puVar7 = uVar5;
          uStack_50 = CONCAT44(uStack_50._4_4_,puVar7);
          if ((char)*piStack_8 == '\x01') {
            if (*(char *)((int)piStack_8 + 1) == '\0') {
              iVar10 = piStack_8[1];
              iVar16 = piStack_8[2];
              if (iVar16 != 0) {
                *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
              }
              *(int *)(iVar19 + 0x30) = iVar10;
              piVar9 = *(int **)(iVar19 + 0x34);
              *(int *)(iVar19 + 0x34) = iVar16;
              if ((piVar9 != (int *)0x0) &&
                 (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
                iVar10 = piVar9[2];
                if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                }
              }
              unnamed_function_192(puVar7);
            }
          }
          else {
            if (piStack_8[7] == piStack_8[8]) {
              plVar8 = (longlong *)unnamed_function_180(piStack_8 + 6,&uStack_50);
            }
            else {
              plVar8 = (longlong *)(piStack_8[6] + piStack_8[7] * 0x10);
              *plVar8 = uStack_50;
              *(int *)(plVar8 + 1) = uStack_48;
              *(int *)((int)plVar8 + 0xc) = iStack_44;
              if (*(int *)(iStack_44 + 4) != 0) {
                uStack_48 = 0;
                iStack_44 = 0x1743cc;
              }
              plVar8 = plVar8 + 2;
            }
            piVar9[7] = (int)plVar8 - piVar9[6] >> 4;
          }
          uVar5 = *param1_00;
          iVar10 = param1_00[1];
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          iVar19 = 0x177130;
          iStack_54 = 0x177130;
          uStack_58 = 0x43f;
          puStack_60 = (undefined4 *)export::_Znwm(8);
          piVar9 = piStack_8;
          puStack_60[1] = iVar10;
          *puStack_60 = uVar5;
          if ((char)*piStack_8 == '\x01') {
            if (*(char *)((int)piStack_8 + 1) == '\x01') {
              unnamed_function_192(puStack_60);
            }
          }
          else {
            if (piStack_8[10] == piStack_8[0xb]) {
              puVar6 = (undefined8 *)unnamed_function_180(piStack_8 + 9,&puStack_60);
            }
            else {
              puVar6 = (undefined8 *)(piStack_8[9] + piStack_8[10] * 0x10);
              *(undefined4 *)((int)puVar6 + 0xc) = 0x177130;
              *puVar6 = CONCAT44(uStack_5c,puStack_60);
              *(undefined4 *)(puVar6 + 1) = 0x43f;
              iStack_54 = 0x1743cc;
              uStack_58 = 0;
              puVar6 = puVar6 + 2;
            }
            piVar9[10] = (int)puVar6 - piVar9[9] >> 4;
            iVar19 = iStack_54;
          }
          if (*(uint *)(iVar19 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iVar19 + 4) * 4))(puStack_60);
          }
          if (*(uint *)(iStack_44 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))((longlong *)uStack_50);
          }
          piVar9 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
            iVar10 = piVar9[2];
            if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
        }
        return;
      }
    }
    if (iVar19 < 0) {
      unnamed_function_14769((longlong *)uStack_50);
    }
    uVar17 = uVar17 + 1;
  }
  auStack_40 = ZEXT816(0);
  goto code_r0x80174761;
}



/* F1302   WASM index 1302  Address 0x80174960 */

void unnamed_function_1302(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x40);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x38);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x23) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
  }
  if (*(char *)(param1 + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
  }
  return;
}



/* F1303   WASM index 1303  Address 0x80174a47 */

void unnamed_function_1303(undefined4 *param1,int *param2)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 *apuStack_80 [4];
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  uVar4 = *param1;
  uVar3 = 0;
  uStack_8 = 0;
  uStack_10 = 0;
  if ((undefined8 *)*param2 == (undefined8 *)0x0) {
    uStack_18 = 0;
    _auStack_28 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
    uStack_10._4_4_ = 0;
  }
  else {
    uStack_70 = *(undefined8 *)*param2;
    uStack_40 = uStack_70;
    unnamed_function_7018(auStack_38,&uStack_70,&uStack_10);
    uVar3 = uStack_8 >> 0x18;
  }
  bVar1 = -1 < (char)uVar3;
  uVar5 = uStack_10._4_4_;
  if (bVar1) {
    uVar5 = uVar3;
  }
  if (uVar5 == 0) {
    if (auStack_38[0] == '\x05') {
      uStack_67 = auStack_38._1_7_;
      uStack_60 = auStack_38._8_8_;
      uStack_58 = auStack_28._0_4_;
      iStack_54 = auStack_28._4_4_;
      if (auStack_28._4_4_ != 0) {
        *(int *)(auStack_28._4_4_ + 4) = *(int *)(auStack_28._4_4_ + 4) + 1;
      }
      uStack_50 = uStack_20;
      iStack_4c = (int)piStack_1c;
      if (piStack_1c != (int *)0x0) {
        *(int *)((int)piStack_1c + 4) = *(int *)((int)piStack_1c + 4) + 1;
      }
      puStack_48 = (undefined4 *)uStack_18;
      puStack_44 = uStack_18._4_4_;
      uStack_68 = 5;
      if (uStack_18._4_4_ != (undefined4 *)0x0) {
        uStack_18._4_4_[1] = uStack_18._4_4_[1] + 1;
      }
      goto code_r0x80174c35;
    }
  }
  else {
    apuStack_80[0] = (undefined8 *)uStack_10;
    if (bVar1) {
      apuStack_80[0] = &uStack_10;
    }
    unnamed_function_7048(2,0x136dfb,apuStack_80);
  }
  uStack_50 = 0;
  iStack_4c = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  iStack_54 = 0;
  uStack_68 = 5;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  puStack_44[5] = 0;
  *puStack_44 = 0x174360;
  *(undefined1 (*) [16])(puStack_44 + 1) = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
code_r0x80174c35:
  uStack_88 = CONCAT44(puStack_44,puStack_48);
  auStack_98._4_4_ = iStack_54;
  auStack_98._0_4_ = uStack_58;
  auStack_98._8_4_ = uStack_50;
  auStack_98._12_4_ = iStack_4c;
  auStack_a8._1_7_ = uStack_67;
  auStack_a8[0] = uStack_68;
  auStack_a8._8_8_ = uStack_60;
  unnamed_function_178(uVar4,auStack_a8);
  piVar2 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar4 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar6 = *(int *)(uVar4 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F1304   WASM index 1304  Address 0x80174d88 */

void unnamed_function_1304(undefined4 *param1,int *param2)

{
  undefined4 param1_00;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  param1_00 = *param1;
  aiStack_30[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_30[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136dfb,aiStack_30);
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  uStack_28 = 5;
  puStack_4 = (undefined4 *)export::_Znwm(0x18);
  puStack_4[5] = 0;
  *puStack_4 = 0x174360;
  *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
  puStack_8 = puStack_4 + 3;
  uStack_58 = CONCAT71(uStack_27,uStack_28);
  auStack_50 = auStack_20;
  auStack_40._8_4_ = puStack_8;
  auStack_40._0_8_ = uStack_10;
  auStack_40._12_4_ = puStack_4;
  unnamed_function_178(param1_00,&uStack_58);
  return;
}



/* F1305   WASM index 1305  Address 0x80174e58 */

void unnamed_function_1305(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  int iStack_24;
  int iStack_20;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  undefined8 *puStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar6 = *param1;
  iVar7 = (int)*(char *)(iVar6 + 0x23);
  iStack_4 = *(int *)(iVar6 + 0x1c);
  if (-1 < iVar7) {
    iStack_4 = iVar7;
  }
  if (iStack_4 == 0) {
    uStack_58 = 0;
    uStack_1c = 0;
    unnamed_function_258(iVar6,&uStack_58);
  }
  else {
    iStack_8 = *(int *)(iVar6 + 0x18);
    if (-1 < iVar7) {
      iStack_8 = iVar6 + 0x18;
    }
    uStack_30 = CONCAT44(iStack_4,iStack_8);
    uVar1 = unnamed_function_7014(param2,&uStack_30);
    iVar7 = unnamed_function_7010(uVar1);
    if (iVar7 == 0) {
      uStack_38 = 0;
      uStack_1c = 0;
      unnamed_function_258(iVar6,&uStack_38);
    }
    else {
      export::_ZNSt3__29to_stringEx(&uStack_1c,*(undefined8 *)(iVar6 + 0x10));
      iVar7 = (int)uStack_14._3_1_;
      iStack_c = uStack_1c._4_4_;
      if (-1 < iVar7) {
        iStack_c = iVar7;
      }
      puStack_10 = (undefined8 *)uStack_1c;
      if (-1 < iVar7) {
        puStack_10 = &uStack_1c;
      }
      uStack_40 = CONCAT44(iStack_c,puStack_10);
      uVar1 = unnamed_function_7014(uVar1,&uStack_40);
      if (uStack_14 < 0) {
        unnamed_function_14769((undefined8 *)uStack_1c);
      }
      iVar7 = unnamed_function_7010(uVar1);
      if (iVar7 == 0) {
        uStack_48 = 0;
        uStack_1c = 0;
        unnamed_function_258(iVar6,&uStack_48);
      }
      else {
        piVar2 = (int *)export::_Znwm(0x28);
        *piVar2 = 0x1770ec;
        piVar2[1] = 0;
        piVar2[2] = 0;
        uVar3 = unnamed_function_7012(uVar1,0);
        unnamed_function_1206(&uStack_1c,uVar3);
        *(undefined1 (*) [16])(piVar2 + 6) = ZEXT816(0);
        *(undefined8 *)(piVar2 + 3) = uStack_1c;
        piVar2[5] = uStack_14;
        iStack_20 = 0;
        iStack_24 = 0;
        uVar3 = unnamed_function_7012(uVar1,1);
        unnamed_function_1206(&uStack_1c,uVar3);
        uVar4 = unnamed_function_2143(&uStack_1c,&iStack_20);
        if (uStack_14 < 0) {
          unnamed_function_14769((undefined8 *)uStack_1c);
        }
        uVar3 = unnamed_function_7012(uVar1,2);
        unnamed_function_1206(&uStack_1c,uVar3);
        uVar5 = unnamed_function_2143(&uStack_1c,&iStack_24);
        if (uStack_14._3_1_ < '\0') {
          unnamed_function_14769((undefined8 *)uStack_1c);
        }
        if ((uVar4 & uVar5) == 1) {
          *(undefined1 *)(piVar2 + 6) = 1;
          piVar2[7] = iStack_20;
          piVar2[8] = iStack_24;
          uVar1 = unnamed_function_7012(uVar1,3);
          uVar1 = unnamed_function_7010(uVar1);
          *(char *)(piVar2 + 9) = (char)uVar1;
        }
        piVar2[1] = piVar2[1] + 1;
        uStack_1c = CONCAT44(piVar2,piVar2 + 3);
        uStack_50 = uStack_1c;
        unnamed_function_258(iVar6,&uStack_50);
        iVar6 = piVar2[1];
        piVar2[1] = iVar6 + -1;
        if (iVar6 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
      }
    }
  }
  return;
}



/* F1306   WASM index 1306  Address 0x801750f6 */

undefined4 * unnamed_function_1306(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x28);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  if (-1 < *(char *)((int)param1 + 0x23)) {
    puVar1[8] = param1[8];
    *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(param1 + 6);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 6,param1[6],param1[7]);
  return puVar1;
}



/* F1307   WASM index 1307  Address 0x80175173 */

void unnamed_function_1307(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x23) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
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



/* F1308   WASM index 1308  Address 0x801751f0 */

undefined4 * unnamed_function_1308(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  return puVar1;
}



/* F1309   WASM index 1309  Address 0x80175231 */

void unnamed_function_1309(int *param1,undefined4 *param2)

{
  undefined4 uVar1;
  int param1_00;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = *param2;
  param1_00 = *param1;
  iVar2 = *(int *)(param1_00 + 8);
  iVar3 = param2[1];
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(iVar2 + 0x30) = uVar1;
  piVar4 = *(int **)(iVar2 + 0x34);
  *(int *)(iVar2 + 0x34) = iVar3;
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  unnamed_function_192(param1_00);
  return;
}



/* F1310   WASM index 1310  Address 0x801752cb */

undefined4 * unnamed_function_1310(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x24);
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
  puVar1[4] = param1[4];
  iVar2 = param1[5];
  puVar1[5] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[6] = param1[6];
  iVar2 = param1[7];
  puVar1[7] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 8) = *(undefined1 *)(param1 + 8);
  return puVar1;
}



/* F1311   WASM index 1311  Address 0x80175382 */

void unnamed_function_1311(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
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



/* F1312   WASM index 1312  Address 0x801754e6 */

undefined4 * unnamed_function_1312(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x20);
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
  puVar1[5] = param1[5];
  iVar2 = param1[6];
  puVar1[6] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(param1 + 7);
  return puVar1;
}



/* F1313   WASM index 1313  Address 0x8017558c */

undefined4 * unnamed_function_1313(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  
  puVar1 = (undefined4 *)export::_Znwm(0x20);
  *puVar1 = *param1;
  iVar8 = param1[1];
  puVar1[1] = iVar8;
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  puVar1[2] = param1[2];
  iVar8 = param1[3];
  puVar1[3] = iVar8;
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  puVar1[6] = 0;
  *(undefined8 *)(puVar1 + 4) = 0;
  puVar4 = (undefined4 *)param1[4];
  uVar9 = param1[5];
  puVar5 = puVar4 + uVar9 * 3;
  if (uVar9 != 0) {
    if (0x15555555 < uVar9) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar2 = (undefined8 *)export::_Znwm(uVar9 * 0xc);
    puVar1[6] = uVar9;
    puVar1[5] = 0;
    puVar1[4] = puVar2;
    puVar7 = puVar2;
    for (; puVar4 != puVar5; puVar4 = puVar4 + 3) {
      *puVar7 = 0;
      *(uint *)(puVar7 + 1) = 0;
      uVar9 = puVar4[1];
      if (uVar9 != 0) {
        if (0xfffffff < uVar9) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar6 = *puVar4;
        iVar8 = uVar9 << 4;
        uVar3 = export::_Znwm(iVar8);
        *(uint *)(puVar7 + 1) = uVar9;
        *(uint *)((int)puVar7 + 4) = 0;
        *(undefined4 *)puVar7 = uVar3;
        if (iVar8 != 0) {
          memory_copy(0,0,iVar8,uVar6,uVar3);
        }
        *(uint *)((int)puVar7 + 4) = uVar9;
      }
      puVar7 = (undefined8 *)((int)puVar7 + 0xc);
    }
    puVar1[5] = ((int)puVar7 - (int)puVar2) / 0xc;
  }
  *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(param1 + 7);
  return puVar1;
}



/* F1314   WASM index 1314  Address 0x801756ff */

void unnamed_function_1314(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int param1_00;
  
  if (param1 != 0) {
    iVar1 = *(int *)(param1 + 0x10);
    if (iVar1 != 0) {
      iVar3 = iVar1;
      if (*(int *)(param1 + 0x14) != 0) {
        iVar3 = *(int *)(param1 + 0x14) * 0xc;
        do {
          param1_00 = *(int *)(iVar3 + iVar1 + -0xc);
          if (param1_00 != 0) {
            *(undefined4 *)(iVar3 + iVar1 + -8) = 0;
            unnamed_function_14769(param1_00);
          }
          iVar3 = iVar3 + -0xc;
        } while (iVar3 != 0);
        iVar3 = *(int *)(param1 + 0x10);
      }
      *(int *)(param1 + 0x14) = (iVar1 - iVar3) / 0xc;
      unnamed_function_14769(iVar3);
    }
    piVar2 = *(int **)(param1 + 0xc);
    if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar1 = piVar2[2];
      if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param1 + 4);
    if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar1 = piVar2[2];
      if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F1315   WASM index 1315  Address 0x8017582a */

void unnamed_function_1315(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1df95c;
  unnamed_function_1316(&uStack_4,uRam001df960);
  return;
}



/* F1316   WASM index 1316  Address 0x8017585d */

void unnamed_function_1316(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_1316(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F1317   WASM index 1317  Address 0x8017589c */

void unnamed_function_1317(undefined1 *param1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined8 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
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
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  int *piStack_90;
  int iStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int *piStack_74;
  undefined8 uStack_70;
  int *piStack_68;
  int *piStack_64;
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
  
  piVar3 = (int *)0x0;
  uVar4 = 0;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x174360;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar5;
  *(undefined4 **)(param1 + 0x20) = puVar5 + 3;
  uStack_4 = 5;
  uStack_8 = 0x13278f;
  if (cRam001df968 == '\0') {
    uRam001df960 = 0;
    uRam001df954 = 0;
    piRam001df95c = (int *)0x1df960;
    unnamed_function_14685(0x470);
    cRam001df968 = '\x01';
  }
  uStack_30 = 2;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_f0 = CONCAT44(uStack_4,uStack_8);
  uStack_108 = 0;
  auStack_100 = ZEXT816(0);
  dStack_110 = (double)(int)uRam001df954;
  uStack_118 = CONCAT71(uStack_2f,2);
  dStack_28 = dStack_110;
  unnamed_function_7016(param1,&uStack_f0,&uStack_118);
  uStack_34 = 6;
  uStack_38 = 0x146d21;
  if (cRam001df968 == '\0') {
    uRam001df960 = 0;
    uRam001df954 = 0;
    piRam001df95c = (int *)0x1df960;
    unnamed_function_14685(0x470);
    cRam001df968 = '\x01';
  }
  uStack_60 = 2;
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  uStack_120 = CONCAT44(uStack_34,uStack_38);
  uStack_138 = 0;
  auStack_130 = ZEXT816(0);
  dStack_140 = (double)uRam001df954._4_4_;
  uStack_148 = CONCAT71(uStack_5f,2);
  dStack_58 = dStack_140;
  unnamed_function_7016(param1,&uStack_120,&uStack_148);
  uStack_70 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  piStack_74 = (int *)0x0;
  uStack_88 = 5;
  piStack_64 = (int *)export::_Znwm(0x18);
  piStack_64[5] = 0;
  *piStack_64 = 0x174360;
  *(undefined1 (*) [16])(piStack_64 + 1) = ZEXT816(0);
  piStack_68 = piStack_64 + 3;
  if (cRam001df968 == '\0') {
    uRam001df960 = 0;
    uRam001df954 = 0;
    piRam001df95c = (int *)0x1df960;
    unnamed_function_14685(0x470);
    cRam001df968 = '\x01';
  }
  if (piRam001df95c != (int *)0x1df960) {
    uStack_b8 = 2;
    piVar6 = piRam001df95c;
    do {
      uStack_a8 = 0;
      auStack_160 = ZEXT816(0);
      dStack_b0 = (double)piVar6[7];
      piStack_90 = (int *)piVar6[4];
      iStack_8c = piVar6[5];
      if (-1 < *(char *)((int)piVar6 + 0x1b)) {
        piStack_90 = piVar6 + 4;
        iStack_8c = (int)*(char *)((int)piVar6 + 0x1b);
      }
      uStack_178 = CONCAT71(uStack_b7,uStack_b8);
      auStack_170._8_8_ = 0;
      auStack_170._0_8_ = dStack_b0;
      uStack_150 = CONCAT44(iStack_8c,piStack_90);
      auStack_a0 = auStack_160;
      unnamed_function_7016(&uStack_88,&uStack_150,&uStack_178);
      piVar3 = piVar6;
      piVar2 = (int *)piVar6[1];
      if ((int *)piVar6[1] == (int *)0x0) {
        do {
          piVar6 = (int *)piVar3[2];
          bVar1 = piVar3 != (int *)*piVar6;
          piVar3 = piVar6;
        } while (bVar1);
      }
      else {
        do {
          piVar6 = piVar2;
          piVar2 = (int *)*piVar6;
        } while ((int *)*piVar6 != (int *)0x0);
      }
      piVar3 = piStack_74;
      uVar4 = uStack_78;
    } while (piVar6 != (int *)0x1df960);
  }
  uStack_bc = 3;
  uStack_c0 = 0x12e9e1;
  uStack_1a8 = CONCAT71(uStack_87,uStack_88);
  uStack_e0 = uStack_80;
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  uStack_d0 = (undefined4)uStack_70;
  iStack_cc = (int)uStack_70._4_4_;
  if (uStack_70._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_70._4_4_ + 4) = *(int *)((int)uStack_70._4_4_ + 4) + 1;
  }
  piStack_c8 = piStack_68;
  piStack_c4 = piStack_64;
  if (piStack_64 != (int *)0x0) {
    piStack_64[1] = piStack_64[1] + 1;
  }
  uStack_180 = 0x30012e9e1;
  auStack_1a0._8_4_ = uVar4;
  auStack_1a0._0_8_ = uStack_80;
  auStack_1a0._12_4_ = piVar3;
  auStack_190._8_4_ = piStack_68;
  auStack_190._0_8_ = uStack_70;
  auStack_190._12_4_ = piStack_64;
  uStack_e8 = uStack_1a8;
  uStack_d8 = uVar4;
  piStack_d4 = piVar3;
  unnamed_function_7016(param1,&uStack_180,&uStack_1a8);
  piVar3 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_70._4_4_;
  if ((uStack_70._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F1318   WASM index 1318  Address 0x80175e70 */

void unnamed_function_1318(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1df990;
  unnamed_function_527(&uStack_4);
  return;
}



/* F1319   WASM index 1319  Address 0x80175e95 */

void unnamed_function_1319(undefined4 param1)

{
  if (*(uint *)(iRam001df97c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001df97c + 4) * 4))(uRam001df970);
  }
  return;
}



/* F1320   WASM index 1320  Address 0x80175eb6 */

void unnamed_function_1320(void)

{
  bool bVar1;
  undefined1 auVar2 [16];
  double dVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  uRam001df980 = 0;
  uRam001dd6cc = 2;
  bVar1 = 0x76 < iRam001df988;
  iRam001df988 = iRam001df988 + 1;
  if (bVar1) {
    iRam001df988 = 0;
    if (cRam001df99c == '\0') {
      unnamed_function_14685(0x471);
      cRam001df99c = '\x01';
    }
    iVar5 = 0;
    dVar3 = import::h::now();
    if (uRam001df994 != 0) {
      uVar4 = uRam001df994 * 0x14 - 0x14;
      iVar6 = iRam001df990;
      if (0x4f < uVar4) {
        uVar4 = uVar4 / 0x14 + 1;
        uVar8 = uVar4 & 3;
        if (uVar8 == 0) {
          uVar8 = 4;
        }
        iVar5 = uVar4 - uVar8;
        iVar6 = iVar5 * 0x14;
        piVar7 = (int *)(iRam001df990 + 0x48);
        auVar2 = (undefined1  [16])0x0;
        do {
          auVar10._4_4_ = *(undefined4 *)(piVar7[-10] + 0x10);
          auVar10._0_4_ = *(undefined4 *)(piVar7[-0xf] + 0x10);
          auVar10._8_4_ = *(undefined4 *)(piVar7[-5] + 0x10);
          auVar10._12_4_ = *(undefined4 *)(*piVar7 + 0x10);
          auVar10 = i32x4_eq(ZEXT816(0),auVar10);
          auVar9._0_4_ = auVar2._0_4_ - auVar10._0_4_;
          auVar9._4_4_ = auVar2._4_4_ - auVar10._4_4_;
          auVar9._8_4_ = auVar2._8_4_ - auVar10._8_4_;
          auVar9._12_4_ = auVar2._12_4_ - auVar10._12_4_;
          piVar7 = piVar7 + 0x14;
          iVar5 = iVar5 + -4;
          auVar2 = auVar9;
        } while (iVar5 != 0);
        iVar5 = auVar9._0_4_ + auVar9._8_4_ +
                auVar9._4_4_ +
                (int)(CONCAT17((char)((uint)auVar9._12_4_ >> 0x18),
                               CONCAT16((char)((uint)auVar9._12_4_ >> 0x10),
                                        CONCAT15((char)((uint)auVar9._12_4_ >> 8),
                                                 CONCAT14((char)auVar9._12_4_,auVar9._8_4_)))) >>
                     0x20);
        iVar6 = iRam001df990 + iVar6;
      }
      do {
        iVar5 = iVar5 + (uint)(*(int *)(*(int *)(iVar6 + 0xc) + 0x10) == 0);
        iVar6 = iVar6 + 0x14;
      } while (iVar6 != iRam001df990 + uRam001df994 * 0x14);
      if (iVar5 != 0) {
        uVar8 = 0;
        iVar6 = iRam001df990;
        uVar4 = uRam001df994;
        do {
          piVar7 = *(int **)(iVar6 + uVar8 * 0x14 + 0xc);
          if ((piVar7[4] != 0) || (dVar3 - *(double *)(piVar7 + 6) <= 30000.0 && iVar5 < 0xd)) {
            uVar8 = uVar8 + 1;
          }
          else {
            if (piVar7[2] != 0) {
              unnamed_function_6773(piVar7[2]);
            }
            if (*piVar7 != 0) {
              unnamed_function_6945(*piVar7);
            }
            unnamed_function_702(0x1df990,iRam001df990 + uVar8 * 0x14);
            iVar5 = iVar5 + -1;
            iVar6 = iRam001df990;
            uVar4 = uRam001df994;
          }
        } while (uVar8 < uVar4);
      }
    }
  }
  return;
}



/* F1321   WASM index 1321  Address 0x801760d6 */

void unnamed_function_1321(undefined4 *param1,int *param2,uint *param3,undefined4 *param4)

{
  int *piVar1;
  uint uVar2;
  undefined1 uVar3;
  int *param1_00;
  uint uVar4;
  uint uVar5;
  int iVar6;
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
    uVar5 = popcnt(uVar4);
    if ((1 < uVar5) && (uVar9 = uVar2, uVar4 <= uVar2)) {
      uVar9 = uVar2 % uVar4;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar1 = (int *)*puVar7, piVar1 != (int *)0x0)) {
      do {
        uVar10 = piVar1[1];
        if (uVar2 == uVar10) {
          if (piVar1[2] == uVar2) {
            uVar3 = 0;
            goto code_r0x80176371;
          }
        }
        else {
          if (uVar5 < 2) {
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
  piVar1 = (int *)export::_Znwm(0x10);
  piVar1[1] = uVar2;
  *piVar1 = 0;
  piVar1[2] = *(int *)*param4;
  piVar1[3] = 0;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x801762d4;
  uVar9 = 2;
  uVar5 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar10 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar5 <= uVar10) {
    uVar5 = uVar10;
  }
  if ((uVar5 != 1) && (uVar9 = uVar5, (uVar5 & uVar5 - 1) != 0)) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar5);
    uVar4 = param1_00[1];
  }
  if (uVar4 < uVar9) {
code_r0x80176298:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar4) {
    uVar5 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar10 = popcnt(uVar4), 1 < uVar10)) {
      uVar5 = export::_ZNSt3__212__next_primeEm(uVar5);
    }
    else {
      iVar6 = clz(uVar5 - 1);
      if (1 < uVar5) {
        uVar5 = 1 << (0x20U - iVar6 & 0x1f);
      }
    }
    if (uVar9 <= uVar5) {
      uVar9 = uVar5;
    }
    if (uVar9 < uVar4) goto code_r0x80176298;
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
code_r0x801762d4:
  iVar6 = *param1_00;
  puVar7 = (undefined4 *)(iVar6 + uVar9 * 4);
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
      *(int **)(iVar6 + uVar9 * 4) = piVar1;
    }
  }
  else {
    *piVar1 = *piVar8;
    *piVar8 = (int)piVar1;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x80176371:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar1;
  return;
}



/* F1322   WASM index 1322  Address 0x8017637f */

/* WARNING: Removing unreachable block (ram,0x80176ceb) */
/* WARNING: Removing unreachable block (ram,0x80179f53) */
/* WARNING: Removing unreachable block (ram,0x801795f7) */
/* WARNING: Removing unreachable block (ram,0x801789ba) */
/* WARNING: Removing unreachable block (ram,0x8017793d) */
/* WARNING: Removing unreachable block (ram,0x80177949) */
/* WARNING: Removing unreachable block (ram,0x80177959) */
/* WARNING: Removing unreachable block (ram,0x8017796c) */
/* WARNING: Removing unreachable block (ram,0x80177984) */
/* WARNING: Removing unreachable block (ram,0x80177990) */
/* WARNING: Removing unreachable block (ram,0x80177982) */
/* WARNING: Removing unreachable block (ram,0x80177993) */
/* WARNING: Removing unreachable block (ram,0x8017796a) */
/* WARNING: Removing unreachable block (ram,0x80177957) */
/* WARNING: Removing unreachable block (ram,0x801779a4) */
/* WARNING: Removing unreachable block (ram,0x801779b1) */
/* WARNING: Removing unreachable block (ram,0x801779c4) */
/* WARNING: Removing unreachable block (ram,0x801779dc) */
/* WARNING: Removing unreachable block (ram,0x801779e8) */
/* WARNING: Removing unreachable block (ram,0x801779da) */
/* WARNING: Removing unreachable block (ram,0x801779eb) */
/* WARNING: Removing unreachable block (ram,0x801779c2) */
/* WARNING: Removing unreachable block (ram,0x801779af) */
/* WARNING: Removing unreachable block (ram,0x801779fc) */
/* WARNING: Removing unreachable block (ram,0x80177a06) */
/* WARNING: Removing unreachable block (ram,0x80177a19) */
/* WARNING: Removing unreachable block (ram,0x80177a31) */
/* WARNING: Removing unreachable block (ram,0x80177a3d) */
/* WARNING: Removing unreachable block (ram,0x80177a2f) */
/* WARNING: Removing unreachable block (ram,0x80177a40) */
/* WARNING: Removing unreachable block (ram,0x80177a17) */
/* WARNING: Removing unreachable block (ram,0x80177a04) */
/* WARNING: Removing unreachable block (ram,0x80177a4f) */
/* WARNING: Removing unreachable block (ram,0x80177a62) */
/* WARNING: Removing unreachable block (ram,0x80177a5f) */
/* WARNING: Removing unreachable block (ram,0x8017887a) */
/* WARNING: Removing unreachable block (ram,0x80178dd6) */
/* WARNING: Removing unreachable block (ram,0x801791f5) */
/* WARNING: Removing unreachable block (ram,0x80179861) */
/* WARNING: Removing unreachable block (ram,0x80179acb) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_1322(int *param1)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 *******pppppppuVar9;
  byte bVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [16];
  undefined4 param1_00;
  int *piVar14;
  undefined4 *puVar15;
  ulonglong *puVar16;
  undefined8 *puVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  int iVar21;
  int *piVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined8 *puVar25;
  char *pcVar26;
  char *pcVar27;
  int *piVar28;
  char *pcVar29;
  int iVar30;
  int iVar31;
  double *pdVar32;
  double *pdVar33;
  double *pdVar34;
  int *piVar35;
  int *piVar36;
  int *piVar37;
  uint uVar38;
  int iVar39;
  int iVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  ulonglong uVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  uint uVar50;
  undefined4 uVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined8 *puVar54;
  undefined8 *puVar55;
  undefined8 *puVar56;
  undefined8 *puVar57;
  uint uVar58;
  int iVar59;
  int *param2;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  undefined1 unaff_s3o [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar70 [12];
  undefined1 auVar69 [16];
  char *apcStack_190 [4];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  int *piStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 uStack_148;
  undefined1 uStack_147;
  undefined1 uStack_146;
  byte bStack_145;
  int iStack_144;
  double dStack_140;
  double dStack_138;
  undefined8 uStack_130;
  char cStack_128;
  undefined8 uStack_124;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [80];
  int *piStack_a8;
  int *piStack_a4;
  undefined4 *******pppppppuStack_a0;
  uint uStack_9c;
  char cStack_95;
  undefined4 *******pppppppuStack_94;
  uint uStack_90;
  char cStack_89;
  undefined4 *******pppppppuStack_88;
  uint uStack_84;
  char cStack_7d;
  undefined4 auStack_7c [2];
  char cStack_71;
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
  
  auVar70 = unaff_s3o._4_12_;
  bVar2 = false;
  if (iRam001dd6cc < 1) {
    return;
  }
  if (2.0 <= dRam001df980) {
    return;
  }
  if (1 < iRam001df98c) {
    return;
  }
  iRam001dd6cc = iRam001dd6cc + -1;
  param1_00 = unnamed_function_7032(auStack_160,0x18);
  if (cRam001e4978 == '\x01') {
    auVar69._8_8_ = unaff_s3o._8_8_;
    auVar69._0_8_ = 0x3ff0000000000000;
    auVar70 = auVar69._4_12_;
    dRam001e4c50 = dRam001e4c50 + 1.0;
  }
  dVar19 = import::h::now();
  piVar14 = (int *)export::_Znwm(0x44);
  *piVar14 = 0x17734c;
  *(undefined1 (*) [16])(piVar14 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar14 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar14 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar14 + 0xd) = ZEXT816(0);
  uStack_8 = 0;
  uStack_10 = 0;
  uStack_18 = 0;
  uStack_20 = 0;
  iVar21 = param1[4];
  iStack_144 = 0x1771e0;
  uStack_148 = 0x72;
  uStack_147 = 4;
  uStack_146 = 0;
  bStack_145 = 0;
  puVar15 = (undefined4 *)export::_Znwm(0xc);
  piVar36 = piVar14 + 3;
  puVar15[2] = piVar36;
  puVar15[1] = &uStack_20;
  *puVar15 = &uStack_10;
  uStack_150 = CONCAT44(uStack_150._4_4_,puVar15);
  unnamed_function_6816(iVar21,&uStack_150);
  if (*(uint *)(iStack_144 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_144 + 4) * 4))((undefined8 *)uStack_150);
  }
  iVar21 = (int)uStack_10._4_4_;
  if (-1 < uStack_8._3_1_) {
    iVar21 = (int)uStack_8._3_1_;
  }
  if (iVar21 == 0) {
    iVar21 = piVar14[4];
    if (iVar21 == 0) {
      bStack_145 = 5;
      uStack_150 = (ulonglong)uStack_150._6_2_ << 0x30;
      uStack_150._0_5_ = CONCAT14(uRam0012e23d,uRam0012e239);
      unnamed_function_1324(&uStack_150);
      if ((char)bStack_145 < '\0') {
        unnamed_function_14769((undefined8 *)uStack_150);
      }
    }
    else if (iVar21 < 0x11) {
      iVar21 = iVar21 * 0x180;
      piVar22 = (int *)(*piVar36 + 0x94);
      do {
        if ((*piVar22 != 0) &&
           (auVar63._0_4_ = unnamed_function_1325(*piVar22,0x13a2cd), auVar63._0_4_ != 0)) {
          if (piVar14[4] == 0) {
            bVar2 = true;
          }
          else {
            puVar23 = (undefined1 *)piVar14[3];
            puVar24 = puVar23 + piVar14[4] * 0x180;
            do {
              if (*(int *)(puVar23 + 0x94) != 0) {
                uStack_146 = 0;
                bStack_145 = 10;
                uStack_150 = uRam0013a52f;
                uStack_148 = (undefined1)uRam0013a537;
                uStack_147 = (undefined1)((ushort)uRam0013a537 >> 8);
                iVar21 = unnamed_function_172(*(int *)(puVar23 + 0x94) + 0xd4,&uStack_150);
                if (iVar21 == 0) {
                  bVar2 = true;
                }
                else {
                  bVar2 = *(double *)(iVar21 + 0x18) == 0.0;
                }
                if ((char)bStack_145 < '\0') {
                  unnamed_function_14769((undefined8 *)uStack_150);
                }
                if (!bVar2) {
                  *puVar23 = 1;
                  iVar21 = piVar22[2];
                  auVar63._0_4_ = piVar22[3];
                  if (auVar63._0_4_ != 0) {
                    *(int *)(auVar63._0_4_ + 4) = *(int *)(auVar63._0_4_ + 4) + 1;
                  }
                  *(int *)(puVar23 + 4) = iVar21;
                  piVar28 = *(int **)(puVar23 + 8);
                  *(int *)(puVar23 + 8) = auVar63._0_4_;
                  if ((piVar28 != (int *)0x0) &&
                     (iVar21 = piVar28[1], piVar28[1] = iVar21 + -1, iVar21 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
                    iVar21 = piVar28[2];
                    if ((iVar21 == 0) || (piVar28[2] = iVar21 + -1, iVar21 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
                    }
                  }
                  iVar21 = *piVar22;
                  piVar28 = *(int **)(iVar21 + 0x1b4);
                  if (piVar28 != (int *)0x0) {
                    do {
                      while( true ) {
                        uVar50 = (uint)*(char *)((int)piVar28 + 0x1b);
                        piVar35 = (int *)piVar28[4];
                        if (-1 < (int)uVar50) {
                          piVar35 = piVar28 + 4;
                        }
                        uVar60 = piVar28[5];
                        if (-1 < (int)uVar50) {
                          uVar60 = uVar50;
                        }
                        uVar50 = uVar60;
                        if (6 < uVar60) {
                          uVar50 = 7;
                        }
                        auVar63._0_4_ = unnamed_function_14743(piVar35,0x142134,uVar50);
                        if (auVar63._0_4_ != 0) break;
                        if (uVar60 == 7) {
                          if ((piVar28 != (int *)(iVar21 + 0x1b4)) &&
                             (auVar63._0_4_ = piVar28[7], auVar63._0_4_ != 0)) {
                            puVar55 = (undefined8 *)(auVar63._0_4_ + 0x18);
                            puVar17 = (undefined8 *)(auVar63._0_4_ + 0x10);
                            puVar25 = (undefined8 *)(auVar63._0_4_ + 8);
                            goto code_r0x80176803;
                          }
                          goto code_r0x801767ec;
                        }
                        if (6 < uVar60) goto code_r0x801767ae;
code_r0x801767e1:
                        piVar28 = (int *)piVar28[1];
                        if (piVar28 == (int *)0x0) goto code_r0x801767ec;
                      }
                      if (auVar63._0_4_ < 1) goto code_r0x801767e1;
code_r0x801767ae:
                      piVar28 = (int *)*piVar28;
                    } while (piVar28 != (int *)0x0);
                  }
code_r0x801767ec:
                  puVar55 = (undefined8 *)(iVar21 + 0x120);
                  puVar17 = (undefined8 *)(iVar21 + 0x118);
                  puVar25 = (undefined8 *)(iVar21 + 0x110);
code_r0x80176803:
                  uVar41 = *puVar25;
                  uVar42 = *puVar17;
                  *(undefined8 *)(puVar23 + 0x20) = *puVar55;
                  *(undefined8 *)(puVar23 + 0x18) = uVar42;
                  *(undefined8 *)(puVar23 + 0x10) = uVar41;
                  if (uStack_20._4_4_ != (int *)0x0) {
                    iVar21 = 0;
                    do {
                      piVar28 = (int *)(iVar21 + (int)(int *)uStack_20);
                      if (*piVar28 == *(int *)(puVar23 + 0x84)) goto code_r0x80176884;
                      iVar21 = iVar21 + 0x48;
                    } while ((int)uStack_20._4_4_ * 0x48 != iVar21);
                    if ((uStack_20._4_4_ == (int *)0x1) &&
                       (piVar28 = (int *)uStack_20, (int *)uStack_20 != (int *)0x0)) {
code_r0x80176884:
                      iVar21 = piVar28[1];
                      auVar63._0_4_ = piVar28[2];
                      if (auVar63._0_4_ != 0) {
                        *(int *)(auVar63._0_4_ + 4) = *(int *)(auVar63._0_4_ + 4) + 1;
                      }
                      *(int *)(puVar23 + 0x28) = iVar21;
                      piVar35 = *(int **)(puVar23 + 0x2c);
                      *(int *)(puVar23 + 0x2c) = auVar63._0_4_;
                      if ((piVar35 != (int *)0x0) &&
                         (iVar21 = piVar35[1], piVar35[1] = iVar21 + -1, iVar21 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
                        iVar21 = piVar35[2];
                        if ((iVar21 == 0) || (piVar35[2] = iVar21 + -1, iVar21 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
                        }
                      }
                      *(undefined8 *)(puVar23 + 0x40) = *(undefined8 *)(piVar28 + 8);
                      *(undefined1 (*) [16])(puVar23 + 0x30) = *(undefined1 (*) [16])(piVar28 + 4);
                      *(undefined8 *)(puVar23 + 0x48) = *(undefined8 *)(piVar28 + 10);
                      *(undefined1 (*) [16])(puVar23 + 0x50) = *(undefined1 (*) [16])(piVar28 + 0xc)
                      ;
                      *(undefined8 *)(puVar23 + 0x60) = *(undefined8 *)(piVar28 + 0x10);
                    }
                  }
                }
              }
              bVar2 = true;
              puVar23 = puVar23 + 0x180;
            } while (puVar23 != puVar24);
          }
          goto code_r0x80176951;
        }
        piVar22 = piVar22 + 0x60;
        iVar21 = iVar21 + -0x180;
      } while (iVar21 != 0);
      bVar2 = true;
    }
    else {
      bStack_145 = 5;
      uStack_150 = (ulonglong)uStack_150._6_2_ << 0x30;
      uStack_150._0_5_ = CONCAT14(uRam001341e3,uRam001341df);
      unnamed_function_1324(&uStack_150);
      if ((char)bStack_145 < '\0') {
        unnamed_function_14769((undefined8 *)uStack_150);
      }
    }
  }
  else {
    unnamed_function_1324(&uStack_10);
  }
code_r0x80176951:
  iVar21 = (int)(int *)uStack_20;
  if ((int *)uStack_20 != (int *)0x0) {
    auVar63._0_4_ = (int)(int *)uStack_20;
    if (uStack_20._4_4_ != (int *)0x0) {
      iVar30 = (int)(int *)uStack_20 + -0x40;
      auVar63._0_4_ = (int)uStack_20._4_4_ * 0x48;
      do {
        piVar22 = *(int **)(auVar63._0_4_ + iVar30);
        if ((piVar22 != (int *)0x0) && (iVar31 = piVar22[1], piVar22[1] = iVar31 + -1, iVar31 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
          iVar31 = piVar22[2];
          if ((iVar31 == 0) || (piVar22[2] = iVar31 + -1, iVar31 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
          }
        }
        auVar63._0_4_ = auVar63._0_4_ + -0x48;
      } while (auVar63._0_4_ != 0);
      auVar63._0_4_ = (int)(int *)uStack_20;
    }
    uStack_20 = CONCAT44((iVar21 - auVar63._0_4_) / 0x48,(int *)uStack_20);
    unnamed_function_14769(auVar63._0_4_);
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
  if (!bVar2) {
    bStack_145 = 7;
    uStack_150 = (ulonglong)CONCAT43(CONCAT31(uRam001339e9,uRam001339e5._3_1_),(int3)uRam001339e5);
    if (cRam001df968 == '\0') {
      uRam001df960 = 0;
      uRam001df954 = 0;
      uRam001df95c = 0x1df960;
      unnamed_function_14685(0x470);
      cRam001df968 = '\x01';
    }
    uRam001df954 = CONCAT44(uRam001df954._4_4_ + 1,(undefined4)uRam001df954);
    unnamed_function_1324(&uStack_150);
    if ((char)bStack_145 < '\0') {
      unnamed_function_14769((undefined8 *)uStack_150);
    }
code_r0x8017a6dc:
    dVar44 = import::h::now();
    dRam001df980 = dRam001df980 + (dVar44 - dVar19);
    goto code_r0x8017a6f8;
  }
  piVar22 = piVar14 + 6;
  if (piVar14[4] == 0) {
    uStack_8 = 0;
    uStack_10 = 0;
  }
  else {
    pcVar26 = (char *)piVar14[3];
    auVar13._4_12_ = auVar70;
    auVar13._0_4_ = 0x180;
    pcVar27 = pcVar26 + piVar14[4] * 0x180;
    do {
      iVar21 = *(int *)(*(int *)(pcVar26 + 0x84) + 0x1c);
      uVar47 = uStack_150 >> 0x10;
      uStack_150 = CONCAT62((uint6)uVar47 & 0xffffffffff00,0x7675);
      bStack_145 = '\x02';
      auVar63._4_12_ = auVar13._4_12_;
      unnamed_function_6757(&uStack_10,*(int *)(pcVar26 + 0x84),&uStack_150);
      if ((char)bStack_145 < '\0') {
        unnamed_function_14769((undefined8 *)uStack_150);
      }
      uStack_148 = 0;
      uStack_150 = 0x6e6f697469736f70;
      bStack_145 = 8;
      unnamed_function_6757(&uStack_20,*(undefined4 *)(pcVar26 + 0x84),&uStack_150);
      if ((char)bStack_145 < '\0') {
        unnamed_function_14769((undefined8 *)uStack_150);
      }
      piVar28 = (int *)(pcVar26 + 0x164);
      if ((int *)uStack_20 == (int *)0x0) {
        uVar50 = 0;
      }
      else {
        uVar50 = *(byte *)((int)(int *)uStack_20 + 0x10) - 1 & 0xff;
        if (uVar50 < 4) {
          uVar50 = (uint)*(byte *)(uVar50 + 0x177380);
        }
        else {
          uVar50 = 2;
        }
        uVar50 = (*(uint *)((int)(int *)uStack_20 + 8) >> (uVar50 & 0x1f)) /
                 *(uint *)((int)(int *)uStack_20 + 0x14);
      }
      unnamed_function_1119(piVar28,uVar50,0x1771f0);
      uVar50 = *(uint *)(pcVar26 + 0x8c);
      auVar63._0_4_ = *(int *)(pcVar26 + 0x90);
      auVar13 = auVar63;
      if (uVar50 < uVar50 + auVar63._0_4_) {
        pcVar29 = pcVar26 + 0x170;
        iVar30 = uVar50 << 2;
        iVar31 = uVar50 << 1;
        dVar12 = INFINITY;
        dVar46 = -INFINITY;
        dVar45 = INFINITY;
        dVar44 = -INFINITY;
        do {
          cVar1 = *(char *)(iVar21 + 0x10);
          if ((byte)(cVar1 - 1) < 4) {
            auVar13._1_3_ = 0;
            auVar13[0] = *(byte *)((byte)(cVar1 - 1) + 0x177380);
          }
          else {
            auVar13._0_4_ = 2;
          }
          dVar20 = dVar44;
          if (uVar50 < *(uint *)(iVar21 + 8) >> (auVar13._0_4_ & 0x1f)) {
            if (cVar1 == '\x03') {
              dVar43 = (double)*(ushort *)(*(int *)(iVar21 + 4) + iVar31);
            }
            else if ((cVar1 == '\x04') || (cVar1 != '\x05')) {
              auVar3._12_4_ = 0;
              auVar3._0_12_ = auVar13._4_12_;
              auVar13 = auVar3 << 0x20;
              dVar43 = unnamed_function_6749(iVar21,uVar50,0);
            }
            else {
              dVar43 = (double)*(uint *)(*(int *)(iVar21 + 4) + iVar30);
            }
            uVar60 = (uint)dVar43;
            uStack_40 = CONCAT44(uStack_40._4_4_,uVar60);
            if (uVar60 < *(uint *)(pcVar26 + 0x168)) {
              iVar39 = *piVar28;
              auVar13._0_4_ = 2;
              if (*(int *)(iVar39 + uVar60 * 4) != -1) goto code_r0x80176ecb;
              iVar18 = *(int *)(pcVar26 + 0x174);
              iVar40 = iVar18;
            }
            else {
              iVar40 = *(int *)(pcVar26 + 0x174);
              unnamed_function_1326(piVar28,uVar60 + 1,0x1771f0);
              iVar18 = *(int *)(pcVar26 + 0x174);
              iVar39 = *(int *)(pcVar26 + 0x164);
            }
            *(int *)(iVar39 + uVar60 * 4) = iVar40;
            puVar15 = (undefined4 *)(*(int *)(pcVar26 + 0x170) + iVar18 * 4);
            uStack_30 = CONCAT44(uStack_30._4_4_,puVar15);
            uStack_148 = SUB41(pcVar29,0);
            uStack_147 = (undefined1)((uint)pcVar29 >> 8);
            uStack_146 = (undefined1)((uint)pcVar29 >> 0x10);
            bStack_145 = (byte)((uint)pcVar29 >> 0x18);
            uStack_150 = CONCAT44(&uStack_40,&uStack_30);
            if (iVar18 == *(int *)(pcVar26 + 0x178)) {
              unnamed_function_350(&uStack_150);
              puVar15 = (int *)uStack_30;
            }
            else {
              *puVar15 = (undefined8 *)uStack_40;
              puVar15 = puVar15 + 1;
            }
            *(int *)(pcVar26 + 0x174) = (int)puVar15 - *(int *)(pcVar26 + 0x170) >> 2;
            if (*(char *)((int)(int *)uStack_10 + 0x10) == '\0') {
              dVar43 = NAN;
              uVar60 = *(int *)((int)(int *)uStack_10 + 0x14) * (int)(undefined8 *)uStack_40;
              uVar61 = *(uint *)((int)(int *)uStack_10 + 8) >> 2;
              if (uVar60 < uVar61) {
                dVar43 = (double)*(float *)(*(int *)((int)(int *)uStack_10 + 4) + uVar60 * 4);
              }
code_r0x80176e68:
              auVar64._0_4_ = uVar60 + 1;
              auVar64._4_12_ = auVar13._4_12_;
              if (auVar64._0_4_ < uVar61) {
                auVar65._4_12_ = auVar13._4_12_;
                auVar65._0_4_ = 2;
                dVar20 = (double)*(float *)(*(int *)((int)(int *)uStack_10 + 4) + auVar64._0_4_ * 4)
                ;
              }
              else {
                dVar20 = NAN;
                auVar65 = auVar64;
              }
            }
            else {
              dVar43 = unnamed_function_6749((int *)uStack_10,(undefined8 *)uStack_40,0);
              if (*(char *)((int)(int *)uStack_10 + 0x10) == '\0') {
                uVar61 = *(uint *)((int)(int *)uStack_10 + 8) >> 2;
                uVar60 = *(int *)((int)(int *)uStack_10 + 0x14) * (int)(undefined8 *)uStack_40;
                goto code_r0x80176e68;
              }
              auVar65._4_12_ = auVar13._4_12_;
              auVar65._0_4_ = 1;
              dVar20 = unnamed_function_6749((int *)uStack_10,(undefined8 *)uStack_40,1);
            }
            auVar66._8_8_ = auVar65._8_8_;
            dVar11 = dVar20;
            if (dVar45 <= dVar20) {
              dVar11 = dVar45;
            }
            dVar45 = dVar11;
            dVar11 = dVar43;
            if (dVar43 <= dVar46) {
              dVar11 = dVar46;
            }
            dVar46 = dVar11;
            auVar66._0_8_ = dVar43;
            auVar13._4_12_ = auVar66._4_12_;
            auVar13._0_4_ = CONCAT31(0,dVar43 < dVar12);
            if (auVar13._0_4_ == 0) {
              dVar43 = dVar12;
            }
            dVar12 = dVar43;
            if (dVar20 <= dVar44) {
              dVar20 = dVar44;
            }
          }
code_r0x80176ecb:
          iVar30 = iVar30 + 4;
          iVar31 = iVar31 + 2;
          uVar50 = uVar50 + 1;
          auVar63._0_4_ = auVar63._0_4_ + -1;
          dVar44 = dVar20;
        } while (auVar63._0_4_ != 0);
      }
      else {
        dVar45 = INFINITY;
        dVar20 = -INFINITY;
        dVar46 = -INFINITY;
        dVar12 = INFINITY;
      }
      if ((((dVar12 < -0.01) || (1.01 < dVar46)) || (dVar45 < -0.01)) ||
         (bVar2 = true, 1.01 < dVar20)) {
        bVar2 = false;
        if ((((ulonglong)((longlong)dVar12 << 1) < 0xffe0000000000000) &&
            ((ulonglong)((longlong)dVar46 << 1) < 0xffe0000000000000)) &&
           ((bVar2 = false, (ulonglong)((longlong)dVar45 << 1) < 0xffe0000000000000 &&
            ((ulonglong)((longlong)dVar20 << 1) < 0xffe0000000000000)))) {
          auVar67._8_8_ = auVar13._8_8_;
          *(int *)(pcVar26 + 0x158) = (int)FLOOR(dVar45 + 0.01);
          *(int *)(pcVar26 + 0x154) = (int)FLOOR(dVar12 + 0.01);
          auVar63._0_4_ = (int)CEIL(dVar46 + -0.01) - (int)FLOOR(dVar12 + 0.01);
          iVar21 = 1;
          if (1 < auVar63._0_4_) {
            iVar21 = auVar63._0_4_;
          }
          *(int *)(pcVar26 + 0x15c) = iVar21;
          auVar67._0_8_ = CEIL(dVar20 + -0.01);
          auVar13._4_12_ = auVar67._4_12_;
          iVar30 = (int)auVar67._0_8_ - (int)FLOOR(dVar45 + 0.01);
          iVar21 = 1;
          if (1 < iVar30) {
            iVar21 = iVar30;
          }
          *(int *)(pcVar26 + 0x160) = iVar21;
          auVar13._0_4_ = 5;
          bVar2 = auVar63._0_4_ < 5 && iVar30 < 5;
        }
      }
      piVar28 = uStack_20._4_4_;
      if (uStack_20._4_4_ != (int *)0x0) {
        iVar21 = uStack_20._4_4_[1];
        auVar13._0_4_ = 1;
        uStack_20._4_4_[1] = iVar21 + -1;
        if (iVar21 == 0) {
          (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
          iVar21 = piVar28[2];
          if (iVar21 != 0) {
            auVar13._0_4_ = 1;
            piVar28[2] = iVar21 + -1;
            if (iVar21 != 0) goto code_r0x80177053;
          }
          auVar13._0_4_ = 1;
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
code_r0x80177053:
      piVar28 = uStack_10._4_4_;
      if (uStack_10._4_4_ != (int *)0x0) {
        iVar21 = uStack_10._4_4_[1];
        auVar13._0_4_ = 1;
        uStack_10._4_4_[1] = iVar21 + -1;
        if (iVar21 == 0) {
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
          iVar21 = piVar28[2];
          if (iVar21 != 0) {
            auVar13._0_4_ = 1;
            piVar28[2] = iVar21 + -1;
            if (iVar21 != 0) goto code_r0x801770a7;
          }
          auVar13._0_4_ = 1;
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
code_r0x801770a7:
      if (!bVar2) {
        bStack_145 = 2;
        uStack_150 = CONCAT53(uStack_150._3_5_,0x7675);
        if (cRam001df968 == '\0') {
          uRam001df960 = 0;
          uRam001df954 = 0;
          uRam001df95c = 0x1df960;
          unnamed_function_14685(0x470);
          cRam001df968 = '\x01';
        }
        uRam001df954 = CONCAT44(uRam001df954._4_4_ + 1,(undefined4)uRam001df954);
        unnamed_function_1324(&uStack_150);
        if ((char)bStack_145 < '\0') {
          unnamed_function_14769((undefined8 *)uStack_150);
        }
        goto code_r0x8017a6dc;
      }
      iVar21 = *(int *)(pcVar26 + 0x94);
      piVar28 = *(int **)(iVar21 + 0x1b4);
      if (piVar28 != (int *)0x0) {
        do {
          while( true ) {
            uVar50 = (uint)*(char *)((int)piVar28 + 0x1b);
            piVar35 = (int *)piVar28[4];
            if (-1 < (int)uVar50) {
              piVar35 = piVar28 + 4;
            }
            uVar60 = piVar28[5];
            if (-1 < (int)uVar50) {
              uVar60 = uVar50;
            }
            auVar13._0_4_ = uVar60;
            if (6 < uVar60) {
              auVar13._0_4_ = 7;
            }
            auVar63._0_4_ = unnamed_function_14743(piVar35,0x142134,auVar13._0_4_);
            if (auVar63._0_4_ != 0) break;
            if (uVar60 == 7) {
              if ((piVar28 != (int *)(iVar21 + 0x1b4)) &&
                 (auVar63._0_4_ = piVar28[7], auVar63._0_4_ != 0)) {
                pdVar32 = (double *)(auVar63._0_4_ + 0x18);
                pdVar33 = (double *)(auVar63._0_4_ + 0x10);
                pdVar34 = (double *)(auVar63._0_4_ + 8);
                goto code_r0x80177201;
              }
              goto code_r0x801771ea;
            }
            if (6 < uVar60) goto code_r0x801771ac;
code_r0x801771df:
            piVar28 = (int *)piVar28[1];
            if (piVar28 == (int *)0x0) goto code_r0x801771ea;
          }
          if (auVar63._0_4_ < 1) goto code_r0x801771df;
code_r0x801771ac:
          piVar28 = (int *)*piVar28;
        } while (piVar28 != (int *)0x0);
      }
code_r0x801771ea:
      pdVar32 = (double *)(iVar21 + 0x120);
      pdVar33 = (double *)(iVar21 + 0x118);
      pdVar34 = (double *)(iVar21 + 0x110);
code_r0x80177201:
      dVar44 = *pdVar34;
      dVar45 = *pdVar33;
      dVar46 = *pdVar32;
      if (*pcVar26 == '\x01') {
        if ((((*(int *)(pcVar26 + 0x15c) != 1) || (*(int *)(pcVar26 + 0x160) != 1)) ||
            (*(int *)(pcVar26 + 0x154) != 0)) || (*(int *)(pcVar26 + 0x158) != 0)) {
          *pcVar26 = '\0';
          goto code_r0x8017725c;
        }
        iVar21 = piVar14[7];
        if (iVar21 == 0) goto code_r0x801773aa;
code_r0x80177308:
        auVar63._0_4_ = iVar21;
        if (0xf < iVar21) {
          bStack_145 = 5;
          uVar47 = uStack_150 >> 0x28;
          uStack_150._0_5_ = CONCAT14(uRam001350fd,uRam001350f9);
          uStack_150 = CONCAT35((int3)uVar47,(undefined5)uStack_150) & 0xffff00ffffffffff;
          if (cRam001df968 == '\0') {
            uRam001df960 = 0;
            uRam001df954 = 0;
            uRam001df95c = 0x1df960;
            unnamed_function_14685(0x470);
            cRam001df968 = '\x01';
          }
          uRam001df954 = CONCAT44(uRam001df954._4_4_ + 1,(undefined4)uRam001df954);
          unnamed_function_1324(&uStack_150);
          if ((char)bStack_145 < '\0') {
            unnamed_function_14769((undefined8 *)uStack_150);
          }
          goto code_r0x8017a6dc;
        }
      }
      else {
code_r0x8017725c:
        iVar21 = piVar14[7];
        if (iVar21 != 0) {
          piVar28 = (int *)*piVar22;
          auVar63._0_4_ = 0;
          do {
            if ((((((char)piVar28[10] == '\0') && (*piVar28 == *(int *)(pcVar26 + 0x9c))) &&
                 ((piVar28[8] == *(int *)(pcVar26 + 0x15c) &&
                  ((piVar28[9] == *(int *)(pcVar26 + 0x160) && (*(double *)(piVar28 + 2) == dVar44))
                  )))) && (*(double *)(piVar28 + 4) == dVar45)) &&
               (*(double *)(piVar28 + 6) == dVar46)) {
              if (-1 < auVar63._0_4_) goto code_r0x80177bb5;
              break;
            }
            piVar28 = piVar28 + 0x2a;
            auVar13._0_4_ = 1;
            auVar63._0_4_ = auVar63._0_4_ + 1;
          } while (iVar21 != auVar63._0_4_);
          goto code_r0x80177308;
        }
code_r0x801773aa:
        auVar63._0_4_ = 0;
      }
      uVar51 = *(undefined4 *)(pcVar26 + 0x9c);
      iVar21 = *(int *)(pcVar26 + 0xa0);
      uStack_150 = *(ulonglong *)(pcVar26 + 0x9c);
      if (iVar21 != 0) {
        *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
      }
      uStack_148 = SUB81(dVar44,0);
      uStack_147 = (undefined1)((ulonglong)dVar44 >> 8);
      uStack_146 = (undefined1)((ulonglong)dVar44 >> 0x10);
      bStack_145 = (byte)((ulonglong)dVar44 >> 0x18);
      iStack_144 = (int)((ulonglong)dVar44 >> 0x20);
      uStack_130 = *(undefined8 *)(pcVar26 + 0x15c);
      cStack_128 = *pcVar26;
      uVar52 = *(undefined4 *)(pcVar26 + 4);
      iVar30 = *(int *)(pcVar26 + 8);
      uStack_124 = *(undefined8 *)(pcVar26 + 4);
      if (iVar30 != 0) {
        *(int *)(iVar30 + 4) = *(int *)(iVar30 + 4) + 1;
      }
      uStack_108 = *(undefined8 *)(pcVar26 + 0x20);
      auStack_118 = *(undefined1 (*) [16])(pcVar26 + 0x10);
      uVar53 = *(undefined4 *)(pcVar26 + 0x28);
      iVar31 = *(int *)(pcVar26 + 0x2c);
      uStack_100 = *(undefined8 *)(pcVar26 + 0x28);
      if (iVar31 != 0) {
        *(int *)(iVar31 + 4) = *(int *)(iVar31 + 4) + 1;
      }
      memory_copy(0,0,0x50,pcVar26 + 0x30,auStack_f8);
      dStack_140 = dVar45;
      dStack_138 = dVar46;
      if (piVar14[7] == piVar14[8]) {
        iVar21 = piVar14[7];
        uVar50 = iVar21 + 1;
        if (0x1861861 < uVar50) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar60 = piVar14[8] << 1;
        if (uVar60 <= uVar50) {
          uVar60 = uVar50;
        }
        uVar50 = 0x1861861;
        if ((uint)piVar14[8] < 0xc30c30) {
          uVar50 = uVar60;
        }
        if (0x1861861 < uVar50) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iVar30 = export::_Znwm(uVar50 * 0xa8);
        uVar41 = uStack_150;
        uStack_150 = 0;
        puVar54 = (undefined8 *)(iVar30 + iVar21 * 0xa8);
        *puVar54 = uVar41;
        auVar6[1] = uStack_147;
        auVar6[0] = uStack_148;
        auVar6[2] = uStack_146;
        auVar6[3] = bStack_145;
        auVar6._4_4_ = iStack_144;
        auVar6._8_8_ = dStack_140;
        *(undefined1 (*) [16])(puVar54 + 1) = auVar6;
        auVar8._8_8_ = uStack_130;
        auVar8._0_8_ = dStack_138;
        *(undefined1 (*) [16])(puVar54 + 3) = auVar8;
        *(char *)(puVar54 + 5) = cStack_128;
        *(undefined8 *)((int)puVar54 + 0x2c) = uStack_124;
        uStack_124 = 0;
        puVar54[9] = uStack_108;
        *(undefined1 (*) [16])(puVar54 + 7) = auStack_118;
        puVar54[10] = uStack_100;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = auStack_118._8_8_;
        uStack_100 = 0;
        auVar70 = SUB1612(auVar4 << 0x40,4);
        memory_copy(0,0,0x50,auStack_f8,puVar54 + 0xb);
        puVar55 = (undefined8 *)*piVar22;
        piVar28 = piVar14 + 7;
        iVar21 = *piVar28;
        puVar56 = puVar55 + iVar21 * 0x15;
        puVar57 = puVar54 + iVar21 * -0x15;
        puVar17 = puVar55;
        puVar25 = puVar57;
        if (iVar21 != 0) {
          do {
            *puVar25 = *puVar17;
            *puVar17 = 0;
            *(undefined1 (*) [16])(puVar25 + 3) = *(undefined1 (*) [16])(puVar17 + 3);
            *(undefined1 (*) [16])(puVar25 + 1) = *(undefined1 (*) [16])(puVar17 + 1);
            *(undefined4 *)(puVar25 + 6) = *(undefined4 *)(puVar17 + 6);
            *(undefined4 *)((int)puVar25 + 0x2c) = *(undefined4 *)((int)puVar17 + 0x2c);
            *(undefined1 *)(puVar25 + 5) = *(undefined1 *)(puVar17 + 5);
            *(undefined4 *)(puVar17 + 6) = 0;
            *(undefined4 *)((int)puVar17 + 0x2c) = 0;
            puVar25[9] = puVar17[9];
            auVar69 = *(undefined1 (*) [16])(puVar17 + 7);
            *(undefined1 (*) [16])(puVar25 + 7) = auVar69;
            auVar70 = auVar69._4_12_;
            *(undefined4 *)((int)puVar25 + 0x54) = *(undefined4 *)((int)puVar17 + 0x54);
            *(undefined4 *)(puVar25 + 10) = *(undefined4 *)(puVar17 + 10);
            *(undefined4 *)((int)puVar17 + 0x54) = 0;
            *(undefined4 *)(puVar17 + 10) = 0;
            memory_copy(0,0,0x50,puVar17 + 0xb,puVar25 + 0xb);
            puVar25 = puVar25 + 0x15;
            puVar17 = puVar17 + 0x15;
          } while (puVar17 != puVar56);
        }
        for (; puVar55 != puVar56; puVar55 = puVar55 + 0x15) {
          piVar35 = *(int **)((int)puVar55 + 0x54);
          if ((piVar35 != (int *)0x0) &&
             (iVar21 = piVar35[1], piVar35[1] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
            iVar21 = piVar35[2];
            if ((iVar21 == 0) || (piVar35[2] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
            }
          }
          piVar35 = *(int **)(puVar55 + 6);
          if ((piVar35 != (int *)0x0) &&
             (iVar21 = piVar35[1], piVar35[1] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
            iVar21 = piVar35[2];
            if ((iVar21 == 0) || (piVar35[2] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
            }
          }
          piVar35 = *(int **)((int)puVar55 + 4);
          if ((piVar35 != (int *)0x0) &&
             (iVar21 = piVar35[1], piVar35[1] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
            iVar21 = piVar35[2];
            if ((iVar21 == 0) || (piVar35[2] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
            }
          }
        }
        *piVar28 = 0;
        iVar21 = *piVar22;
        *piVar28 = ((int)puVar54 + (0xa8 - (int)puVar57)) / 0xa8;
        *piVar22 = (int)puVar57;
        piVar14[8] = uVar50;
        if (iVar21 != 0) {
          unnamed_function_14769(iVar21);
        }
      }
      else {
        puVar54 = (undefined8 *)(*piVar22 + piVar14[7] * 0xa8);
        *(undefined4 *)puVar54 = uVar51;
        *(int *)((int)puVar54 + 4) = iVar21;
        uStack_150 = 0;
        auVar7._8_8_ = uStack_130;
        auVar7._0_8_ = dVar46;
        *(undefined1 (*) [16])(puVar54 + 3) = auVar7;
        auVar5._8_8_ = dVar45;
        auVar5._0_8_ = dVar44;
        *(undefined1 (*) [16])(puVar54 + 1) = auVar5;
        *(int *)(puVar54 + 6) = iVar30;
        *(undefined4 *)((int)puVar54 + 0x2c) = uVar52;
        *(char *)(puVar54 + 5) = cStack_128;
        uStack_124 = 0;
        *(undefined1 (*) [16])(puVar54 + 7) = auStack_118;
        auVar68._8_8_ = auStack_118._8_8_;
        auVar68._0_8_ = uStack_108;
        puVar54[9] = uStack_108;
        auVar70 = auVar68._4_12_;
        *(int *)((int)puVar54 + 0x54) = iVar31;
        *(undefined4 *)(puVar54 + 10) = uVar53;
        uStack_100 = 0;
        memory_copy(0,0,0x50,auStack_f8,puVar54 + 0xb);
      }
      auVar13._4_12_ = auVar70;
      auVar13._0_4_ = 0xa8;
      piVar14[7] = ((int)puVar54 + (0xa8 - piVar14[6])) / 0xa8;
      piVar28 = uStack_100._4_4_;
      if (uStack_100._4_4_ != (int *)0x0) {
        iVar21 = uStack_100._4_4_[1];
        auVar13._0_4_ = 1;
        uStack_100._4_4_[1] = iVar21 + -1;
        if (iVar21 == 0) {
          (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
          iVar21 = piVar28[2];
          if (iVar21 != 0) {
            auVar13._0_4_ = 1;
            piVar28[2] = iVar21 + -1;
            if (iVar21 != 0) goto code_r0x80177b08;
          }
          auVar13._0_4_ = 1;
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
code_r0x80177b08:
      piVar28 = uStack_124._4_4_;
      if (uStack_124._4_4_ != (int *)0x0) {
        iVar21 = uStack_124._4_4_[1];
        auVar13._0_4_ = 1;
        uStack_124._4_4_[1] = iVar21 + -1;
        if (iVar21 == 0) {
          (**(code **)((ulonglong)*(uint *)(*uStack_124._4_4_ + 8) * 4))(uStack_124._4_4_);
          iVar21 = piVar28[2];
          if (iVar21 != 0) {
            auVar13._0_4_ = 1;
            piVar28[2] = iVar21 + -1;
            if (iVar21 != 0) goto code_r0x80177b5d;
          }
          auVar13._0_4_ = 1;
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
code_r0x80177b5d:
      piVar28 = uStack_150._4_4_;
      if (uStack_150._4_4_ != (int *)0x0) {
        iVar21 = uStack_150._4_4_[1];
        auVar13._0_4_ = 1;
        uStack_150._4_4_[1] = iVar21 + -1;
        if (iVar21 == 0) {
          (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uStack_150._4_4_);
          iVar21 = piVar28[2];
          if (iVar21 != 0) {
            auVar13._0_4_ = 1;
            piVar28[2] = iVar21 + -1;
            if (iVar21 != 0) goto code_r0x80177bb5;
          }
          auVar13._0_4_ = 1;
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
code_r0x80177bb5:
      *(int *)(pcVar26 + 0x150) = auVar63._0_4_;
      pcVar26 = pcVar26 + 0x180;
    } while (pcVar26 != pcVar27);
    iVar21 = piVar14[3];
    uStack_8 = 0;
    uStack_10 = 0;
    if (piVar14[4] != 0) {
      auVar63._0_4_ = iVar21 + piVar14[4] * 0x180;
      do {
        iVar30 = *(int *)(iVar21 + 0xa4);
        if (uStack_10._4_4_ == (int *)0x0) {
code_r0x80177cfc:
          iVar31 = piVar14[10];
          uStack_20 = CONCAT44(iVar31,iVar30);
          piVar28 = (int *)uStack_10 + (int)uStack_10._4_4_ * 2;
          uStack_30 = CONCAT44(uStack_30._4_4_,piVar28);
          uStack_148 = SUB41(&uStack_10,0);
          uStack_147 = (undefined1)((uint)&uStack_10 >> 8);
          uStack_146 = (undefined1)((uint)&uStack_10 >> 0x10);
          bStack_145 = (byte)((uint)&uStack_10 >> 0x18);
          uStack_150 = CONCAT44(&uStack_20,&uStack_30);
          if ((int *)uStack_8 == uStack_10._4_4_) {
            unnamed_function_853(&uStack_150);
            piVar28 = (int *)uStack_30;
          }
          else {
            *(ulonglong *)piVar28 = uStack_20;
            piVar28 = piVar28 + 2;
          }
          uStack_10 = CONCAT44((int)piVar28 - (int)(int *)uStack_10 >> 3,(int *)uStack_10);
          iVar30 = *(int *)(iVar21 + 0xa4);
          if (*(int *)(iVar30 + 8) != 0) {
            iVar40 = 0;
            iVar39 = 4;
            uVar50 = 0;
            do {
              uVar60 = piVar14[10];
              iVar18 = piVar14[9];
              piVar28 = (int *)(*(int *)(iVar30 + 4) + iVar39);
              if (piVar14[0xb] == uVar60) {
                uVar61 = uVar60 + 1;
                if (0x1fffffff < uVar61) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar62 = uVar60 << 1;
                if (uVar60 << 1 <= uVar61) {
                  uVar62 = uVar61;
                }
                uVar61 = 0x1fffffff;
                if (uVar60 < 0xfffffff) {
                  uVar61 = uVar62;
                }
                if (0x1fffffff < uVar61) goto code_r0x80179e86;
                iVar30 = export::_Znwm(uVar61 << 3);
                piVar35 = (int *)(iVar30 + uVar60 * 8);
                *piVar35 = piVar28[-1];
                iVar30 = *piVar28;
                piVar35[1] = iVar30;
                if (iVar30 != 0) {
                  *(int *)(iVar30 + 4) = *(int *)(iVar30 + 4) + 1;
                  iVar18 = piVar14[9];
                  uVar60 = piVar14[10];
                }
                iVar30 = uVar60 * 8;
                if (iVar30 != 0) {
                  memory_copy(0,0,iVar30,iVar18,piVar35 + uVar60 * -2);
                }
                piVar14[0xb] = uVar61;
                piVar14[10] = iVar30 + 8 >> 3;
                piVar14[9] = (int)(piVar35 + uVar60 * -2);
                if (iVar18 != 0) {
                  unnamed_function_14769(iVar18);
                }
              }
              else {
                piVar35 = (int *)(uVar60 * 8 + iVar18);
                *piVar35 = piVar28[-1];
                iVar30 = *piVar28;
                piVar35[1] = iVar30;
                if (iVar30 != 0) {
                  *(int *)(iVar30 + 4) = *(int *)(iVar30 + 4) + 1;
                }
              }
              piVar14[10] = (int)piVar35 + (8 - piVar14[9]) >> 3;
              if (uVar50 < *(uint *)(*(int *)(iVar21 + 0xa4) + 0x14)) {
                memory_copy(0,0,0x80,*(int *)(*(int *)(iVar21 + 0xa4) + 0x10) + iVar40,&uStack_150);
              }
              else {
                memory_copy(0,0,0x80,0x1771f8,&uStack_150);
              }
              iVar30 = piVar14[0xc];
              uVar60 = piVar14[0xd];
              if (uVar60 == piVar14[0xe]) {
                uVar61 = uVar60 + 1;
                if (0x1ffffff < uVar61) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar62 = uVar60 << 1;
                if (uVar60 << 1 <= uVar61) {
                  uVar62 = uVar61;
                }
                uVar58 = 0x1ffffff;
                if (uVar60 < 0xffffff) {
                  uVar58 = uVar62;
                }
                if (uVar58 == 0) {
                  iVar18 = 0;
                }
                else {
                  if (0x1ffffff < uVar58) {
code_r0x80179e86:
                    unnamed_function_197();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  iVar18 = export::_Znwm(uVar58 << 7);
                }
                iVar59 = uVar60 * 0x80;
                memory_copy(0,0,0x80,&uStack_150,iVar18 + iVar59);
                if (iVar59 != 0) {
                  memory_copy(0,0,iVar59,iVar30,iVar18);
                }
                piVar14[0xe] = uVar58;
                piVar14[0xd] = uVar61;
                piVar14[0xc] = iVar18;
                if (iVar30 != 0) {
                  unnamed_function_14769(iVar30);
                }
              }
              else {
                memory_copy(0,0,0x80,&uStack_150,iVar30 + uVar60 * 0x80);
                iVar18 = iVar30;
              }
              piVar14[0xd] = (int)(((iVar18 + uVar60 * 0x80) - piVar14[0xc]) + 0x80) >> 7;
              iVar39 = iVar39 + 8;
              iVar40 = iVar40 + 0x80;
              uVar50 = uVar50 + 1;
              iVar30 = *(int *)(iVar21 + 0xa4);
            } while (uVar50 < *(uint *)(iVar30 + 8));
          }
        }
        else {
          uVar60 = (int)uStack_10._4_4_ * 8 - 8;
          uVar50 = (uVar60 >> 3) + 1;
          uVar61 = uVar50 & 3;
          iVar31 = -1;
          piVar28 = (int *)uStack_10;
          if (uVar60 < 0x18) {
code_r0x80177cc4:
            iVar39 = uVar61 << 3;
            do {
              if (iVar30 == *piVar28) {
                iVar31 = piVar28[1];
              }
              piVar28 = piVar28 + 2;
              iVar39 = iVar39 + -8;
            } while (iVar39 != 0);
          }
          else {
            uVar50 = uVar50 & 0x3ffffffc;
            do {
              if (iVar30 == *piVar28) {
                iVar31 = piVar28[1];
              }
              if (iVar30 == piVar28[2]) {
                iVar31 = piVar28[3];
              }
              if (iVar30 == piVar28[4]) {
                iVar31 = piVar28[5];
              }
              if (iVar30 == piVar28[6]) {
                iVar31 = piVar28[7];
              }
              piVar28 = piVar28 + 8;
              uVar50 = uVar50 - 4;
            } while (uVar50 != 0);
            if (uVar61 != 0) goto code_r0x80177cc4;
          }
          if (iVar31 < 0) goto code_r0x80177cfc;
        }
        *(int *)(iVar21 + 0x17c) = iVar31;
        iVar21 = iVar21 + 0x180;
      } while (iVar21 != auVar63._0_4_);
    }
  }
  if ((uint)piVar14[10] < 0x401) {
    if (piVar14[4] != 0) {
      iVar31 = piVar14[4] * 0x180;
      uVar50 = iVar31 - 0x180;
      auVar63._0_4_ = 0;
      iVar30 = 0;
      iVar39 = piVar14[3];
      iVar21 = iVar39;
      if (uVar50 < 0x480) {
code_r0x8017825d:
        do {
          auVar63._0_4_ = *(int *)(iVar21 + 0x90) + auVar63._0_4_;
          iVar30 = *(int *)(iVar21 + 0x174) + iVar30;
          iVar21 = iVar21 + 0x180;
        } while (iVar21 != iVar39 + iVar31);
      }
      else {
        uVar60 = uVar50 / 0x180 + 1;
        uVar61 = uVar60 & 0x1fffffc;
        uVar50 = uVar61;
        auVar69 = (undefined1  [16])0x0;
        auVar13 = (undefined1  [16])0x0;
        do {
          auVar48._0_4_ = *(int *)(iVar21 + 0x90) + auVar69._0_4_;
          auVar48._4_4_ = *(int *)(iVar21 + 0x210) + auVar69._4_4_;
          auVar48._8_4_ = *(int *)(iVar21 + 0x390) + auVar69._8_4_;
          auVar48._12_4_ = *(int *)(iVar21 + 0x510) + auVar69._12_4_;
          auVar49._0_4_ = *(int *)(iVar21 + 0x174) + auVar13._0_4_;
          auVar49._4_4_ = *(int *)(iVar21 + 0x2f4) + auVar13._4_4_;
          auVar49._8_4_ = *(int *)(iVar21 + 0x474) + auVar13._8_4_;
          auVar49._12_4_ = *(int *)(iVar21 + 0x5f4) + auVar13._12_4_;
          iVar21 = iVar21 + 0x600;
          uVar50 = uVar50 - 4;
          auVar69 = auVar48;
          auVar13 = auVar49;
        } while (uVar50 != 0);
        iVar30 = auVar49._0_4_ + auVar49._8_4_ +
                 auVar49._4_4_ +
                 (int)(CONCAT17((char)((uint)auVar49._12_4_ >> 0x18),
                                CONCAT16((char)((uint)auVar49._12_4_ >> 0x10),
                                         CONCAT15((char)((uint)auVar49._12_4_ >> 8),
                                                  CONCAT14((char)auVar49._12_4_,auVar49._8_4_)))) >>
                      0x20);
        auVar63._0_4_ =
             auVar48._0_4_ + auVar48._8_4_ +
             auVar48._4_4_ +
             (int)(CONCAT17((char)((uint)auVar48._12_4_ >> 0x18),
                            CONCAT16((char)((uint)auVar48._12_4_ >> 0x10),
                                     CONCAT15((char)((uint)auVar48._12_4_ >> 8),
                                              CONCAT14((char)auVar48._12_4_,auVar48._8_4_)))) >>
                  0x20);
        iVar21 = iVar39 + uVar61 * 0x180;
        if (uVar61 != uVar60) goto code_r0x8017825d;
      }
      if (iVar30 - 1U < 0x3fffc) {
        piVar14[0x10] = auVar63._0_4_;
        piVar14[0xf] = iVar30;
        bVar2 = true;
        goto code_r0x8017834d;
      }
    }
    bStack_145 = 5;
    uStack_150 = (ulonglong)uStack_150._6_2_ << 0x30;
    uStack_150._0_5_ = CONCAT14(uRam001341dd,uRam001341d9);
    if (cRam001df968 == '\0') {
      uRam001df960 = 0;
      uRam001df954 = 0;
      uRam001df95c = 0x1df960;
      unnamed_function_14685(0x470);
      cRam001df968 = '\x01';
    }
    uRam001df954 = CONCAT44(uRam001df954._4_4_ + 1,(undefined4)uRam001df954);
    unnamed_function_1324(&uStack_150);
    if ((char)bStack_145 < '\0') {
      unnamed_function_14769((undefined8 *)uStack_150);
    }
    bVar2 = false;
  }
  else {
    bStack_145 = 5;
    uStack_150 = (ulonglong)uStack_150._6_2_ << 0x30;
    uStack_150._0_5_ = CONCAT14(uRam0013590d,uRam00135909);
    if (cRam001df968 == '\0') {
      uRam001df960 = 0;
      uRam001df954 = 0;
      uRam001df95c = 0x1df960;
      unnamed_function_14685(0x470);
      cRam001df968 = '\x01';
    }
    uRam001df954 = CONCAT44(uRam001df954._4_4_ + 1,(undefined4)uRam001df954);
    unnamed_function_1324(&uStack_150);
    if ((char)bStack_145 < '\0') {
      unnamed_function_14769((undefined8 *)uStack_150);
    }
    bVar2 = false;
  }
code_r0x8017834d:
  iVar21 = (int)(int *)uStack_10;
  if ((int *)uStack_10 != (int *)0x0) {
    uStack_10 = uStack_10 & 0xffffffff;
    unnamed_function_14769(iVar21);
  }
  dVar44 = import::h::now();
  piVar28 = (int *)0x0;
  dRam001df980 = dRam001df980 + (dVar44 - dVar19);
  if (!bVar2) goto code_r0x8017a6f8;
  iRam001df98c = iRam001df98c + 1;
  auVar63._0_4_ = param1[4];
  iVar30 = param1[0xc3];
  iVar21 = 0;
  piVar35 = (int *)param1[1];
  if (piVar35 != (int *)0x0) {
    iVar21 = *param1;
    piVar35[2] = piVar35[2] + 1;
    piVar28 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar35);
    iVar31 = piVar35[2];
    if ((iVar31 == 0) || (piVar35[2] = iVar31 + -1, iVar31 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
    if (piVar28 == (int *)0x0) {
      iVar21 = 0;
    }
  }
  piVar35 = (int *)export::_Znwm(0xb0);
  *piVar35 = 0x177280;
  piVar35[1] = 0;
  piVar35[2] = 0;
  memory_fill(0,0x90,0,piVar35 + 6);
  puVar15 = (undefined4 *)export::_Znwm(0x3c);
  *puVar15 = 0x17729c;
  *(undefined8 *)(puVar15 + 1) = 0;
  *(undefined1 (*) [16])(puVar15 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar15 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar15 + 0xb) = ZEXT816(0);
  piVar35[0x2b] = (int)puVar15;
  piVar35[5] = (int)param1;
  piVar35[4] = (int)piVar14;
  piVar35[3] = (int)piVar36;
  piVar35[0x2a] = (int)(puVar15 + 3);
  piVar14[1] = piVar14[1] + 1;
  piStack_a8 = piVar35 + 3;
  piStack_a4 = piVar35;
  if (piVar28 == (int *)0x0) {
    piVar35[7] = 0;
    piVar35[6] = iVar21;
  }
  else {
    piVar28[1] = piVar28[1] + 1;
    piVar35[6] = iVar21;
    piVar36 = (int *)piVar35[7];
    piVar35[7] = (int)piVar28;
    if ((piVar36 != (int *)0x0) && (iVar31 = piVar36[1], piVar36[1] = iVar31 + -1, iVar31 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(piVar36);
      iVar31 = piVar36[2];
      if ((iVar31 == 0) || (piVar36[2] = iVar31 + -1, iVar31 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(piVar36);
      }
    }
  }
  puVar15 = (undefined4 *)export::_Znwm(0x14);
  *puVar15 = 0x17a950;
  *(undefined1 (*) [16])(puVar15 + 1) = ZEXT816(0);
  uStack_150 = CONCAT44(puVar15,puVar15 + 3);
  piVar36 = (int *)export::_Znwm(0x28);
  *piVar36 = 0x17a96c;
  piVar36[1] = 0;
  piVar36[2] = 0;
  uVar51 = unnamed_function_3512(piVar36 + 4,2.0);
  piVar37 = (int *)piVar36[5];
  if (piVar37 == (int *)0x0) {
    piVar36[1] = piVar36[1] + 1;
    piVar36[2] = piVar36[2] + 1;
    *(undefined4 *)uVar51 = uVar51;
    piVar36[5] = (int)piVar36;
code_r0x80178652:
    iVar31 = piVar36[1];
    piVar36[1] = iVar31 + -1;
    if (iVar31 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(piVar36);
      iVar31 = piVar36[2];
      if ((iVar31 == 0) || (piVar36[2] = iVar31 + -1, iVar31 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(piVar36);
      }
    }
  }
  else if (piVar37[1] == -1) {
    piVar36[1] = piVar36[1] + 1;
    piVar36[2] = piVar36[2] + 1;
    *(undefined4 *)uVar51 = uVar51;
    piVar36[5] = (int)piVar36;
    iVar31 = piVar37[2];
    if ((iVar31 == 0) || (piVar37[2] = iVar31 + -1, iVar31 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar37 + 0x10) * 4))(piVar37);
    }
    goto code_r0x80178652;
  }
  puVar15[3] = uVar51;
  piVar37 = (int *)puVar15[4];
  puVar15[4] = piVar36;
  if ((piVar37 != (int *)0x0) && (iVar31 = piVar37[1], piVar37[1] = iVar31 + -1, iVar31 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar37 + 8) * 4))(piVar37);
    iVar31 = piVar37[2];
    if ((iVar31 == 0) || (piVar37[2] = iVar31 + -1, iVar31 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar37 + 0x10) * 4))(piVar37);
    }
  }
  piVar36 = (int *)piVar35[9];
  *(ulonglong *)(piVar35 + 8) = uStack_150;
  uStack_150 = 0;
  if ((piVar36 != (int *)0x0) && (iVar31 = piVar36[1], piVar36[1] = iVar31 + -1, iVar31 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(piVar36);
    iVar31 = piVar36[2];
    if ((iVar31 == 0) || (piVar36[2] = iVar31 + -1, iVar31 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(piVar36);
    }
  }
  piVar36 = uStack_150._4_4_;
  if ((uStack_150._4_4_ != (int *)0x0) &&
     (iVar31 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar31 + -1, iVar31 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uStack_150._4_4_);
    iVar31 = piVar36[2];
    if ((iVar31 == 0) || (piVar36[2] = iVar31 + -1, iVar31 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(piVar36);
    }
  }
  dVar19 = *(double *)(param1 + 0xac);
  uStack_148 = 0;
  uStack_147 = 0;
  uStack_146 = 0;
  bStack_145 = 0;
  uStack_150 = 0;
  if (piVar14[7] == 0) {
    uStack_150._4_4_ = (int *)0x0;
    puVar55 = (undefined8 *)0x0;
  }
  else {
    iVar31 = 0;
    uVar50 = 0;
    do {
      if (uVar50 != 0) {
        uVar60 = (CONCAT13(bStack_145,CONCAT12(uStack_146,CONCAT11(uStack_147,uStack_148))) &
                 0x7fffffff) - 1;
        uVar61 = (uint)(char)bStack_145;
        bVar2 = -1 < (int)uVar61;
        if (bVar2) {
          uVar60 = 10;
        }
        uVar62 = (uint)uStack_150._4_4_;
        if (bVar2) {
          uVar62 = uVar61;
        }
        if (uVar60 == uVar62) {
          if (0x7fffffed < (int)uVar60) goto code_r0x8017a6d7;
          uVar58 = uVar60 + 1;
          uVar62 = uVar58;
          if (uVar58 <= uVar60 << 1) {
            uVar62 = uVar60 << 1;
          }
          iVar39 = 0x7ffffff0;
          if (uVar60 < 0x3fffffe8) {
            iVar39 = (uVar62 & 0x7ffffff0) + 0x10;
          }
          iVar40 = export::_Znwm(iVar39);
          if (uVar60 != 0) {
            puVar55 = (undefined8 *)uStack_150;
            if (bVar2) {
              puVar55 = &uStack_150;
            }
            memory_copy(0,0,uVar60,puVar55,iVar40);
          }
          *(undefined1 *)(iVar40 + uVar58) = 0;
          *(undefined1 *)(uVar60 + iVar40) = 0x2c;
          if ((int)uVar61 < 0) {
            unnamed_function_14769((undefined8 *)uStack_150);
          }
          uStack_150 = CONCAT44(uVar58,iVar40);
          bStack_145 = (byte)((uint)iVar39 >> 0x18) | 0x80;
          uStack_148 = (undefined1)iVar39;
          uStack_147 = (undefined1)((uint)iVar39 >> 8);
          uStack_146 = (undefined1)((uint)iVar39 >> 0x10);
        }
        else {
          puVar55 = (undefined8 *)uStack_150;
          if (bVar2) {
            puVar55 = &uStack_150;
          }
          *(undefined1 *)((int)puVar55 + uVar62) = 0x2c;
          iVar39 = uVar62 + 1;
          if ((char)bStack_145 < '\0') {
            uStack_150 = CONCAT44(iVar39,(undefined8 *)uStack_150);
          }
          else {
            bStack_145 = (byte)iVar39 & 0x7f;
          }
          *(undefined1 *)(iVar39 + (int)puVar55) = 0;
        }
      }
      export::_ZNSt3__29to_stringEm(&uStack_30,**(undefined4 **)(*piVar22 + iVar31));
      uVar60 = (uStack_28 & 0x7fffffff) - 1;
      uVar61 = (uint)uStack_28._3_1_;
      bVar2 = -1 < (int)uVar61;
      if (bVar2) {
        uVar60 = 10;
      }
      uVar62 = uStack_30._4_4_;
      if (bVar2) {
        uVar62 = uVar61;
      }
      if (uVar60 == uVar62) {
        if (0x7fffffed < (int)uVar60) goto code_r0x8017a6d7;
        uVar58 = uVar60 + 1;
        uVar62 = uVar58;
        if (uVar58 <= uVar60 << 1) {
          uVar62 = uVar60 << 1;
        }
        uVar38 = 0x7ffffff0;
        if (uVar60 < 0x3fffffe8) {
          uVar38 = (uVar62 & 0x7ffffff0) + 0x10;
        }
        iVar39 = export::_Znwm(uVar38);
        if (uVar60 != 0) {
          puVar55 = (undefined8 *)(int *)uStack_30;
          if (bVar2) {
            puVar55 = &uStack_30;
          }
          memory_copy(0,0,uVar60,puVar55,iVar39);
        }
        *(undefined1 *)(iVar39 + uVar58) = 0;
        *(undefined1 *)(uVar60 + iVar39) = 0x40;
        if ((int)uVar61 < 0) {
          unnamed_function_14769((int *)uStack_30);
        }
        uStack_30 = CONCAT44(uVar58,iVar39);
        uStack_28 = uVar38 | 0x80000000;
      }
      else {
        puVar55 = (undefined8 *)(int *)uStack_30;
        if (bVar2) {
          puVar55 = &uStack_30;
        }
        *(undefined1 *)((int)puVar55 + uVar62) = 0x40;
        iVar39 = uVar62 + 1;
        if ((int)uStack_28 < 0) {
          uStack_30 = CONCAT44(iVar39,(int *)uStack_30);
        }
        else {
          uStack_28 = CONCAT13((char)iVar39,(undefined3)uStack_28) & 0x7fffffff;
        }
        *(undefined1 *)(iVar39 + (int)puVar55) = 0;
      }
      uStack_18 = uStack_28;
      uStack_20 = uStack_30;
      uStack_30 = 0;
      uStack_28 = 0;
      unnamed_function_1196(&uStack_40,*piVar22 + iVar31 + 8);
      uVar60 = (uint)uStack_38._3_1_;
      puVar55 = (undefined8 *)uStack_40;
      if (-1 < (int)uVar60) {
        puVar55 = &uStack_40;
      }
      uVar61 = uStack_40._4_4_;
      if (-1 < (int)uVar60) {
        uVar61 = uVar60;
      }
      iVar39 = (uStack_18 & 0x7fffffff) - 1;
      bVar2 = -1 < uStack_18._3_1_;
      if (bVar2) {
        iVar39 = 10;
      }
      iVar40 = (int)uStack_20._4_4_;
      if (bVar2) {
        iVar40 = (int)uStack_18._3_1_;
      }
      if ((uint)(iVar39 - iVar40) < uVar61) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_20,iVar39,(uVar61 + iVar40) - iVar39,iVar40,iVar40,0,uVar61,puVar55);
      }
      else if (uVar61 != 0) {
        puVar17 = (undefined8 *)(int *)uStack_20;
        if (bVar2) {
          puVar17 = &uStack_20;
        }
        if (uVar61 != 0) {
          memory_copy(0,0,uVar61,puVar55,iVar40 + (int)puVar17);
        }
        iVar40 = uVar61 + iVar40;
        if ((int)uStack_18 < 0) {
          uStack_20 = CONCAT44(iVar40,(int *)uStack_20);
        }
        else {
          uStack_18 = CONCAT13((char)iVar40,(undefined3)uStack_18) & 0x7fffffff;
        }
        *(undefined1 *)(iVar40 + (int)puVar17) = 0;
      }
      uVar60 = uStack_18;
      uVar47 = uStack_20;
      uStack_8 = uStack_18;
      uStack_10 = uStack_20;
      uStack_20 = 0;
      uStack_18 = 0;
      uStack_8._3_1_ = (char)(uVar60 >> 0x18);
      uVar61 = (uint)uStack_8._3_1_;
      puVar55 = (undefined8 *)uVar47;
      if (-1 < (int)uVar61) {
        puVar55 = &uStack_10;
      }
      uStack_10._4_4_ = (int *)(uVar47 >> 0x20);
      uVar62 = (uint)uStack_10._4_4_;
      if (-1 < (int)uVar61) {
        uVar62 = uVar61;
      }
      iVar39 = (CONCAT13(bStack_145,CONCAT12(uStack_146,CONCAT11(uStack_147,uStack_148))) &
               0x7fffffff) - 1;
      bVar2 = -1 < (char)bStack_145;
      if (bVar2) {
        iVar39 = 10;
      }
      iVar40 = (int)uStack_150._4_4_;
      if (bVar2) {
        iVar40 = (int)(char)bStack_145;
      }
      uStack_10 = uVar47;
      uStack_8 = uVar60;
      if ((uint)(iVar39 - iVar40) < uVar62) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_150,iVar39,(uVar62 + iVar40) - iVar39,iVar40,iVar40,0,uVar62,puVar55);
      }
      else if (uVar62 != 0) {
        puVar17 = (undefined8 *)uStack_150;
        if (bVar2) {
          puVar17 = &uStack_150;
        }
        if (uVar62 != 0) {
          memory_copy(0,0,uVar62,puVar55,iVar40 + (int)puVar17);
        }
        iVar40 = uVar62 + iVar40;
        if ((char)bStack_145 < '\0') {
          uStack_150 = CONCAT44(iVar40,(undefined8 *)uStack_150);
        }
        else {
          bStack_145 = (byte)iVar40 & 0x7f;
        }
        *(undefined1 *)(iVar40 + (int)puVar17) = 0;
      }
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((int *)uStack_10);
      }
      if ((int)uStack_38 < 0) {
        unnamed_function_14769((undefined8 *)uStack_40);
      }
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((int *)uStack_20);
      }
      if ((int)uStack_28 < 0) {
        unnamed_function_14769((int *)uStack_30);
      }
      iVar39 = *piVar22;
      iVar40 = *(int *)(iVar39 + iVar31 + 0x20);
      if ((iVar40 != 1) || (*(int *)(iVar39 + iVar31 + 0x24) != 1)) {
        export::_ZNSt3__29to_stringEi(&uStack_40,iVar40);
        puVar16 = (ulonglong *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&uStack_40,0,0x12f853,1);
        uVar47 = *puVar16;
        *puVar16 = 0;
        uVar60 = (uint)puVar16[1];
        *(undefined4 *)(puVar16 + 1) = 0;
        uVar61 = (uVar60 & 0x7fffffff) - 1;
        uStack_28._3_1_ = (char)(uVar60 >> 0x18);
        uVar62 = (uint)uStack_28._3_1_;
        bVar2 = -1 < (int)uVar62;
        if (bVar2) {
          uVar61 = 10;
        }
        uStack_30._4_4_ = (uint)(uVar47 >> 0x20);
        uVar58 = uStack_30._4_4_;
        if (bVar2) {
          uVar58 = uVar62;
        }
        uStack_30 = uVar47;
        uStack_28 = uVar60;
        if (uVar61 == uVar58) {
          if (0x7fffffed < (int)uVar61) goto code_r0x8017a6d7;
          uVar58 = uVar61 + 1;
          uVar60 = uVar58;
          if (uVar58 <= uVar61 << 1) {
            uVar60 = uVar61 << 1;
          }
          uVar38 = 0x7ffffff0;
          if (uVar61 < 0x3fffffe8) {
            uVar38 = (uVar60 & 0x7ffffff0) + 0x10;
          }
          iVar39 = export::_Znwm(uVar38);
          if (uVar61 != 0) {
            puVar55 = (undefined8 *)(int *)uStack_30;
            if (bVar2) {
              puVar55 = &uStack_30;
            }
            memory_copy(0,0,uVar61,puVar55,iVar39);
          }
          *(undefined1 *)(iVar39 + uVar58) = 0;
          *(undefined1 *)(uVar61 + iVar39) = 0x78;
          if ((int)uVar62 < 0) {
            unnamed_function_14769((int *)uStack_30);
          }
          uStack_30 = CONCAT44(uVar58,iVar39);
          uStack_28 = uVar38 | 0x80000000;
        }
        else {
          uStack_30._0_4_ = (int *)uVar47;
          puVar55 = (undefined8 *)(int *)uStack_30;
          if (bVar2) {
            puVar55 = &uStack_30;
          }
          *(undefined1 *)((int)puVar55 + uVar58) = 0x78;
          iVar39 = uVar58 + 1;
          if ((int)uStack_28 < 0) {
            uStack_30 = CONCAT44(iVar39,(int *)uStack_30);
          }
          else {
            uStack_28 = CONCAT13((char)iVar39,(undefined3)uStack_28) & 0x7fffffff;
          }
          *(undefined1 *)(iVar39 + (int)puVar55) = 0;
        }
        uStack_18 = uStack_28;
        uStack_20 = uStack_30;
        uStack_30 = 0;
        uStack_28 = 0;
        export::_ZNSt3__29to_stringEi(&uStack_50,*(undefined4 *)(*piVar22 + iVar31 + 0x24));
        uVar60 = (uint)uStack_48._3_1_;
        puVar55 = (undefined8 *)uStack_50;
        if (-1 < (int)uVar60) {
          puVar55 = &uStack_50;
        }
        uVar61 = uStack_50._4_4_;
        if (-1 < (int)uVar60) {
          uVar61 = uVar60;
        }
        iVar39 = (uStack_18 & 0x7fffffff) - 1;
        bVar2 = -1 < uStack_18._3_1_;
        if (bVar2) {
          iVar39 = 10;
        }
        iVar40 = (int)uStack_20._4_4_;
        if (bVar2) {
          iVar40 = (int)uStack_18._3_1_;
        }
        if ((uint)(iVar39 - iVar40) < uVar61) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_20,iVar39,(uVar61 + iVar40) - iVar39,iVar40,iVar40,0,uVar61,puVar55);
        }
        else if (uVar61 != 0) {
          puVar17 = (undefined8 *)(int *)uStack_20;
          if (bVar2) {
            puVar17 = &uStack_20;
          }
          if (uVar61 != 0) {
            memory_copy(0,0,uVar61,puVar55,iVar40 + (int)puVar17);
          }
          iVar40 = uVar61 + iVar40;
          if ((int)uStack_18 < 0) {
            uStack_20 = CONCAT44(iVar40,(int *)uStack_20);
          }
          else {
            uStack_18 = CONCAT13((char)iVar40,(undefined3)uStack_18) & 0x7fffffff;
          }
          *(undefined1 *)(iVar40 + (int)puVar17) = 0;
        }
        uVar60 = uStack_18;
        uVar47 = uStack_20;
        uStack_8 = uStack_18;
        uStack_10 = uStack_20;
        uStack_20 = 0;
        uStack_18 = 0;
        uStack_8._3_1_ = (char)(uVar60 >> 0x18);
        uVar61 = (uint)uStack_8._3_1_;
        puVar55 = (undefined8 *)uVar47;
        if (-1 < (int)uVar61) {
          puVar55 = &uStack_10;
        }
        uStack_10._4_4_ = (int *)(uVar47 >> 0x20);
        uVar62 = (uint)uStack_10._4_4_;
        if (-1 < (int)uVar61) {
          uVar62 = uVar61;
        }
        iVar39 = (CONCAT13(bStack_145,CONCAT12(uStack_146,CONCAT11(uStack_147,uStack_148))) &
                 0x7fffffff) - 1;
        bVar2 = -1 < (char)bStack_145;
        if (bVar2) {
          iVar39 = 10;
        }
        iVar40 = (int)uStack_150._4_4_;
        if (bVar2) {
          iVar40 = (int)(char)bStack_145;
        }
        uStack_10 = uVar47;
        uStack_8 = uVar60;
        if ((uint)(iVar39 - iVar40) < uVar62) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_150,iVar39,(uVar62 + iVar40) - iVar39,iVar40,iVar40,0,uVar62,puVar55);
        }
        else if (uVar62 != 0) {
          puVar17 = (undefined8 *)uStack_150;
          if (bVar2) {
            puVar17 = &uStack_150;
          }
          if (uVar62 != 0) {
            memory_copy(0,0,uVar62,puVar55,iVar40 + (int)puVar17);
          }
          iVar40 = uVar62 + iVar40;
          if ((char)bStack_145 < '\0') {
            uStack_150 = CONCAT44(iVar40,(undefined8 *)uStack_150);
          }
          else {
            bStack_145 = (byte)iVar40 & 0x7f;
          }
          *(undefined1 *)(iVar40 + (int)puVar17) = 0;
        }
        if ((int)uStack_8 < 0) {
          unnamed_function_14769((int *)uStack_10);
        }
        if ((int)uStack_48 < 0) {
          unnamed_function_14769((undefined8 *)uStack_50);
        }
        if ((int)uStack_18 < 0) {
          unnamed_function_14769((int *)uStack_20);
        }
        if ((int)uStack_38 < 0) {
          unnamed_function_14769((undefined8 *)uStack_40);
        }
        iVar39 = *piVar22;
      }
      iVar39 = iVar31 + iVar39;
      if (*(char *)(iVar39 + 0x28) == '\x01') {
        export::_ZNSt3__29to_stringEm(&uStack_40,**(undefined4 **)(iVar39 + 0x2c));
        puVar16 = (ulonglong *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&uStack_40,0,0x147b26,1);
        uVar47 = *puVar16;
        *puVar16 = 0;
        uVar60 = (uint)puVar16[1];
        *(undefined4 *)(puVar16 + 1) = 0;
        uVar61 = (uVar60 & 0x7fffffff) - 1;
        uStack_28._3_1_ = (char)(uVar60 >> 0x18);
        uVar62 = (uint)uStack_28._3_1_;
        bVar2 = -1 < (int)uVar62;
        if (bVar2) {
          uVar61 = 10;
        }
        uStack_30._4_4_ = (uint)(uVar47 >> 0x20);
        uVar58 = uStack_30._4_4_;
        if (bVar2) {
          uVar58 = uVar62;
        }
        uStack_30 = uVar47;
        uStack_28 = uVar60;
        if (uVar61 == uVar58) {
          if (0x7fffffed < (int)uVar61) goto code_r0x8017a6d7;
          uVar58 = uVar61 + 1;
          uVar60 = uVar58;
          if (uVar58 <= uVar61 << 1) {
            uVar60 = uVar61 << 1;
          }
          uVar38 = 0x7ffffff0;
          if (uVar61 < 0x3fffffe8) {
            uVar38 = (uVar60 & 0x7ffffff0) + 0x10;
          }
          iVar40 = export::_Znwm(uVar38);
          if (uVar61 != 0) {
            puVar55 = (undefined8 *)(int *)uStack_30;
            if (bVar2) {
              puVar55 = &uStack_30;
            }
            memory_copy(0,0,uVar61,puVar55,iVar40);
          }
          *(undefined1 *)(iVar40 + uVar58) = 0;
          *(undefined1 *)(uVar61 + iVar40) = 0x40;
          if ((int)uVar62 < 0) {
            unnamed_function_14769((int *)uStack_30);
          }
          uStack_30 = CONCAT44(uVar58,iVar40);
          uStack_28 = uVar38 | 0x80000000;
        }
        else {
          uStack_30._0_4_ = (int *)uVar47;
          puVar55 = (undefined8 *)(int *)uStack_30;
          if (bVar2) {
            puVar55 = &uStack_30;
          }
          *(undefined1 *)((int)puVar55 + uVar58) = 0x40;
          iVar40 = uVar58 + 1;
          if ((int)uStack_28 < 0) {
            uStack_30 = CONCAT44(iVar40,(int *)uStack_30);
          }
          else {
            uStack_28 = CONCAT13((char)iVar40,(undefined3)uStack_28) & 0x7fffffff;
          }
          *(undefined1 *)(iVar40 + (int)puVar55) = 0;
        }
        uStack_18 = uStack_28;
        uStack_20 = uStack_30;
        uStack_30 = 0;
        uStack_28 = 0;
        unnamed_function_1196(&uStack_50,iVar39 + 0x38);
        uVar60 = (uint)uStack_48._3_1_;
        puVar55 = (undefined8 *)uStack_50;
        if (-1 < (int)uVar60) {
          puVar55 = &uStack_50;
        }
        uVar61 = uStack_50._4_4_;
        if (-1 < (int)uVar60) {
          uVar61 = uVar60;
        }
        iVar40 = (uStack_18 & 0x7fffffff) - 1;
        bVar2 = -1 < uStack_18._3_1_;
        if (bVar2) {
          iVar40 = 10;
        }
        iVar18 = (int)uStack_20._4_4_;
        if (bVar2) {
          iVar18 = (int)uStack_18._3_1_;
        }
        if ((uint)(iVar40 - iVar18) < uVar61) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_20,iVar40,(uVar61 + iVar18) - iVar40,iVar18,iVar18,0,uVar61,puVar55);
        }
        else if (uVar61 != 0) {
          puVar17 = (undefined8 *)(int *)uStack_20;
          if (bVar2) {
            puVar17 = &uStack_20;
          }
          if (uVar61 != 0) {
            memory_copy(0,0,uVar61,puVar55,iVar18 + (int)puVar17);
          }
          iVar18 = uVar61 + iVar18;
          if ((int)uStack_18 < 0) {
            uStack_20 = CONCAT44(iVar18,(int *)uStack_20);
          }
          else {
            uStack_18 = CONCAT13((char)iVar18,(undefined3)uStack_18) & 0x7fffffff;
          }
          *(undefined1 *)(iVar18 + (int)puVar17) = 0;
        }
        uVar60 = uStack_18;
        uVar47 = uStack_20;
        uStack_8 = uStack_18;
        uStack_10 = uStack_20;
        uStack_20 = 0;
        uStack_18 = 0;
        uStack_8._3_1_ = (char)(uVar60 >> 0x18);
        uVar61 = (uint)uStack_8._3_1_;
        puVar55 = (undefined8 *)uVar47;
        if (-1 < (int)uVar61) {
          puVar55 = &uStack_10;
        }
        uStack_10._4_4_ = (int *)(uVar47 >> 0x20);
        uVar62 = (uint)uStack_10._4_4_;
        if (-1 < (int)uVar61) {
          uVar62 = uVar61;
        }
        iVar40 = (CONCAT13(bStack_145,CONCAT12(uStack_146,CONCAT11(uStack_147,uStack_148))) &
                 0x7fffffff) - 1;
        bVar2 = -1 < (char)bStack_145;
        if (bVar2) {
          iVar40 = 10;
        }
        iVar18 = (int)uStack_150._4_4_;
        if (bVar2) {
          iVar18 = (int)(char)bStack_145;
        }
        uStack_10 = uVar47;
        uStack_8 = uVar60;
        if ((uint)(iVar40 - iVar18) < uVar62) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_150,iVar40,(uVar62 + iVar18) - iVar40,iVar18,iVar18,0,uVar62,puVar55);
        }
        else if (uVar62 != 0) {
          puVar17 = (undefined8 *)uStack_150;
          if (bVar2) {
            puVar17 = &uStack_150;
          }
          if (uVar62 != 0) {
            memory_copy(0,0,uVar62,puVar55,iVar18 + (int)puVar17);
          }
          iVar18 = uVar62 + iVar18;
          if ((char)bStack_145 < '\0') {
            uStack_150 = CONCAT44(iVar18,(undefined8 *)uStack_150);
          }
          else {
            bStack_145 = (byte)iVar18 & 0x7f;
          }
          *(undefined1 *)(iVar18 + (int)puVar17) = 0;
        }
        if ((int)uStack_8 < 0) {
          unnamed_function_14769((int *)uStack_10);
        }
        if ((int)uStack_48 < 0) {
          unnamed_function_14769((undefined8 *)uStack_50);
        }
        if ((int)uStack_18 < 0) {
          unnamed_function_14769((int *)uStack_20);
        }
        if ((int)uStack_38 < 0) {
          unnamed_function_14769((undefined8 *)uStack_40);
        }
        if (*(undefined4 **)(iVar39 + 0x50) != (undefined4 *)0x0) {
          export::_ZNSt3__29to_stringEm(auStack_7c,**(undefined4 **)(iVar39 + 0x50));
          puVar16 = (ulonglong *)
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                              (auStack_7c,0,0x13d233,1);
          uVar47 = *puVar16;
          *puVar16 = 0;
          uVar60 = (uint)puVar16[1];
          *(undefined4 *)(puVar16 + 1) = 0;
          uVar61 = (uVar60 & 0x7fffffff) - 1;
          uStack_68._3_1_ = (char)(uVar60 >> 0x18);
          uVar62 = (uint)uStack_68._3_1_;
          bVar2 = -1 < (int)uVar62;
          if (bVar2) {
            uVar61 = 10;
          }
          uStack_70._4_4_ = (uint)(uVar47 >> 0x20);
          uVar58 = uStack_70._4_4_;
          if (bVar2) {
            uVar58 = uVar62;
          }
          uStack_70 = uVar47;
          uStack_68 = uVar60;
          if (uVar61 == uVar58) {
            if (0x7fffffed < (int)uVar61) goto code_r0x8017a6d7;
            uVar58 = uVar61 + 1;
            uVar60 = uVar58;
            if (uVar58 <= uVar61 << 1) {
              uVar60 = uVar61 << 1;
            }
            uVar38 = 0x7ffffff0;
            if (uVar61 < 0x3fffffe8) {
              uVar38 = (uVar60 & 0x7ffffff0) + 0x10;
            }
            iVar40 = export::_Znwm(uVar38);
            if (uVar61 != 0) {
              puVar55 = (undefined8 *)uStack_70;
              if (bVar2) {
                puVar55 = &uStack_70;
              }
              memory_copy(0,0,uVar61,puVar55,iVar40);
            }
            *(undefined1 *)(iVar40 + uVar58) = 0;
            *(undefined1 *)(uVar61 + iVar40) = 0x40;
            if ((int)uVar62 < 0) {
              unnamed_function_14769((undefined8 *)uStack_70);
            }
            uStack_70 = CONCAT44(uVar58,iVar40);
            uStack_68 = uVar38 | 0x80000000;
          }
          else {
            uStack_70._0_4_ = (undefined8 *)uVar47;
            puVar55 = (undefined8 *)uStack_70;
            if (bVar2) {
              puVar55 = &uStack_70;
            }
            *(undefined1 *)((int)puVar55 + uVar58) = 0x40;
            iVar40 = uVar58 + 1;
            if ((int)uStack_68 < 0) {
              uStack_70 = CONCAT44(iVar40,(undefined8 *)uStack_70);
            }
            else {
              uStack_68 = CONCAT13((char)iVar40,(undefined3)uStack_68) & 0x7fffffff;
            }
            *(undefined1 *)(iVar40 + (int)puVar55) = 0;
          }
          uStack_58 = uStack_68;
          uStack_60 = uStack_70;
          uStack_70 = 0;
          uStack_68 = 0;
          unnamed_function_1196(&pppppppuStack_88,iVar39 + 0x58);
          uVar60 = uStack_84;
          pppppppuVar9 = pppppppuStack_88;
          if (-1 < cStack_7d) {
            uVar60 = (int)cStack_7d;
            pppppppuVar9 = &pppppppuStack_88;
          }
          iVar40 = (uStack_58 & 0x7fffffff) - 1;
          bVar2 = -1 < uStack_58._3_1_;
          if (bVar2) {
            iVar40 = 10;
          }
          iVar18 = uStack_60._4_4_;
          if (bVar2) {
            iVar18 = (int)uStack_58._3_1_;
          }
          if ((uint)(iVar40 - iVar18) < uVar60) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_60,iVar40,(uVar60 + iVar18) - iVar40,iVar18,iVar18,0,uVar60,
                       pppppppuVar9);
          }
          else if (uVar60 != 0) {
            puVar55 = (undefined8 *)uStack_60;
            if (bVar2) {
              puVar55 = &uStack_60;
            }
            if (uVar60 != 0) {
              memory_copy(0,0,uVar60,pppppppuVar9,iVar18 + (int)puVar55);
            }
            iVar18 = uVar60 + iVar18;
            if ((int)uStack_58 < 0) {
              uStack_60 = CONCAT44(iVar18,(undefined8 *)uStack_60);
            }
            else {
              uStack_58 = CONCAT13((char)iVar18,(undefined3)uStack_58) & 0x7fffffff;
            }
            *(undefined1 *)(iVar18 + (int)puVar55) = 0;
          }
          uVar60 = uStack_58;
          uVar47 = uStack_60;
          uStack_48 = uStack_58;
          uStack_50 = uStack_60;
          uStack_60 = 0;
          uStack_58 = 0;
          uVar61 = (uVar60 & 0x7fffffff) - 1;
          uStack_48._3_1_ = (char)(uVar60 >> 0x18);
          uVar62 = (uint)uStack_48._3_1_;
          bVar2 = -1 < (int)uVar62;
          if (bVar2) {
            uVar61 = 10;
          }
          uStack_50._4_4_ = (uint)(uVar47 >> 0x20);
          uVar58 = uStack_50._4_4_;
          if (bVar2) {
            uVar58 = uVar62;
          }
          uStack_50 = uVar47;
          uStack_48 = uVar60;
          if (uVar61 == uVar58) {
            if (0x7fffffed < (int)uVar61) goto code_r0x8017a6d7;
            uVar58 = uVar61 + 1;
            uVar60 = uVar58;
            if (uVar58 <= uVar61 << 1) {
              uVar60 = uVar61 << 1;
            }
            uVar38 = 0x7ffffff0;
            if (uVar61 < 0x3fffffe8) {
              uVar38 = (uVar60 & 0x7ffffff0) + 0x10;
            }
            iVar40 = export::_Znwm(uVar38);
            if (uVar61 != 0) {
              puVar55 = (undefined8 *)uStack_50;
              if (bVar2) {
                puVar55 = &uStack_50;
              }
              memory_copy(0,0,uVar61,puVar55,iVar40);
            }
            *(undefined1 *)(iVar40 + uVar58) = 0;
            *(undefined1 *)(uVar61 + iVar40) = 0x40;
            if ((int)uVar62 < 0) {
              unnamed_function_14769((undefined8 *)uStack_50);
            }
            uStack_50 = CONCAT44(uVar58,iVar40);
            uStack_48 = uVar38 | 0x80000000;
          }
          else {
            uStack_50._0_4_ = (undefined8 *)uVar47;
            puVar55 = (undefined8 *)uStack_50;
            if (bVar2) {
              puVar55 = &uStack_50;
            }
            *(undefined1 *)((int)puVar55 + uVar58) = 0x40;
            iVar40 = uVar58 + 1;
            if ((int)uStack_48 < 0) {
              uStack_50 = CONCAT44(iVar40,(undefined8 *)uStack_50);
            }
            else {
              uStack_48 = CONCAT13((char)iVar40,(undefined3)uStack_48) & 0x7fffffff;
            }
            *(undefined1 *)(iVar40 + (int)puVar55) = 0;
          }
          uStack_38 = uStack_48;
          uStack_40 = uStack_50;
          uStack_50 = 0;
          uStack_48 = 0;
          unnamed_function_1196(&pppppppuStack_94,iVar39 + 0x70);
          uVar60 = uStack_90;
          pppppppuVar9 = pppppppuStack_94;
          if (-1 < cStack_89) {
            uVar60 = (int)cStack_89;
            pppppppuVar9 = &pppppppuStack_94;
          }
          iVar40 = (uStack_38 & 0x7fffffff) - 1;
          bVar2 = -1 < uStack_38._3_1_;
          if (bVar2) {
            iVar40 = 10;
          }
          iVar18 = uStack_40._4_4_;
          if (bVar2) {
            iVar18 = (int)uStack_38._3_1_;
          }
          if ((uint)(iVar40 - iVar18) < uVar60) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_40,iVar40,(uVar60 + iVar18) - iVar40,iVar18,iVar18,0,uVar60,
                       pppppppuVar9);
          }
          else if (uVar60 != 0) {
            puVar55 = (undefined8 *)uStack_40;
            if (bVar2) {
              puVar55 = &uStack_40;
            }
            if (uVar60 != 0) {
              memory_copy(0,0,uVar60,pppppppuVar9,iVar18 + (int)puVar55);
            }
            iVar18 = uVar60 + iVar18;
            if ((int)uStack_38 < 0) {
              uStack_40 = CONCAT44(iVar18,(undefined8 *)uStack_40);
            }
            else {
              uStack_38 = CONCAT13((char)iVar18,(undefined3)uStack_38) & 0x7fffffff;
            }
            *(undefined1 *)(iVar18 + (int)puVar55) = 0;
          }
          uVar60 = uStack_38;
          uVar47 = uStack_40;
          uStack_28 = uStack_38;
          uStack_30 = uStack_40;
          uStack_40 = 0;
          uStack_38 = 0;
          uVar61 = (uVar60 & 0x7fffffff) - 1;
          uStack_28._3_1_ = (char)(uVar60 >> 0x18);
          uVar62 = (uint)uStack_28._3_1_;
          bVar2 = -1 < (int)uVar62;
          if (bVar2) {
            uVar61 = 10;
          }
          uStack_30._4_4_ = (uint)(uVar47 >> 0x20);
          uVar58 = uStack_30._4_4_;
          if (bVar2) {
            uVar58 = uVar62;
          }
          uStack_30 = uVar47;
          uStack_28 = uVar60;
          if (uVar61 == uVar58) {
            if (0x7fffffed < (int)uVar61) goto code_r0x8017a6d7;
            uVar58 = uVar61 + 1;
            uVar60 = uVar58;
            if (uVar58 <= uVar61 << 1) {
              uVar60 = uVar61 << 1;
            }
            uVar38 = 0x7ffffff0;
            if (uVar61 < 0x3fffffe8) {
              uVar38 = (uVar60 & 0x7ffffff0) + 0x10;
            }
            iVar40 = export::_Znwm(uVar38);
            if (uVar61 != 0) {
              puVar55 = (undefined8 *)(int *)uStack_30;
              if (bVar2) {
                puVar55 = &uStack_30;
              }
              memory_copy(0,0,uVar61,puVar55,iVar40);
            }
            *(undefined1 *)(iVar40 + uVar58) = 0;
            *(undefined1 *)(uVar61 + iVar40) = 0x40;
            if ((int)uVar62 < 0) {
              unnamed_function_14769((int *)uStack_30);
            }
            uStack_30 = CONCAT44(uVar58,iVar40);
            uStack_28 = uVar38 | 0x80000000;
          }
          else {
            uStack_30._0_4_ = (int *)uVar47;
            puVar55 = (undefined8 *)(int *)uStack_30;
            if (bVar2) {
              puVar55 = &uStack_30;
            }
            *(undefined1 *)((int)puVar55 + uVar58) = 0x40;
            iVar40 = uVar58 + 1;
            if ((int)uStack_28 < 0) {
              uStack_30 = CONCAT44(iVar40,(int *)uStack_30);
            }
            else {
              uStack_28 = CONCAT13((char)iVar40,(undefined3)uStack_28) & 0x7fffffff;
            }
            *(undefined1 *)(iVar40 + (int)puVar55) = 0;
          }
          uStack_18 = uStack_28;
          uStack_20 = uStack_30;
          uStack_30 = 0;
          uStack_28 = 0;
          unnamed_function_1195(&pppppppuStack_a0,*(double *)(iVar39 + 0x88));
          uVar60 = uStack_9c;
          pppppppuVar9 = pppppppuStack_a0;
          if (-1 < cStack_95) {
            uVar60 = (int)cStack_95;
            pppppppuVar9 = &pppppppuStack_a0;
          }
          iVar39 = (uStack_18 & 0x7fffffff) - 1;
          bVar2 = -1 < uStack_18._3_1_;
          if (bVar2) {
            iVar39 = 10;
          }
          iVar40 = (int)uStack_20._4_4_;
          if (bVar2) {
            iVar40 = (int)uStack_18._3_1_;
          }
          if ((uint)(iVar39 - iVar40) < uVar60) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_20,iVar39,(uVar60 + iVar40) - iVar39,iVar40,iVar40,0,uVar60,
                       pppppppuVar9);
          }
          else if (uVar60 != 0) {
            puVar55 = (undefined8 *)(int *)uStack_20;
            if (bVar2) {
              puVar55 = &uStack_20;
            }
            if (uVar60 != 0) {
              memory_copy(0,0,uVar60,pppppppuVar9,iVar40 + (int)puVar55);
            }
            iVar40 = uVar60 + iVar40;
            if ((int)uStack_18 < 0) {
              uStack_20 = CONCAT44(iVar40,(int *)uStack_20);
            }
            else {
              uStack_18 = CONCAT13((char)iVar40,(undefined3)uStack_18) & 0x7fffffff;
            }
            *(undefined1 *)(iVar40 + (int)puVar55) = 0;
          }
          uVar60 = uStack_18;
          uVar47 = uStack_20;
          uStack_8 = uStack_18;
          uStack_10 = uStack_20;
          uStack_20 = 0;
          uStack_18 = 0;
          uStack_8._3_1_ = (char)(uVar60 >> 0x18);
          uVar61 = (uint)uStack_8._3_1_;
          puVar55 = (undefined8 *)uVar47;
          if (-1 < (int)uVar61) {
            puVar55 = &uStack_10;
          }
          uStack_10._4_4_ = (int *)(uVar47 >> 0x20);
          uVar62 = (uint)uStack_10._4_4_;
          if (-1 < (int)uVar61) {
            uVar62 = uVar61;
          }
          iVar39 = (CONCAT13(bStack_145,CONCAT12(uStack_146,CONCAT11(uStack_147,uStack_148))) &
                   0x7fffffff) - 1;
          bVar2 = -1 < (char)bStack_145;
          if (bVar2) {
            iVar39 = 10;
          }
          iVar40 = (int)uStack_150._4_4_;
          if (bVar2) {
            iVar40 = (int)(char)bStack_145;
          }
          uStack_10 = uVar47;
          uStack_8 = uVar60;
          if ((uint)(iVar39 - iVar40) < uVar62) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_150,iVar39,(uVar62 + iVar40) - iVar39,iVar40,iVar40,0,uVar62,puVar55)
            ;
          }
          else if (uVar62 != 0) {
            puVar17 = (undefined8 *)uStack_150;
            if (bVar2) {
              puVar17 = &uStack_150;
            }
            if (uVar62 != 0) {
              memory_copy(0,0,uVar62,puVar55,iVar40 + (int)puVar17);
            }
            iVar40 = uVar62 + iVar40;
            if ((char)bStack_145 < '\0') {
              uStack_150 = CONCAT44(iVar40,(undefined8 *)uStack_150);
            }
            else {
              bStack_145 = (byte)iVar40 & 0x7f;
            }
            *(undefined1 *)(iVar40 + (int)puVar17) = 0;
          }
          if ((int)uStack_8 < 0) {
            unnamed_function_14769((int *)uStack_10);
          }
          if (cStack_95 < '\0') {
            unnamed_function_14769(pppppppuStack_a0);
          }
          if ((int)uStack_18 < 0) {
            unnamed_function_14769((int *)uStack_20);
          }
          if (cStack_89 < '\0') {
            unnamed_function_14769(pppppppuStack_94);
          }
          if ((int)uStack_38 < 0) {
            unnamed_function_14769((undefined8 *)uStack_40);
          }
          if (cStack_7d < '\0') {
            unnamed_function_14769(pppppppuStack_88);
          }
          if ((int)uStack_58 < 0) {
            unnamed_function_14769((undefined8 *)uStack_60);
          }
          if (cStack_71 < '\0') {
            unnamed_function_14769(auStack_7c[0]);
          }
        }
      }
      iVar31 = iVar31 + 0xa8;
      uVar50 = uVar50 + 1;
    } while (uVar50 < (uint)piVar14[7]);
    puVar55 = (undefined8 *)uStack_150;
  }
  bVar10 = bStack_145;
  uVar50 = (uint)uStack_150._4_4_;
  if (-1 < (char)bStack_145) {
    uVar50 = (uint)bStack_145;
  }
  uVar60 = uVar50 + 1;
  if (0x7fffffee < uVar60) {
code_r0x8017a6d7:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar60 < 0xb) {
    uStack_8 = CONCAT13((char)uVar60,(undefined3)uStack_8);
    puVar17 = &uStack_10;
  }
  else {
    puVar17 = (undefined8 *)export::_Znwm((uVar60 & 0x7ffffff0) + 0x10);
    uStack_8 = (uVar60 & 0x7ffffff0) + 0x80000010;
    uStack_10 = CONCAT44(uVar60,puVar17);
  }
  if (uVar50 != 0) {
    if (-1 < (char)bVar10) {
      puVar55 = &uStack_150;
    }
    memory_copy(0,0,uVar50,puVar55,puVar17);
  }
  *(undefined2 *)((int)puVar17 + uVar50) = 0x7c;
  unnamed_function_1195(&uStack_20,dVar19);
  uVar50 = (uint)uStack_18._3_1_;
  puVar55 = (undefined8 *)(int *)uStack_20;
  if (-1 < (int)uVar50) {
    puVar55 = &uStack_20;
  }
  uVar60 = (uint)uStack_20._4_4_;
  if (-1 < (int)uVar50) {
    uVar60 = uVar50;
  }
  iVar31 = (uStack_8 & 0x7fffffff) - 1;
  iVar39 = (int)uStack_8._3_1_;
  if (-1 < iVar39) {
    iVar31 = 10;
  }
  iVar40 = (int)uStack_10._4_4_;
  if (-1 < iVar39) {
    iVar40 = iVar39;
  }
  if ((uint)(iVar31 - iVar40) < uVar60) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar31,(uVar60 + iVar40) - iVar31,iVar40,iVar40,0,uVar60,puVar55);
  }
  else if (uVar60 != 0) {
    puVar17 = (undefined8 *)(int *)uStack_10;
    if (-1 < iVar39) {
      puVar17 = &uStack_10;
    }
    if (uVar60 != 0) {
      memory_copy(0,0,uVar60,puVar55,iVar40 + (int)puVar17);
    }
    iVar40 = uVar60 + iVar40;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar40,(int *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar40,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar40 + (int)puVar17) = 0;
  }
  uVar50 = uStack_8;
  iVar39 = (int)uStack_10._4_4_;
  iVar31 = (int)(int *)uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((int *)uStack_20);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((int *)uStack_10);
    }
  }
  if ((char)bStack_145 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_150);
  }
  if (*(char *)((int)piVar35 + 0x33) < '\0') {
    unnamed_function_14769(piVar35[10]);
  }
  piVar35[0xc] = uVar50;
  piVar35[0xb] = iVar39;
  piVar35[10] = iVar31;
  pcVar26 = (char *)piVar35[0x2a];
  piVar36 = (int *)piVar35[0x2b];
  if (piVar36 != (int *)0x0) {
    piVar36[1] = piVar36[1] + 1;
  }
  if (cRam001df99c == '\0') {
    unnamed_function_14685(0x471);
    cRam001df99c = '\x01';
  }
  if (iRam001df994 != 0) {
    iVar39 = iRam001df994 * 0x14;
    iVar40 = (int)*(char *)((int)piVar35 + 0x33);
    piVar22 = piRam001df990;
    iVar31 = piVar35[0xb];
    if (-1 < iVar40) {
      iVar31 = iVar40;
    }
    do {
      iVar59 = (int)*(char *)((int)piVar22 + 0xb);
      iVar18 = piVar22[1];
      if (-1 < iVar59) {
        iVar18 = iVar59;
      }
      if (iVar18 == iVar31) {
        piVar37 = (int *)*piVar22;
        if (-1 < iVar59) {
          piVar37 = piVar22;
        }
        param2 = (int *)piVar35[10];
        if (-1 < iVar40) {
          param2 = piVar35 + 10;
        }
        iVar18 = unnamed_function_14743(piVar37,param2,iVar31);
        if (iVar18 == 0) {
          iVar39 = piVar22[3];
          iVar31 = piVar22[4];
          if (iVar31 == 0) {
            iVar31 = 0;
          }
          else {
            *(int *)(iVar31 + 4) = *(int *)(iVar31 + 4) + 1;
          }
          goto code_r0x8017a1de;
        }
      }
      piVar22 = piVar22 + 5;
      iVar39 = iVar39 + -0x14;
    } while (iVar39 != 0);
  }
  iVar31 = 0;
  iVar39 = 0;
code_r0x8017a1de:
  piVar35[0xd] = iVar39;
  piVar22 = (int *)piVar35[0xe];
  piVar35[0xe] = iVar31;
  if (piVar22 != (int *)0x0) {
    iVar31 = piVar22[1];
    piVar22[1] = iVar31 + -1;
    if (iVar31 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
      iVar31 = piVar22[2];
      if ((iVar31 == 0) || (piVar22[2] = iVar31 + -1, iVar31 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
      }
    }
    iVar39 = piVar35[0xd];
  }
  if (iVar39 == 0) {
    uVar50 = piVar35[0x13];
    if (uVar50 < 0x100000) {
      if (piVar35[0x11] != 0) {
        piVar35[0x12] = 0;
        unnamed_function_14769(piVar35[0x11]);
        uVar50 = 0;
      }
      uVar60 = 0x100000;
      if (0x100000 < uVar50 << 1) {
        uVar60 = uVar50 << 1;
      }
      iVar31 = export::_Znwm(uVar60);
      piVar35[0x13] = uVar60;
      piVar35[0x11] = iVar31;
      memory_fill(0,0x100000,0,iVar31);
      piVar35[0x12] = 0x100000;
    }
    else {
      uVar50 = piVar35[0x12];
      if (uVar50 == 0) {
        iVar31 = 0;
      }
      else {
        uVar60 = 0x100000;
        if (uVar50 < 0x100000) {
          uVar60 = uVar50;
        }
        if (uVar60 != 0) {
          memory_fill(0,uVar60,0,piVar35[0x11]);
        }
        if (0xfffff < uVar50) {
          piVar35[0x12] = 0x100000;
          goto code_r0x8017a337;
        }
        iVar31 = piVar35[0x12];
      }
      iVar39 = 0x100000 - uVar50;
      if (iVar39 != 0) {
        memory_fill(0,iVar39,0,iVar31 + piVar35[0x11]);
      }
      piVar35[0x12] = (iVar39 + iVar31 + piVar35[0x11]) - piVar35[0x11];
    }
code_r0x8017a337:
    unnamed_function_1327(&piStack_a8);
  }
  else {
    puVar15 = (undefined4 *)export::_Znwm(0x14);
    *puVar15 = 0x1772f4;
    *(undefined8 *)(puVar15 + 1) = 0;
    iVar31 = piVar35[0xe];
    if (iVar31 != 0) {
      *(int *)(iVar31 + 4) = *(int *)(iVar31 + 4) + 1;
    }
    puVar15[4] = iVar31;
    puVar15[3] = iVar39;
    piVar35[0xf] = (int)(puVar15 + 3);
    piVar22 = (int *)piVar35[0x10];
    piVar35[0x10] = (int)puVar15;
    *(int *)(iVar39 + 0x10) = *(int *)(iVar39 + 0x10) + 1;
    if ((piVar22 != (int *)0x0) && (iVar31 = piVar22[1], piVar22[1] = iVar31 + -1, iVar31 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
      iVar31 = piVar22[2];
      if ((iVar31 == 0) || (piVar22[2] = iVar31 + -1, iVar31 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
      }
    }
    unnamed_function_1328(&piStack_a8);
  }
  iVar31 = piVar35[1];
  piVar35[1] = iVar31 + -1;
  if (iVar31 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
    iVar31 = piVar35[2];
    if ((iVar31 == 0) || (piVar35[2] = iVar31 + -1, iVar31 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  if (piVar28 != (int *)0x0) {
    piVar28[1] = piVar28[1] + 1;
  }
  iStack_164 = 0x177360;
  uStack_168 = 0x473;
  piStack_170 = (int *)export::_Znwm(0x14);
  piStack_170[4] = auVar63._0_4_;
  piStack_170[3] = iVar30;
  piStack_170[2] = (int)piVar28;
  piStack_170[1] = iVar21;
  *piStack_170 = (int)param1;
  if (*pcVar26 == '\x01') {
    if (pcVar26[1] == '\0') {
      unnamed_function_1329(&piStack_170,pcVar26 + 4);
    }
  }
  else {
    if (*(int *)(pcVar26 + 0x1c) == *(int *)(pcVar26 + 0x20)) {
      puVar55 = (undefined8 *)unnamed_function_180(pcVar26 + 0x18,&piStack_170);
    }
    else {
      puVar55 = (undefined8 *)(*(int *)(pcVar26 + 0x18) + *(int *)(pcVar26 + 0x1c) * 0x10);
      *puVar55 = CONCAT44(uStack_16c,piStack_170);
      *(undefined4 *)(puVar55 + 1) = uStack_168;
      *(int *)((int)puVar55 + 0xc) = iStack_164;
      if (*(int *)(iStack_164 + 4) != 0) {
        uStack_168 = 0;
        iStack_164 = 0x1743cc;
      }
      puVar55 = puVar55 + 2;
    }
    *(int *)(pcVar26 + 0x1c) = (int)puVar55 - *(int *)(pcVar26 + 0x18) >> 4;
  }
  iVar21 = 0x177370;
  iStack_174 = 0x177370;
  uStack_178 = 0x474;
  if (*pcVar26 == '\x01') {
    if (pcVar26[1] == '\x01') {
      iRam001df98c = iRam001df98c + -1;
      apcStack_190[0] = *(char **)(pcVar26 + 0xc);
      if (-1 < pcVar26[0x17]) {
        apcStack_190[0] = pcVar26 + 0xc;
      }
      unnamed_function_7048(2,0x13699a,apcStack_190);
    }
  }
  else {
    if (*(int *)(pcVar26 + 0x28) == *(int *)(pcVar26 + 0x2c)) {
      puVar55 = (undefined8 *)unnamed_function_180(pcVar26 + 0x24,&uStack_180);
    }
    else {
      puVar55 = (undefined8 *)(*(int *)(pcVar26 + 0x24) + *(int *)(pcVar26 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar55 + 0xc) = 0x177370;
      *(undefined4 *)(puVar55 + 1) = 0x474;
      *puVar55 = CONCAT44(uStack_17c,uStack_180);
      puVar55 = puVar55 + 2;
    }
    *(int *)(pcVar26 + 0x28) = (int)puVar55 - *(int *)(pcVar26 + 0x24) >> 4;
    iVar21 = iStack_174;
  }
  if (*(uint *)(iVar21 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar21 + 4) * 4))(uStack_180);
  }
  if (*(uint *)(iStack_164 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_164 + 4) * 4))(piStack_170);
  }
  if ((piVar36 != (int *)0x0) && (iVar21 = piVar36[1], piVar36[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(piVar36);
    iVar21 = piVar36[2];
    if ((iVar21 == 0) || (piVar36[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(piVar36);
    }
  }
  if ((piVar28 != (int *)0x0) && (iVar21 = piVar28[1], piVar28[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
    iVar21 = piVar28[2];
    if ((iVar21 == 0) || (piVar28[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
    }
  }
code_r0x8017a6f8:
  iVar21 = piVar14[1];
  piVar14[1] = iVar21 + -1;
  if (iVar21 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar21 = piVar14[2];
    if ((iVar21 == 0) || (piVar14[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  unnamed_function_7033(param1_00);
  return;
}



/* F1324   WASM index 1324  Address 0x8017c31d */

void unnamed_function_1324(undefined4 param1)

{
  int iVar1;
  undefined4 uStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  if (cRam001df968 == '\0') {
    uRam001df960 = 0;
    uRam001df954 = 0;
    uRam001df95c = 0x1df960;
    unnamed_function_14685(0x470);
    cRam001df968 = '\x01';
  }
  uStack_4 = 0x1df95c;
  uStack_10 = param1;
  unnamed_function_1331(aiStack_c,&uStack_4,param1,&uStack_10);
  iVar1 = *(int *)(aiStack_c[0] + 0x1c);
  if (cRam001df968 == '\0') {
    uRam001df960 = 0;
    uRam001df954 = 0;
    uRam001df95c = 0x1df960;
    unnamed_function_14685(0x470);
    cRam001df968 = '\x01';
  }
  uStack_4 = 0x1df95c;
  uStack_10 = param1;
  unnamed_function_1331(aiStack_c,&uStack_4,param1,&uStack_10);
  *(int *)(aiStack_c[0] + 0x1c) = iVar1 + 1;
  return;
}



/* F1325   WASM index 1325  Address 0x8017c40e */

uint unnamed_function_1325(int param1,undefined4 param2)

{
  int iVar1;
  int param3;
  int *param1_00;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  uVar2 = 0;
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xb) = 0;
  *puStack_c = CONCAT17((undefined1)uRam00143fa5,uRam00143f9e);
  *(undefined4 *)((int)puStack_c + 7) = uRam00143fa5;
  lStack_8 = -0x7fffffeffffffff5;
  iVar1 = unnamed_function_172(param1 + 0xe8,&puStack_c);
  if (lStack_8 < 0) {
    unnamed_function_14769(puStack_c);
  }
  if (iVar1 != 0) {
    param3 = unnamed_function_14745(param2);
    iVar4 = (int)*(char *)(iVar1 + 0x1f);
    iVar3 = *(int *)(iVar1 + 0x18);
    if (-1 < iVar4) {
      iVar3 = iVar4;
    }
    if (param3 == iVar3) {
      if (param3 == -1) {
        unnamed_function_655();
        do {
          halt_trap();
        } while( true );
      }
      param1_00 = (int *)*(int *)(iVar1 + 0x14);
      if (-1 < iVar4) {
        param1_00 = (int *)(iVar1 + 0x14);
      }
      iVar1 = unnamed_function_14743(param1_00,param2,param3);
      uVar2 = (uint)(iVar1 == 0);
    }
  }
  return uVar2;
}



/* F1326   WASM index 1326  Address 0x8017c4da */

void unnamed_function_1326(int *param1,uint param2,undefined4 *param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  int param1_00;
  uint uVar10;
  uint uVar11;
  
  uVar5 = param1[1];
  if (param2 <= uVar5) {
    if (uVar5 <= param2) {
      return;
    }
    param1[1] = param2;
    return;
  }
  uVar6 = param1[2];
  if (param2 <= uVar6) {
    uVar7 = *param3;
    pauVar8 = (undefined1 (*) [16])(*param1 + uVar5 * 4);
    uVar6 = (param2 - uVar5) - 1 & 0x3fffffff;
    pauVar3 = pauVar8;
    if (2 < uVar6) {
      uVar6 = uVar6 + 1;
      uVar10 = uVar6 & 0x7ffffffc;
      auVar2._4_4_ = uVar7;
      auVar2._0_4_ = uVar7;
      auVar2._8_4_ = uVar7;
      auVar2._12_4_ = uVar7;
      uVar9 = uVar10;
      do {
        *pauVar3 = auVar2;
        pauVar3 = pauVar3 + 1;
        uVar9 = uVar9 - 4;
      } while (uVar9 != 0);
      pauVar3 = (undefined1 (*) [16])(*pauVar8 + uVar10 * 4);
      if (uVar10 == uVar6) goto code_r0x8017c597;
    }
    do {
      *(undefined4 *)*pauVar3 = uVar7;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
    } while (pauVar3 != (undefined1 (*) [16])((int)pauVar8 + (param2 - uVar5) * 4));
code_r0x8017c597:
    param1[1] = (int)(param2 << 2) >> 2;
    return;
  }
  if (0x3fffffff < param2) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar9 = uVar6 << 1;
  if (uVar6 << 1 <= param2) {
    uVar9 = param2;
  }
  uVar10 = 0x3fffffff;
  if (uVar6 < 0x1fffffff) {
    uVar10 = uVar9;
  }
  if (0x3fffffff < uVar10) {
    unnamed_function_197();
    do {
      halt_trap();
    } while( true );
  }
  iVar4 = export::_Znwm(uVar10 << 2);
  uVar7 = *param3;
  pauVar8 = (undefined1 (*) [16])(iVar4 + uVar5 * 4);
  uVar6 = (param2 - uVar5) - 1 & 0x3fffffff;
  pauVar3 = pauVar8;
  if (2 < uVar6) {
    uVar6 = uVar6 + 1;
    uVar11 = uVar6 & 0x7ffffffc;
    auVar1._4_4_ = uVar7;
    auVar1._0_4_ = uVar7;
    auVar1._8_4_ = uVar7;
    auVar1._12_4_ = uVar7;
    uVar9 = uVar11;
    do {
      *pauVar3 = auVar1;
      pauVar3 = pauVar3 + 1;
      uVar9 = uVar9 - 4;
    } while (uVar9 != 0);
    pauVar3 = (undefined1 (*) [16])(*pauVar8 + uVar11 * 4);
    if (uVar11 == uVar6) goto code_r0x8017c67c;
  }
  do {
    *(undefined4 *)*pauVar3 = uVar7;
    pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
  } while (pauVar3 != (undefined1 (*) [16])((int)pauVar8 + (param2 - uVar5) * 4));
code_r0x8017c67c:
  param1_00 = *param1;
  if (uVar5 << 2 != 0) {
    memory_copy(0,0,uVar5 << 2,param1_00,iVar4);
  }
  param1[2] = uVar10;
  param1[1] = (int)(param2 << 2) >> 2;
  *param1 = iVar4;
  if (param1_00 == 0) {
    return;
  }
  unnamed_function_14769(param1_00);
  return;
}



/* F1327   WASM index 1327  Address 0x8017c6db */

/* WARNING: Removing unreachable block (ram,0x8017e21e) */
/* WARNING: Removing unreachable block (ram,0x8017e0fd) */
/* WARNING: Removing unreachable block (ram,0x8017e110) */
/* WARNING: Removing unreachable block (ram,0x8017e128) */
/* WARNING: Removing unreachable block (ram,0x8017e134) */
/* WARNING: Removing unreachable block (ram,0x8017e126) */
/* WARNING: Removing unreachable block (ram,0x8017e137) */
/* WARNING: Removing unreachable block (ram,0x8017e10e) */
/* WARNING: Removing unreachable block (ram,0x8017e186) */

void unnamed_function_1327(int *param1)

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
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 *puVar13;
  int iVar14;
  undefined1 (*pauVar15) [16];
  double dVar16;
  double dVar17;
  undefined4 in_register_20000004;
  undefined8 uVar18;
  undefined4 param5;
  undefined4 uVar19;
  undefined8 *puVar20;
  int *piVar21;
  undefined4 *puVar22;
  byte bVar23;
  int *piVar24;
  byte *pbVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  undefined1 (*pauVar33) [16];
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  byte *pbVar38;
  int iVar39;
  uint *puVar40;
  uint uVar41;
  undefined1 (*pauVar42) [16];
  undefined1 (*pauVar43) [16];
  int iVar44;
  int *piVar45;
  int iVar46;
  int iVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  undefined1 uVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 (*pauVar69) [16];
  double dVar70;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined4 param4;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  int iVar86;
  undefined4 param11;
  undefined4 param10;
  int *piStack_100;
  undefined4 uStack_fc;
  uint uStack_f8;
  int iStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  int iStack_e4;
  byte *pbStack_e0;
  int *piStack_dc;
  undefined1 uStack_d8;
  undefined2 uStack_d7;
  char cStack_d5;
  int *piStack_d4;
  int *piStack_d0;
  int iStack_c8;
  int *piStack_c4;
  undefined1 (*pauStack_c0) [16];
  int *piStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  int *piStack_b0;
  undefined1 uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined2 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 uStack_48;
  undefined8 uStack_44;
  undefined2 uStack_3c;
  undefined8 uStack_38;
  ulonglong uStack_30;
  uint uStack_28;
  int iStack_24;
  int *piStack_20;
  byte **ppbStack_18;
  int *piStack_14;
  int **ppiStack_10;
  byte **ppbStack_c;
  undefined4 uStack_8;
  
  uVar32 = 0;
  dVar57 = 0.0;
  piVar24 = (int *)*param1;
  if ((uint)piVar24[0x11] < *(uint *)(*piVar24 + 0x10)) {
    piVar24 = (int *)(*(int *)(*piVar24 + 0xc) + piVar24[0x11] * 0xa8);
    iVar46 = *piVar24;
    if (cRam001df9ac == '\0') {
      unnamed_function_14685(0x475);
      cRam001df9ac = '\x01';
    }
    if ((char)piVar24[10] == '\x01') {
      if (cRam001df9bc == '\0') {
        unnamed_function_14685(0x476);
        cRam001df9bc = '\x01';
      }
      if (cRam001df9cc == '\0') {
        unnamed_function_14685(0x477);
        cRam001df9cc = '\x01';
      }
      puVar22 = (undefined4 *)unnamed_function_1228(piVar24[0xb],0x1df9b0);
      if (cRam001df9dc == '\0') {
        unnamed_function_14685(0x478);
        cRam001df9dc = '\x01';
      }
      pauStack_c0 = (undefined1 (*) [16])0x0;
      unnamed_function_1119(0x1df9d0,0x1000,&pauStack_c0);
      iVar31 = iRam001df9d0;
      dVar50 = 255.0;
      dVar48 = 255.0;
      dVar57 = 255.0;
      uVar32 = (uint)puVar22[1] >> 2;
      if (uVar32 != 0) {
        pbVar25 = (byte *)*puVar22;
        pbVar38 = pbVar25;
        uVar34 = uVar32;
        uVar36 = 0;
        uVar35 = 0;
        do {
          uVar37 = uVar36;
          uVar41 = uVar35;
          if ((char)pbVar38[3] < '\0') {
            uVar37 = (*pbVar38 & 0xf0) << 4 | pbVar38[1] & 0xf0 | (uint)(pbVar38[2] >> 4);
            puVar40 = (uint *)(iVar31 + uVar37 * 4);
            uVar41 = *puVar40 + 1;
            *puVar40 = uVar41;
            if (uVar41 <= uVar35) {
              uVar37 = uVar36;
              uVar41 = uVar35;
            }
          }
          pbVar38 = pbVar38 + 4;
          uVar34 = uVar34 - 1;
          uVar36 = uVar37;
          uVar35 = uVar41;
        } while (uVar34 != 0);
        dVar57 = 255.0;
        if (uVar41 != 0) {
          dVar50 = 0.0;
          dVar48 = 0.0;
          dVar57 = 0.0;
          do {
            if ((char)pbVar25[3] < '\0') {
              if (((*pbVar25 & 0xf0) << 4 | pbVar25[1] & 0xf0 | (uint)(pbVar25[2] >> 4)) == uVar37)
              {
                dVar57 = dVar57 + (double)pbVar25[2];
                dVar50 = dVar50 + (double)(uint)*pbVar25;
                dVar48 = dVar48 + (double)(uint)pbVar25[1];
              }
            }
            pbVar25 = pbVar25 + 4;
            uVar32 = uVar32 - 1;
          } while (uVar32 != 0);
          dVar49 = (double)uVar41;
          dVar50 = dVar50 / dVar49;
          dVar48 = dVar48 / dVar49;
          dVar57 = dVar57 / dVar49;
        }
      }
      auVar62._0_8_ = dVar50 * SUB168(*(undefined1 (*) [16])(piVar24 + 0xe),0);
      auVar62._8_8_ = dVar48 * SUB168(*(undefined1 (*) [16])(piVar24 + 0xe),8);
      *(undefined1 (*) [16])(piVar24 + 0x24) = auVar62;
      *(double *)(piVar24 + 0x28) = dVar57 * *(double *)(piVar24 + 0x12);
      uVar19 = 0;
      if (piVar24[0x14] != 0) {
        uVar19 = unnamed_function_1228(piVar24[0x14],0x1df9c0);
      }
      param11 = 0;
      iVar31 = *param1;
      param4 = *(undefined4 *)(iVar31 + 0x44);
      param5 = unnamed_function_1228(iVar46,0x1df9a0);
      iVar47 = piVar24[0x14];
      if (iVar47 == 0) {
        param10 = 0;
      }
      else {
        param11 = *(undefined4 *)(iVar47 + 0x24);
        param10 = *(undefined4 *)(iVar47 + 0x20);
      }
      unnamed_function_1339
                (iVar31 + 0x38,0x200,0x80,param4,param5,*(undefined4 *)(iVar46 + 0x20),
                 *(undefined4 *)(iVar46 + 0x24),piVar24 + 2,uVar19,param10,param11,piVar24 + 10);
    }
    else {
      piVar26 = (int *)(*param1 + 0x38);
      iVar31 = *(int *)(*param1 + 0x44);
      piVar21 = (int *)unnamed_function_1228(iVar46,0x1df9a0);
      iVar47 = *(int *)(iVar46 + 0x20);
      iVar46 = *(int *)(iVar46 + 0x24);
      iVar39 = piVar24[8];
      iVar44 = piVar24[9];
      dVar50 = 1.0;
      dVar48 = 1.0;
      dVar49 = 1.0;
      if ((double *)(piVar24 + 2) != (double *)0x0) {
        dVar48 = *(double *)(piVar24 + 2);
        dVar49 = *(double *)(piVar24 + 6);
        dVar50 = *(double *)(piVar24 + 4);
      }
      dVar51 = (double)iVar39;
      dVar52 = (double)iVar44;
      do {
        iVar27 = (int)FLOOR(dVar52 * dVar57 * (double)iVar46 * 0.0078125);
        iVar86 = iVar27 + 1;
        uVar34 = uVar32 + 1;
        iVar59 = (int)FLOOR(dVar52 * (double)uVar34 * (double)iVar46 * 0.0078125);
        if (iVar86 <= iVar59) {
          iVar86 = iVar59;
        }
        dVar57 = dVar57 + 1.0;
        dVar53 = 0.0;
        uVar36 = 0;
        do {
          iVar28 = (int)FLOOR(dVar51 * dVar53 * (double)iVar47 * 0.0078125);
          uVar35 = uVar36 + 1;
          iVar60 = (int)FLOOR(dVar51 * (double)uVar35 * (double)iVar47 * 0.0078125);
          iVar59 = iVar28 + 1;
          if (iVar28 + 1 <= iVar60) {
            iVar59 = iVar60;
          }
          dVar53 = dVar53 + 1.0;
          uVar37 = piVar21[1];
          dVar56 = 0.0;
          iVar29 = 0;
          dVar16 = 0.0;
          iVar60 = iVar28;
          dVar70 = 0.0;
          dVar17 = 0.0;
          iVar30 = iVar27;
          do {
            do {
              dVar54 = NAN;
              iVar14 = iVar30;
              iVar61 = iVar60;
              if (((1 < iVar39 || 1 < iVar44) && 0 < iVar47) && 0 < iVar46) {
                iVar14 = iVar30 % iVar46;
                iVar61 = iVar60 % iVar47;
              }
              uVar41 = (iVar61 + iVar14 * iVar47) * 4;
              dVar55 = NAN;
              if (uVar41 < uVar37) {
                dVar55 = dVar16 + (double)*(byte *)(*piVar21 + uVar41);
              }
              dVar16 = dVar55;
              if ((uVar41 | 1) < uVar37) {
                dVar54 = dVar17 + (double)*(byte *)(*piVar21 + (uVar41 | 1));
              }
              dVar55 = NAN;
              if ((uVar41 | 2) < uVar37) {
                dVar55 = dVar70 + (double)*(byte *)(*piVar21 + (uVar41 | 2));
              }
              if ((uVar41 | 3) < uVar37) {
                dVar56 = dVar56 + (double)*(byte *)(*piVar21 + (uVar41 | 3));
              }
              else {
                dVar56 = NAN;
              }
              iVar60 = iVar60 + 1;
              dVar70 = dVar55;
              dVar17 = dVar54;
            } while (iVar59 != iVar60);
            iVar29 = iVar29 + (iVar59 - iVar28);
            iVar30 = iVar30 + 1;
            iVar60 = iVar28;
          } while (iVar30 != iVar86);
          dVar70 = (double)iVar29;
          uVar19 = unnamed_function_1194(dVar48 * (dVar16 / dVar70));
          iVar59 = (uVar36 + (iVar31 / 4) * 0xfe00 + iVar31 * 0x80 + uVar32 * 0x200) * 4;
          *(char *)(iVar59 + *piVar26) = (char)uVar19;
          uVar19 = unnamed_function_1194(dVar50 * (dVar54 / dVar70));
          *(char *)(*piVar26 + iVar59 + 1) = (char)uVar19;
          uVar19 = unnamed_function_1194(dVar49 * (dVar55 / dVar70));
          *(char *)(*piVar26 + iVar59 + 2) = (char)uVar19;
          dVar56 = dVar56 / dVar70;
          uVar19 = unnamed_function_1194(dVar56);
          in_register_20000004 = (undefined4)((ulonglong)dVar56 >> 0x20);
          *(char *)(*piVar26 + iVar59 + 3) = (char)uVar19;
          uVar36 = uVar35;
        } while (uVar35 != 0x80);
        uVar32 = uVar34;
      } while (uVar34 != 0x80);
    }
    iVar46 = *param1;
    *(int *)(iVar46 + 0x44) = *(int *)(iVar46 + 0x44) + 1;
    unnamed_function_2159(&pauStack_c0,iVar46 + 0x14);
    iVar46 = *param1;
    piVar24 = (int *)param1[1];
    if (piVar24 != (int *)0x0) {
      piVar24[1] = piVar24[1] + 1;
    }
    iStack_e4 = 0x1772b0;
    uStack_e8 = 0x479;
    piStack_f0 = (int *)export::_Znwm(8);
    piStack_f0[1] = (int)piVar24;
    *piStack_f0 = iVar46;
    if ((piVar24 != (int *)0x0) && (piVar24[1] == -1)) {
      uVar18 = CONCAT44(in_register_20000004,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      iVar46 = piVar24[2];
      if ((iVar46 == 0) || (piVar24[2] = iVar46 + -1, iVar46 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piVar24);
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      }
    }
    pauVar33 = pauStack_c0;
    if ((*pauStack_c0)[0] == '\x01') {
      if ((*pauStack_c0)[1] == '\0') {
        uVar18 = CONCAT44(in_register_20000004,&piStack_f0);
        (**(code **)((ulonglong)uStack_e8 * 4))(uVar18,*pauStack_c0 + 2);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      }
    }
    else {
      if (*(int *)(pauStack_c0[1] + 4) == *(int *)(pauStack_c0[1] + 8)) {
        puVar20 = (undefined8 *)unnamed_function_180(pauStack_c0 + 1,&piStack_f0);
      }
      else {
        puVar20 = (undefined8 *)(*(int *)pauStack_c0[1] + *(int *)(pauStack_c0[1] + 4) * 0x10);
        *puVar20 = CONCAT44(uStack_ec,piStack_f0);
        *(uint *)(puVar20 + 1) = uStack_e8;
        *(int *)((int)puVar20 + 0xc) = iStack_e4;
        if (*(int *)(iStack_e4 + 4) != 0) {
          uStack_e8 = 0;
          iStack_e4 = 0x1743cc;
        }
        puVar20 = puVar20 + 2;
      }
      *(int *)(pauVar33[1] + 4) = (int)puVar20 - *(int *)pauVar33[1] >> 4;
    }
    iVar46 = *param1;
    piVar24 = (int *)param1[1];
    if (piVar24 != (int *)0x0) {
      piVar24[1] = piVar24[1] + 1;
    }
    iStack_f4 = 0x1772c0;
    uStack_f8 = 0x47a;
    piStack_100 = (int *)export::_Znwm(8);
    piStack_100[1] = (int)piVar24;
    *piStack_100 = iVar46;
    if ((piVar24 != (int *)0x0) && (piVar24[1] == -1)) {
      uVar18 = CONCAT44(in_register_20000004,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      iVar46 = piVar24[2];
      if ((iVar46 == 0) || (piVar24[2] = iVar46 + -1, iVar46 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piVar24);
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      }
    }
    pauVar33 = pauStack_c0;
    if ((*pauStack_c0)[0] == '\x01') {
      if ((*pauStack_c0)[1] == '\x01') {
        uVar18 = CONCAT44(in_register_20000004,&piStack_100);
        (**(code **)((ulonglong)uStack_f8 * 4))(uVar18,*pauStack_c0 + 4);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      }
    }
    else {
      if (*(int *)pauStack_c0[2] == *(int *)(pauStack_c0[2] + 4)) {
        puVar20 = (undefined8 *)unnamed_function_180(pauStack_c0[1] + 0xc,&piStack_100);
      }
      else {
        puVar20 = (undefined8 *)(*(int *)(pauStack_c0[1] + 0xc) + *(int *)pauStack_c0[2] * 0x10);
        *puVar20 = CONCAT44(uStack_fc,piStack_100);
        *(uint *)(puVar20 + 1) = uStack_f8;
        *(int *)((int)puVar20 + 0xc) = iStack_f4;
        if (*(int *)(iStack_f4 + 4) != 0) {
          uStack_f8 = 0;
          iStack_f4 = 0x1743cc;
        }
        puVar20 = puVar20 + 2;
      }
      *(int *)pauVar33[2] = (int)puVar20 - *(int *)(pauVar33[1] + 0xc) >> 4;
    }
    if (*(uint *)(iStack_f4 + 4) != 0) {
      uVar18 = CONCAT44(in_register_20000004,piStack_100);
      (**(code **)((ulonglong)*(uint *)(iStack_f4 + 4) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
    if (*(uint *)(iStack_e4 + 4) != 0) {
      uVar18 = CONCAT44(in_register_20000004,piStack_f0);
      (**(code **)((ulonglong)*(uint *)(iStack_e4 + 4) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
    if (piStack_bc == (int *)0x0) {
      return;
    }
    iVar46 = piStack_bc[1];
    piStack_bc[1] = iVar46 + -1;
    if (iVar46 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_bc));
    iVar46 = piStack_bc[2];
    if ((iVar46 != 0) && (piStack_bc[2] = iVar46 + -1, iVar46 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(piStack_bc);
    return;
  }
  if (cRam001df99c == '\0') {
    unnamed_function_14685(0x471);
    cRam001df99c = '\x01';
  }
  if (iRam001df994 != 0) {
    iVar31 = iRam001df994 * 0x14;
    iVar47 = (int)*(char *)((int)piVar24 + 0x27);
    piVar21 = piRam001df990;
    iVar46 = piVar24[8];
    if (-1 < iVar47) {
      iVar46 = iVar47;
    }
    do {
      iVar44 = (int)*(char *)((int)piVar21 + 0xb);
      iVar39 = piVar21[1];
      if (-1 < iVar44) {
        iVar39 = iVar44;
      }
      if (iVar39 == iVar46) {
        piVar26 = (int *)*piVar21;
        if (-1 < iVar44) {
          piVar26 = piVar21;
        }
        piVar45 = (int *)piVar24[7];
        if (-1 < iVar47) {
          piVar45 = piVar24 + 7;
        }
        iVar39 = unnamed_function_14743(piVar26,piVar45,iVar46);
        if (iVar39 == 0) {
          uVar32 = piVar21[3];
          iVar46 = piVar21[4];
          if (iVar46 == 0) goto code_r0x8017d0d9;
          *(int *)(iVar46 + 4) = *(int *)(iVar46 + 4) + 1;
          goto code_r0x8017d0de;
        }
      }
      piVar21 = piVar21 + 5;
      iVar31 = iVar31 + -0x14;
    } while (iVar31 != 0);
    uVar32 = 0;
  }
code_r0x8017d0d9:
  iVar46 = 0;
code_r0x8017d0de:
  iVar31 = *param1;
  *(uint *)(iVar31 + 0x28) = uVar32;
  piVar24 = *(int **)(iVar31 + 0x2c);
  *(int *)(iVar31 + 0x2c) = iVar46;
  if ((piVar24 != (int *)0x0) && (iVar46 = piVar24[1], piVar24[1] = iVar46 + -1, iVar46 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,piVar24);
    (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar46 = piVar24[2];
    if ((iVar46 == 0) || (piVar24[2] = iVar46 + -1, iVar46 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar24 = (int *)*param1;
  if (piVar24[10] != 0) goto code_r0x8017e7f4;
  uVar32 = piVar24[0xf];
  pauVar33 = (undefined1 (*) [16])piVar24[0xe];
  uStack_30 = *(ulonglong *)(piVar24 + 0xe);
  piVar24[0xe] = 0;
  piVar24[0xf] = 0;
  uVar34 = piVar24[0x10];
  bVar23 = 0;
  piVar24[0x10] = 0;
  dVar57 = *(double *)(piVar24[2] + 0x2b0);
  iVar46 = *piVar24;
  if (*(int *)(iVar46 + 0x10) == 0) {
code_r0x8017d273:
    uStack_28 = uVar34;
    unnamed_function_6946(&iStack_24,&uStack_30,0x200,0x200,0x3ff,0x3f1);
    uVar58 = 1;
    iVar46 = (int)uStack_30;
    if ((int)uStack_30 != 0) {
      uStack_30 = uStack_30 & 0xffffffff;
      unnamed_function_14769(iVar46);
      uVar58 = 1;
    }
  }
  else {
    iVar31 = *(int *)(iVar46 + 0xc);
    uVar35 = *(int *)(iVar46 + 0x10) * 0xa8 - 0xa8;
    uVar36 = uVar35 / 0xa8 + 1;
    uVar37 = uVar36 & 7;
    if (uVar35 < 0x498) {
code_r0x8017d23c:
      iVar47 = uVar37 * 0xa8;
      pbVar38 = (byte *)(iVar31 + 0x28);
      do {
        bVar23 = bVar23 | *pbVar38;
        pbVar38 = pbVar38 + 0xa8;
        iVar47 = iVar47 + -0xa8;
      } while (iVar47 != 0);
    }
    else {
      uVar36 = uVar36 & 0x3fffff8;
      do {
        bVar23 = *(byte *)(iVar31 + 0x4c0) |
                 *(byte *)(iVar31 + 0x418) |
                 *(byte *)(iVar31 + 0x370) |
                 *(byte *)(iVar31 + 0x2c8) |
                 *(byte *)(iVar31 + 0x220) |
                 *(byte *)(iVar31 + 0x178) |
                 *(byte *)(iVar31 + 0xd0) | bVar23 | *(byte *)(iVar31 + 0x28);
        iVar31 = iVar31 + 0x540;
        uVar36 = uVar36 - 8;
      } while (uVar36 != 0);
      if (uVar37 != 0) goto code_r0x8017d23c;
    }
    if ((bVar23 & 1) == 0) goto code_r0x8017d273;
    uStack_28 = 0;
    uStack_30 = 0;
    unnamed_function_6946(&iStack_24,&uStack_30,0x200,0x200,0x3ff,0x3f1);
    iVar31 = (int)uStack_30;
    if ((int)uStack_30 != 0) {
      uStack_30 = uStack_30 & 0xffffffff;
      unnamed_function_14769(iVar31);
    }
    uStack_d8 = 0;
    uStack_d7 = 0;
    cStack_d5 = '\0';
    pbStack_e0 = (byte *)0x0;
    piStack_dc = (int *)0x0;
    uStack_b4 = 0x200;
    piStack_b0 = (int *)0x200;
    pauStack_c0 = pauVar33;
    piStack_bc = (int *)uVar32;
    uStack_b8 = uVar34;
    iVar31 = unnamed_function_1233(&pbStack_e0,&pauStack_c0);
    piStack_dc = (int *)((iVar31 - (int)pbStack_e0) / 0x14);
    if (pauStack_c0 != (undefined1 (*) [16])0x0) {
      piStack_bc = (int *)0x0;
      unnamed_function_14769(pauStack_c0);
    }
    uVar32 = 0x100;
    do {
      piVar21 = piStack_dc;
      pbVar38 = pbStack_e0;
      iVar31 = uVar32 * 4;
      uVar34 = iVar31 * uVar32;
      pauVar33 = (undefined1 (*) [16])export::_Znwm(uVar34);
      if (uVar34 != 0) {
        memory_fill(0,uVar34,0,pauVar33);
      }
      iVar39 = uVar32 * 0x10;
      uVar35 = uVar32 & 0x1f8;
      puVar40 = (uint *)(pbVar38 + (int)piVar21 * 0x14);
      iVar47 = 0;
      uVar36 = 0;
      pauVar11 = pauVar33;
      do {
        puVar13 = *pauVar33 + uVar36 * iVar31;
        uVar41 = puVar40[-5];
        pauVar42 = (undefined1 (*) [16])(uVar41 + uVar36 * iVar39);
        pauVar12 = (undefined1 (*) [16])(*pauVar42 + uVar32 * 8);
        uVar37 = 0;
        if (((uVar32 < 8) ||
            (uVar37 = 0,
            pauVar12 < (undefined1 (*) [16])(*pauVar33 + uVar32 * uVar32 * 4) &&
            pauVar33 < (undefined1 (*) [16])(uVar41 + iVar39 + uVar36 * iVar39))) ||
           (pauVar42 < (undefined1 (*) [16])(*pauVar33 + uVar32 * uVar32 * 4) && pauVar33 < pauVar12
           )) {
code_r0x8017da23:
          iVar44 = uVar32 - uVar37;
          do {
            *puVar13 = (char)((uint)(byte)(*pauVar12)[4] +
                              (uint)(byte)(*pauVar12)[0] +
                              (uint)(byte)(*pauVar42)[0] + (uint)(byte)(*pauVar42)[4] + 2 >> 2);
            puVar13[1] = (char)((uint)(byte)(*pauVar12)[5] +
                                (uint)(byte)(*pauVar12)[1] +
                                (uint)(byte)(*pauVar42)[1] + (uint)(byte)(*pauVar42)[5] + 2 >> 2);
            puVar13[2] = (char)((uint)(byte)(*pauVar12)[6] +
                                (uint)(byte)(*pauVar12)[2] +
                                (uint)(byte)(*pauVar42)[2] + (uint)(byte)(*pauVar42)[6] + 2 >> 2);
            puVar13[3] = (char)((uint)(byte)(*pauVar12)[7] +
                                (uint)(byte)(*pauVar12)[3] +
                                (uint)(byte)(*pauVar42)[3] + (uint)(byte)(*pauVar42)[7] + 2 >> 2);
            puVar13 = puVar13 + 4;
            pauVar12 = (undefined1 (*) [16])(*pauVar12 + 8);
            pauVar42 = (undefined1 (*) [16])(*pauVar42 + 8);
            iVar44 = iVar44 + -1;
          } while (iVar44 != 0);
        }
        else {
          pauVar43 = (undefined1 (*) [16])(uVar41 + iVar47);
          pauVar42 = (undefined1 (*) [16])(*pauVar42 + uVar35 * 8);
          pauVar12 = (undefined1 (*) [16])(*pauVar12 + uVar35 * 8);
          puVar13 = puVar13 + uVar35 * 4;
          uVar37 = uVar35;
          pauVar15 = pauVar11;
          do {
            auVar62 = *pauVar43;
            auVar71 = pauVar43[1];
            uVar58 = auVar62[0];
            auVar63[1] = auVar62[8];
            auVar63[0] = uVar58;
            auVar72 = pauVar43[2];
            auVar80 = pauVar43[3];
            auVar63[2] = auVar71[0];
            auVar63[3] = auVar71[8];
            auVar63[4] = auVar72[0];
            auVar63[5] = auVar72[8];
            auVar63[6] = auVar80[0];
            auVar63[7] = auVar80[8];
            auVar63[8] = uVar58;
            auVar63[9] = uVar58;
            auVar63[10] = uVar58;
            auVar63[0xb] = uVar58;
            auVar63[0xc] = uVar58;
            auVar63[0xd] = uVar58;
            auVar63[0xe] = uVar58;
            auVar63[0xf] = uVar58;
            auVar63 = i16x8_extend_low_i8x16_u(auVar63);
            uVar58 = auVar62[4];
            auVar73[1] = auVar62[0xc];
            auVar73[0] = uVar58;
            auVar73[2] = auVar71[4];
            auVar73[3] = auVar71[0xc];
            auVar73[4] = auVar72[4];
            auVar73[5] = auVar72[0xc];
            auVar73[6] = auVar80[4];
            auVar73[7] = auVar80[0xc];
            auVar73[8] = uVar58;
            auVar73[9] = uVar58;
            auVar73[10] = uVar58;
            auVar73[0xb] = uVar58;
            auVar73[0xc] = uVar58;
            auVar73[0xd] = uVar58;
            auVar73[0xe] = uVar58;
            auVar73[0xf] = uVar58;
            auVar73 = i16x8_extend_low_i8x16_u(auVar73);
            pauVar69 = (undefined1 (*) [16])(*pauVar43 + uVar32 * 8);
            auVar74 = *pauVar69;
            auVar81 = pauVar69[1];
            uVar58 = auVar74[0];
            auVar75[1] = auVar74[8];
            auVar75[0] = uVar58;
            auVar82 = pauVar69[2];
            auVar85 = pauVar69[3];
            auVar75[2] = auVar81[0];
            auVar75[3] = auVar81[8];
            auVar75[4] = auVar82[0];
            auVar75[5] = auVar82[8];
            auVar75[6] = auVar85[0];
            auVar75[7] = auVar85[8];
            auVar75[8] = uVar58;
            auVar75[9] = uVar58;
            auVar75[10] = uVar58;
            auVar75[0xb] = uVar58;
            auVar75[0xc] = uVar58;
            auVar75[0xd] = uVar58;
            auVar75[0xe] = uVar58;
            auVar75[0xf] = uVar58;
            auVar75 = i16x8_extend_low_i8x16_u(auVar75);
            uVar58 = auVar74[4];
            auVar76[1] = auVar74[0xc];
            auVar76[0] = uVar58;
            auVar76[2] = auVar81[4];
            auVar76[3] = auVar81[0xc];
            auVar76[4] = auVar82[4];
            auVar76[5] = auVar82[0xc];
            auVar76[6] = auVar85[4];
            auVar76[7] = auVar85[0xc];
            auVar76[8] = uVar58;
            auVar76[9] = uVar58;
            auVar76[10] = uVar58;
            auVar76[0xb] = uVar58;
            auVar76[0xc] = uVar58;
            auVar76[0xd] = uVar58;
            auVar76[0xe] = uVar58;
            auVar76[0xf] = uVar58;
            auVar76 = i16x8_extend_low_i8x16_u(auVar76);
            auVar64._0_2_ = auVar63._0_2_ + auVar73._0_2_ + auVar75._0_2_ + auVar76._0_2_ + 2;
            auVar64._2_2_ = auVar63._2_2_ + auVar73._2_2_ + auVar75._2_2_ + auVar76._2_2_ + 2;
            auVar64._4_2_ = auVar63._4_2_ + auVar73._4_2_ + auVar75._4_2_ + auVar76._4_2_ + 2;
            auVar64._6_2_ = auVar63._6_2_ + auVar73._6_2_ + auVar75._6_2_ + auVar76._6_2_ + 2;
            auVar64._8_2_ = auVar63._8_2_ + auVar73._8_2_ + auVar75._8_2_ + auVar76._8_2_ + 2;
            auVar64._10_2_ = auVar63._10_2_ + auVar73._10_2_ + auVar75._10_2_ + auVar76._10_2_ + 2;
            auVar64._12_2_ = auVar63._12_2_ + auVar73._12_2_ + auVar75._12_2_ + auVar76._12_2_ + 2;
            auVar64._14_2_ = auVar63._14_2_ + auVar73._14_2_ + auVar75._14_2_ + auVar76._14_2_ + 2;
            auVar63 = i16x8_shr_u(2,auVar64);
            uVar58 = auVar62[1];
            auVar83[1] = auVar62[9];
            auVar83[0] = uVar58;
            auVar83[2] = auVar71[1];
            auVar83[3] = auVar71[9];
            auVar83[4] = auVar72[1];
            auVar83[5] = auVar72[9];
            auVar83[6] = auVar80[1];
            auVar83[7] = auVar80[9];
            auVar83[8] = uVar58;
            auVar83[9] = uVar58;
            auVar83[10] = uVar58;
            auVar83[0xb] = uVar58;
            auVar83[0xc] = uVar58;
            auVar83[0xd] = uVar58;
            auVar83[0xe] = uVar58;
            auVar83[0xf] = uVar58;
            auVar73 = i16x8_extend_low_i8x16_u(auVar83);
            uVar58 = auVar62[5];
            auVar84[1] = auVar62[0xd];
            auVar84[0] = uVar58;
            auVar84[2] = auVar71[5];
            auVar84[3] = auVar71[0xd];
            auVar84[4] = auVar72[5];
            auVar84[5] = auVar72[0xd];
            auVar84[6] = auVar80[5];
            auVar84[7] = auVar80[0xd];
            auVar84[8] = uVar58;
            auVar84[9] = uVar58;
            auVar84[10] = uVar58;
            auVar84[0xb] = uVar58;
            auVar84[0xc] = uVar58;
            auVar84[0xd] = uVar58;
            auVar84[0xe] = uVar58;
            auVar84[0xf] = uVar58;
            auVar75 = i16x8_extend_low_i8x16_u(auVar84);
            uVar58 = auVar74[1];
            auVar2[1] = auVar74[9];
            auVar2[0] = uVar58;
            auVar2[2] = auVar81[1];
            auVar2[3] = auVar81[9];
            auVar2[4] = auVar82[1];
            auVar2[5] = auVar82[9];
            auVar2[6] = auVar85[1];
            auVar2[7] = auVar85[9];
            auVar2[8] = uVar58;
            auVar2[9] = uVar58;
            auVar2[10] = uVar58;
            auVar2[0xb] = uVar58;
            auVar2[0xc] = uVar58;
            auVar2[0xd] = uVar58;
            auVar2[0xe] = uVar58;
            auVar2[0xf] = uVar58;
            auVar76 = i16x8_extend_low_i8x16_u(auVar2);
            uVar58 = auVar74[5];
            auVar3[1] = auVar74[0xd];
            auVar3[0] = uVar58;
            auVar3[2] = auVar81[5];
            auVar3[3] = auVar81[0xd];
            auVar3[4] = auVar82[5];
            auVar3[5] = auVar82[0xd];
            auVar3[6] = auVar85[5];
            auVar3[7] = auVar85[0xd];
            auVar3[8] = uVar58;
            auVar3[9] = uVar58;
            auVar3[10] = uVar58;
            auVar3[0xb] = uVar58;
            auVar3[0xc] = uVar58;
            auVar3[0xd] = uVar58;
            auVar3[0xe] = uVar58;
            auVar3[0xf] = uVar58;
            auVar83 = i16x8_extend_low_i8x16_u(auVar3);
            auVar77._0_2_ = auVar73._0_2_ + auVar75._0_2_ + auVar76._0_2_ + auVar83._0_2_ + 2;
            auVar77._2_2_ = auVar73._2_2_ + auVar75._2_2_ + auVar76._2_2_ + auVar83._2_2_ + 2;
            auVar77._4_2_ = auVar73._4_2_ + auVar75._4_2_ + auVar76._4_2_ + auVar83._4_2_ + 2;
            auVar77._6_2_ = auVar73._6_2_ + auVar75._6_2_ + auVar76._6_2_ + auVar83._6_2_ + 2;
            auVar77._8_2_ = auVar73._8_2_ + auVar75._8_2_ + auVar76._8_2_ + auVar83._8_2_ + 2;
            auVar77._10_2_ = auVar73._10_2_ + auVar75._10_2_ + auVar76._10_2_ + auVar83._10_2_ + 2;
            auVar77._12_2_ = auVar73._12_2_ + auVar75._12_2_ + auVar76._12_2_ + auVar83._12_2_ + 2;
            auVar77._14_2_ = auVar73._14_2_ + auVar75._14_2_ + auVar76._14_2_ + auVar83._14_2_ + 2;
            auVar73 = i16x8_shr_u(2,auVar77);
            auVar66[0] = auVar63[0];
            auVar65[1] = auVar73[8];
            auVar65[0] = auVar63[8];
            auVar4[7] = auVar66[0];
            auVar4._0_7_ = (uint7)CONCAT11(auVar73[10],auVar63[10]) << 0x20;
            auVar4[8] = auVar63[0xc];
            auVar4[9] = auVar73[0xc];
            auVar4[10] = auVar66[0];
            auVar4[0xb] = auVar66[0];
            auVar4[0xc] = auVar63[0xe];
            auVar4[0xd] = auVar73[0xe];
            auVar4[0xe] = auVar66[0];
            auVar4[0xf] = auVar66[0];
            uVar58 = auVar62[2];
            auVar5[1] = auVar62[10];
            auVar5[0] = uVar58;
            auVar5[2] = auVar71[2];
            auVar5[3] = auVar71[10];
            auVar5[4] = auVar72[2];
            auVar5[5] = auVar72[10];
            auVar5[6] = auVar80[2];
            auVar5[7] = auVar80[10];
            auVar5[8] = uVar58;
            auVar5[9] = uVar58;
            auVar5[10] = uVar58;
            auVar5[0xb] = uVar58;
            auVar5[0xc] = uVar58;
            auVar5[0xd] = uVar58;
            auVar5[0xe] = uVar58;
            auVar5[0xf] = uVar58;
            auVar75 = i16x8_extend_low_i8x16_u(auVar5);
            uVar58 = auVar62[6];
            auVar6[1] = auVar62[0xe];
            auVar6[0] = uVar58;
            auVar6[2] = auVar71[6];
            auVar6[3] = auVar71[0xe];
            auVar6[4] = auVar72[6];
            auVar6[5] = auVar72[0xe];
            auVar6[6] = auVar80[6];
            auVar6[7] = auVar80[0xe];
            auVar6[8] = uVar58;
            auVar6[9] = uVar58;
            auVar6[10] = uVar58;
            auVar6[0xb] = uVar58;
            auVar6[0xc] = uVar58;
            auVar6[0xd] = uVar58;
            auVar6[0xe] = uVar58;
            auVar6[0xf] = uVar58;
            auVar76 = i16x8_extend_low_i8x16_u(auVar6);
            uVar58 = auVar74[2];
            auVar7[1] = auVar74[10];
            auVar7[0] = uVar58;
            auVar7[2] = auVar81[2];
            auVar7[3] = auVar81[10];
            auVar7[4] = auVar82[2];
            auVar7[5] = auVar82[10];
            auVar7[6] = auVar85[2];
            auVar7[7] = auVar85[10];
            auVar7[8] = uVar58;
            auVar7[9] = uVar58;
            auVar7[10] = uVar58;
            auVar7[0xb] = uVar58;
            auVar7[0xc] = uVar58;
            auVar7[0xd] = uVar58;
            auVar7[0xe] = uVar58;
            auVar7[0xf] = uVar58;
            auVar83 = i16x8_extend_low_i8x16_u(auVar7);
            uVar58 = auVar74[6];
            auVar8[1] = auVar74[0xe];
            auVar8[0] = uVar58;
            auVar8[2] = auVar81[6];
            auVar8[3] = auVar81[0xe];
            auVar8[4] = auVar82[6];
            auVar8[5] = auVar82[0xe];
            auVar8[6] = auVar85[6];
            auVar8[7] = auVar85[0xe];
            auVar8[8] = uVar58;
            auVar8[9] = uVar58;
            auVar8[10] = uVar58;
            auVar8[0xb] = uVar58;
            auVar8[0xc] = uVar58;
            auVar8[0xd] = uVar58;
            auVar8[0xe] = uVar58;
            auVar8[0xf] = uVar58;
            auVar84 = i16x8_extend_low_i8x16_u(auVar8);
            auVar78._0_2_ = auVar75._0_2_ + auVar76._0_2_ + auVar83._0_2_ + auVar84._0_2_ + 2;
            auVar78._2_2_ = auVar75._2_2_ + auVar76._2_2_ + auVar83._2_2_ + auVar84._2_2_ + 2;
            auVar78._4_2_ = auVar75._4_2_ + auVar76._4_2_ + auVar83._4_2_ + auVar84._4_2_ + 2;
            auVar78._6_2_ = auVar75._6_2_ + auVar76._6_2_ + auVar83._6_2_ + auVar84._6_2_ + 2;
            auVar78._8_2_ = auVar75._8_2_ + auVar76._8_2_ + auVar83._8_2_ + auVar84._8_2_ + 2;
            auVar78._10_2_ = auVar75._10_2_ + auVar76._10_2_ + auVar83._10_2_ + auVar84._10_2_ + 2;
            auVar78._12_2_ = auVar75._12_2_ + auVar76._12_2_ + auVar83._12_2_ + auVar84._12_2_ + 2;
            auVar78._14_2_ = auVar75._14_2_ + auVar76._14_2_ + auVar83._14_2_ + auVar84._14_2_ + 2;
            auVar75 = i16x8_shr_u(2,auVar78);
            auVar65[2] = auVar75[8];
            uVar58 = auVar62[3];
            auVar9[1] = auVar62[0xb];
            auVar9[0] = uVar58;
            auVar9[2] = auVar71[3];
            auVar9[3] = auVar71[0xb];
            auVar9[4] = auVar72[3];
            auVar9[5] = auVar72[0xb];
            auVar9[6] = auVar80[3];
            auVar9[7] = auVar80[0xb];
            auVar9[8] = uVar58;
            auVar9[9] = uVar58;
            auVar9[10] = uVar58;
            auVar9[0xb] = uVar58;
            auVar9[0xc] = uVar58;
            auVar9[0xd] = uVar58;
            auVar9[0xe] = uVar58;
            auVar9[0xf] = uVar58;
            auVar76 = i16x8_extend_low_i8x16_u(auVar9);
            uVar58 = auVar62[7];
            auVar10[1] = auVar62[0xf];
            auVar10[0] = uVar58;
            auVar10[2] = auVar71[7];
            auVar10[3] = auVar71[0xf];
            auVar10[4] = auVar72[7];
            auVar10[5] = auVar72[0xf];
            auVar10[6] = auVar80[7];
            auVar10[7] = auVar80[0xf];
            auVar10[8] = uVar58;
            auVar10[9] = uVar58;
            auVar10[10] = uVar58;
            auVar10[0xb] = uVar58;
            auVar10[0xc] = uVar58;
            auVar10[0xd] = uVar58;
            auVar10[0xe] = uVar58;
            auVar10[0xf] = uVar58;
            auVar62 = i16x8_extend_low_i8x16_u(auVar10);
            uVar58 = auVar74[3];
            auVar71[1] = auVar74[0xb];
            auVar71[0] = uVar58;
            auVar71[2] = auVar81[3];
            auVar71[3] = auVar81[0xb];
            auVar71[4] = auVar82[3];
            auVar71[5] = auVar82[0xb];
            auVar71[6] = auVar85[3];
            auVar71[7] = auVar85[0xb];
            auVar71[8] = uVar58;
            auVar71[9] = uVar58;
            auVar71[10] = uVar58;
            auVar71[0xb] = uVar58;
            auVar71[0xc] = uVar58;
            auVar71[0xd] = uVar58;
            auVar71[0xe] = uVar58;
            auVar71[0xf] = uVar58;
            auVar83 = i16x8_extend_low_i8x16_u(auVar71);
            uVar58 = auVar74[7];
            auVar72[1] = auVar74[0xf];
            auVar72[0] = uVar58;
            auVar72[2] = auVar81[7];
            auVar72[3] = auVar81[0xf];
            auVar72[4] = auVar82[7];
            auVar72[5] = auVar82[0xf];
            auVar72[6] = auVar85[7];
            auVar72[7] = auVar85[0xf];
            auVar72[8] = uVar58;
            auVar72[9] = uVar58;
            auVar72[10] = uVar58;
            auVar72[0xb] = uVar58;
            auVar72[0xc] = uVar58;
            auVar72[0xd] = uVar58;
            auVar72[0xe] = uVar58;
            auVar72[0xf] = uVar58;
            auVar84 = i16x8_extend_low_i8x16_u(auVar72);
            auVar79._0_2_ = auVar76._0_2_ + auVar62._0_2_ + auVar83._0_2_ + auVar84._0_2_ + 2;
            auVar79._2_2_ = auVar76._2_2_ + auVar62._2_2_ + auVar83._2_2_ + auVar84._2_2_ + 2;
            auVar79._4_2_ = auVar76._4_2_ + auVar62._4_2_ + auVar83._4_2_ + auVar84._4_2_ + 2;
            auVar79._6_2_ = auVar76._6_2_ + auVar62._6_2_ + auVar83._6_2_ + auVar84._6_2_ + 2;
            auVar79._8_2_ = auVar76._8_2_ + auVar62._8_2_ + auVar83._8_2_ + auVar84._8_2_ + 2;
            auVar79._10_2_ = auVar76._10_2_ + auVar62._10_2_ + auVar83._10_2_ + auVar84._10_2_ + 2;
            auVar79._12_2_ = auVar76._12_2_ + auVar62._12_2_ + auVar83._12_2_ + auVar84._12_2_ + 2;
            auVar79._14_2_ = auVar76._14_2_ + auVar62._14_2_ + auVar83._14_2_ + auVar84._14_2_ + 2;
            auVar62 = i16x8_shr_u(2,auVar79);
            auVar65._4_12_ = auVar4._4_12_;
            auVar65[3] = auVar62[8];
            auVar80._0_6_ = auVar65._0_6_;
            auVar80[6] = auVar75[10];
            auVar80._8_8_ = auVar4._8_8_;
            auVar80[7] = auVar62[10];
            auVar81._0_10_ = auVar80._0_10_;
            auVar81[10] = auVar75[0xc];
            auVar81._12_4_ = auVar4._12_4_;
            auVar81[0xb] = auVar62[0xc];
            auVar82._0_14_ = auVar81._0_14_;
            auVar82[0xe] = auVar75[0xe];
            auVar82[0xf] = auVar62[0xe];
            pauVar15[1] = auVar82;
            auVar66[1] = auVar73[0];
            auVar74[7] = auVar66[0];
            auVar74._0_7_ = (uint7)CONCAT11(auVar73[2],auVar63[2]) << 0x20;
            auVar74[8] = auVar63[4];
            auVar74[9] = auVar73[4];
            auVar74[10] = auVar66[0];
            auVar74[0xb] = auVar66[0];
            auVar74[0xc] = auVar63[6];
            auVar74[0xd] = auVar73[6];
            auVar74[0xe] = auVar66[0];
            auVar74[0xf] = auVar66[0];
            auVar66[2] = auVar75[0];
            auVar66._4_12_ = auVar74._4_12_;
            auVar66[3] = auVar62[0];
            auVar85._0_6_ = auVar66._0_6_;
            auVar85[6] = auVar75[2];
            auVar85._8_8_ = auVar74._8_8_;
            auVar85[7] = auVar62[2];
            auVar67._0_10_ = auVar85._0_10_;
            auVar67[10] = auVar75[4];
            auVar67._12_4_ = auVar74._12_4_;
            auVar67[0xb] = auVar62[4];
            auVar68._0_14_ = auVar67._0_14_;
            auVar68[0xe] = auVar75[6];
            auVar68[0xf] = auVar62[6];
            *pauVar15 = auVar68;
            pauVar15 = pauVar15 + 2;
            pauVar43 = pauVar43 + 4;
            uVar37 = uVar37 - 8;
          } while (uVar37 != 0);
          uVar37 = uVar35;
          if (uVar35 != uVar32) goto code_r0x8017da23;
        }
        pauVar11 = (undefined1 (*) [16])(*pauVar11 + iVar31);
        iVar47 = iVar39 + iVar47;
        uVar36 = uVar36 + 1;
      } while (uVar36 != uVar32);
      piStack_bc = (int *)uVar34;
      uStack_b4 = uVar32;
      piStack_b0 = (int *)uVar32;
      if ((int *)CONCAT13(cStack_d5,CONCAT21(uStack_d7,uStack_d8)) == piVar21) {
        pauStack_c0 = pauVar33;
        uStack_b8 = uVar34;
        puVar40 = (uint *)unnamed_function_1233(&pbStack_e0,&pauStack_c0);
      }
      else {
        puVar40[1] = uVar34;
        pauStack_c0 = (undefined1 (*) [16])0x0;
        *puVar40 = (uint)pauVar33;
        uStack_b8 = 0;
        puVar40[2] = uVar34;
        *(ulonglong *)(puVar40 + 3) = CONCAT44(uVar32,uVar32);
        puVar40 = puVar40 + 5;
      }
      piStack_dc = (int *)(((int)puVar40 - (int)pbStack_e0) / 0x14);
      if (pauStack_c0 != (undefined1 (*) [16])0x0) {
        piStack_bc = (int *)0x0;
        unnamed_function_14769(pauStack_c0);
      }
      uVar32 = uVar32 >> 1;
    } while (uVar32 != 0);
    if (*(int *)(iVar46 + 0x10) != 0) {
      uVar32 = 0;
      do {
        piVar21 = (int *)(uVar32 * 0xa8 + *(int *)(iVar46 + 0xc));
        if ((char)piVar21[10] == '\x01') {
          iVar47 = *piVar21;
          iVar31 = *(int *)(iVar47 + 0x154);
          bVar1 = false;
          pauStack_c0 = (undefined1 (*) [16])export::_Znwm(0x10);
          (*pauStack_c0)[0xb] = 0;
          *(ulonglong *)*pauStack_c0 = CONCAT17((undefined1)uRam00135949,uRam00135942);
          *(undefined4 *)(*pauStack_c0 + 7) = uRam00135949;
          piStack_bc = (int *)0xb;
          uStack_b8 = 0x80000010;
          if (iVar31 == 0) {
            iVar31 = iVar47;
          }
          iVar31 = unnamed_function_172(iVar31 + 0x108,&pauStack_c0);
          if (iVar31 != 0) {
            bVar1 = *(double *)(iVar31 + 0x18) != 0.0;
          }
          if ((int)uStack_b8 < 0) {
            unnamed_function_14769(pauStack_c0);
          }
          if ((bool)(bVar1 & (int *)0x1 < piStack_dc)) {
            uVar34 = 0x40;
            piVar26 = (int *)0x1;
            while( true ) {
              piVar45 = (int *)(*(int *)(iVar46 + 0xc) + uVar32 * 0xa8);
              iVar47 = *piVar45;
              iVar31 = *(int *)(iVar47 + 0x154);
              if (iVar31 == 0) {
                iVar31 = iVar47;
              }
              if ((*(char *)(iVar31 + 0x10) != '\0') ||
                 (iVar47 = *(int *)(iVar31 + 0x30), iVar47 == 0)) break;
              iVar39 = *(int *)(iVar31 + 0x2c);
              iVar31 = *(int *)(iVar39 + 0xc);
              if (((int)uVar34 <= iVar31) &&
                 (((int)uVar34 <= *(int *)(iVar39 + 0x10) &&
                  ((uint)(iVar31 * *(int *)(iVar39 + 0x10) * 4) <= *(uint *)(iVar39 + 4))))) {
                if (iVar47 != 1) {
                  iVar31 = iVar47 * 0x14 + -0x14;
                  do {
                    if (((*(int *)(iVar39 + 0x20) < (int)uVar34) ||
                        (*(int *)(iVar39 + 0x24) < (int)uVar34)) ||
                       (*(uint *)(iVar39 + 0x18) <
                        (uint)(*(int *)(iVar39 + 0x20) * *(int *)(iVar39 + 0x24) * 4))) break;
                    iVar39 = iVar39 + 0x14;
                    iVar31 = iVar31 + -0x14;
                  } while (iVar31 != 0);
                }
                iVar31 = *(int *)(iVar39 + 0xc);
              }
              if (*(uint *)(iVar39 + 4) < (uint)(iVar31 * *(int *)(iVar39 + 0x10) * 4)) break;
              iVar47 = piVar21[0x14];
              if (iVar47 == 0) {
code_r0x8017de8a:
                iVar44 = 0;
                iVar86 = 0;
                iVar47 = 0;
              }
              else {
                iVar44 = *(int *)(iVar47 + 0x154);
                if (*(int *)(iVar47 + 0x154) == 0) {
                  iVar44 = iVar47;
                }
                if (*(char *)(iVar44 + 0x10) == '\0') {
                  iVar47 = *(int *)(iVar44 + 0x30);
                  if (iVar47 == 0) goto code_r0x8017de8a;
                  iVar44 = *(int *)(iVar44 + 0x2c);
                  iVar86 = *(int *)(iVar44 + 0xc);
                  if ((((int)uVar34 <= iVar86) && ((int)uVar34 <= *(int *)(iVar44 + 0x10))) &&
                     ((uint)(iVar86 * *(int *)(iVar44 + 0x10) * 4) <= *(uint *)(iVar44 + 4))) {
                    if (iVar47 != 1) {
                      iVar47 = iVar47 * 0x14 + -0x14;
                      do {
                        if (((*(int *)(iVar44 + 0x20) < (int)uVar34) ||
                            (*(int *)(iVar44 + 0x24) < (int)uVar34)) ||
                           (*(uint *)(iVar44 + 0x18) <
                            (uint)(*(int *)(iVar44 + 0x20) * *(int *)(iVar44 + 0x24) * 4))) break;
                        iVar44 = iVar44 + 0x14;
                        iVar47 = iVar47 + -0x14;
                      } while (iVar47 != 0);
                    }
                    iVar86 = *(int *)(iVar44 + 0xc);
                  }
                  iVar47 = *(int *)(iVar44 + 0x10);
                  if (*(uint *)(iVar44 + 4) < (uint)(iVar86 * iVar47 * 4)) {
                    iVar44 = 0;
                    iVar86 = 0;
                    iVar47 = 0;
                  }
                }
                else {
                  iVar44 = 0;
                  iVar86 = 0;
                  iVar47 = 0;
                }
              }
              unnamed_function_1339
                        (pbStack_e0 + (int)piVar26 * 0x14,
                         *(undefined4 *)(pbStack_e0 + (int)piVar26 * 0x14 + 0xc),uVar34,uVar32,
                         iVar39,iVar31,*(int *)(iVar39 + 0x10),piVar45 + 2,iVar44,iVar86,iVar47,
                         piVar21 + 10);
              piVar45 = (int *)((int)piVar26 + 1);
              if ((piStack_dc <= piVar45) ||
                 (uVar34 = 0x40 >> ((uint)piVar26 & 0x1f), piVar26 = piVar45, piVar45 == (int *)0x8)
                 ) break;
            }
          }
        }
        uVar32 = uVar32 + 1;
      } while (uVar32 < *(uint *)(iVar46 + 0x10));
    }
    iVar46 = iStack_24;
    iVar31 = *(int *)(iStack_24 + 0x2c);
    if (iVar31 != 0) {
      iVar47 = iVar31;
      if (*(int *)(iStack_24 + 0x30) != 0) {
        iVar47 = *(int *)(iStack_24 + 0x30) * 0x14;
        do {
          iVar39 = *(int *)(iVar31 + iVar47 + -0x14);
          if (iVar39 != 0) {
            *(undefined4 *)(iVar31 + iVar47 + -0x10) = 0;
            unnamed_function_14769(iVar39);
          }
          iVar47 = iVar47 + -0x14;
        } while (iVar47 != 0);
        iVar47 = *(int *)(iVar46 + 0x2c);
      }
      *(int *)(iVar46 + 0x30) = (iVar31 - iVar47) / 0x14;
      unnamed_function_14769(iVar47);
    }
    *(byte **)(iVar46 + 0x2c) = pbStack_e0;
    *(ulonglong *)(iVar46 + 0x30) =
         CONCAT17(cStack_d5,CONCAT25(uStack_d7,CONCAT14(uStack_d8,piStack_dc)));
    uVar58 = 0;
  }
  *(undefined1 *)(iStack_24 + 0x61) = 0;
  *(undefined1 *)(iStack_24 + 0x60) = uVar58;
  *(undefined8 *)(iStack_24 + 0x48) = 0x3f0000003ee;
  *(undefined8 *)(iStack_24 + 0x3c) = 0x3e9000003e9;
  *(undefined1 *)(iStack_24 + 0x68) = 0;
  *(undefined4 *)(iStack_24 + 0x5c) = 4;
  *(int *)(iStack_24 + 0xfc) = *(int *)(iStack_24 + 0xfc) + 1;
  iVar46 = *(int *)(iStack_24 + 0x154);
  if (*(int *)(iStack_24 + 0x154) == 0) {
    iVar46 = iStack_24;
  }
  if (*(char *)(iVar46 + 0x174) == '\0') {
    *(int *)(iVar46 + 0x15c) = *(int *)(iVar46 + 0x15c) + 1;
  }
  piStack_b0 = (int *)0x0;
  uStack_70 = 0;
  uStack_78 = 0x3ff0000000000000;
  uStack_80 = 0x3ff0000000000000;
  uStack_88 = 0x3ff0000000000000;
  uStack_90 = 0;
  uStack_68 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_50 = 0x3ff0000000000000;
  uStack_58 = 0x3ff0000000000000;
  uStack_60 = 0x3ff0000000000000;
  if (piStack_20 != (int *)0x0) {
    piStack_20[1] = piStack_20[1] + 1;
    piStack_b0 = piStack_20;
  }
  uStack_98 = 0x3ff0000000000000;
  uStack_a0 = 0x3ff0000000000000;
  uStack_a8 = 0x3ff0000000000000;
  uStack_ac = 1;
  uStack_b8 = 0x5000000;
  piStack_bc = (int *)0x0;
                    /* WARNING: Ignoring partial resolution of indirect */
  piStack_bc._0_1_ = uRam0013d2ce;
  pauStack_c0 = pauRam0013d2ca;
  uStack_38 = 0x3fe0000000000000;
  uStack_3c = 0x100;
  unnamed_function_1239(&iStack_c8,&pauStack_c0,0,0.0);
  unnamed_function_1238(&pbStack_e0,iStack_c8);
  piVar21 = piStack_dc;
  if ((pbStack_e0 != (byte *)0x0) &&
     (*(double *)(pbStack_e0 + 8) = dVar57, (*pbStack_e0 & 0xfe) == 2)) {
    *(int *)(pbStack_e0 + 0x88) = (int)dVar57;
  }
  if ((piStack_dc != (int *)0x0) &&
     (iVar46 = piStack_dc[1], piStack_dc[1] = iVar46 + -1, iVar46 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar46 = piVar21[2];
    if ((iVar46 == 0) || (piVar21[2] = iVar46 + -1, iVar46 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  uStack_d8 = 0;
  pbStack_e0 = (byte *)0x68536666;
  piStack_dc = (int *)0x64657261;
  cStack_d5 = '\b';
  ppbStack_18 = &pbStack_e0;
  piStack_14 = (int *)(iStack_c8 + 0xd4);
  unnamed_function_605(&ppiStack_10,&piStack_14,ppbStack_18,&ppbStack_18);
  ppiStack_10[6] = (int *)0x0;
  ppiStack_10[7] = (int *)0x3ff00000;
  if (cStack_d5 < '\0') {
    unnamed_function_14769(pbStack_e0);
  }
  piVar21 = (int *)export::_Znwm(0x30);
  *piVar21 = 0x1772d8;
  piVar21[1] = 0;
  piVar21[2] = 0;
  *(undefined1 (*) [16])(piVar21 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 8) = ZEXT816(0);
  piVar26 = piVar21 + 4;
  if (piStack_20 == (int *)0x0) {
    *piVar26 = iStack_24;
  }
  else {
    piStack_20[1] = piStack_20[1] + 1;
    piVar21[4] = iStack_24;
    piVar45 = (int *)piVar21[5];
    piVar21[5] = (int)piStack_20;
    if ((piVar45 != (int *)0x0) && (iVar46 = piVar45[1], piVar45[1] = iVar46 + -1, iVar46 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piVar45);
      (**(code **)((ulonglong)*(uint *)(*piVar45 + 8) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      iVar46 = piVar45[2];
      if ((iVar46 == 0) || (piVar45[2] = iVar46 + -1, iVar46 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piVar45);
        (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
      }
    }
  }
  if (piStack_c4 != (int *)0x0) {
    piStack_c4[1] = piStack_c4[1] + 1;
  }
  piVar21[6] = iStack_c8;
  piVar45 = (int *)piVar21[7];
  piVar21[7] = (int)piStack_c4;
  if ((piVar45 != (int *)0x0) && (iVar46 = piVar45[1], piVar45[1] = iVar46 + -1, iVar46 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,piVar45);
    (**(code **)((ulonglong)*(uint *)(*piVar45 + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar46 = piVar45[2];
    if ((iVar46 == 0) || (piVar45[2] = iVar46 + -1, iVar46 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piVar45);
      (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  dVar57 = import::h::now();
  *(double *)(piVar21 + 10) = dVar57;
  if (cRam001df99c == '\0') {
    unnamed_function_14685(0x471);
    cRam001df99c = '\x01';
  }
  if (*(char *)((int)piVar24 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&pbStack_e0,piVar24[7],piVar24[8]);
  }
  else {
    iVar46 = piVar24[9];
    uStack_d8 = (undefined1)iVar46;
    uStack_d7 = (undefined2)((uint)iVar46 >> 8);
    cStack_d5 = (char)((uint)iVar46 >> 0x18);
    pbStack_e0 = (byte *)*(undefined8 *)(piVar24 + 7);
    piStack_dc = (int *)((ulonglong)*(undefined8 *)(piVar24 + 7) >> 0x20);
  }
  piVar21[1] = piVar21[1] + 1;
  piStack_14 = piRam001df990 + iRam001df994 * 5;
  uStack_8 = 0x1df990;
  ppbStack_c = &pbStack_e0;
  ppiStack_10 = &piStack_14;
  if (iRam001df994 == iRam001df998) {
    piStack_d4 = piVar26;
    piStack_d0 = piVar21;
    unnamed_function_572(&ppiStack_10);
    piVar24 = piStack_14;
  }
  else {
    piStack_14[2] = CONCAT13(cStack_d5,CONCAT21(uStack_d7,uStack_d8));
    *(ulonglong *)piStack_14 = CONCAT44(piStack_dc,pbStack_e0);
    uStack_d8 = 0;
    uStack_d7 = 0;
    cStack_d5 = '\0';
    pbStack_e0 = (byte *)0x0;
    piStack_dc = (int *)0x0;
    piStack_14[3] = (int)piVar26;
    piStack_14[4] = (int)piVar21;
    piStack_d4 = (int *)0x0;
    piStack_d0 = (int *)0x0;
    piVar24 = piStack_14 + 5;
  }
  piVar45 = piStack_d0;
  iRam001df994 = ((int)piVar24 - (int)piRam001df990) / 0x14;
  if ((piStack_d0 != (int *)0x0) &&
     (iVar46 = piStack_d0[1], piStack_d0[1] = iVar46 + -1, iVar46 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,piStack_d0);
    (**(code **)((ulonglong)*(uint *)(*piStack_d0 + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar46 = piVar45[2];
    if ((iVar46 == 0) || (piVar45[2] = iVar46 + -1, iVar46 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piVar45);
      (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  if (cStack_d5 < '\0') {
    unnamed_function_14769(pbStack_e0);
  }
  if ((piStack_c4 != (int *)0x0) &&
     (iVar46 = piStack_c4[1], piStack_c4[1] = iVar46 + -1, iVar46 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar46 = piStack_c4[2];
    if ((iVar46 == 0) || (piStack_c4[2] = iVar46 + -1, iVar46 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar24 = uStack_70._4_4_;
  if ((uStack_70._4_4_ != (int *)0x0) &&
     (iVar46 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar46 + -1, iVar46 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,uStack_70._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar46 = piVar24[2];
    if ((iVar46 == 0) || (piVar24[2] = iVar46 + -1, iVar46 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar24 = piStack_b0;
  if ((piStack_b0 != (int *)0x0) &&
     (iVar46 = piStack_b0[1], piStack_b0[1] = iVar46 + -1, iVar46 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,piStack_b0);
    (**(code **)((ulonglong)*(uint *)(*piStack_b0 + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar46 = piVar24[2];
    if ((iVar46 == 0) || (piVar24[2] = iVar46 + -1, iVar46 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  if ((int)uStack_b8 < 0) {
    unnamed_function_14769(pauStack_c0);
  }
  if ((piStack_20 != (int *)0x0) &&
     (iVar46 = piStack_20[1], piStack_20[1] = iVar46 + -1, iVar46 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,piStack_20);
    (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar46 = piStack_20[2];
    if ((iVar46 == 0) || (piStack_20[2] = iVar46 + -1, iVar46 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piStack_20);
      (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  iVar46 = *param1;
  *(int **)(iVar46 + 0x28) = piVar26;
  piVar24 = *(int **)(iVar46 + 0x2c);
  *(int **)(iVar46 + 0x2c) = piVar21;
  if ((piVar24 != (int *)0x0) && (iVar46 = piVar24[1], piVar24[1] = iVar46 + -1, iVar46 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,piVar24);
    (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar46 = piVar24[2];
    if ((iVar46 == 0) || (piVar24[2] = iVar46 + -1, iVar46 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
code_r0x8017e7f4:
  iVar46 = *param1;
  iVar31 = *(int *)(iVar46 + 0x38);
  *(undefined8 *)(iVar46 + 0x38) = 0;
  *(undefined4 *)(iVar46 + 0x40) = 0;
  if (iVar31 != 0) {
    unnamed_function_14769(iVar31);
    iVar46 = *param1;
  }
  puVar22 = (undefined4 *)export::_Znwm(0x14);
  *puVar22 = 0x1772f4;
  *(undefined8 *)(puVar22 + 1) = 0;
  iVar31 = *(int *)(iVar46 + 0x28);
  iVar47 = *(int *)(iVar46 + 0x2c);
  if (iVar47 != 0) {
    *(int *)(iVar47 + 4) = *(int *)(iVar47 + 4) + 1;
    iVar46 = *param1;
  }
  puVar22[4] = iVar47;
  puVar22[3] = iVar31;
  *(undefined4 **)(iVar46 + 0x30) = puVar22 + 3;
  piVar24 = *(int **)(iVar46 + 0x34);
  *(undefined4 **)(iVar46 + 0x34) = puVar22;
  *(int *)(iVar31 + 0x10) = *(int *)(iVar31 + 0x10) + 1;
  if ((piVar24 != (int *)0x0) && (iVar46 = piVar24[1], piVar24[1] = iVar46 + -1, iVar46 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(CONCAT44(in_register_20000004,piVar24));
    iVar46 = piVar24[2];
    if ((iVar46 == 0) || (piVar24[2] = iVar46 + -1, iVar46 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  unnamed_function_1328(param1);
  return;
}



/* F1328   WASM index 1328  Address 0x8017e8f4 */

void unnamed_function_1328(int *param1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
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
  undefined1 (*pauVar15) [16];
  undefined8 *puVar16;
  double dVar17;
  double dVar18;
  undefined8 *puVar19;
  double dVar20;
  int *piVar21;
  int *piVar22;
  uint uVar23;
  char *pcVar24;
  int param2;
  int iVar25;
  float fVar26;
  float *pfVar27;
  undefined1 (*pauVar28) [16];
  uint uVar29;
  undefined8 *puVar30;
  int *piVar31;
  int iVar32;
  int iVar33;
  double dVar34;
  undefined2 uVar35;
  int iVar36;
  int iVar37;
  undefined4 uVar38;
  int iVar39;
  uint uVar40;
  int iVar41;
  uint uVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 unaff_s3o [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  int *piStack_fc;
  int *piStack_f8;
  undefined1 (*pauStack_f4) [16];
  ulonglong uStack_f0;
  undefined8 uStack_e8;
  undefined8 *puStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined8 uStack_d4;
  ulonglong uStack_cc;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  ulonglong uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_ac;
  int iStack_a4;
  ulonglong uStack_a0;
  undefined8 uStack_98;
  ulonglong uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_84;
  int iStack_7c;
  ulonglong uStack_78;
  undefined8 uStack_70;
  int *piStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  char *pcStack_48;
  int *piStack_44;
  undefined1 auStack_40 [3];
  undefined1 auStack_3d [4];
  undefined1 uStack_39;
  undefined8 uStack_38;
  double dStack_30;
  int iStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  auVar46._4_12_ = unaff_s3o._4_12_;
  puVar19 = (undefined8 *)0x0;
  uVar29 = 0;
  iVar39 = 0;
  piVar21 = (int *)*param1;
  if (piVar21[0x14] == 0) {
    iVar32 = *(int *)(*piVar21 + 0x30);
    if (iVar32 != 0) {
      uVar38 = *(undefined4 *)(*piVar21 + 0x34);
      auVar5._12_4_ = 0;
      auVar5._0_12_ = stack0xffffffc4;
      _auStack_40 = auVar5 << 0x20;
      unnamed_function_510(piVar21 + 0x13,iVar32 * 3,auStack_40);
      auVar6._12_4_ = 0;
      auVar6._0_12_ = stack0xffffffc4;
      _auStack_40 = auVar6 << 0x20;
      unnamed_function_510(*param1 + 0x58,iVar32 * 3,auStack_40);
      auVar7._12_4_ = 0;
      auVar7._0_12_ = stack0xffffffc4;
      _auStack_40 = auVar7 << 0x20;
      unnamed_function_510(*param1 + 100,iVar32 << 1,auStack_40);
      auVar8._14_2_ = 0;
      auVar8._0_14_ = stack0xffffffc2;
      _auStack_40 = auVar8 << 0x10;
      unnamed_function_679(*param1 + 0x7c,iVar32 << 2,auStack_40);
      auVar9._12_4_ = 0;
      auVar9._0_12_ = stack0xffffffc4;
      _auStack_40 = auVar9 << 0x20;
      unnamed_function_510(*param1 + 0x70,iVar32 << 2,auStack_40);
      auVar10._12_4_ = 0;
      auVar10._0_12_ = stack0xffffffc4;
      _auStack_40 = auVar10 << 0x20;
      unnamed_function_1119(*param1 + 0x88,uVar38,auStack_40);
      piVar21 = (int *)*param1;
    }
  }
  auVar5 = _auStack_40;
  piVar22 = (int *)*piVar21;
  uVar23 = piVar22[0xc];
  if ((uint)piVar21[0x12] < (uint)piVar22[1]) {
    pcVar24 = (char *)(*piVar22 + piVar21[0x12] * 0x180);
    uStack_38._0_1_ = 0;
    _auStack_40 = 9.083672166914754e+223;
    auVar6 = _auStack_40;
    uStack_38._4_4_ = auVar5._12_4_;
    _auStack_40 = auVar6._0_11_;
    uStack_38._3_1_ = 8;
    unnamed_function_6757(&iStack_8,*(undefined4 *)(pcVar24 + 0x84),auStack_40);
    if (uStack_38._3_1_ < '\0') {
      unnamed_function_14769(_auStack_40);
    }
    uStack_38._3_1_ = 6;
    auVar12._9_7_ = 0;
    auVar12._0_9_ = _uStack_39;
    _auStack_40 = auVar12 << 0x38;
    auStack_3d._1_2_ = uRam0013c47b;
    _auStack_40 = uRam0013c477;
    unnamed_function_6757(&iStack_10,*(undefined4 *)(pcVar24 + 0x84),auStack_40);
    if (uStack_38._3_1_ < '\0') {
      unnamed_function_14769(_auStack_40);
    }
    auVar5 = _auStack_40;
    auVar13._13_3_ = 0;
    auVar13._0_13_ = _auStack_3d;
    _auStack_40 = auVar13 << 0x18;
    auStack_40._0_2_ = 0x7675;
    auVar6 = _auStack_40;
    uStack_38._4_4_ = auVar5._12_4_;
    _auStack_40 = auVar6._0_11_;
    uStack_38._3_1_ = 2;
    unnamed_function_6757(&iStack_18,*(undefined4 *)(pcVar24 + 0x84),auStack_40);
    if (uStack_38._3_1_ < '\0') {
      unnamed_function_14769(_auStack_40);
    }
    auVar5 = _auStack_40;
    uStack_38._3_1_ = 9;
    _auStack_40 = auVar5._0_9_;
    uStack_38._1_1_ = 0;
    uStack_38._0_1_ = uRam0012f54f;
    _auStack_40 = (double)uRam0012f547;
    unnamed_function_6757(&uStack_20,*(undefined4 *)(pcVar24 + 0x84),auStack_40);
    if (uStack_38._3_1_ < '\0') {
      unnamed_function_14769(_auStack_40);
    }
    uStack_38._2_2_ = 0xa00;
    uVar40 = 0;
    uStack_38._0_2_ = uRam00132d29;
    _auStack_40 = (double)uRam00132d21;
    auVar46._0_4_ = 3.36312e-43;
    unnamed_function_6757(&iStack_28,*(undefined4 *)(pcVar24 + 0x84),auStack_40);
    if (uStack_38._3_1_ < '\0') {
      unnamed_function_14769(_auStack_40);
    }
    iVar32 = *(int *)(pcVar24 + 0x150);
    dStack_30 = 0.0;
    _auStack_40 = 0.0;
    uStack_38 = 0.0;
    if (*(int *)(pcVar24 + 0x174) != 0) {
      iVar33 = *param1;
      do {
        iVar41 = uVar29 + *(int *)(iVar33 + 0x94);
        param2 = *(int *)(*(int *)(pcVar24 + 0x170) + iVar39);
        if (pcVar24[0xac] == '\x01') {
          if (*(char *)(iStack_8 + 0x10) == '\0') {
            dVar34 = NAN;
            uVar40 = *(int *)(iStack_8 + 0x14) * param2;
            if (uVar40 < *(uint *)(iStack_8 + 8) >> 2) {
              dVar34 = (double)*(float *)(*(int *)(iStack_8 + 4) + uVar40 * 4);
            }
code_r0x8017ece4:
            dVar17 = NAN;
            uVar40 = *(int *)(iStack_8 + 0x14) * param2 + 1;
            if (uVar40 < *(uint *)(iStack_8 + 8) >> 2) {
              dVar17 = (double)*(float *)(*(int *)(iStack_8 + 4) + uVar40 * 4);
            }
code_r0x8017ed34:
            uVar40 = *(int *)(iStack_8 + 0x14) * param2 + 2;
            auVar46._0_4_ = (float)(*(uint *)(iStack_8 + 8) >> 2);
            if (uVar40 < (uint)auVar46._0_4_) {
              auVar46._0_4_ = 2.8026e-45;
              dStack_30 = (double)*(float *)(*(int *)(iStack_8 + 4) + uVar40 * 4);
            }
            else {
              dStack_30 = NAN;
            }
          }
          else {
            dVar34 = unnamed_function_6749(iStack_8,param2,0);
            if (*(char *)(iStack_8 + 0x10) == '\0') goto code_r0x8017ece4;
            dVar17 = unnamed_function_6749(iStack_8,param2,1);
            if (*(char *)(iStack_8 + 0x10) == '\0') goto code_r0x8017ed34;
            auVar46._0_4_ = 2.8026e-45;
            dStack_30 = unnamed_function_6749(iStack_8,param2,2);
          }
          _auStack_40 = dVar34;
          uStack_38 = dVar17;
          unnamed_function_644(auStack_40,pcVar24 + 0xb0);
          iVar33 = *param1;
          iVar25 = *(int *)(iVar33 + 0x4c);
          iVar36 = (iVar41 * 3 + 2) * 4;
          *(float *)(iVar25 + iVar36) = (float)dStack_30;
          *(ulonglong *)(iVar25 + iVar41 * 0xc) = CONCAT44((float)uStack_38,(float)_auStack_40);
          if (iStack_10 != 0) {
            if (*(char *)(iStack_10 + 0x10) == '\0') {
              dVar34 = NAN;
              uVar40 = *(int *)(iStack_10 + 0x14) * param2;
              if (uVar40 < *(uint *)(iStack_10 + 8) >> 2) {
                dVar34 = (double)*(float *)(*(int *)(iStack_10 + 4) + uVar40 * 4);
              }
code_r0x8017ee4b:
              dVar17 = NAN;
              uVar40 = *(int *)(iStack_10 + 0x14) * param2 + 1;
              if (uVar40 < *(uint *)(iStack_10 + 8) >> 2) {
                dVar17 = (double)*(float *)(*(int *)(iStack_10 + 4) + uVar40 * 4);
              }
code_r0x8017ee9b:
              uVar40 = *(int *)(iStack_10 + 0x14) * param2 + 2;
              auVar46._0_4_ = (float)(*(uint *)(iStack_10 + 8) >> 2);
              if (uVar40 < (uint)auVar46._0_4_) {
                auVar46._0_4_ = 2.8026e-45;
                dStack_30 = (double)*(float *)(*(int *)(iStack_10 + 4) + uVar40 * 4);
              }
              else {
                dStack_30 = NAN;
              }
            }
            else {
              dVar34 = unnamed_function_6749(iStack_10,param2,0);
              if (*(char *)(iStack_10 + 0x10) == '\0') goto code_r0x8017ee4b;
              dVar17 = unnamed_function_6749(iStack_10,param2,1);
              if (*(char *)(iStack_10 + 0x10) == '\0') goto code_r0x8017ee9b;
              auVar46._0_4_ = 2.8026e-45;
              dStack_30 = unnamed_function_6749(iStack_10,param2,2);
            }
            _auStack_40 = dVar34;
            uStack_38 = dVar17;
            unnamed_function_4128(auStack_40,pcVar24 + 0x130);
            iVar33 = *param1;
            iVar25 = *(int *)(iVar33 + 0x58);
            *(float *)(iVar25 + iVar36) = (float)dStack_30;
            *(ulonglong *)(iVar25 + iVar41 * 0xc) = CONCAT44((float)uStack_38,(float)_auStack_40);
          }
        }
        else {
          if (*(char *)(iStack_8 + 0x10) == '\0') {
            iVar25 = *(int *)(iVar33 + 0x4c);
            uVar40 = *(int *)(iStack_8 + 0x14) * param2;
            if (uVar40 < *(uint *)(iStack_8 + 8) >> 2) {
              uVar38 = *(undefined4 *)(*(int *)(iStack_8 + 4) + uVar40 * 4);
            }
            else {
              uVar38 = 0x7fc00000;
            }
            auVar46._0_4_ = 2.8026e-45;
            *(undefined4 *)(iVar25 + iVar41 * 0xc) = uVar38;
code_r0x8017efbe:
            uVar38 = 0x7fc00000;
            uVar40 = *(int *)(iStack_8 + 0x14) * param2 + 1;
            if (uVar40 < *(uint *)(iStack_8 + 8) >> 2) {
              uVar38 = *(undefined4 *)(*(int *)(iStack_8 + 4) + uVar40 * 4);
            }
            iVar36 = iVar41 * 3 + 1;
            *(undefined4 *)(iVar25 + iVar36 * 4) = uVar38;
code_r0x8017f039:
            fVar26 = NAN;
            uVar40 = *(int *)(iStack_8 + 0x14) * param2 + 2;
            if (uVar40 < *(uint *)(iStack_8 + 8) >> 2) {
              fVar26 = *(float *)(*(int *)(iStack_8 + 4) + uVar40 * 4);
            }
          }
          else {
            dVar34 = unnamed_function_6749(iStack_8,param2,0);
            iVar33 = *param1;
            iVar25 = *(int *)(iVar33 + 0x4c);
            *(float *)(iVar25 + iVar41 * 0xc) = (float)dVar34;
            if (*(char *)(iStack_8 + 0x10) == '\0') goto code_r0x8017efbe;
            dVar34 = unnamed_function_6749(iStack_8,param2,1);
            iVar33 = *param1;
            iVar25 = *(int *)(iVar33 + 0x4c);
            iVar36 = iVar41 * 3 + 1;
            *(float *)(iVar25 + iVar36 * 4) = (float)dVar34;
            if (*(char *)(iStack_8 + 0x10) == '\0') goto code_r0x8017f039;
            dVar34 = unnamed_function_6749(iStack_8,param2,2);
            fVar26 = (float)dVar34;
            iVar33 = *param1;
            iVar25 = *(int *)(iVar33 + 0x4c);
          }
          iVar37 = (iVar41 * 3 + 2) * 4;
          *(float *)(iVar25 + iVar37) = fVar26;
          if (iStack_10 != 0) {
            if (*(char *)(iStack_10 + 0x10) == '\0') {
              uVar38 = 0x7fc00000;
              uVar40 = *(int *)(iStack_10 + 0x14) * param2;
              if (uVar40 < *(uint *)(iStack_10 + 8) >> 2) {
                uVar38 = *(undefined4 *)(*(int *)(iStack_10 + 4) + uVar40 * 4);
              }
              iVar25 = *(int *)(iVar33 + 0x58);
              *(undefined4 *)(iVar25 + iVar41 * 0xc) = uVar38;
code_r0x8017f126:
              uVar40 = *(int *)(iStack_10 + 0x14) * param2 + 1;
              if (uVar40 < *(uint *)(iStack_10 + 8) >> 2) {
                uVar38 = *(undefined4 *)(*(int *)(iStack_10 + 4) + uVar40 * 4);
              }
              else {
                uVar38 = 0x7fc00000;
              }
              auVar46._0_4_ = 2.8026e-45;
              *(undefined4 *)(iVar25 + iVar36 * 4) = uVar38;
code_r0x8017f192:
              fVar26 = NAN;
              uVar40 = *(int *)(iStack_10 + 0x14) * param2 + 2;
              if (uVar40 < *(uint *)(iStack_10 + 8) >> 2) {
                fVar26 = *(float *)(*(int *)(iStack_10 + 4) + uVar40 * 4);
              }
            }
            else {
              dVar34 = unnamed_function_6749(iStack_10,param2,0);
              iVar33 = *param1;
              iVar25 = *(int *)(iVar33 + 0x58);
              *(float *)(iVar25 + iVar41 * 0xc) = (float)dVar34;
              if (*(char *)(iStack_10 + 0x10) == '\0') goto code_r0x8017f126;
              dVar34 = unnamed_function_6749(iStack_10,param2,1);
              iVar33 = *param1;
              iVar25 = *(int *)(iVar33 + 0x58);
              *(float *)(iVar25 + iVar36 * 4) = (float)dVar34;
              if (*(char *)(iStack_10 + 0x10) == '\0') goto code_r0x8017f192;
              dVar34 = unnamed_function_6749(iStack_10,param2,2);
              fVar26 = (float)dVar34;
              iVar33 = *param1;
              iVar25 = *(int *)(iVar33 + 0x58);
            }
            *(float *)(iVar25 + iVar37) = fVar26;
          }
        }
        if ((*pcVar24 == '\x01') && (iStack_10 != 0)) {
          iVar25 = (iVar41 * 3 + 2) * 4;
          dVar18 = (double)*(float *)(*(int *)(iVar33 + 0x58) + iVar25);
          uVar2 = *(undefined8 *)(*(int *)(iVar33 + 0x58) + iVar41 * 0xc);
          dVar34 = (double)(float)uVar2;
          dVar17 = (double)(float)((ulonglong)uVar2 >> 0x20);
          auVar46[8] = SUB81(dVar17,0);
          auVar46._0_8_ = dVar34;
          auVar46[9] = (char)((ulonglong)dVar17 >> 8);
          auVar46[10] = (char)((ulonglong)dVar17 >> 0x10);
          auVar46[0xb] = (char)((ulonglong)dVar17 >> 0x18);
          auVar46[0xc] = (char)((ulonglong)dVar17 >> 0x20);
          auVar46[0xd] = (char)((ulonglong)dVar17 >> 0x28);
          auVar46[0xe] = (char)((ulonglong)dVar17 >> 0x30);
          auVar46[0xf] = (char)((ulonglong)dVar17 >> 0x38);
          dVar20 = auVar46._8_8_;
          dVar17 = SQRT(dVar18 * dVar18 + dVar34 * dVar34 + dVar20 * dVar20);
          if (1e-06 < dVar17) {
            iVar36 = *(int *)(iVar33 + 0x4c);
            pfVar27 = (float *)(iVar36 + iVar25);
            *pfVar27 = *pfVar27 + (float)((dVar18 / dVar17) * 0.003);
            puVar19 = (undefined8 *)(iVar36 + iVar41 * 0xc);
            uVar2 = *puVar19;
            dVar18 = (dVar20 / dVar17) * 0.003;
            auVar47._8_8_ = dVar18;
            auVar47._0_8_ = dVar18;
            auVar46._4_12_ = auVar47._4_12_;
            auVar46._0_4_ = (float)dVar18;
            *puVar19 = CONCAT44((float)((ulonglong)uVar2 >> 0x20) + auVar46._0_4_,
                                (float)uVar2 + (float)((dVar34 / dVar17) * 0.003));
          }
        }
        if (*(char *)(iStack_18 + 0x10) == '\0') {
          dVar34 = NAN;
          bVar4 = true;
          uVar40 = *(int *)(iStack_18 + 0x14) * param2;
          if (uVar40 < *(uint *)(iStack_18 + 8) >> 2) {
            dVar34 = (double)*(float *)(*(int *)(iStack_18 + 4) + uVar40 * 4);
            bVar4 = true;
          }
        }
        else {
          dVar34 = unnamed_function_6749(iStack_18,param2,0);
          iVar33 = *param1;
          bVar4 = *(char *)(iStack_18 + 0x10) == '\0';
        }
        iVar33 = *(int *)(iVar33 + 100);
        *(float *)(iVar33 + iVar41 * 8) =
             (float)(((dVar34 - (double)*(int *)(pcVar24 + 0x154)) /
                     (double)*(int *)(pcVar24 + 0x15c)) * 0.248046875 +
                    (double)((iVar32 % 4) * 0x80) * 0.001953125 + 0.0009765625);
        if (bVar4) {
          dVar34 = NAN;
          uVar40 = *(int *)(iStack_18 + 0x14) * param2 + 1;
          if (uVar40 < *(uint *)(iStack_18 + 8) >> 2) {
            dVar34 = (double)*(float *)(*(int *)(iStack_18 + 4) + uVar40 * 4);
          }
        }
        else {
          dVar34 = unnamed_function_6749(iStack_18,param2,1);
          iVar33 = *(int *)(*param1 + 100);
        }
        *(float *)(iVar33 + iVar41 * 8 + 4) =
             (float)(((dVar34 - (double)*(int *)(pcVar24 + 0x158)) /
                     (double)*(int *)(pcVar24 + 0x160)) * 0.248046875 +
                    (double)(iVar32 / 4 << 7) * 0.001953125 + 0.0009765625);
        uVar40 = iVar41 * 4;
        dVar34 = 0.0;
        dVar17 = NAN;
        dVar18 = NAN;
        if (iStack_28 == 0) {
          dVar20 = 0.0;
        }
        else {
          auVar3._12_4_ = 0;
          auVar3._0_12_ = auVar46._4_12_;
          auVar46 = auVar3 << 0x20;
          dVar18 = unnamed_function_6749(iStack_28,param2,0);
          if (0.0 < dVar18) {
            iVar33 = *(int *)(pcVar24 + 0x17c);
            dVar20 = unnamed_function_6749(uStack_20,param2,0);
            dVar20 = dVar20 + (double)iVar33;
          }
          else {
            dVar20 = 0.0;
          }
        }
        iVar33 = *param1;
        *(float *)(*(int *)(iVar33 + 0x70) + iVar41 * 0x10) = (float)dVar18;
        uVar35 = (undefined2)(longlong)dVar20;
        auVar48._8_8_ = auVar46._8_8_;
        if (0xffdfffffffffffff < (ulonglong)((longlong)dVar20 << 1)) {
          uVar35 = 0;
        }
        *(undefined2 *)(*(int *)(iVar33 + 0x7c) + iVar41 * 8) = uVar35;
        if ((iStack_28 != 0) && (dVar17 = unnamed_function_6749(iStack_28,param2,1), 0.0 < dVar17))
        {
          iVar33 = *(int *)(pcVar24 + 0x17c);
          dVar34 = unnamed_function_6749(uStack_20,param2,1);
          dVar34 = dVar34 + (double)iVar33;
        }
        iVar33 = *param1;
        *(float *)(*(int *)(iVar33 + 0x70) + (uVar40 | 1) * 4) = (float)dVar17;
        uVar35 = (undefined2)(longlong)dVar34;
        auVar48._0_8_ = (longlong)dVar34 << 1;
        auVar49._4_12_ = auVar48._4_12_;
        auVar11._12_4_ = 0;
        auVar11._0_12_ = auVar49._4_12_;
        if (0xffdfffffffffffff < auVar48._0_8_) {
          uVar35 = 0;
        }
        *(undefined2 *)(*(int *)(iVar33 + 0x7c) + (uVar40 | 1) * 2) = uVar35;
        dVar34 = 0.0;
        dVar17 = NAN;
        dVar18 = NAN;
        if (iStack_28 == 0) {
          dVar20 = 0.0;
          auVar49 = auVar11 << 0x20;
        }
        else {
          auVar49._0_4_ = 2;
          dVar18 = unnamed_function_6749(iStack_28,param2,2);
          if (0.0 < dVar18) {
            iVar33 = *(int *)(pcVar24 + 0x17c);
            dVar20 = unnamed_function_6749(uStack_20,param2,2);
            dVar20 = dVar20 + (double)iVar33;
          }
          else {
            dVar20 = 0.0;
          }
        }
        iVar33 = *param1;
        *(float *)(*(int *)(iVar33 + 0x70) + (uVar40 | 2) * 4) = (float)dVar18;
        uVar35 = (undefined2)(longlong)dVar20;
        auVar50._8_8_ = auVar49._8_8_;
        if (0xffdfffffffffffff < (ulonglong)((longlong)dVar20 << 1)) {
          uVar35 = 0;
        }
        *(undefined2 *)(*(int *)(iVar33 + 0x7c) + (uVar40 | 2) * 2) = uVar35;
        if ((iStack_28 != 0) && (dVar17 = unnamed_function_6749(iStack_28,param2,3), 0.0 < dVar17))
        {
          iVar33 = *(int *)(pcVar24 + 0x17c);
          dVar34 = unnamed_function_6749(uStack_20,param2,3);
          dVar34 = dVar34 + (double)iVar33;
        }
        iVar33 = *param1;
        *(float *)(*(int *)(iVar33 + 0x70) + (uVar40 | 3) * 4) = (float)dVar17;
        uVar35 = (undefined2)(longlong)dVar34;
        auVar50._0_8_ = (longlong)dVar34 << 1;
        auVar46._4_12_ = auVar50._4_12_;
        auVar46._0_4_ = (float)CONCAT31(0,auVar50._0_8_ < 0xffe0000000000000);
        if (auVar46._0_4_ == 0.0) {
          uVar35 = 0;
        }
        *(undefined2 *)(*(int *)(iVar33 + 0x7c) + (uVar40 | 3) * 2) = uVar35;
        iVar39 = iVar39 + 4;
        uVar29 = uVar29 + 1;
        uVar40 = *(uint *)(pcVar24 + 0x174);
      } while (uVar29 < uVar40);
    }
    if (*(int *)(pcVar24 + 0x90) == 0) {
      iVar33 = *param1;
      iVar41 = *(int *)(iVar33 + 0x98);
      uVar42 = 0;
    }
    else {
      iVar32 = *(int *)(*(int *)(pcVar24 + 0x84) + 0x1c);
      uVar23 = CONCAT31(0,uVar23 < 0x10000);
      iVar39 = 0;
      uVar29 = 0;
      do {
        uVar40 = uVar29 + *(int *)(pcVar24 + 0x8c);
        auVar51._4_12_ = auVar46._4_12_;
        cVar1 = *(char *)(iVar32 + 0x10);
        if ((byte)(cVar1 - 1) < 4) {
          auVar51._1_3_ = 0;
          auVar51[0] = *(byte *)((byte)(cVar1 - 1) + 0x177380);
        }
        else {
          auVar51._0_4_ = 2;
        }
        if (uVar40 < *(uint *)(iVar32 + 8) >> (auVar51._0_4_ & 0x1f)) {
          if (cVar1 == '\x03') {
            dVar34 = (double)*(ushort *)(*(int *)(iVar32 + 4) + uVar40 * 2);
          }
          else if ((cVar1 == '\x04') || (cVar1 != '\x05')) {
            dVar34 = unnamed_function_6749(iVar32,uVar40,0);
          }
          else {
            dVar34 = (double)*(uint *)(*(int *)(iVar32 + 4) + uVar40 * 4);
          }
        }
        else {
          dVar34 = NAN;
        }
        if ((uint)(int)dVar34 < *(uint *)(pcVar24 + 0x168)) {
          iVar33 = *param1;
          auVar51._0_4_ = 2;
          iVar41 = *(int *)(*(int *)(pcVar24 + 0x164) + (int)dVar34 * 4);
          if (iVar41 == -1) {
            dVar34 = NAN;
          }
          else {
            dVar34 = (double)(uint)(*(int *)(iVar33 + 0x94) + iVar41);
          }
        }
        else {
          iVar33 = *param1;
          dVar34 = NAN;
        }
        iVar41 = *(int *)(iVar33 + 0x98);
        uVar40 = (uint)(longlong)dVar34;
        auVar52._8_8_ = auVar51._8_8_;
        auVar52._0_8_ = dVar34;
        auVar46._4_12_ = auVar52._4_12_;
        if (INFINITY <= dVar34) {
          uVar40 = 0;
        }
        auVar46._0_4_ = (float)uVar23;
        uVar42 = uVar40 & 0xffff;
        if (uVar23 == 0) {
          uVar42 = uVar40;
        }
        *(uint *)(*(int *)(iVar33 + 0x88) + iVar41 * 4 + iVar39) = uVar42;
        iVar39 = iVar39 + 4;
        uVar29 = uVar29 + 1;
        uVar42 = *(uint *)(pcVar24 + 0x90);
      } while (uVar29 < uVar42);
      uVar40 = *(uint *)(pcVar24 + 0x174);
    }
    *(uint *)(iVar33 + 0x98) = iVar41 + uVar42;
    *(uint *)(iVar33 + 0x94) = *(int *)(iVar33 + 0x94) + uVar40;
    iVar39 = *(int *)(pcVar24 + 0x164);
    pcVar24[0x164] = '\0';
    pcVar24[0x165] = '\0';
    pcVar24[0x166] = '\0';
    pcVar24[0x167] = '\0';
    pcVar24[0x168] = '\0';
    pcVar24[0x169] = '\0';
    pcVar24[0x16a] = '\0';
    pcVar24[0x16b] = '\0';
    pcVar24[0x16c] = '\0';
    pcVar24[0x16d] = '\0';
    pcVar24[0x16e] = '\0';
    pcVar24[0x16f] = '\0';
    if (iVar39 != 0) {
      unnamed_function_14769(iVar39);
      iVar33 = *param1;
    }
    pcVar24[0x174] = '\0';
    pcVar24[0x175] = '\0';
    pcVar24[0x176] = '\0';
    pcVar24[0x177] = '\0';
    *(int *)(iVar33 + 0x48) = *(int *)(iVar33 + 0x48) + 1;
    unnamed_function_2159(&pcStack_48,iVar33 + 0x14);
    iVar39 = *param1;
    piVar21 = (int *)param1[1];
    if (piVar21 != (int *)0x0) {
      piVar21[1] = piVar21[1] + 1;
    }
    iStack_4c = 0x177308;
    uStack_50 = 0x47b;
    piStack_58 = (int *)export::_Znwm(8);
    piStack_58[1] = (int)piVar21;
    *piStack_58 = iVar39;
    if ((piVar21 != (int *)0x0) && (piVar21[1] == -1)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
      iVar39 = piVar21[2];
      if ((iVar39 == 0) || (piVar21[2] = iVar39 + -1, iVar39 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
      }
    }
    pcVar24 = pcStack_48;
    if (*pcStack_48 == '\x01') {
      if (pcStack_48[1] == '\0') {
        (**(code **)((ulonglong)uStack_50 * 4))(&piStack_58,pcStack_48 + 2);
      }
    }
    else {
      if (*(int *)(pcStack_48 + 0x14) == *(int *)(pcStack_48 + 0x18)) {
        puVar19 = (undefined8 *)unnamed_function_180(pcStack_48 + 0x10,&piStack_58);
      }
      else {
        puVar19 = (undefined8 *)(*(int *)(pcStack_48 + 0x10) + *(int *)(pcStack_48 + 0x14) * 0x10);
        *puVar19 = CONCAT44(uStack_54,piStack_58);
        *(uint *)(puVar19 + 1) = uStack_50;
        *(int *)((int)puVar19 + 0xc) = iStack_4c;
        if (*(int *)(iStack_4c + 4) != 0) {
          uStack_50 = 0;
          iStack_4c = 0x1743cc;
        }
        puVar19 = puVar19 + 2;
      }
      *(int *)(pcVar24 + 0x14) = (int)puVar19 - *(int *)(pcVar24 + 0x10) >> 4;
    }
    iVar39 = *param1;
    piVar21 = (int *)param1[1];
    if (piVar21 != (int *)0x0) {
      piVar21[1] = piVar21[1] + 1;
    }
    iStack_5c = 0x177318;
    uStack_60 = 0x47c;
    piStack_68 = (int *)export::_Znwm(8);
    piStack_68[1] = (int)piVar21;
    *piStack_68 = iVar39;
    if ((piVar21 != (int *)0x0) && (piVar21[1] == -1)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
      iVar39 = piVar21[2];
      if ((iVar39 == 0) || (piVar21[2] = iVar39 + -1, iVar39 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
      }
    }
    if (*pcStack_48 == '\x01') {
      if (pcStack_48[1] == '\x01') {
        (**(code **)((ulonglong)uStack_60 * 4))(&piStack_68,pcStack_48 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_48 + 0x20) == *(int *)(pcStack_48 + 0x24)) {
        puVar19 = (undefined8 *)unnamed_function_180(pcStack_48 + 0x1c,&piStack_68);
      }
      else {
        puVar19 = (undefined8 *)(*(int *)(pcStack_48 + 0x1c) + *(int *)(pcStack_48 + 0x20) * 0x10);
        *puVar19 = CONCAT44(uStack_64,piStack_68);
        *(uint *)(puVar19 + 1) = uStack_60;
        *(int *)((int)puVar19 + 0xc) = iStack_5c;
        if (*(int *)(iStack_5c + 4) != 0) {
          uStack_60 = 0;
          iStack_5c = 0x1743cc;
        }
        puVar19 = puVar19 + 2;
      }
      *(int *)(pcStack_48 + 0x20) = (int)puVar19 - *(int *)(pcStack_48 + 0x1c) >> 4;
    }
    if (*(uint *)(iStack_5c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(piStack_68);
    }
    if (*(uint *)(iStack_4c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(piStack_58);
    }
    if ((piStack_44 != (int *)0x0) &&
       (iVar39 = piStack_44[1], piStack_44[1] = iVar39 + -1, iVar39 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar39 = piStack_44[2];
      if ((iVar39 == 0) || (piStack_44[2] = iVar39 + -1, iVar39 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar39 = piStack_24[1], piStack_24[1] = iVar39 + -1, iVar39 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar39 = piStack_24[2];
      if ((iVar39 == 0) || (piStack_24[2] = iVar39 + -1, iVar39 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar39 = piStack_1c[1], piStack_1c[1] = iVar39 + -1, iVar39 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar39 = piStack_1c[2];
      if ((iVar39 == 0) || (piStack_1c[2] = iVar39 + -1, iVar39 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar39 = piStack_14[1], piStack_14[1] = iVar39 + -1, iVar39 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar39 = piStack_14[2];
      if ((iVar39 == 0) || (piStack_14[2] = iVar39 + -1, iVar39 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_c != (int *)0x0) &&
       (iVar39 = piStack_c[1], piStack_c[1] = iVar39 + -1, iVar39 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar39 = piStack_c[2];
      if ((iVar39 == 0) || (piStack_c[2] = iVar39 + -1, iVar39 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if (piStack_4 == (int *)0x0) {
      return;
    }
    iVar39 = piStack_4[1];
    piStack_4[1] = iVar39 + -1;
    if (iVar39 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar39 = piStack_4[2];
    if ((iVar39 != 0) && (piStack_4[2] = iVar39 + -1, iVar39 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    return;
  }
  piVar21 = (int *)export::_Znwm(0xf0);
  auVar46 = _auStack_40;
  *piVar21 = 0x175754;
  piVar21[1] = 0;
  piVar21[2] = 0;
  memory_fill(0,0xa8,0,piVar21 + 0x12);
  iVar39 = iRam001e4880 + 1;
  auVar43._8_8_ = 0xfff0000000000000;
  auVar43._0_8_ = 0xfff0000000000000;
  iRam001e4880 = iVar39;
  *(undefined1 (*) [16])(piVar21 + 0x1c) = auVar43;
  auVar44._8_8_ = 0xfff0000000000000;
  auVar44._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(piVar21 + 0x18) = auVar44;
  auVar45._8_8_ = 0x7ff0000000000000;
  auVar45._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(piVar21 + 0x14) = auVar45;
  piVar21[4] = iVar39;
  *(undefined1 (*) [16])(piVar21 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 0xd) = ZEXT816(0);
  piVar21[0x20] = 0;
  piVar21[0x21] = 0;
  *(undefined2 *)(piVar21 + 0x12) = 0;
  piVar21[0x11] = -1;
  *(undefined1 (*) [16])(piVar21 + 0x22) = ZEXT816(0);
  piVar21[0x29] = 0x7fffffff;
  piVar21[0x2a] = -1;
  *(undefined1 *)(piVar21 + 0x28) = 0;
  piVar21[0x26] = 0;
  piVar21[0x27] = -0x40100000;
  piVar21[0x2f] = 0;
  piVar21[0x30] = 0x3f800000;
  *(undefined1 (*) [16])(piVar21 + 0x2b) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 0x36) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 0x31) = ZEXT816(0);
  piVar21[0x35] = 0x3f800000;
  piVar21[0x3a] = 0x3f800000;
  iVar39 = *param1;
  iStack_7c = *(int *)(iVar39 + 0x4c);
  *(undefined4 *)(iVar39 + 0x4c) = 0;
  uStack_78 = *(ulonglong *)(iVar39 + 0x50);
  *(undefined8 *)(iVar39 + 0x50) = 0;
  uStack_38._0_1_ = 0;
  _auStack_40 = 9.083672166914754e+223;
  auVar5 = _auStack_40;
  uStack_38._4_4_ = auVar46._12_4_;
  _auStack_40 = auVar5._0_11_;
  uStack_38._3_1_ = 8;
  unnamed_function_6753(&uStack_70,&iStack_7c,3);
  uStack_108 = uStack_70;
  piVar22 = piVar21 + 4;
  unnamed_function_6758(piVar22,auStack_40,&uStack_108);
  if (iStack_7c != 0) {
    uStack_78 = uStack_78 & 0xffffffff00000000;
    unnamed_function_14769(iStack_7c);
  }
  if (uStack_38._3_1_ < '\0') {
    unnamed_function_14769(_auStack_40);
  }
  iVar39 = *param1;
  uStack_90 = *(ulonglong *)(iVar39 + 0x58);
  *(undefined4 *)(iVar39 + 0x58) = 0;
  uStack_88 = *(undefined4 *)(iVar39 + 0x60);
  *(undefined8 *)(iVar39 + 0x5c) = 0;
  uStack_38._3_1_ = 6;
  auVar46 = _auStack_40;
  auStack_3d._1_2_ = uRam0013c47b;
  _auStack_40 = uRam0013c477;
  _uStack_39 = auVar46._7_9_;
  auStack_3d[3] = 0;
  unnamed_function_6753(&uStack_84,&uStack_90,3);
  uStack_110 = uStack_84;
  unnamed_function_6758(piVar22,auStack_40,&uStack_110);
  iVar39 = (int)uStack_90;
  if ((int)uStack_90 != 0) {
    uStack_90 = uStack_90 & 0xffffffff;
    unnamed_function_14769(iVar39);
  }
  if (uStack_38._3_1_ < '\0') {
    unnamed_function_14769(_auStack_40);
  }
  auVar46 = _auStack_40;
  iVar39 = *param1;
  iStack_a4 = *(int *)(iVar39 + 100);
  *(undefined4 *)(iVar39 + 100) = 0;
  uStack_a0 = *(ulonglong *)(iVar39 + 0x68);
  *(undefined8 *)(iVar39 + 0x68) = 0;
  auVar14._13_3_ = 0;
  auVar14._0_13_ = _auStack_3d;
  _auStack_40 = auVar14 << 0x18;
  auStack_40._0_2_ = 0x7675;
  auVar5 = _auStack_40;
  uStack_38._4_4_ = auVar46._12_4_;
  _auStack_40 = auVar5._0_11_;
  uStack_38._3_1_ = 2;
  unnamed_function_6753(&uStack_98,&iStack_a4,2);
  uStack_118 = uStack_98;
  unnamed_function_6758(piVar22,auStack_40,&uStack_118);
  if (iStack_a4 != 0) {
    uStack_a0 = uStack_a0 & 0xffffffff00000000;
    unnamed_function_14769(iStack_a4);
  }
  if (uStack_38._3_1_ < '\0') {
    unnamed_function_14769(_auStack_40);
  }
  iVar39 = *param1;
  uStack_b8 = *(ulonglong *)(iVar39 + 0x7c);
  *(undefined4 *)(iVar39 + 0x7c) = 0;
  uStack_b0 = *(undefined4 *)(iVar39 + 0x84);
  *(undefined8 *)(iVar39 + 0x80) = 0;
  uStack_38._3_1_ = 9;
  auVar46 = _auStack_40;
  uStack_38._0_1_ = uRam0012f54f;
  _auStack_40 = (double)uRam0012f547;
  uStack_38._2_6_ = auVar46._10_6_;
  uStack_38._1_1_ = 0;
  unnamed_function_6754(&uStack_ac,&uStack_b8,4);
  uStack_120 = uStack_ac;
  unnamed_function_6758(piVar22,auStack_40,&uStack_120);
  iVar39 = (int)uStack_b8;
  if ((int)uStack_b8 != 0) {
    uStack_b8 = uStack_b8 & 0xffffffff;
    unnamed_function_14769(iVar39);
  }
  if (uStack_38._3_1_ < '\0') {
    unnamed_function_14769(_auStack_40);
  }
  iVar39 = *param1;
  uStack_cc = *(ulonglong *)(iVar39 + 0x70);
  *(undefined4 *)(iVar39 + 0x70) = 0;
  uStack_c4 = *(undefined4 *)(iVar39 + 0x78);
  *(undefined8 *)(iVar39 + 0x74) = 0;
  uStack_38._2_2_ = 0xa00;
  uStack_38._0_2_ = uRam00132d29;
  _auStack_40 = (double)uRam00132d21;
  unnamed_function_6753(&uStack_c0,&uStack_cc,4);
  uStack_128 = uStack_c0;
  unnamed_function_6758(piVar22,auStack_40,&uStack_128);
  iVar39 = (int)uStack_cc;
  if ((int)uStack_cc != 0) {
    uStack_cc = uStack_cc & 0xffffffff;
    unnamed_function_14769(iVar39);
  }
  if (uStack_38._3_1_ < '\0') {
    unnamed_function_14769(_auStack_40);
  }
  iVar39 = *param1;
  pauVar28 = *(undefined1 (**) [16])(iVar39 + 0x88);
  if (0xffff < uVar23) {
    uStack_f0 = *(ulonglong *)(iVar39 + 0x8c);
    *(undefined8 *)(iVar39 + 0x88) = 0;
    *(undefined4 *)(iVar39 + 0x90) = 0;
    pauStack_f4 = pauVar28;
    unnamed_function_6755(&uStack_e8,&pauStack_f4);
    piVar31 = (int *)piVar21[0xc];
    *(undefined8 *)(piVar21 + 0xb) = uStack_e8;
    if ((piVar31 != (int *)0x0) && (iVar39 = piVar31[1], piVar31[1] = iVar39 + -1, iVar39 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(piVar31);
      iVar39 = piVar31[2];
      if ((iVar39 == 0) || (piVar31[2] = iVar39 + -1, iVar39 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
      }
    }
    if (pauStack_f4 != (undefined1 (*) [16])0x0) {
      uStack_f0 = uStack_f0 & 0xffffffff00000000;
      unnamed_function_14769(pauStack_f4);
    }
    goto code_r0x8017fe12;
  }
  iVar39 = *(int *)(iVar39 + 0x8c);
  if (iVar39 == 0) {
    iStack_dc = 0;
  }
  else {
    if (iVar39 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar19 = (undefined8 *)export::_Znwm(iVar39 << 1);
    uVar29 = iVar39 * 4 - 4;
    pauVar15 = pauVar28;
    puVar30 = puVar19;
    if (uVar29 < 0xc) {
code_r0x8017fc84:
      do {
        *(short *)puVar30 = (short)*(undefined4 *)*pauVar15;
        puVar30 = (undefined8 *)((int)puVar30 + 2);
        pauVar15 = (undefined1 (*) [16])(*pauVar15 + 4);
      } while (pauVar15 != (undefined1 (*) [16])(*pauVar28 + iVar39 * 4));
    }
    else {
      uVar23 = (uVar29 >> 2) + 1;
      uVar40 = uVar23 & 0x7ffffffc;
      puVar30 = (undefined8 *)((int)puVar19 + uVar40 * 2);
      puVar16 = puVar19;
      uVar29 = uVar40;
      do {
        auVar46 = *pauVar15;
        *puVar16 = CONCAT17(auVar46[0xd],
                            CONCAT16(auVar46[0xc],
                                     CONCAT15(auVar46[9],
                                              CONCAT14(auVar46[8],
                                                       CONCAT13(auVar46[5],
                                                                CONCAT12(auVar46[4],auVar46._0_2_)))
                                             )));
        pauVar15 = pauVar15 + 1;
        puVar16 = puVar16 + 1;
        uVar29 = uVar29 - 4;
      } while (uVar29 != 0);
      pauVar15 = (undefined1 (*) [16])(*pauVar28 + uVar40 * 4);
      if (uVar40 != uVar23) goto code_r0x8017fc84;
    }
    iStack_dc = (int)puVar30 - (int)puVar19 >> 1;
  }
  puStack_e0 = puVar19;
  iStack_d8 = iVar39;
  unnamed_function_6754(&uStack_d4,&puStack_e0,1);
  piVar31 = (int *)piVar21[0xc];
  *(undefined8 *)(piVar21 + 0xb) = uStack_d4;
  if ((piVar31 != (int *)0x0) && (iVar39 = piVar31[1], piVar31[1] = iVar39 + -1, iVar39 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(piVar31);
    iVar39 = piVar31[2];
    if ((iVar39 == 0) || (piVar31[2] = iVar39 + -1, iVar39 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
    }
  }
  if (puStack_e0 != (undefined8 *)0x0) {
    iStack_dc = 0;
    unnamed_function_14769(puStack_e0);
  }
code_r0x8017fe12:
  piVar31 = (int *)export::_Znwm(0x2c);
  piVar31[4] = (int)piVar21;
  piVar31[9] = 0;
  piVar31[10] = 0;
  piVar31[1] = 0;
  piVar31[2] = 0;
  piVar21[1] = piVar21[1] + 1;
  *piVar31 = 0x177330;
  piVar31[3] = (int)piVar22;
  iVar39 = *(int *)(*param1 + 0x28);
  iVar32 = *(int *)(*param1 + 0x2c);
  if (iVar32 != 0) {
    *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
  }
  piVar31[6] = iVar32;
  piVar31[5] = iVar39;
  iVar39 = *(int *)(*param1 + 0x30);
  iVar32 = *(int *)(*param1 + 0x34);
  if (iVar32 != 0) {
    *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
  }
  piVar31[8] = iVar32;
  piVar31[7] = iVar39;
  iVar39 = *(int *)*param1;
  iVar32 = ((int *)*param1)[1];
  if (iVar32 != 0) {
    *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
  }
  piVar31[10] = iVar32;
  piVar31[9] = iVar39;
  piVar31[1] = piVar31[1] + 1;
  piStack_fc = piVar31 + 3;
  uStack_130 = CONCAT44(piVar31,piStack_fc);
  piStack_f8 = piVar31;
  unnamed_function_258(*param1 + 0x9c,&uStack_130);
  iVar39 = piVar31[1];
  piVar31[1] = iVar39 + -1;
  if (iVar39 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(piVar31);
    iVar39 = piVar31[2];
    if ((iVar39 == 0) || (piVar31[2] = iVar39 + -1, iVar39 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
    }
  }
  iVar39 = piVar21[1];
  piVar21[1] = iVar39 + -1;
  if (iVar39 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
    iVar39 = piVar21[2];
    if ((iVar39 == 0) || (piVar21[2] = iVar39 + -1, iVar39 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  return;
}



/* F1329   WASM index 1329  Address 0x8018066a */

void unnamed_function_1329(int *param1,int *param2)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *param1_00;
  undefined4 *apuStack_c8 [2];
  undefined4 uStack_c0;
  int iStack_bc;
  int iStack_b8;
  byte bStack_b2;
  undefined1 uStack_b1;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  int *piStack_a4;
  int iStack_a0;
  int *piStack_9c;
  undefined8 uStack_98;
  undefined1 uStack_90;
  char cStack_8d;
  undefined8 *puStack_14;
  int *piStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  piVar2 = (int *)*param1;
  iRam001df98c = iRam001df98c + -1;
  puVar3 = (undefined4 *)*param2;
  if (puVar3 != (undefined4 *)0x0) {
    iVar4 = *piVar2;
    if ((*(int *)(iVar4 + 0x10) == piVar2[4]) && (*(int *)(iVar4 + 0x30c) == piVar2[3])) {
      unnamed_function_683(&puStack_14,puVar3,puVar3[2] + 8);
      *(undefined1 *)((int)puStack_14 + 499) = 0;
      uStack_90 = 0;
      uStack_98 = 0x646f4c7261466666;
      cStack_8d = '\b';
      puStack_a8 = &uStack_98;
      iStack_a0 = (int)puStack_14 + 0x204;
      unnamed_function_605(&puStack_8,&iStack_a0,puStack_a8,&puStack_a8);
      *(undefined8 *)(puStack_8 + 6) = 0x3ff0000000000000;
      if (cStack_8d < '\0') {
        unnamed_function_14769((undefined4)uStack_98);
      }
      puVar1 = puStack_14;
      *(undefined1 *)(puStack_14 + 0x3e) = 0;
      unnamed_function_599(&uStack_98);
      unnamed_function_6805(puVar1,&uStack_98);
      piVar2 = uStack_98._4_4_;
      if ((uStack_98._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar5 = *(undefined4 *)(iVar4 + 0x10);
      uStack_98._4_4_ = piStack_10;
      if (piStack_10 != (int *)0x0) {
        piStack_10[1] = piStack_10[1] + 1;
      }
      unnamed_function_6805(uVar5,&uStack_98);
      if ((uStack_98._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
        iVar6 = uStack_98._4_4_[2];
        if ((iVar6 == 0) || (uStack_98._4_4_[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 0x10) * 4))(uStack_98._4_4_);
        }
      }
      puVar1 = puStack_14;
      memory_copy(0,0,0x80,0x1771f8,&uStack_98);
      iVar6 = *(int *)(*param2 + 0x18);
      puVar3 = (undefined4 *)export::_Znwm(0x1e0);
      *puVar3 = 0x1757c8;
      *(undefined8 *)(puVar3 + 1) = 0;
      param1_00 = puVar3 + 4;
      unnamed_function_595(param1_00,iVar6 + 0x18,iVar6 + 0x24);
      uStack_b0 = CONCAT44(puVar3,param1_00);
      puStack_8 = param1_00;
      puStack_4 = puVar3;
      unnamed_function_6823(puVar1,&uStack_b0,&uStack_98);
      unnamed_function_7484(&iStack_a0,puStack_14,0.0);
      if ((piStack_9c != (int *)0x0) &&
         (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
        iVar6 = piStack_9c[2];
        if ((iVar6 == 0) || (piStack_9c[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
        }
      }
      if (*(char *)(iRam001df97c + 8) == '\0') {
        puStack_a8 = puStack_14;
        piStack_a4 = piStack_10;
        if (piStack_10 != (int *)0x0) {
          piStack_10[1] = piStack_10[1] + 1;
        }
        (**(code **)((ulonglong)uRam001df978 * 4))(0x1df970,&puStack_a8);
        piVar2 = piStack_a4;
        if ((piStack_a4 != (int *)0x0) &&
           (iVar6 = piStack_a4[1], piStack_a4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
      }
      if (cRam001df968 == '\0') {
        uRam001df960 = 0;
        uRam001df954 = 0;
        uRam001df95c = 0x1df960;
        unnamed_function_14685(0x470);
        cRam001df968 = '\x01';
      }
      uRam001df954 = CONCAT44(uRam001df954._4_4_,(int)uRam001df954 + 1);
      if (piStack_10 != (int *)0x0) {
        piStack_10[1] = piStack_10[1] + 1;
      }
      *(undefined8 **)(iVar4 + 0x2ec) = puStack_14;
      piVar2 = *(int **)(iVar4 + 0x2f0);
      *(int **)(iVar4 + 0x2f0) = piStack_10;
      if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar5 = *(undefined4 *)(*param2 + 0x10);
      iVar6 = *(int *)(*param2 + 0x14);
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      *(undefined4 *)(iVar4 + 0x2f4) = uVar5;
      piVar2 = *(int **)(iVar4 + 0x2f8);
      *(int *)(iVar4 + 0x2f8) = iVar6;
      if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      iVar6 = *(int *)(iVar4 + 0x10);
      if (iVar6 != 0) {
        uStack_b1 = *(undefined1 *)(iVar4 + 0x311);
        iStack_b8 = *(int *)(iVar4 + 0x2ec);
        bStack_b2 = *(byte *)(iVar4 + 0x310) & iStack_b8 != 0;
        iStack_bc = 0x175cf8;
        uStack_c0 = 0x1a6;
        apuStack_c8[0] = (undefined4 *)export::_Znwm(0xc);
        apuStack_c8[0][2] = &uStack_b1;
        apuStack_c8[0][1] = &bStack_b2;
        *apuStack_c8[0] = &iStack_b8;
        unnamed_function_6816(iVar6,apuStack_c8);
        if (*(uint *)(iStack_bc + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_bc + 4) * 4))(apuStack_c8[0]);
        }
      }
      if ((piStack_10 != (int *)0x0) &&
         (iVar4 = piStack_10[1], piStack_10[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
        iVar4 = piStack_10[2];
        if ((iVar4 == 0) || (piStack_10[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x10) * 4))(piStack_10);
        }
      }
    }
    else {
      unnamed_function_6765(*puVar3);
    }
  }
  return;
}



/* F1330   WASM index 1330  Address 0x80180c43 */

void unnamed_function_1330(undefined4 param1,int *param2)

{
  int aiStack_10 [4];
  
  iRam001df98c = iRam001df98c + -1;
  aiStack_10[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_10[0] = (int)param2;
  }
  unnamed_function_7048(2,0x13699a,aiStack_10);
  return;
}



/* F1331   WASM index 1331  Address 0x80180c8b */

void unnamed_function_1331(undefined4 *param1,int *param2,int *param3,int *param4)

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
          goto code_r0x80180de9;
        }
        if (uVar10 <= uVar7) goto code_r0x80180d32;
code_r0x80180d45:
        piVar6 = (int *)*param2_00;
        piVar2 = param2_00;
        if ((int *)*param2_00 == (int *)0x0) goto code_r0x80180d54;
      }
      if (iVar3 < 0) goto code_r0x80180d45;
code_r0x80180d32:
      piVar6 = (int *)param2_00[1];
    } while ((int *)param2_00[1] != (int *)0x0);
    piVar2 = param2_00 + 1;
  }
code_r0x80180d54:
  param2_00 = (int *)export::_Znwm(0x20);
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
  param2_00[2] = (int)piVar1;
  if (*(int *)*piVar5 != 0) {
    *piVar5 = *(int *)*piVar5;
  }
  unnamed_function_395(piVar5[1],param2_00);
  piVar5[2] = piVar5[2] + 1;
  uVar4 = 1;
code_r0x80180de9:
  *(undefined1 *)(param1 + 1) = uVar4;
  *param1 = param2_00;
  return;
}



/* F1332   WASM index 1332  Address 0x80180df6 */

void unnamed_function_1332(int *param1,undefined8 *param2)

{
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  puStack_14 = (undefined8 *)(*param1 + param1[1] * 0xc);
  ppuStack_10 = &puStack_14;
  if (param1[1] == param1[2]) {
    puStack_c = param2;
    piStack_8 = param1;
    unnamed_function_592(&ppuStack_10);
  }
  else {
    *(undefined4 *)(puStack_14 + 1) = *(undefined4 *)(param2 + 1);
    *puStack_14 = *param2;
    puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
  }
  param1[1] = ((int)puStack_14 - *param1) / 0xc;
  return;
}



/* F1333   WASM index 1333  Address 0x80180e83 */

uint unnamed_function_1333(int param1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  uVar1 = 0;
  if (*(char *)(param1 + 0x10) == '\x01') {
    if (*(int *)(param1 + 0x30) != 0) {
      puStack_c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_c + 0xb) = 0;
      *puStack_c = CONCAT17((undefined1)uRam00133bf8,uRam00133bf1);
      *(undefined4 *)((int)puStack_c + 7) = uRam00133bf8;
      lStack_8 = -0x7fffffeffffffff5;
      iVar2 = unnamed_function_172(param1 + 0x108,&puStack_c);
      if (((iVar2 != 0) && (*(double *)(iVar2 + 0x18) != 0.0)) &&
         (*(int *)(*(int *)(param1 + 0x2c) + 0xc) == *(int *)(param1 + 0x20))) {
        uVar1 = (uint)(*(int *)(*(int *)(param1 + 0x2c) + 0x10) == *(int *)(param1 + 0x24));
      }
      if (lStack_8 < 0) {
        unnamed_function_14769(puStack_c);
      }
    }
  }
  else {
    iVar2 = *(int *)(param1 + 0x2c);
    if (*(int *)(param1 + 0x30) == 0) {
      iVar2 = param1 + 0x14;
    }
    iVar3 = param1 + 0x14;
    if (*(int *)(param1 + 0x18) == 0) {
      iVar3 = iVar2;
    }
    uVar1 = (uint)(*(int *)(iVar3 + 4) != 0);
  }
  return uVar1;
}



/* F1334   WASM index 1334  Address 0x80180f70 */

int unnamed_function_1334(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param1 + 0x170) != 0) {
    *(undefined4 *)(param1 + 0x174) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x170));
  }
  if (*(int *)(param1 + 0x164) != 0) {
    *(undefined4 *)(param1 + 0x168) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x164));
  }
  piVar1 = *(int **)(param1 + 0xa8);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xa0);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x98);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x88);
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



/* F1335   WASM index 1335  Address 0x801811b7 */

void unnamed_function_1335(undefined4 param1)

{
  if (iRam001df9a0 != 0) {
    uRam001df9a4 = 0;
    unnamed_function_14769(iRam001df9a0);
  }
  return;
}



/* F1336   WASM index 1336  Address 0x801811df */

void unnamed_function_1336(undefined4 param1)

{
  if (iRam001df9b0 != 0) {
    uRam001df9b4 = 0;
    unnamed_function_14769(iRam001df9b0);
  }
  return;
}



/* F1337   WASM index 1337  Address 0x80181207 */

void unnamed_function_1337(undefined4 param1)

{
  if (iRam001df9c0 != 0) {
    uRam001df9c4 = 0;
    unnamed_function_14769(iRam001df9c0);
  }
  return;
}



/* F1338   WASM index 1338  Address 0x8018122f */

void unnamed_function_1338(undefined4 param1)

{
  if (iRam001df9d0 != 0) {
    uRam001df9d4 = 0;
    unnamed_function_14769(iRam001df9d0);
  }
  return;
}



/* F1339   WASM index 1339  Address 0x80181258 */

void unnamed_function_1339
               (int *param1,int param2,uint param3,int param4,int *param5,uint param6,uint param7,
               undefined1 (*param8) [16],int *param9,int param10,int param11,int param12)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  double dVar29;
  double dVar30;
  undefined1 auVar31 [16];
  double dVar32;
  uint uVar33;
  
  dVar19 = 0.0;
  if ((0 < (int)param6) && (0 < (int)param7)) {
    dVar17 = (double)param6;
    dVar18 = (double)param3;
    uVar1 = 0;
    do {
      uVar4 = (uint)FLOOR(((double)param7 * dVar19) / dVar18);
      uVar33 = uVar1 + 1;
      uVar25 = (uint)FLOOR(((double)param7 * (double)uVar33) / dVar18);
      uVar5 = uVar4 + 1;
      if ((int)(uVar4 + 1) <= (int)uVar25) {
        uVar5 = uVar25;
      }
      if ((int)param7 <= (int)uVar5) {
        uVar5 = param7;
      }
      dVar19 = dVar19 + 1.0;
      dVar22 = 0.0;
      uVar25 = 0;
      do {
        uVar6 = uVar25 + 1;
        if ((int)uVar4 < (int)uVar5) {
          uVar7 = (uint)FLOOR((dVar17 * dVar22) / dVar18);
          uVar26 = (uint)FLOOR((dVar17 * (double)uVar6) / dVar18);
          uVar8 = uVar7 + 1;
          if ((int)(uVar7 + 1) <= (int)uVar26) {
            uVar8 = uVar26;
          }
          if ((int)param6 <= (int)uVar8) {
            uVar8 = param6;
          }
          iVar9 = (uVar7 + param6 * uVar4) * 4;
          auVar24 = ZEXT816(0);
          iVar16 = 0;
          dVar21 = 0.0;
          uVar26 = uVar4;
          do {
            if ((int)uVar7 < (int)uVar8) {
              dVar30 = *(double *)(param12 + 0x78);
              auVar23 = *(undefined1 (*) [16])(param12 + 0x68);
              iVar14 = iVar9;
              iVar15 = param10 * uVar7;
              uVar28 = uVar7;
              do {
                auVar2 = auVar23;
                dVar20 = dVar30;
                if (iVar14 + 3U < (uint)param5[1]) {
                  pbVar13 = (byte *)(*param5 + iVar14);
                  dVar20 = (double)pbVar13[3] / 255.0;
                  auVar2._0_8_ = ((double)*pbVar13 * SUB168(*param8,0) + -auVar23._0_8_) * dVar20 +
                                 auVar23._0_8_;
                  auVar2._8_8_ = ((double)pbVar13[1] * SUB168(*param8,8) + -auVar23._8_8_) * dVar20
                                 + auVar23._8_8_;
                  dVar20 = ((double)pbVar13[2] * *(double *)param8[1] + -dVar30) * dVar20 + dVar30;
                }
                if ((0 < param10 && 0 < param11) && param9 != (int *)0x0) {
                  iVar10 = (int)(param11 * uVar26) / (int)param7;
                  if (param11 + -1 <= iVar10) {
                    iVar10 = param11 + -1;
                  }
                  iVar27 = iVar15 / (int)param6;
                  if (param10 + -1 <= iVar15 / (int)param6) {
                    iVar27 = param10 + -1;
                  }
                  uVar11 = (iVar10 * param10 + iVar27) * 4;
                  uVar12 = uVar11 | 3;
                  if (uVar12 < (uint)param9[1]) {
                    pbVar13 = (byte *)(*param9 + uVar11);
                    iVar10 = 0x48;
                    if (((double)(int)uVar28 + 0.5) / dVar17 <= *(double *)(param12 + 0x60)) {
                      iVar10 = 0x30;
                    }
                    dVar29 = (double)*(byte *)(uVar12 + *param9) / 255.0;
                    dVar20 = ((double)pbVar13[2] *
                              *(double *)((undefined1 (*) [16])(param12 + iVar10))[1] - dVar20) *
                             dVar29 + dVar20;
                    auVar31 = *(undefined1 (*) [16])(param12 + iVar10);
                    dVar32 = auVar2._8_8_;
                    auVar2._0_8_ = ((double)*pbVar13 * auVar31._0_8_ - auVar2._0_8_) * dVar29 +
                                   auVar2._0_8_;
                    auVar2._8_8_ = ((double)pbVar13[1] * auVar31._8_8_ - dVar32) * dVar29 + dVar32;
                  }
                }
                iVar14 = iVar14 + 4;
                iVar15 = param10 + iVar15;
                dVar21 = dVar21 + dVar20;
                dVar20 = auVar24._8_8_;
                auVar24._0_8_ = auVar24._0_8_ + auVar2._0_8_;
                auVar24._8_8_ = dVar20 + auVar2._8_8_;
                uVar28 = uVar28 + 1;
              } while (uVar8 != uVar28);
              iVar16 = iVar16 + (uVar8 - uVar7);
            }
            iVar9 = iVar9 + param6 * 4;
            uVar26 = uVar26 + 1;
          } while (uVar26 != uVar5);
          if (iVar16 == 0) goto code_r0x80181568;
        }
        else {
code_r0x80181568:
          dVar21 = *(double *)(param12 + 0x78);
          auVar24 = *(undefined1 (*) [16])(param12 + 0x68);
          iVar16 = 1;
        }
        uVar25 = (uVar25 + (uVar1 + (param4 / 4) * param3) * param2 + (param4 % 4) * param3) * 4;
        if ((uVar25 | 3) < (uint)param1[1]) {
          dVar30 = (double)iVar16;
          uVar3 = unnamed_function_1194(auVar24._0_8_ / dVar30);
          *(char *)(*param1 + uVar25) = (char)uVar3;
          uVar3 = unnamed_function_1194(auVar24._8_8_ / dVar30);
          *(char *)(*param1 + uVar25 + 1) = (char)uVar3;
          uVar3 = unnamed_function_1194(dVar21 / dVar30);
          *(char *)(*param1 + uVar25 + 2) = (char)uVar3;
          *(undefined1 *)(*param1 + (uVar25 | 3)) = 0xff;
        }
        dVar22 = dVar22 + 1.0;
        uVar25 = uVar6;
      } while (uVar6 != param3);
      uVar1 = uVar33;
    } while (param3 != uVar33);
  }
  return;
}



/* F1340   WASM index 1340  Address 0x80181616 */

void unnamed_function_1340(undefined4 *param1,undefined4 param2)

{
  unnamed_function_1327(*param1);
  return;
}



/* F1341   WASM index 1341  Address 0x80181621 */

void unnamed_function_1341(undefined4 *param1,undefined8 *param2)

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
  unnamed_function_275(iVar1 + 0x9c,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F1342   WASM index 1342  Address 0x80181693 */

void unnamed_function_1342(undefined4 *param1,undefined4 param2)

{
  unnamed_function_1328(*param1);
  return;
}



/* F1343   WASM index 1343  Address 0x8018169f */

void unnamed_function_1343(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0xac);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(int *)(param1 + 0x94) != 0) {
    *(undefined4 *)(param1 + 0x98) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x94));
  }
  if (*(int *)(param1 + 0x88) != 0) {
    *(undefined4 *)(param1 + 0x8c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x88));
  }
  if (*(int *)(param1 + 0x7c) != 0) {
    *(undefined4 *)(param1 + 0x80) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x7c));
  }
  if (*(int *)(param1 + 0x70) != 0) {
    *(undefined4 *)(param1 + 0x74) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x70));
  }
  if (*(int *)(param1 + 100) != 0) {
    *(undefined4 *)(param1 + 0x68) = 0;
    unnamed_function_14769(*(int *)(param1 + 100));
  }
  if (*(int *)(param1 + 0x58) != 0) {
    *(undefined4 *)(param1 + 0x5c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x58));
  }
  if (*(int *)(param1 + 0x44) != 0) {
    *(undefined4 *)(param1 + 0x48) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x44));
  }
  piVar1 = *(int **)(param1 + 0x40);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x38);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x33) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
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
  piVar1 = *(int **)(param1 + 0x10);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1344   WASM index 1344  Address 0x8018198b */

void unnamed_function_1344(int param1)

{
  int *piVar1;
  int iVar2;
  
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
  return;
}



/* F1345   WASM index 1345  Address 0x80181a3a */

void unnamed_function_1345(int param1)

{
  double dVar1;
  int *piVar2;
  int iVar3;
  
  *(int *)(*(int *)(param1 + 0xc) + 0x10) = *(int *)(*(int *)(param1 + 0xc) + 0x10) + -1;
  dVar1 = import::h::now();
  *(double *)(*(int *)(param1 + 0xc) + 0x18) = dVar1;
  piVar2 = *(int **)(param1 + 0x10);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F1346   WASM index 1346  Address 0x80181ab8 */

void unnamed_function_1346(int param1)

{
  int *piVar1;
  int iVar2;
  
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
  piVar1 = *(int **)(param1 + 0x10);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1347   WASM index 1347  Address 0x80181c17 */

void unnamed_function_1347(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  if (*(int *)(param1 + 0x30) != 0) {
    *(undefined4 *)(param1 + 0x34) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x30));
  }
  iVar2 = *(int *)(param1 + 0x24);
  if (iVar2 != 0) {
    iVar6 = iVar2;
    if (*(int *)(param1 + 0x28) != 0) {
      iVar6 = *(int *)(param1 + 0x28) << 3;
      do {
        piVar3 = *(int **)(iVar6 + iVar2 + -4);
        if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar1 = piVar3[2];
          if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param1 + 0x24);
    }
    *(int *)(param1 + 0x28) = iVar2 - iVar6 >> 3;
    unnamed_function_14769(iVar6);
  }
  piVar3 = *(int **)(param1 + 0x18);
  if (piVar3 != (int *)0x0) {
    iVar2 = *(int *)(param1 + 0x18);
    piVar4 = (int *)(iVar2 + *(int *)(param1 + 0x1c) * 0xa8);
    if (piVar4 != piVar3) {
      piVar4 = piVar4 + -0x29;
      do {
        piVar5 = (int *)piVar4[0x14];
        if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar2 = piVar5[2];
          if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = (int *)piVar4[0xb];
        if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar2 = piVar5[2];
          if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = (int *)*piVar4;
        if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar2 = piVar5[2];
          if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = piVar4 + -1;
        piVar4 = piVar4 + -0x2a;
      } while (piVar5 != piVar3);
      iVar2 = *(int *)(param1 + 0x18);
    }
    *(int *)(param1 + 0x1c) = ((int)piVar3 - iVar2) / 0xa8;
    unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
  }
  iVar2 = *(int *)(param1 + 0xc);
  if (iVar2 != 0) {
    iVar6 = iVar2;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar6 = *(int *)(param1 + 0x10) * 0x180 + iVar2;
      do {
        iVar6 = iVar6 + -0x180;
        iVar1 = unnamed_function_1334(iVar6);
      } while (iVar2 != iVar1);
      iVar6 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar2 - iVar6) / 0x180;
    unnamed_function_14769(iVar6);
  }
  return;
}



/* F1348   WASM index 1348  Address 0x80181eaf */

undefined8 * unnamed_function_1348(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x14);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  return puVar1;
}



/* F1349   WASM index 1349  Address 0x80181eed */

void unnamed_function_1349(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 8);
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



/* F1350   WASM index 1350  Address 0x80181f52 */

undefined4 unnamed_function_1350(int param1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  uVar2 = 0;
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xb) = 0;
  *puStack_c = CONCAT17((undefined1)uRam00133403,uRam001333fc);
  *(undefined4 *)((int)puStack_c + 7) = uRam00133403;
  lStack_8 = -0x7fffffeffffffff5;
  iVar1 = unnamed_function_172(param1 + 0x22c,&puStack_c);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x14);
    piVar3 = *(int **)(iVar1 + 0x18);
    if ((piVar3 != (int *)0x0) && (piVar3[1] == -1)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar1 = piVar3[2];
      if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  if (lStack_8 < 0) {
    unnamed_function_14769(puStack_c);
  }
  return uVar2;
}



/* F1351   WASM index 1351  Address 0x80182026 */

void unnamed_function_1351(int param1,undefined8 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puStack_20;
  longlong lStack_1c;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  puVar1 = (undefined4 *)export::_Znwm(0x28);
  *puVar1 = 0x177410;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined8 *)(puVar1 + 4) = *param2;
  *(undefined1 (*) [16])(puVar1 + 6) = *(undefined1 (*) [16])(param2 + 1);
  puStack_20 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_20 + 0xb) = 0;
  *puStack_20 = CONCAT17((undefined1)uRam00133403,uRam001333fc);
  *(undefined4 *)((int)puStack_20 + 7) = uRam00133403;
  lStack_1c = -0x7fffffeffffffff5;
  iStack_4 = param1 + 0x22c;
  ppuStack_10 = &puStack_20;
  unnamed_function_569(aiStack_c,&iStack_4,&puStack_20,&ppuStack_10);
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
  if (lStack_1c < 0) {
    unnamed_function_14769(puStack_20);
  }
  return;
}



/* F1352   WASM index 1352  Address 0x80182151 */

void unnamed_function_1352(undefined1 (*param1) [16],int *param2,undefined8 param3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *param1_00;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  undefined4 *apuStack_c4 [2];
  undefined4 uStack_bc;
  int iStack_b8;
  int *piStack_b4;
  char *pcStack_b0;
  int *piStack_ac;
  undefined8 uStack_a8;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_94;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined1 auStack_80 [128];
  
  *(undefined8 *)param1[1] = 0;
  *param1 = ZEXT816(0);
  iVar4 = (**(code **)((ulonglong)*(uint *)(*param2 + 8) * 4))(param2,param3);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 8) == 0x2b) {
      uStack_88 = 0;
      uStack_90 = 0;
      iStack_a0 = 0;
      uStack_9c = 0;
      uStack_98 = 0;
      memory_copy(0,0,0x80,0x177388,auStack_80);
      uStack_94 = 1;
      piVar7 = (int *)(*param1 + 0xc);
      iVar4 = *(int *)param1[1];
      uVar8 = iVar4 + 1;
      uStack_a8 = param3;
      if (0x1861861 < uVar8) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar14 = *(uint *)(param1[1] + 4) << 1;
      if (uVar14 <= uVar8) {
        uVar14 = uVar8;
      }
      uVar8 = 0x1861861;
      if (*(uint *)(param1[1] + 4) < 0xc30c30) {
        uVar8 = uVar14;
      }
      if (uVar8 == 0) {
        iVar9 = 0;
      }
      else {
        if (0x1861861 < uVar8) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iVar9 = export::_Znwm(uVar8 * 0xa8);
      }
      iVar4 = unnamed_function_850(iVar9 + iVar4 * 0xa8,&uStack_a8);
      iVar9 = *(int *)param1[1];
      puVar10 = (undefined8 *)(iVar4 + iVar9 * -0xa8);
      param1_00 = (undefined8 *)*piVar7;
      if (iVar9 != 0) {
        iVar13 = iVar9 * 0xa8;
        puVar2 = param1_00;
        puVar3 = puVar10;
        do {
          uVar1 = puVar2[1];
          puVar2[1] = 0;
          puVar3[1] = uVar1;
          uVar11 = *(undefined4 *)(puVar2 + 2);
          *(undefined4 *)(puVar2 + 2) = 0;
          *(undefined4 *)(puVar3 + 2) = uVar11;
          uVar11 = *(undefined4 *)((int)puVar2 + 0x1c);
          *(undefined4 *)((int)puVar2 + 0x1c) = 0;
          *(undefined4 *)((int)puVar3 + 0x1c) = uVar11;
          uVar11 = *(undefined4 *)(puVar2 + 3);
          *(undefined4 *)(puVar2 + 3) = 0;
          uVar12 = *(undefined4 *)(puVar2 + 4);
          *(undefined4 *)(puVar2 + 4) = 0;
          *puVar3 = *puVar2;
          *(undefined1 *)((int)puVar3 + 0x14) = *(undefined1 *)((int)puVar2 + 0x14);
          *(undefined4 *)(puVar3 + 3) = uVar11;
          *(undefined4 *)(puVar3 + 4) = uVar12;
          memory_copy(0,0,0x80,puVar2 + 5,puVar3 + 5);
          puVar3 = puVar3 + 0x15;
          puVar2 = puVar2 + 0x15;
        } while (puVar2 != param1_00 + iVar9 * 0x15);
        do {
          unnamed_function_857(param1_00);
          param1_00 = param1_00 + 0x15;
          iVar13 = iVar13 + -0xa8;
        } while (iVar13 != 0);
        param1_00 = (undefined8 *)*piVar7;
      }
      *piVar7 = (int)puVar10;
      *(uint *)(param1[1] + 4) = uVar8;
      *(int *)param1[1] = (iVar9 * 0xa8 + 0xa8) / 0xa8;
      if (param1_00 != (undefined8 *)0x0) {
        unnamed_function_14769(param1_00);
      }
      *(int *)param1[1] = ((iVar4 + 0xa8) - *(int *)(*param1 + 0xc)) / 0xa8;
      iVar4 = (int)uStack_90;
      if ((int)uStack_90 != 0) {
        iVar9 = (int)uStack_90;
        if (uStack_90._4_4_ != 0) {
          iVar9 = uStack_90._4_4_ * 0xc;
          do {
            iVar13 = iVar4 + iVar9;
            if (*(char *)(iVar13 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar13 + -0xc));
            }
            iVar9 = iVar9 + -0xc;
          } while (iVar9 != 0);
          iVar9 = (int)uStack_90;
        }
        uStack_90 = CONCAT44((iVar4 - iVar9) / 0xc,(int)uStack_90);
        unnamed_function_14769(iVar9);
      }
      if (iStack_a0 != 0) {
        uStack_9c = 0;
        unnamed_function_14769(iStack_a0);
      }
    }
    else {
      unnamed_function_1376(&pcStack_b0,param2,param3);
      if (((pcStack_b0 != (char *)0x0) && (*pcStack_b0 == '\x03')) &&
         (*(int *)(pcStack_b0 + 0x20) != 0)) {
        iVar4 = *(int *)(pcStack_b0 + 0x20) * 0x48;
        plVar5 = *(longlong **)(pcStack_b0 + 0x1c);
        do {
          iVar13 = (int)*(char *)((int)plVar5 + 0xb);
          iVar9 = *(int *)((int)plVar5 + 4);
          if (-1 < iVar13) {
            iVar9 = iVar13;
          }
          if (iVar9 == 0xb) {
            plVar6 = *(longlong **)plVar5;
            if (-1 < iVar13) {
              plVar6 = plVar5;
            }
            if (*plVar6 == 0x6e6f706d6f435f6d &&
                *(longlong *)((int)plVar6 + 3) == 0x746e656e6f706d6f) {
              iStack_b8 = 0x177424;
              uStack_bc = 0x49d;
              piStack_b4 = param2;
              apuStack_c4[0] = (undefined4 *)export::_Znwm(0x10);
              apuStack_c4[0][2] = param1;
              *apuStack_c4[0] = param2;
              apuStack_c4[0][3] = apuStack_c4;
              apuStack_c4[0][1] = &piStack_b4;
              memory_copy(0,0,0x80,0x177388,&uStack_a8);
              unnamed_function_1353(apuStack_c4,pcStack_b0,&uStack_a8);
              if (*(uint *)(iStack_b8 + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iStack_b8 + 4) * 4))(apuStack_c4[0]);
              }
              break;
            }
          }
          plVar5 = plVar5 + 9;
          iVar4 = iVar4 + -0x48;
        } while (iVar4 != 0);
      }
      if ((piStack_ac != (int *)0x0) &&
         (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar4 = piStack_ac[2];
        if ((iVar4 == 0) || (piStack_ac[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(piStack_ac);
        }
      }
    }
  }
  return;
}



/* F1353   WASM index 1353  Address 0x801825ce */

void unnamed_function_1353(int *param1,undefined4 param2,undefined4 param3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  ulonglong *puVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  longlong lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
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
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  int iStack_1e0;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  int iStack_1d0;
  int *piStack_1cc;
  int iStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined1 uStack_1bc;
  undefined8 uStack_1b8;
  uint uStack_1b0;
  undefined1 auStack_1a8 [128];
  int iStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [128];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar6 = (int *)0x0;
  iVar20 = 0;
  iVar7 = 0;
  uVar18 = 0;
  puVar13 = (undefined4 *)*param1;
  uStack_1c = 0xb;
  uStack_20 = 0x131e85;
  uStack_230 = 0xb00131e85;
  pbVar8 = (byte *)unnamed_function_788(param2,&uStack_230);
  if ((*pbVar8 == 3) && (*(int *)(pbVar8 + 0x20) != 0)) {
    iVar27 = *(int *)(pbVar8 + 0x20) * 0x48;
    piVar19 = *(int **)(pbVar8 + 0x1c);
    do {
      iVar26 = (int)*(char *)((int)piVar19 + 0xb);
      iVar25 = piVar19[1];
      if (-1 < iVar26) {
        iVar25 = iVar26;
      }
      if (iVar25 == 5) {
        piVar17 = (int *)*piVar19;
        if (-1 < iVar26) {
          piVar17 = piVar19;
        }
        if (*piVar17 == 0x61727241 && (char)piVar17[1] == 'y') {
          pbVar8 = (byte *)(piVar19 + 4);
          break;
        }
      }
      piVar19 = piVar19 + 0x12;
      iVar27 = iVar27 + -0x48;
    } while (iVar27 != 0);
  }
  memory_copy(0,0,0x80,param3,auStack_a0);
  uVar21 = 0;
  while( true ) {
    bVar1 = *pbVar8;
    if (bVar1 == 4) {
      uVar16 = *(uint *)(pbVar8 + 0x2c);
    }
    else if (bVar1 < 5) {
      uVar16 = 0;
    }
    else {
      if (*(int *)(pbVar8 + 0x34) == 0) {
        uVar16 = 0;
      }
      else {
        uVar16 = *(uint *)(*(int *)(pbVar8 + 0x34) + 8) & 0x7fffffff;
      }
      if ((byte)(bVar1 - 5) < 8) {
        uVar24 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x177470);
      }
      else {
        uVar24 = 2;
      }
      uVar16 = uVar16 >> (uVar24 & 0x1f);
    }
    if (uVar16 <= uVar21) break;
    piVar19 = (int *)*puVar13;
    if ((bVar1 == 4) && (uVar21 < *(uint *)(pbVar8 + 0x2c))) {
      iVar27 = *(int *)(pbVar8 + 0x28) + iVar20;
    }
    else {
      iVar27 = 0x1df600;
      if ((bRam001df638 & 1) == 0) {
        unnamed_function_14685(0x49e);
        bRam001df638 = 1;
      }
    }
    uStack_a4 = 6;
    uStack_a8 = 0x14607a;
    uStack_2d0 = 0x60014607a;
    uVar10 = unnamed_function_788(iVar27,&uStack_2d0);
    uStack_ac = 6;
    uStack_b0 = 0x147968;
    uStack_2d8 = 0x600147968;
    pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_2d8);
    lVar28 = (longlong)*(double *)(pcVar11 + 8);
    if (*pcVar11 != '\x01') {
      lVar28 = 0;
    }
    puVar12 = (undefined8 *)(**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19,lVar28);
    if ((puVar12 != (undefined8 *)0x0) && (*(int *)(puVar12 + 1) == 4)) {
      unnamed_function_1376(&iStack_1d0,*puVar13,*puVar12);
      piVar19 = piStack_1cc;
      iVar7 = iStack_1d0;
      iStack_1d0 = 0;
      piStack_1cc = (int *)0x0;
      if (piVar6 != (int *)0x0) {
        iVar27 = piVar6[1];
        piVar6[1] = iVar27 + -1;
        if (iVar27 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar27 = piVar6[2];
          if ((iVar27 == 0) || (piVar6[2] = iVar27 + -1, iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = piStack_1cc;
        if ((piStack_1cc != (int *)0x0) &&
           (iVar27 = piStack_1cc[1], piStack_1cc[1] = iVar27 + -1, iVar27 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(piStack_1cc);
          iVar27 = piVar6[2];
          if ((iVar27 == 0) || (piVar6[2] = iVar27 + -1, iVar27 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
      }
      piVar6 = piVar19;
      if (iVar7 == 0) {
        iVar7 = 0;
      }
      else {
        memory_copy(0,0,0x80,0x177388,&iStack_1d0);
        uStack_cc = 0xf;
        uStack_d0 = 0x139bad;
        uStack_2e0 = 0xf00139bad;
        uVar10 = unnamed_function_788(iVar7,&uStack_2e0);
        uStack_f0 = 0x10012f853;
        uStack_2e8 = 0x10012f853;
        pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_2e8);
        uStack_110 = 0x10012f06b;
        uVar30 = *(undefined8 *)(pcVar11 + 8);
        cVar2 = *pcVar11;
        uStack_2f0 = 0x10012f06b;
        pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_2f0);
        uStack_4 = 1;
        uStack_8 = 0x12e198;
        uVar29 = *(undefined8 *)(pcVar11 + 8);
        cVar3 = *pcVar11;
        uStack_2f8 = 0x10012e198;
        pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_2f8);
        uStack_f4 = 0xf;
        uStack_f8 = 0x139d88;
        if (cVar3 != '\x01') {
          uVar29 = 0;
        }
        if (cVar2 != '\x01') {
          uVar30 = 0;
        }
        uStack_b8 = *(undefined8 *)(pcVar11 + 8);
        if (*pcVar11 != '\x01') {
          uStack_b8 = 0;
        }
        uStack_300 = 0xf00139d88;
        uStack_c8 = uVar30;
        uStack_c0 = uVar29;
        uVar10 = unnamed_function_788(iVar7,&uStack_300);
        uStack_110 = 0x10012f853;
        uStack_308 = 0x10012f853;
        pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_308);
        uStack_4 = 1;
        uStack_8 = 0x12f06b;
        uVar32 = *(ulonglong *)(pcVar11 + 8);
        cVar2 = *pcVar11;
        uStack_310 = 0x10012f06b;
        pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_310);
        uStack_c = 1;
        uStack_10 = 0x12e198;
        uVar31 = *(ulonglong *)(pcVar11 + 8);
        cVar3 = *pcVar11;
        uStack_318 = 0x10012e198;
        pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_318);
        uStack_14 = 1;
        uStack_18 = 0x130162;
        uVar30 = *(undefined8 *)(pcVar11 + 8);
        cVar4 = *pcVar11;
        uStack_320 = 0x100130162;
        pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_320);
        uStack_114 = 0xc;
        uStack_118 = 0x144b54;
        if (cVar4 != '\x01') {
          uVar30 = 0;
        }
        if (cVar3 != '\x01') {
          uVar31 = 0;
        }
        if (cVar2 != '\x01') {
          uVar32 = 0;
        }
        uStack_d8 = *(undefined8 *)(pcVar11 + 8);
        if (*pcVar11 != '\x01') {
          uStack_d8 = 0;
        }
        uStack_328 = 0xc00144b54;
        uStack_f0 = uVar32;
        uStack_e8 = uVar31;
        uStack_e0 = uVar30;
        uVar10 = unnamed_function_788(iVar7,&uStack_328);
        uStack_4 = 1;
        uStack_8 = 0x12f853;
        uStack_330 = 0x10012f853;
        pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_330);
        uStack_c = 1;
        uStack_10 = 0x12f06b;
        uVar32 = *(ulonglong *)(pcVar11 + 8);
        cVar2 = *pcVar11;
        uStack_338 = 0x10012f06b;
        pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_338);
        uStack_14 = 1;
        uStack_18 = 0x12e198;
        uVar30 = *(undefined8 *)(pcVar11 + 8);
        cVar3 = *pcVar11;
        uStack_340 = 0x10012e198;
        pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_340);
        if (cVar3 != '\x01') {
          uVar30 = 0;
        }
        if (cVar2 != '\x01') {
          uVar32 = 0;
        }
        uStack_100 = *(undefined8 *)(pcVar11 + 8);
        if (*pcVar11 != '\x01') {
          uStack_100 = 0;
        }
        uStack_110 = uVar32;
        uStack_108 = uVar30;
        unnamed_function_4140(&iStack_1d0,&uStack_c8,&uStack_f0,&uStack_110);
        unnamed_function_4139(auStack_a0,param3,&iStack_1d0);
      }
    }
    iVar20 = iVar20 + 0x38;
    uVar21 = uVar21 + 1;
  }
  while( true ) {
    if (bVar1 == 4) {
      uVar21 = *(uint *)(pbVar8 + 0x2c);
    }
    else if (bVar1 < 5) {
      uVar21 = 0;
    }
    else {
      if (*(int *)(pbVar8 + 0x34) == 0) {
        uVar21 = 0;
      }
      else {
        uVar21 = *(uint *)(*(int *)(pbVar8 + 0x34) + 8) & 0x7fffffff;
      }
      if ((byte)(bVar1 - 5) < 8) {
        uVar16 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x177470);
      }
      else {
        uVar16 = 2;
      }
      uVar21 = uVar21 >> (uVar16 & 0x1f);
    }
    if (uVar21 <= uVar18) break;
    piVar19 = (int *)*puVar13;
    if ((bVar1 == 4) && (uVar18 < *(uint *)(pbVar8 + 0x2c))) {
      iVar20 = *(int *)(pbVar8 + 0x28) + uVar18 * 0x38;
    }
    else {
      iVar20 = 0x1df600;
      if ((bRam001df638 & 1) == 0) {
        unnamed_function_14685(0x49e);
        bRam001df638 = 1;
      }
    }
    uStack_14 = 6;
    uStack_18 = 0x14607a;
    uStack_258 = 0x60014607a;
    uVar10 = unnamed_function_788(iVar20,&uStack_258);
    uStack_11c = 6;
    uStack_120 = 0x147968;
    uStack_260 = 0x600147968;
    pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_260);
    lVar28 = (longlong)*(double *)(pcVar11 + 8);
    if (*pcVar11 != '\x01') {
      lVar28 = 0;
    }
    puVar12 = (undefined8 *)(**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19,lVar28);
    if (puVar12 != (undefined8 *)0x0) {
      if (*(int *)(puVar12 + 1) == 0x21) {
        unnamed_function_1376(&uStack_f0,*puVar13,*puVar12);
        uVar21 = 0;
        iVar27 = 0;
        piVar19 = (int *)0x0;
        iVar20 = 0;
        bVar5 = false;
        while( true ) {
          bVar1 = *pbVar8;
          if (bVar1 == 4) {
            uVar16 = *(uint *)(pbVar8 + 0x2c);
          }
          else if (bVar1 < 5) {
            uVar16 = 0;
          }
          else {
            if (*(int *)(pbVar8 + 0x34) == 0) {
              uVar16 = 0;
            }
            else {
              uVar16 = *(uint *)(*(int *)(pbVar8 + 0x34) + 8) & 0x7fffffff;
            }
            if ((byte)(bVar1 - 5) < 8) {
              uVar24 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x177470);
            }
            else {
              uVar24 = 2;
            }
            uVar16 = uVar16 >> (uVar24 & 0x1f);
          }
          if (uVar16 <= uVar21) break;
          piVar17 = (int *)*puVar13;
          if ((bVar1 == 4) && (uVar21 < *(uint *)(pbVar8 + 0x2c))) {
            iVar25 = *(int *)(pbVar8 + 0x28) + iVar27;
          }
          else {
            iVar25 = 0x1df600;
            if ((bRam001df638 & 1) == 0) {
              unnamed_function_14685(0x49e);
              bRam001df638 = 1;
            }
          }
          uStack_204 = 6;
          uStack_208 = 0x14607a;
          uStack_278 = 0x60014607a;
          uVar10 = unnamed_function_788(iVar25,&uStack_278);
          uStack_20c = 6;
          uStack_210 = 0x147968;
          uStack_280 = 0x600147968;
          pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_280);
          lVar28 = (longlong)*(double *)(pcVar11 + 8);
          if (*pcVar11 != '\x01') {
            lVar28 = 0;
          }
          puVar12 = (undefined8 *)
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17,lVar28);
          if ((puVar12 != (undefined8 *)0x0) && (*(int *)(puVar12 + 1) == 0x17)) {
            unnamed_function_1376(&uStack_c8,*puVar13,*puVar12);
            if ((int)uStack_c8 == 0) {
              iStack_1c8 = 0;
              iStack_1d0 = 0;
              piStack_1cc = (int *)0x0;
            }
            else {
              uStack_214 = 0xb;
              uStack_218 = 0x135243;
              uStack_288 = 0xb00135243;
              uVar10 = unnamed_function_788((int)uStack_c8,&uStack_288);
              unnamed_function_1359(&iStack_1d0,uVar10);
            }
            if (iVar20 != 0) {
              unnamed_function_14769(iVar20);
            }
            piVar19 = piStack_1cc;
            iVar20 = iStack_1d0;
            piVar17 = uStack_c8._4_4_;
            if ((uStack_c8._4_4_ != (int *)0x0) &&
               (iVar25 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
              iVar25 = piVar17[2];
              if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
              }
            }
            bVar5 = true;
          }
          iVar27 = iVar27 + 0x38;
          uVar21 = uVar21 + 1;
        }
        if ((bVar5) && ((int)uStack_f0 != 0)) {
          uStack_1b0 = 0;
          uStack_1b8 = 0;
          iStack_1d0 = 0;
          piStack_1cc = (int *)0x0;
          iStack_1c8 = 0;
          uStack_1c4 = 0;
          uStack_1c0 = 0;
          uStack_1bc = 0;
          memory_copy(0,0,0x80,0x177388,auStack_1a8);
          uStack_21c = 6;
          uStack_220 = 0x13d6cf;
          uStack_268 = 0x60013d6cf;
          uVar10 = unnamed_function_788((int)uStack_f0,&uStack_268);
          uStack_224 = 6;
          uStack_228 = 0x147968;
          uStack_270 = 0x600147968;
          pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_270);
          lVar28 = (longlong)*(double *)(pcVar11 + 8);
          if (*pcVar11 != '\x01') {
            lVar28 = 0;
          }
          iStack_1d0 = (int)lVar28;
          piStack_1cc = (int *)((ulonglong)lVar28 >> 0x20);
          unnamed_function_1361(&iStack_1c8,iVar20,iVar20 + (int)piVar19 * 0x10,piVar19);
          uVar21 = uStack_1b0;
          uVar10 = uStack_1c0;
          memory_copy(0,0,0x80,auStack_a0,auStack_1a8);
          iVar27 = puVar13[2];
          if (*(int *)(iVar27 + 0x10) == *(int *)(iVar27 + 0x14)) {
            puVar12 = (undefined8 *)unnamed_function_1360((int *)(iVar27 + 0xc),&iStack_1d0);
          }
          else {
            uVar30 = CONCAT44(uStack_1c4,iStack_1c8);
            iStack_1c8 = 0;
            uStack_1c4 = 0;
            puVar12 = (undefined8 *)(*(int *)(iVar27 + 0xc) + *(int *)(iVar27 + 0x10) * 0xa8);
            puVar12[1] = uVar30;
            uStack_1c0 = 0;
            *(undefined4 *)(puVar12 + 2) = uVar10;
            uVar10 = (int)uStack_1b8;
            *(uint *)((int)puVar12 + 0x1c) = uStack_1b8._4_4_;
            *puVar12 = CONCAT44(piStack_1cc,iStack_1d0);
            *(undefined1 *)((int)puVar12 + 0x14) = uStack_1bc;
            uStack_1b8 = 0;
            *(undefined4 *)(puVar12 + 3) = uVar10;
            uStack_1b0 = 0;
            *(uint *)(puVar12 + 4) = uVar21;
            memory_copy(0,0,0x80,auStack_1a8,puVar12 + 5);
            puVar12 = puVar12 + 0x15;
          }
          *(int *)(iVar27 + 0x10) = ((int)puVar12 - *(int *)(iVar27 + 0xc)) / 0xa8;
          iVar27 = (int)uStack_1b8;
          if ((int)uStack_1b8 != 0) {
            iVar25 = (int)uStack_1b8;
            if (uStack_1b8._4_4_ != 0) {
              iVar25 = uStack_1b8._4_4_ * 0xc;
              do {
                iVar26 = iVar25 + iVar27;
                if (*(char *)(iVar26 + -1) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(iVar26 + -0xc));
                }
                iVar25 = iVar25 + -0xc;
              } while (iVar25 != 0);
              iVar25 = (int)uStack_1b8;
            }
            uStack_1b8 = CONCAT44((iVar27 - iVar25) / 0xc,(int)uStack_1b8);
            unnamed_function_14769(iVar25);
          }
          if (iStack_1c8 != 0) {
            uStack_1c4 = 0;
            unnamed_function_14769(iStack_1c8);
          }
        }
        if (iVar20 != 0) {
          unnamed_function_14769(iVar20);
        }
        piVar19 = uStack_f0._4_4_;
        if ((uStack_f0._4_4_ != (int *)0x0) &&
           (iVar20 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
          iVar20 = piVar19[2];
          if ((iVar20 == 0) || (piVar19[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
      }
      else if (*(int *)(puVar12 + 1) == 0x89) {
        unnamed_function_1376(&iStack_128,*puVar13,*puVar12);
        piVar19 = piStack_124;
        if (iStack_128 == 0) {
          if ((piStack_124 != (int *)0x0) &&
             (iVar20 = piStack_124[1], piStack_124[1] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
            iVar20 = piVar19[2];
            if ((iVar20 == 0) || (piVar19[2] = iVar20 + -1, iVar20 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
            }
          }
        }
        else {
          uStack_1b0 = 0;
          uStack_1b8 = 0;
          iStack_1d0 = 0;
          piStack_1cc = (int *)0x0;
          iStack_1c8 = 0;
          uStack_1c4 = 0;
          uStack_1c0 = 0;
          memory_copy(0,0,0x80,0x177388,auStack_1a8);
          uStack_1d4 = 7;
          uStack_1d8 = 0x135929;
          uStack_1bc = 1;
          uStack_290 = 0x700135929;
          pbVar9 = (byte *)unnamed_function_788(iStack_128,&uStack_290);
          if ((*pbVar9 == 3) && (*(int *)(pbVar9 + 0x20) != 0)) {
            iVar20 = *(int *)(pbVar9 + 0x20) * 0x48;
            piVar19 = *(int **)(pbVar9 + 0x1c);
            do {
              iVar25 = (int)*(char *)((int)piVar19 + 0xb);
              iVar27 = piVar19[1];
              if (-1 < iVar25) {
                iVar27 = iVar25;
              }
              if (iVar27 == 5) {
                piVar17 = (int *)*piVar19;
                if (-1 < iVar25) {
                  piVar17 = piVar19;
                }
                if (*piVar17 == 0x61727241 && (char)piVar17[1] == 'y') {
                  pbVar9 = (byte *)(piVar19 + 4);
                  break;
                }
              }
              piVar19 = piVar19 + 0x12;
              iVar20 = iVar20 + -0x48;
            } while (iVar20 != 0);
          }
          iVar20 = 0;
          uVar21 = 0;
          while( true ) {
            bVar1 = *pbVar9;
            if (bVar1 == 4) {
              uVar16 = *(uint *)(pbVar9 + 0x2c);
            }
            else if (bVar1 < 5) {
              uVar16 = 0;
            }
            else {
              if (*(int *)(pbVar9 + 0x34) == 0) {
                uVar16 = 0;
              }
              else {
                uVar16 = *(uint *)(*(int *)(pbVar9 + 0x34) + 8) & 0x7fffffff;
              }
              if ((byte)(bVar1 - 5) < 8) {
                uVar24 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x177470);
              }
              else {
                uVar24 = 2;
              }
              uVar16 = uVar16 >> (uVar24 & 0x1f);
            }
            if (uVar16 <= uVar21) break;
            uVar10 = *puVar13;
            if ((bVar1 == 4) && (uVar21 < *(uint *)(pbVar9 + 0x2c))) {
              iVar27 = *(int *)(pbVar9 + 0x28) + iVar20;
            }
            else {
              iVar27 = 0x1df600;
              if ((bRam001df638 & 1) == 0) {
                unnamed_function_14685(0x49e);
                bRam001df638 = 1;
              }
            }
            uStack_1e4 = 6;
            uStack_1e8 = 0x147968;
            uStack_2b0 = 0x600147968;
            pcVar11 = (char *)unnamed_function_788(iVar27,&uStack_2b0);
            lVar28 = (longlong)*(double *)(pcVar11 + 8);
            if (*pcVar11 != '\x01') {
              lVar28 = 0;
            }
            unnamed_function_1376(&iStack_1e0,uVar10,lVar28);
            if (iStack_1e0 == 0) {
              uStack_f0 = uStack_f0 & 0xffffffffffffff00;
              uStack_e8._0_4_ = (uint)(uint3)uStack_e8;
            }
            else {
              uStack_110 = 0xc00133aaa;
              uVar14 = *(undefined4 *)puVar13[1];
              uStack_2b8 = 0xc00133aaa;
              uVar10 = unnamed_function_788(iStack_1e0,&uStack_2b8);
              uStack_4 = 6;
              uStack_8 = 0x147968;
              uStack_2c0 = 0x600147968;
              pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_2c0);
              lVar28 = (longlong)*(double *)(pcVar11 + 8);
              if (*pcVar11 != '\x01') {
                lVar28 = 0;
              }
              unnamed_function_1376(&uStack_c8,uVar14,lVar28);
              if ((int)uStack_c8 == 0) {
                uStack_f0 = uStack_f0 & 0xffffffffffffff00;
                uStack_e8._0_4_ = (uint)(uint3)uStack_e8;
              }
              else {
                uStack_c = 6;
                uStack_10 = 0x143d0b;
                uStack_2c8 = 0x600143d0b;
                pcVar11 = (char *)unnamed_function_788((int)uStack_c8,&uStack_2c8);
                puVar15 = (ulonglong *)0x1751a4;
                if (*pcVar11 == '\x02') {
                  puVar15 = (ulonglong *)(pcVar11 + 0x10);
                }
                if (*(char *)((int)puVar15 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_f0,(int)*puVar15,*(undefined4 *)((int)puVar15 + 4));
                }
                else {
                  uStack_e8 = CONCAT44(uStack_e8._4_4_,(int)puVar15[1]);
                  uStack_f0 = *puVar15;
                }
              }
              piVar19 = uStack_c8._4_4_;
              if ((uStack_c8._4_4_ != (int *)0x0) &&
                 (iVar27 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
                iVar27 = piVar19[2];
                if ((iVar27 == 0) || (piVar19[2] = iVar27 + -1, iVar27 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                }
              }
            }
            iVar27 = (int)uStack_1b8;
            uVar16 = uStack_1b8._4_4_;
            if (uStack_1b8._4_4_ == uStack_1b0) {
              uVar24 = uStack_1b8._4_4_ + 1;
              if (0x15555555 < uVar24) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar22 = uStack_1b8._4_4_ << 1;
              if (uStack_1b8._4_4_ << 1 <= uVar24) {
                uVar22 = uVar24;
              }
              uVar24 = 0x15555555;
              if (uStack_1b8._4_4_ < 0xaaaaaaa) {
                uVar24 = uVar22;
              }
              if (uVar24 == 0) {
                iVar25 = 0;
              }
              else {
                if (0x15555555 < uVar24) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar25 = export::_Znwm(uVar24 * 0xc);
              }
              iVar23 = uVar16 * 0xc;
              puVar15 = (ulonglong *)(iVar25 + iVar23);
              *(uint *)(puVar15 + 1) = (uint)uStack_e8;
              *puVar15 = uStack_f0;
              uStack_f0 = 0;
              uStack_e8 = uStack_e8 & 0xffffffff00000000;
              iVar26 = (int)puVar15 + uVar16 * -0xc;
              if (iVar23 != 0) {
                memory_copy(0,0,iVar23,iVar27,iVar26);
              }
              uStack_1b8 = CONCAT44((int)(uVar16 * 0xc + 0xc) / 0xc,iVar26);
              uStack_1b0 = uVar24;
              if (iVar27 != 0) {
                unnamed_function_14769(iVar27);
              }
            }
            else {
              puVar15 = (ulonglong *)((int)uStack_1b8 + uStack_1b8._4_4_ * 0xc);
              *(uint *)(puVar15 + 1) = (uint)uStack_e8;
              *puVar15 = uStack_f0;
              uStack_f0 = 0;
              uStack_e8 = uStack_e8 & 0xffffffff00000000;
              iVar25 = (int)uStack_1b8;
            }
            uStack_1b8 = CONCAT44((int)(((iVar25 + uVar16 * 0xc) - (int)uStack_1b8) + 0xc) / 0xc,
                                  (int)uStack_1b8);
            if (uStack_e8._3_1_ < '\0') {
              unnamed_function_14769((int)uStack_f0);
            }
            piVar19 = piStack_1dc;
            if ((piStack_1dc != (int *)0x0) &&
               (iVar27 = piStack_1dc[1], piStack_1dc[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(piStack_1dc);
              iVar27 = piVar19[2];
              if ((iVar27 == 0) || (piVar19[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
              }
            }
            iVar20 = iVar20 + 0x38;
            uVar21 = uVar21 + 1;
          }
          uStack_1ec = 6;
          uStack_1f0 = 0x13d6cf;
          uStack_298 = 0x60013d6cf;
          uVar10 = unnamed_function_788(iStack_128,&uStack_298);
          uStack_1f4 = 6;
          uStack_1f8 = 0x147968;
          uStack_2a0 = 0x600147968;
          pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_2a0);
          uStack_1fc = 0xb;
          uStack_200 = 0x135243;
          lVar28 = (longlong)*(double *)(pcVar11 + 8);
          if (*pcVar11 != '\x01') {
            lVar28 = 0;
          }
          iStack_1d0 = (int)lVar28;
          piStack_1cc = (int *)((ulonglong)lVar28 >> 0x20);
          uStack_2a8 = 0xb00135243;
          uVar10 = unnamed_function_788(iStack_128,&uStack_2a8);
          unnamed_function_1359(&uStack_f0,uVar10);
          if (iStack_1c8 != 0) {
            uStack_1c4 = 0;
            unnamed_function_14769(iStack_1c8);
          }
          uVar21 = uStack_1b0;
          iStack_1c8 = (int)uStack_f0;
          uStack_1c4 = uStack_f0._4_4_;
          uStack_1c0 = (uint)uStack_e8;
          memory_copy(0,0,0x80,auStack_a0,auStack_1a8);
          piVar19 = (int *)puVar13[2];
          if (piVar19[1] == piVar19[2]) {
            puVar12 = (undefined8 *)unnamed_function_1360(piVar19,&iStack_1d0);
          }
          else {
            iStack_1c8 = 0;
            uStack_1c4 = 0;
            puVar12 = (undefined8 *)(*piVar19 + piVar19[1] * 0xa8);
            *(int **)((int)puVar12 + 0xc) = uStack_f0._4_4_;
            uStack_1c0 = 0;
            *(uint *)(puVar12 + 2) = (uint)uStack_e8;
            uVar10 = (int)uStack_1b8;
            *(uint *)((int)puVar12 + 0x1c) = uStack_1b8._4_4_;
            *puVar12 = CONCAT44(piStack_1cc,iStack_1d0);
            *(int *)(puVar12 + 1) = (int)uStack_f0;
            *(undefined1 *)((int)puVar12 + 0x14) = uStack_1bc;
            uStack_1b8 = 0;
            *(undefined4 *)(puVar12 + 3) = uVar10;
            uStack_1b0 = 0;
            *(uint *)(puVar12 + 4) = uVar21;
            memory_copy(0,0,0x80,auStack_1a8,puVar12 + 5);
            puVar12 = puVar12 + 0x15;
          }
          piVar19[1] = ((int)puVar12 - *piVar19) / 0xa8;
          iVar20 = (int)uStack_1b8;
          if ((int)uStack_1b8 != 0) {
            iVar27 = (int)uStack_1b8;
            if (uStack_1b8._4_4_ != 0) {
              iVar27 = uStack_1b8._4_4_ * 0xc;
              do {
                iVar25 = iVar27 + iVar20;
                if (*(char *)(iVar25 + -1) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(iVar25 + -0xc));
                }
                iVar27 = iVar27 + -0xc;
              } while (iVar27 != 0);
              iVar27 = (int)uStack_1b8;
            }
            uStack_1b8 = CONCAT44((iVar20 - iVar27) / 0xc,(int)uStack_1b8);
            unnamed_function_14769(iVar27);
          }
          if (iStack_1c8 != 0) {
            uStack_1c4 = 0;
            unnamed_function_14769(iStack_1c8);
          }
          piVar19 = piStack_124;
          if ((piStack_124 != (int *)0x0) &&
             (iVar20 = piStack_124[1], piStack_124[1] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
            iVar20 = piVar19[2];
            if ((iVar20 == 0) || (piVar19[2] = iVar20 + -1, iVar20 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
            }
          }
        }
      }
    }
    uVar18 = uVar18 + 1;
    bVar1 = *pbVar8;
  }
  if (iVar7 != 0) {
    piStack_1cc = (int *)0xa;
    iStack_1d0 = 0x13a7b0;
    uStack_238 = 0xa0013a7b0;
    pbVar8 = (byte *)unnamed_function_788(iVar7,&uStack_238);
    if ((*pbVar8 == 3) && (*(int *)(pbVar8 + 0x20) != 0)) {
      iVar7 = *(int *)(pbVar8 + 0x20) * 0x48;
      piVar19 = *(int **)(pbVar8 + 0x1c);
      do {
        iVar27 = (int)*(char *)((int)piVar19 + 0xb);
        iVar20 = piVar19[1];
        if (-1 < iVar27) {
          iVar20 = iVar27;
        }
        if (iVar20 == 5) {
          piVar17 = (int *)*piVar19;
          if (-1 < iVar27) {
            piVar17 = piVar19;
          }
          if (*piVar17 == 0x61727241 && (char)piVar17[1] == 'y') {
            pbVar8 = (byte *)(piVar19 + 4);
            break;
          }
        }
        piVar19 = piVar19 + 0x12;
        iVar7 = iVar7 + -0x48;
      } while (iVar7 != 0);
    }
    iVar7 = 0;
    uVar18 = 0;
    while( true ) {
      bVar1 = *pbVar8;
      if (bVar1 == 4) {
        uVar21 = *(uint *)(pbVar8 + 0x2c);
      }
      else if (bVar1 < 5) {
        uVar21 = 0;
      }
      else {
        if (*(int *)(pbVar8 + 0x34) == 0) {
          uVar21 = 0;
        }
        else {
          uVar21 = *(uint *)(*(int *)(pbVar8 + 0x34) + 8) & 0x7fffffff;
        }
        if ((byte)(bVar1 - 5) < 8) {
          uVar16 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x177470);
        }
        else {
          uVar16 = 2;
        }
        uVar21 = uVar21 >> (uVar16 & 0x1f);
      }
      if (uVar21 <= uVar18) break;
      uVar10 = *puVar13;
      if ((bVar1 == 4) && (uVar18 < *(uint *)(pbVar8 + 0x2c))) {
        iVar20 = *(int *)(pbVar8 + 0x28) + iVar7;
      }
      else {
        iVar20 = 0x1df600;
        if ((bRam001df638 & 1) == 0) {
          unnamed_function_14685(0x49e);
          bRam001df638 = 1;
        }
      }
      uStack_c8 = 0x600147968;
      uStack_240 = 0x600147968;
      pcVar11 = (char *)unnamed_function_788(iVar20,&uStack_240);
      lVar28 = (longlong)*(double *)(pcVar11 + 8);
      if (*pcVar11 != '\x01') {
        lVar28 = 0;
      }
      unnamed_function_1376(&uStack_f0,uVar10,lVar28);
      if ((int)uStack_f0 != 0) {
        uStack_4 = 0xc;
        uStack_8 = 0x133aaa;
        uVar14 = *puVar13;
        uStack_248 = 0xc00133aaa;
        uVar10 = unnamed_function_788((int)uStack_f0,&uStack_248);
        uStack_c = 6;
        uStack_10 = 0x147968;
        uStack_250 = 0x600147968;
        pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_250);
        lVar28 = (longlong)*(double *)(pcVar11 + 8);
        if (*pcVar11 != '\x01') {
          lVar28 = 0;
        }
        unnamed_function_1376(&uStack_110,uVar14,lVar28);
        if ((int)uStack_110 != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar13[3] + 8) * 4))
                    (puVar13[3],uStack_110 & 0xffffffff,auStack_a0);
        }
        piVar19 = uStack_110._4_4_;
        if ((uStack_110._4_4_ != (int *)0x0) &&
           (iVar20 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
          iVar20 = piVar19[2];
          if ((iVar20 == 0) || (piVar19[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
      }
      piVar19 = uStack_f0._4_4_;
      if ((uStack_f0._4_4_ != (int *)0x0) &&
         (iVar20 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
        iVar20 = piVar19[2];
        if ((iVar20 == 0) || (piVar19[2] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
        }
      }
      iVar7 = iVar7 + 0x38;
      uVar18 = uVar18 + 1;
    }
  }
  if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F1354   WASM index 1354  Address 0x80183ee0 */

undefined8 * unnamed_function_1354(undefined8 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  undefined8 *param1_00;
  uint uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  int param1_01;
  int iVar5;
  
  *(undefined8 *)((int)param1 + 0xc) = 0;
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = *param2;
  uVar2 = *(uint *)((int)param2 + 0xc);
  if (uVar2 != 0) {
    if (0xfffffff < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar3 = *(undefined4 *)(param2 + 1);
    iVar5 = uVar2 << 4;
    uVar1 = export::_Znwm(iVar5);
    *(uint *)(param1 + 2) = uVar2;
    *(undefined4 *)((int)param1 + 0xc) = 0;
    *(undefined4 *)(param1 + 1) = uVar1;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,uVar3,uVar1);
    }
    *(uint *)((int)param1 + 0xc) = uVar2;
  }
  *(undefined8 *)((int)param1 + 0x1c) = 0;
  *(undefined4 *)(param1 + 3) = 0;
  *(undefined1 *)((int)param1 + 0x14) = *(undefined1 *)((int)param2 + 0x14);
  uVar2 = *(uint *)((int)param2 + 0x1c);
  if (uVar2 != 0) {
    if (0x15555555 < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar4 = *(undefined8 **)(param2 + 3);
    param1_01 = uVar2 * 0xc;
    param1_00 = (undefined8 *)export::_Znwm(param1_01);
    *(uint *)(param1 + 4) = uVar2;
    *(undefined4 *)((int)param1 + 0x1c) = 0;
    *(undefined8 **)(param1 + 3) = param1_00;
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
    *(int *)((int)param1 + 0x1c) = -(*(int *)(param1 + 3) + iVar5) / 0xc;
  }
  *(undefined4 *)((int)param1 + 0x24) = *(undefined4 *)((int)param2 + 0x24);
  iVar5 = *(int *)(param2 + 5);
  *(int *)(param1 + 5) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  return param1;
}



/* F1355   WASM index 1355  Address 0x80184053 */

/* WARNING: Removing unreachable block (ram,0x801867cc) */
/* WARNING: Removing unreachable block (ram,0x801867d5) */
/* WARNING: Removing unreachable block (ram,0x801867e7) */
/* WARNING: Removing unreachable block (ram,0x801867e5) */
/* WARNING: Removing unreachable block (ram,0x801867fe) */
/* WARNING: Removing unreachable block (ram,0x8018680b) */
/* WARNING: Removing unreachable block (ram,0x8018681e) */
/* WARNING: Removing unreachable block (ram,0x80186836) */
/* WARNING: Removing unreachable block (ram,0x80186842) */
/* WARNING: Removing unreachable block (ram,0x80186834) */
/* WARNING: Removing unreachable block (ram,0x80186845) */
/* WARNING: Removing unreachable block (ram,0x8018681c) */
/* WARNING: Removing unreachable block (ram,0x80186809) */
/* WARNING: Removing unreachable block (ram,0x80186854) */
/* WARNING: Removing unreachable block (ram,0x8018685e) */
/* WARNING: Removing unreachable block (ram,0x8018685b) */

void unnamed_function_1355(int *param1,undefined4 param2,undefined4 *param3,int *param4,int param5)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  byte *pbVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  undefined4 *****pppppuVar14;
  byte *pbVar15;
  char *pcVar16;
  int iVar17;
  undefined4 *puVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  undefined4 ****ppppuVar22;
  undefined4 *****pppppuVar23;
  undefined4 ****ppppuVar24;
  uint uVar25;
  undefined4 uVar26;
  ulonglong *puVar27;
  uint uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined4 *****param2_00;
  int iVar33;
  undefined4 ***pppuVar34;
  int iVar35;
  uint uVar36;
  undefined4 ***pppuVar37;
  undefined1 (*pauVar38) [16];
  undefined8 *puVar39;
  int *piVar40;
  longlong lVar41;
  int *piVar42;
  undefined4 ****ppppuVar43;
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
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined4 ****ppppuStack_168;
  undefined4 ***pppuStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  ulonglong *puStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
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
  undefined8 uStack_110;
  uint uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 ****ppppuStack_b8;
  undefined4 ***pppuStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined1 *puStack_a8;
  undefined1 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 ***pppuStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  byte *pbStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 ****ppppuStack_20;
  undefined4 ***pppuStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  int *piStack_c;
  undefined1 *puStack_8;
  
  iVar20 = 0;
  puVar18 = (undefined4 *)*param1;
  uStack_14 = 0xb;
  uStack_18 = 0x131e85;
  uStack_170 = 0xb00131e85;
  pbVar10 = (byte *)unnamed_function_788(param2,&uStack_170);
  if ((*pbVar10 == 3) && (*(int *)(pbVar10 + 0x20) != 0)) {
    iVar33 = *(int *)(pbVar10 + 0x20) * 0x48;
    piVar19 = *(int **)(pbVar10 + 0x1c);
    do {
      iVar17 = (int)*(char *)((int)piVar19 + 0xb);
      iVar35 = piVar19[1];
      if (-1 < iVar17) {
        iVar35 = iVar17;
      }
      if (iVar35 == 5) {
        piVar42 = (int *)*piVar19;
        if (-1 < iVar17) {
          piVar42 = piVar19;
        }
        if (*piVar42 == 0x61727241 && (char)piVar42[1] == 'y') {
          pbVar10 = (byte *)(piVar19 + 4);
          break;
        }
      }
      piVar19 = piVar19 + 0x12;
      iVar33 = iVar33 + -0x48;
    } while (iVar33 != 0);
  }
  unnamed_function_539(&ppppuStack_20);
  uStack_24 = 6;
  uStack_28 = 0x143d0b;
  uStack_178 = 0x600143d0b;
  pcVar11 = (char *)unnamed_function_788(param2,&uStack_178);
  pppppuVar23 = (undefined4 *****)(ppppuStack_20 + 5);
  pppppuVar14 = (undefined4 *****)0x1751a4;
  if (*pcVar11 == '\x02') {
    pppppuVar14 = (undefined4 *****)(pcVar11 + 0x10);
  }
  if (pppppuVar23 != pppppuVar14) {
    ppppuVar22 = (undefined4 ****)(int)*(char *)((int)pppppuVar14 + 0xb);
    if (*(char *)((int)ppppuStack_20 + 0x1f) < '\0') {
      param2_00 = (undefined4 *****)*pppppuVar14;
      if (-1 < (int)ppppuVar22) {
        param2_00 = pppppuVar14;
      }
      ppppuVar24 = pppppuVar14[1];
      if (-1 < (int)ppppuVar22) {
        ppppuVar24 = ppppuVar22;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (pppppuVar23,param2_00,ppppuVar24);
    }
    else if ((int)ppppuVar22 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (pppppuVar23,*pppppuVar14,pppppuVar14[1]);
    }
    else {
      ppppuStack_20[7] = pppppuVar14[2];
      *(undefined8 *)pppppuVar23 = *(undefined8 *)pppppuVar14;
    }
  }
  uVar21 = 0;
  while( true ) {
    bVar1 = *pbVar10;
    if (bVar1 == 4) {
      uVar28 = *(uint *)(pbVar10 + 0x2c);
    }
    else if (bVar1 < 5) {
      uVar28 = 0;
    }
    else {
      if (*(int *)(pbVar10 + 0x34) == 0) {
        uVar28 = 0;
      }
      else {
        uVar28 = *(uint *)(*(int *)(pbVar10 + 0x34) + 8) & 0x7fffffff;
      }
      if ((byte)(bVar1 - 5) < 8) {
        uVar25 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x177470);
      }
      else {
        uVar25 = 2;
      }
      uVar28 = uVar28 >> (uVar25 & 0x1f);
    }
    if (uVar28 <= uVar21) break;
    piVar19 = (int *)*puVar18;
    if ((bVar1 == 4) && (uVar21 < *(uint *)(pbVar10 + 0x2c))) {
      iVar33 = *(int *)(pbVar10 + 0x28) + iVar20;
    }
    else {
      iVar33 = 0x1df600;
      if ((bRam001df638 & 1) == 0) {
        unnamed_function_14685(0x49e);
        bRam001df638 = 1;
      }
    }
    uStack_2c = 6;
    uStack_30 = 0x14607a;
    uStack_240 = 0x60014607a;
    uVar12 = unnamed_function_788(iVar33,&uStack_240);
    uStack_34 = 6;
    uStack_38 = 0x147968;
    uStack_248 = 0x600147968;
    pcVar11 = (char *)unnamed_function_788(uVar12,&uStack_248);
    lVar41 = (longlong)*(double *)(pcVar11 + 8);
    if (*pcVar11 != '\x01') {
      lVar41 = 0;
    }
    puVar13 = (undefined8 *)(**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19,lVar41);
    if (((puVar13 != (undefined8 *)0x0) && (*(int *)(puVar13 + 1) == 4)) &&
       ((param5 == 0 || (*(char *)puVar18[1] == '\0')))) {
      unnamed_function_1376(&iStack_40,*puVar18,*puVar13);
      if (iStack_40 == 0) {
        if (piStack_3c != (int *)0x0) {
          iVar33 = piStack_3c[1];
          piStack_3c[1] = iVar33 + -1;
          piVar19 = piStack_3c;
joined_r0x801847ca:
          piStack_3c = piVar19;
          if (iVar33 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
            iVar33 = piVar19[2];
            if ((iVar33 == 0) || (piVar19[2] = iVar33 + -1, iVar33 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
            }
          }
        }
      }
      else {
        uStack_44 = 0xf;
        uStack_48 = 0x139bad;
        uStack_250 = 0xf00139bad;
        uVar12 = unnamed_function_788(iStack_40,&uStack_250);
        pppuStack_b4 = (undefined4 ***)0x1;
        ppppuStack_b8 = (undefined4 ****)0x12f853;
        uStack_258 = 0x10012f853;
        pcVar11 = (char *)unnamed_function_788(uVar12,&uStack_258);
        piStack_c = (int *)0x1;
        pbStack_10 = (byte *)0x12f06b;
        uVar29 = *(undefined8 *)(pcVar11 + 8);
        cVar2 = *pcVar11;
        uStack_260 = 0x10012f06b;
        pcVar11 = (char *)unnamed_function_788(uVar12,&uStack_260);
        uStack_68 = 0x10012e198;
        uVar30 = *(undefined8 *)(pcVar11 + 8);
        cVar3 = *pcVar11;
        uStack_268 = 0x10012e198;
        pcVar11 = (char *)unnamed_function_788(uVar12,&uStack_268);
        uVar32 = *(undefined8 *)(pcVar11 + 8);
        if (*pcVar11 != '\x01') {
          uVar32 = 0;
        }
        *(undefined8 *)(ppppuStack_20 + 0x10) = uVar32;
        if (cVar3 != '\x01') {
          uVar30 = 0;
        }
        *(undefined8 *)(ppppuStack_20 + 0xe) = uVar30;
        if (cVar2 != '\x01') {
          uVar29 = 0;
        }
        *(undefined8 *)(ppppuStack_20 + 0xc) = uVar29;
        uStack_4c = 0xf;
        uStack_50 = 0x139d88;
        uStack_270 = 0xf00139d88;
        uVar12 = unnamed_function_788(iStack_40,&uStack_270);
        pppuStack_b4 = (undefined4 ***)0x1;
        ppppuStack_b8 = (undefined4 ****)0x12f853;
        uStack_278 = 0x10012f853;
        pcVar11 = (char *)unnamed_function_788(uVar12,&uStack_278);
        piStack_c = (int *)0x1;
        pbStack_10 = (byte *)0x12f06b;
        uVar31 = *(undefined8 *)(pcVar11 + 8);
        cVar2 = *pcVar11;
        uStack_280 = 0x10012f06b;
        pcVar11 = (char *)unnamed_function_788(uVar12,&uStack_280);
        uStack_68 = 0x10012e198;
        uVar29 = *(undefined8 *)(pcVar11 + 8);
        cVar3 = *pcVar11;
        uStack_288 = 0x10012e198;
        pcVar11 = (char *)unnamed_function_788(uVar12,&uStack_288);
        uStack_110 = 0x100130162;
        uVar30 = *(undefined8 *)(pcVar11 + 8);
        cVar4 = *pcVar11;
        uStack_290 = 0x100130162;
        pcVar11 = (char *)unnamed_function_788(uVar12,&uStack_290);
        uVar32 = *(undefined8 *)(pcVar11 + 8);
        if (*pcVar11 != '\x01') {
          uVar32 = 0;
        }
        *(undefined8 *)(ppppuStack_20 + 0x18) = uVar32;
        if (cVar4 != '\x01') {
          uVar30 = 0;
        }
        *(undefined8 *)(ppppuStack_20 + 0x16) = uVar30;
        if (cVar3 != '\x01') {
          uVar29 = 0;
        }
        *(undefined8 *)(ppppuStack_20 + 0x14) = uVar29;
        if (cVar2 != '\x01') {
          uVar31 = 0;
        }
        *(undefined8 *)(ppppuStack_20 + 0x12) = uVar31;
        uStack_54 = 0xc;
        uStack_58 = 0x144b54;
        uStack_298 = 0xc00144b54;
        uVar12 = unnamed_function_788(iStack_40,&uStack_298);
        pppuStack_b4 = (undefined4 ***)0x1;
        ppppuStack_b8 = (undefined4 ****)0x12f853;
        uStack_2a0 = 0x10012f853;
        pcVar11 = (char *)unnamed_function_788(uVar12,&uStack_2a0);
        piStack_c = (int *)0x1;
        pbStack_10 = (byte *)0x12f06b;
        uVar32 = *(undefined8 *)(pcVar11 + 8);
        cVar2 = *pcVar11;
        uStack_2a8 = 0x10012f06b;
        pcVar11 = (char *)unnamed_function_788(uVar12,&uStack_2a8);
        uStack_68 = 0x10012e198;
        uVar29 = *(undefined8 *)(pcVar11 + 8);
        cVar3 = *pcVar11;
        uStack_2b0 = 0x10012e198;
        pcVar11 = (char *)unnamed_function_788(uVar12,&uStack_2b0);
        uVar30 = *(undefined8 *)(pcVar11 + 8);
        if (*pcVar11 != '\x01') {
          uVar30 = 0;
        }
        *(undefined8 *)(ppppuStack_20 + 0x1e) = uVar30;
        if (cVar3 != '\x01') {
          uVar29 = 0;
        }
        *(undefined8 *)(ppppuStack_20 + 0x1c) = uVar29;
        if (cVar2 != '\x01') {
          uVar32 = 0;
        }
        *(undefined8 *)(ppppuStack_20 + 0x1a) = uVar32;
        if (piStack_3c != (int *)0x0) {
          iVar33 = piStack_3c[1];
          piStack_3c[1] = iVar33 + -1;
          piVar19 = piStack_3c;
          goto joined_r0x801847ca;
        }
      }
    }
    iVar20 = iVar20 + 0x38;
    uVar21 = uVar21 + 1;
  }
  uVar12 = *param3;
  ppppuStack_b8 = ppppuStack_20;
  pppuStack_b4 = pppuStack_1c;
  if ((undefined4 ****)pppuStack_1c != (undefined4 ****)0x0) {
    pppuStack_1c[1] = (undefined4 ***)((int)pppuStack_1c[1] + 1);
  }
  unnamed_function_6805(uVar12,&ppppuStack_b8);
  pppuVar34 = pppuStack_b4;
  if (((undefined4 ****)pppuStack_b4 != (undefined4 ****)0x0) &&
     (pppuVar37 = (undefined4 ***)pppuStack_b4[1],
     pppuStack_b4[1] = (undefined4 ***)((int)pppuVar37 + -1), pppuVar37 == (undefined4 ***)0x0)) {
    (**(code **)(ZEXT48((*pppuStack_b4)[2]) * 4))(pppuStack_b4);
    pppuVar37 = (undefined4 ***)pppuVar34[2];
    if ((pppuVar37 == (undefined4 ***)0x0) ||
       (pppuVar34[2] = (undefined4 ***)((int)pppuVar37 + -1), pppuVar37 == (undefined4 ***)0x0)) {
      (**(code **)(ZEXT48((*pppuVar34)[4]) * 4))(pppuVar34);
    }
  }
  iVar33 = (int)*(char *)((int)param4 + 0xb);
  iVar20 = param4[1];
  if (-1 < iVar33) {
    iVar20 = iVar33;
  }
  if (iVar20 == 0) {
    if (*(char *)((int)ppppuStack_20 + 0x1f) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_68,ppppuStack_20[5],ppppuStack_20[6]);
    }
    else {
      pbStack_60 = (byte *)ppppuStack_20[7];
      uStack_68 = *(undefined8 *)(ppppuStack_20 + 5);
    }
  }
  else {
    ppppuVar22 = (undefined4 ****)(iVar20 + 1);
    if ((undefined4 ****)0x7fffffee < ppppuVar22) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    piVar19 = (int *)*param4;
    if (ppppuVar22 < (undefined4 ****)0xb) {
      uStack_b0 = (byte *)CONCAT13((char)ppppuVar22,(undefined3)uStack_b0);
      pppppuVar14 = &ppppuStack_b8;
    }
    else {
      pppppuVar14 = (undefined4 *****)export::_Znwm(((uint)ppppuVar22 & 0x7ffffff0) + 0x10);
      uStack_b0 = _type_ram_80000008.type_0.param_types + ((uint)ppppuVar22 & 0x7ffffff0) + 1;
      ppppuStack_b8 = pppppuVar14;
      pppuStack_b4 = ppppuVar22;
    }
    if (iVar20 != 0) {
      if (-1 < iVar33) {
        piVar19 = param4;
      }
      memory_copy(0,0,iVar20,piVar19,pppppuVar14);
    }
    *(undefined2 *)(iVar20 + (int)pppppuVar14) = 0x2f;
    ppppuVar22 = (undefined4 ****)(int)*(char *)((int)ppppuStack_20 + 0x1f);
    pppppuVar14 = (undefined4 *****)ppppuStack_20[5];
    if (-1 < (int)ppppuVar22) {
      pppppuVar14 = (undefined4 *****)(ppppuStack_20 + 5);
    }
    ppppuVar24 = (undefined4 ****)ppppuStack_20[6];
    if (-1 < (int)ppppuVar22) {
      ppppuVar24 = ppppuVar22;
    }
    iVar20 = ((uint)uStack_b0 & 0x7fffffff) - 1;
    ppppuVar43 = (undefined4 ****)(int)uStack_b0._3_1_;
    ppppuVar22 = (undefined4 ****)pppuStack_b4;
    if (-1 < (int)ppppuVar43) {
      iVar20 = 10;
      ppppuVar22 = ppppuVar43;
    }
    if ((undefined4 ****)(iVar20 - (int)ppppuVar22) < ppppuVar24) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&ppppuStack_b8,iVar20,(int)ppppuVar22 + ((int)ppppuVar24 - iVar20),ppppuVar22,
                 ppppuVar22,0,ppppuVar24,pppppuVar14);
    }
    else if (ppppuVar24 != (undefined4 ****)0x0) {
      pppppuVar23 = (undefined4 *****)ppppuStack_b8;
      if (-1 < (int)ppppuVar43) {
        pppppuVar23 = &ppppuStack_b8;
      }
      if (ppppuVar24 != (undefined4 ****)0x0) {
        memory_copy(0,0,ppppuVar24,pppppuVar14,(int)ppppuVar22 + (int)pppppuVar23);
      }
      ppppuVar24 = (undefined4 ****)((int)ppppuVar24 + (int)ppppuVar22);
      ppppuVar22 = ppppuVar24;
      if (-1 < (int)uStack_b0) {
        uStack_b0 = (byte *)(CONCAT13((char)ppppuVar24,(undefined3)uStack_b0) & 0x7fffffff);
        ppppuVar22 = (undefined4 ****)pppuStack_b4;
      }
      pppuStack_b4 = ppppuVar22;
      *(undefined1 *)((int)ppppuVar24 + (int)pppppuVar23) = 0;
    }
    pbStack_60 = uStack_b0;
    uStack_68 = CONCAT44(pppuStack_b4,ppppuStack_b8);
  }
  uStack_110 = CONCAT44(uStack_110._4_4_,&uStack_68);
  pbStack_10 = (byte *)(puVar18[2] + 0x34);
  unnamed_function_176(&ppppuStack_b8,&pbStack_10,&uStack_68,&uStack_110);
  if ((undefined4 ****)pppuStack_1c != (undefined4 ****)0x0) {
    pppuStack_1c[1] = (undefined4 ***)((int)pppuStack_1c[1] + 1);
  }
  ppppuStack_b8[5] = ppppuStack_20;
  ppppuVar22 = (undefined4 ****)ppppuStack_b8[6];
  ppppuStack_b8[6] = pppuStack_1c;
  if ((ppppuVar22 != (undefined4 ****)0x0) &&
     (pppuVar34 = ppppuVar22[1], ppppuVar22[1] = (undefined4 ***)((int)pppuVar34 + -1),
     pppuVar34 == (undefined4 ***)0x0)) {
    (**(code **)(ZEXT48((*ppppuVar22)[2]) * 4))(ppppuVar22);
    pppuVar34 = ppppuVar22[2];
    if ((pppuVar34 == (undefined4 ***)0x0) ||
       (ppppuVar22[2] = (undefined4 ***)((int)pppuVar34 + -1), pppuVar34 == (undefined4 ***)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar22)[4]) * 4))(ppppuVar22);
    }
  }
  iVar20 = unnamed_function_172(puVar18[2] + 0x20,ppppuStack_20 + 5);
  if (iVar20 == 0) {
    uStack_110 = CONCAT44(uStack_110._4_4_,ppppuStack_20 + 5);
    pbStack_10 = (byte *)(puVar18[2] + 0x20);
    unnamed_function_176(&ppppuStack_b8,&pbStack_10,ppppuStack_20 + 5,&uStack_110);
    if ((undefined4 ****)pppuStack_1c != (undefined4 ****)0x0) {
      pppuStack_1c[1] = (undefined4 ***)((int)pppuStack_1c[1] + 1);
    }
    ppppuStack_b8[5] = ppppuStack_20;
    ppppuVar22 = (undefined4 ****)ppppuStack_b8[6];
    ppppuStack_b8[6] = pppuStack_1c;
    if ((ppppuVar22 != (undefined4 ****)0x0) &&
       (pppuVar34 = ppppuVar22[1], ppppuVar22[1] = (undefined4 ***)((int)pppuVar34 + -1),
       pppuVar34 == (undefined4 ***)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar22)[2]) * 4))(ppppuVar22);
      pppuVar34 = ppppuVar22[2];
      if ((pppuVar34 == (undefined4 ***)0x0) ||
         (ppppuVar22[2] = (undefined4 ***)((int)pppuVar34 + -1), pppuVar34 == (undefined4 ***)0x0))
      {
        (**(code **)(ZEXT48((*ppppuVar22)[4]) * 4))(ppppuVar22);
      }
    }
  }
  uVar21 = 0;
code_r0x80184b87:
  bVar1 = *pbVar10;
  if (bVar1 == 4) {
    uVar28 = *(uint *)(pbVar10 + 0x2c);
  }
  else if (bVar1 < 5) {
    uVar28 = 0;
  }
  else {
    if (*(int *)(pbVar10 + 0x34) == 0) {
      uVar28 = 0;
    }
    else {
      uVar28 = *(uint *)(*(int *)(pbVar10 + 0x34) + 8) & 0x7fffffff;
    }
    if ((byte)(bVar1 - 5) < 8) {
      uVar25 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x177470);
    }
    else {
      uVar25 = 2;
    }
    uVar28 = uVar28 >> (uVar25 & 0x1f);
  }
  if (uVar28 <= uVar21) goto code_r0x80184be3;
  piVar19 = (int *)*puVar18;
  if ((bVar1 == 4) && (uVar21 < *(uint *)(pbVar10 + 0x2c))) {
    iVar20 = *(int *)(pbVar10 + 0x28) + uVar21 * 0x38;
  }
  else {
    iVar20 = 0x1df600;
    if ((bRam001df638 & 1) == 0) {
      unnamed_function_14685(0x49e);
      bRam001df638 = 1;
    }
  }
  piStack_3c = (int *)0x6;
  iStack_40 = 0x14607a;
  uStack_1b0 = 0x60014607a;
  uVar12 = unnamed_function_788(iVar20,&uStack_1b0);
  uStack_6c = 6;
  uStack_70 = 0x147968;
  uStack_1b8 = 0x600147968;
  pcVar11 = (char *)unnamed_function_788(uVar12,&uStack_1b8);
  lVar41 = (longlong)*(double *)(pcVar11 + 8);
  if (*pcVar11 != '\x01') {
    lVar41 = 0;
  }
  puVar13 = (undefined8 *)(**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19,lVar41);
  if (puVar13 != (undefined8 *)0x0) {
    iVar20 = *(int *)(puVar13 + 1);
    if (iVar20 == 0x89) {
      unnamed_function_1376(&iStack_d0,*puVar18,*puVar13);
      piVar19 = piStack_cc;
      if (iStack_d0 != 0) {
        pppuStack_90 = (undefined4 ***)0x0;
        auStack_a0 = ZEXT816(0);
        puStack_a8 = (undefined1 *)0x0;
        uStack_d4 = 7;
        uStack_d8 = 0x135929;
        ppppuStack_b8 = (undefined4 ****)0x0;
        pppuStack_b4 = (undefined4 ***)0x0;
        uStack_b0 = (byte *)0x0;
        piStack_ac = (int *)0x0;
        uStack_a4 = 1;
        uStack_1d8 = 0x700135929;
        pbVar15 = (byte *)unnamed_function_788(iStack_d0,&uStack_1d8);
        if ((*pbVar15 == 3) && (*(int *)(pbVar15 + 0x20) != 0)) {
          iVar20 = *(int *)(pbVar15 + 0x20) * 0x48;
          piVar19 = *(int **)(pbVar15 + 0x1c);
          do {
            iVar35 = (int)*(char *)((int)piVar19 + 0xb);
            iVar33 = piVar19[1];
            if (-1 < iVar35) {
              iVar33 = iVar35;
            }
            if (iVar33 == 5) {
              piVar42 = (int *)*piVar19;
              if (-1 < iVar35) {
                piVar42 = piVar19;
              }
              if (*piVar42 == 0x61727241 && (char)piVar42[1] == 'y') {
                pbVar15 = (byte *)(piVar19 + 4);
                break;
              }
            }
            piVar19 = piVar19 + 0x12;
            iVar20 = iVar20 + -0x48;
          } while (iVar20 != 0);
        }
        iVar20 = 0;
        uVar28 = 0;
        while( true ) {
          bVar1 = *pbVar15;
          if (bVar1 == 4) {
            uVar25 = *(uint *)(pbVar15 + 0x2c);
          }
          else if (bVar1 < 5) {
            uVar25 = 0;
          }
          else {
            if (*(int *)(pbVar15 + 0x34) == 0) {
              uVar25 = 0;
            }
            else {
              uVar25 = *(uint *)(*(int *)(pbVar15 + 0x34) + 8) & 0x7fffffff;
            }
            if ((byte)(bVar1 - 5) < 8) {
              uVar36 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x177470);
            }
            else {
              uVar36 = 2;
            }
            uVar25 = uVar25 >> (uVar36 & 0x1f);
          }
          if (uVar25 <= uVar28) break;
          uVar12 = *puVar18;
          if ((bVar1 == 4) && (uVar28 < *(uint *)(pbVar15 + 0x2c))) {
            iVar33 = *(int *)(pbVar15 + 0x28) + iVar20;
          }
          else {
            iVar33 = 0x1df600;
            if ((bRam001df638 & 1) == 0) {
              unnamed_function_14685(0x49e);
              bRam001df638 = 1;
            }
          }
          uStack_e4 = 6;
          uStack_e8 = 0x147968;
          uStack_1f8 = 0x600147968;
          pcVar11 = (char *)unnamed_function_788(iVar33,&uStack_1f8);
          lVar41 = (longlong)*(double *)(pcVar11 + 8);
          if (*pcVar11 != '\x01') {
            lVar41 = 0;
          }
          unnamed_function_1376(&iStack_e0,uVar12,lVar41);
          if (iStack_e0 == 0) {
            uStack_f0 = 0;
code_r0x80185f84:
            uStack_110 = uStack_110 & 0xffffffffffffff00;
            uStack_108 = uStack_108 & 0xffffff;
          }
          else {
            uStack_f4 = 0xc;
            uStack_f8 = 0x133aaa;
            uVar26 = *puVar18;
            uStack_200 = 0xc00133aaa;
            uVar12 = unnamed_function_788(iStack_e0,&uStack_200);
            uStack_fc = 6;
            uStack_100 = 0x147968;
            uStack_208 = 0x600147968;
            pcVar11 = (char *)unnamed_function_788(uVar12,&uStack_208);
            lVar41 = (longlong)*(double *)(pcVar11 + 8);
            if (*pcVar11 != '\x01') {
              lVar41 = 0;
            }
            unnamed_function_1376(&uStack_f0,uVar26,lVar41);
            if ((int)uStack_f0 == 0) goto code_r0x80185f84;
            uStack_114 = 6;
            uStack_118 = 0x143d0b;
            uStack_210 = 0x600143d0b;
            pcVar11 = (char *)unnamed_function_788((int)uStack_f0,&uStack_210);
            puVar27 = (ulonglong *)0x1751a4;
            if (*pcVar11 == '\x02') {
              puVar27 = (ulonglong *)(pcVar11 + 0x10);
            }
            if (*(char *)((int)puVar27 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_110,(int)*puVar27,*(undefined4 *)((int)puVar27 + 4));
            }
            else {
              uStack_108 = (uint)puVar27[1];
              uStack_110 = *puVar27;
            }
          }
          puStack_150 = (ulonglong *)(auStack_a0._0_4_ + auStack_a0._4_4_ * 0xc);
          piStack_c = (int *)&uStack_110;
          pbStack_10 = (byte *)&puStack_150;
          puStack_8 = auStack_a0;
          if (auStack_a0._4_4_ == auStack_a0._8_4_) {
            unnamed_function_174(&pbStack_10);
          }
          else {
            if ((int)uStack_108 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puStack_150,(undefined4 ****)uStack_110,uStack_110._4_4_);
            }
            else {
              *(uint *)(puStack_150 + 1) = uStack_108;
              *puStack_150 = uStack_110;
            }
            puStack_150 = (ulonglong *)((int)puStack_150 + 0xc);
          }
          auStack_a0._4_4_ = ((int)puStack_150 - auStack_a0._0_4_) / 0xc;
          if ((int)uStack_108 < 0) {
            unnamed_function_14769((undefined4 ****)uStack_110);
          }
          piVar19 = uStack_f0._4_4_;
          if ((uStack_f0._4_4_ != (int *)0x0) &&
             (iVar33 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
            iVar33 = piVar19[2];
            if ((iVar33 == 0) || (piVar19[2] = iVar33 + -1, iVar33 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
            }
          }
          piVar19 = piStack_dc;
          if ((piStack_dc != (int *)0x0) &&
             (iVar33 = piStack_dc[1], piStack_dc[1] = iVar33 + -1, iVar33 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
            iVar33 = piVar19[2];
            if ((iVar33 == 0) || (piVar19[2] = iVar33 + -1, iVar33 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
            }
          }
          iVar20 = iVar20 + 0x38;
          uVar28 = uVar28 + 1;
        }
        uStack_11c = 6;
        uStack_120 = 0x13d6cf;
        uStack_1e0 = 0x60013d6cf;
        uVar12 = unnamed_function_788(iStack_d0,&uStack_1e0);
        uStack_124 = 6;
        uStack_128 = 0x147968;
        uStack_1e8 = 0x600147968;
        pcVar11 = (char *)unnamed_function_788(uVar12,&uStack_1e8);
        uStack_12c = 0xb;
        uStack_130 = 0x135243;
        lVar41 = (longlong)*(double *)(pcVar11 + 8);
        if (*pcVar11 != '\x01') {
          lVar41 = 0;
        }
        ppppuStack_b8 = (undefined4 ****)lVar41;
        pppuStack_b4 = (undefined4 ***)((ulonglong)lVar41 >> 0x20);
        uStack_1f0 = 0xb00135243;
        uVar12 = unnamed_function_788(iStack_d0,&uStack_1f0);
        unnamed_function_1359(&pbStack_10,uVar12);
        if (uStack_b0 != (byte *)0x0) {
          piStack_ac = (int *)0x0;
          unnamed_function_14769(uStack_b0);
        }
        pppuVar34 = pppuStack_90;
        uStack_b0 = pbStack_10;
        piStack_ac = piStack_c;
        puStack_a8 = puStack_8;
        if ((undefined4 ****)pppuStack_1c != (undefined4 ****)0x0) {
          pppuStack_1c[1] = (undefined4 ***)((int)pppuStack_1c[1] + 1);
        }
        auStack_a0._12_4_ = ppppuStack_20;
        pppuStack_90 = pppuStack_1c;
        if ((pppuVar34 != (undefined4 ***)0x0) &&
           (iVar20 = (int)pppuVar34[1], pppuVar34[1] = (undefined4 **)(iVar20 + -1), iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)((int)*pppuVar34 + 8) * 4))(pppuVar34);
          iVar20 = (int)pppuVar34[2];
          if ((iVar20 == 0) || (pppuVar34[2] = (undefined4 **)(iVar20 + -1), iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)((int)*pppuVar34 + 0x10) * 4))(pppuVar34);
          }
        }
        puVar7 = puStack_a8;
        piVar19 = (int *)puVar18[2];
        if (piVar19[1] == piVar19[2]) {
          puVar13 = (undefined8 *)unnamed_function_1362(piVar19,&ppppuStack_b8);
        }
        else {
          uVar32 = CONCAT44(piStack_ac,uStack_b0);
          uStack_b0 = (byte *)0x0;
          piStack_ac = (int *)0x0;
          puVar13 = (undefined8 *)(*piVar19 + piVar19[1] * 0x30);
          puVar13[1] = uVar32;
          puStack_a8 = (undefined1 *)0x0;
          *(undefined1 **)(puVar13 + 2) = puVar7;
          *(undefined4 *)((int)puVar13 + 0x1c) = auStack_a0._4_4_;
          *puVar13 = CONCAT44(pppuStack_b4,ppppuStack_b8);
          *(undefined1 *)((int)puVar13 + 0x14) = uStack_a4;
          *(undefined4 *)(puVar13 + 3) = auStack_a0._0_4_;
          *(undefined4 *)(puVar13 + 4) = auStack_a0._8_4_;
          *(undefined4 *)((int)puVar13 + 0x24) = auStack_a0._12_4_;
          *(undefined4 ****)(puVar13 + 5) = pppuStack_90;
          auStack_a0 = ZEXT816(0);
          pppuStack_90 = (undefined4 ****)0x0;
          puVar13 = puVar13 + 6;
        }
        pppuVar34 = pppuStack_90;
        piVar19[1] = ((int)puVar13 - *piVar19) / 0x30;
        if (((undefined4 ****)pppuStack_90 != (undefined4 ****)0x0) &&
           (pppuVar37 = (undefined4 ***)pppuStack_90[1],
           pppuStack_90[1] = (undefined4 ***)((int)pppuVar37 + -1), pppuVar37 == (undefined4 ***)0x0
           )) {
          (**(code **)(ZEXT48((*pppuStack_90)[2]) * 4))(pppuStack_90);
          pppuVar37 = (undefined4 ***)pppuVar34[2];
          if ((pppuVar37 == (undefined4 ***)0x0) ||
             (pppuVar34[2] = (undefined4 ***)((int)pppuVar37 + -1), pppuVar37 == (undefined4 ***)0x0
             )) {
            (**(code **)(ZEXT48((*pppuVar34)[4]) * 4))(pppuVar34);
          }
        }
        uVar12 = auStack_a0._0_4_;
        if (auStack_a0._0_4_ != 0) {
          iVar20 = auStack_a0._0_4_;
          if (auStack_a0._4_4_ != 0) {
            iVar20 = auStack_a0._4_4_ * 0xc;
            do {
              iVar33 = iVar20 + uVar12;
              if (*(char *)(iVar33 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar33 + -0xc));
              }
              iVar20 = iVar20 + -0xc;
            } while (iVar20 != 0);
            iVar20 = auStack_a0._0_4_;
          }
          auStack_a0._4_4_ = (uVar12 - iVar20) / 0xc;
          unnamed_function_14769(iVar20);
        }
        if (uStack_b0 != (byte *)0x0) {
          piStack_ac = (int *)0x0;
          unnamed_function_14769(uStack_b0);
        }
        piVar19 = piStack_cc;
        if ((piStack_cc == (int *)0x0) ||
           (iVar20 = piStack_cc[1], piStack_cc[1] = iVar20 + -1, iVar20 != 0))
        goto code_r0x80186a30;
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
        iVar20 = piVar19[2];
        if ((iVar20 == 0) || (piVar19[2] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
        }
        uVar21 = uVar21 + 1;
        goto code_r0x80184b87;
      }
      if ((piStack_cc != (int *)0x0) &&
         (iVar20 = piStack_cc[1], piStack_cc[1] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
        iVar20 = piVar19[2];
        if ((iVar20 == 0) || (piVar19[2] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
        }
        uVar21 = uVar21 + 1;
        goto code_r0x80184b87;
      }
    }
    else {
      if (iVar20 != 0x6f) {
        if (iVar20 != 0x21) goto code_r0x80186a30;
        unnamed_function_1376(&pbStack_10,*puVar18,*puVar13);
        bVar5 = false;
        iVar20 = 0;
        ppppuVar22 = (undefined4 ****)0x0;
        pppppuVar14 = (undefined4 *****)0x0;
        uVar28 = 0;
        while( true ) {
          bVar1 = *pbVar10;
          if (bVar1 == 4) {
            uVar25 = *(uint *)(pbVar10 + 0x2c);
          }
          else if (bVar1 < 5) {
            uVar25 = 0;
          }
          else {
            if (*(int *)(pbVar10 + 0x34) == 0) {
              uVar25 = 0;
            }
            else {
              uVar25 = *(uint *)(*(int *)(pbVar10 + 0x34) + 8) & 0x7fffffff;
            }
            if ((byte)(bVar1 - 5) < 8) {
              uVar36 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x177470);
            }
            else {
              uVar36 = 2;
            }
            uVar25 = uVar25 >> (uVar36 & 0x1f);
          }
          if (uVar25 <= uVar28) break;
          piVar19 = (int *)*puVar18;
          if ((bVar1 == 4) && (uVar28 < *(uint *)(pbVar10 + 0x2c))) {
            iVar33 = *(int *)(pbVar10 + 0x28) + iVar20;
          }
          else {
            iVar33 = 0x1df600;
            if ((bRam001df638 & 1) == 0) {
              unnamed_function_14685(0x49e);
              bRam001df638 = 1;
            }
          }
          uStack_74 = 6;
          uStack_78 = 0x14607a;
          uStack_228 = 0x60014607a;
          uVar12 = unnamed_function_788(iVar33,&uStack_228);
          uStack_7c = 6;
          uStack_80 = 0x147968;
          uStack_230 = 0x600147968;
          pcVar11 = (char *)unnamed_function_788(uVar12,&uStack_230);
          lVar41 = (longlong)*(double *)(pcVar11 + 8);
          if (*pcVar11 != '\x01') {
            lVar41 = 0;
          }
          puVar13 = (undefined8 *)
                    (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19,lVar41);
          if ((puVar13 != (undefined8 *)0x0) && (*(int *)(puVar13 + 1) == 0x17)) {
            unnamed_function_1376(&uStack_110,*puVar18,*puVar13);
            if ((undefined4 ****)uStack_110 == (undefined4 ****)0x0) {
              uStack_b0 = (byte *)0x0;
              ppppuStack_b8 = (undefined4 *****)0x0;
              pppuStack_b4 = (undefined4 ****)0x0;
            }
            else {
              uStack_84 = 0xb;
              uStack_88 = 0x135243;
              uStack_238 = 0xb00135243;
              uVar12 = unnamed_function_788((undefined4 ****)uStack_110,&uStack_238);
              unnamed_function_1359(&ppppuStack_b8,uVar12);
            }
            if (pppppuVar14 != (undefined4 *****)0x0) {
              unnamed_function_14769(pppppuVar14);
            }
            ppppuVar22 = (undefined4 ****)pppuStack_b4;
            pppppuVar14 = (undefined4 *****)ppppuStack_b8;
            piVar19 = uStack_110._4_4_;
            if ((uStack_110._4_4_ != (int *)0x0) &&
               (iVar33 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
              iVar33 = piVar19[2];
              if ((iVar33 == 0) || (piVar19[2] = iVar33 + -1, iVar33 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
              }
            }
            bVar5 = true;
          }
          iVar20 = iVar20 + 0x38;
          uVar28 = uVar28 + 1;
        }
        if ((bVar5) && (pbStack_10 != (byte *)0x0)) {
          pppuStack_90 = (undefined4 ***)0x0;
          auStack_a0 = ZEXT816(0);
          uStack_bc = 6;
          uStack_c0 = 0x13d6cf;
          ppppuStack_b8 = (undefined4 ****)0x0;
          pppuStack_b4 = (undefined4 ***)0x0;
          uStack_b0 = (byte *)0x0;
          uStack_218 = 0x60013d6cf;
          piStack_ac = (int *)0x0;
          puStack_a8 = (undefined1 *)0x0;
          uStack_a4 = 0;
          uVar12 = unnamed_function_788(pbStack_10,&uStack_218);
          uStack_c4 = 6;
          uStack_c8 = 0x147968;
          uStack_220 = 0x600147968;
          pcVar11 = (char *)unnamed_function_788(uVar12,&uStack_220);
          lVar41 = (longlong)*(double *)(pcVar11 + 8);
          if (*pcVar11 != '\x01') {
            lVar41 = 0;
          }
          ppppuStack_b8 = (undefined4 ****)lVar41;
          pppuStack_b4 = (undefined4 ***)((ulonglong)lVar41 >> 0x20);
          unnamed_function_1361(&uStack_b0,pppppuVar14,pppppuVar14 + (int)ppppuVar22 * 4,ppppuVar22)
          ;
          pppuVar34 = pppuStack_90;
          if ((undefined4 ****)pppuStack_1c != (undefined4 ****)0x0) {
            pppuStack_1c[1] = (undefined4 ***)((int)pppuStack_1c[1] + 1);
          }
          auStack_a0._12_4_ = ppppuStack_20;
          pppuStack_90 = pppuStack_1c;
          if ((pppuVar34 != (undefined4 ***)0x0) &&
             (iVar20 = (int)pppuVar34[1], pppuVar34[1] = (undefined4 **)(iVar20 + -1), iVar20 == 0))
          {
            (**(code **)((ulonglong)*(uint *)((int)*pppuVar34 + 8) * 4))(pppuVar34);
            iVar20 = (int)pppuVar34[2];
            if ((iVar20 == 0) || (pppuVar34[2] = (undefined4 **)(iVar20 + -1), iVar20 == 0)) {
              (**(code **)((ulonglong)*(uint *)((int)*pppuVar34 + 0x10) * 4))(pppuVar34);
            }
          }
          puVar7 = puStack_a8;
          piVar19 = (int *)puVar18[2];
          if (piVar19[1] == piVar19[2]) {
            puVar13 = (undefined8 *)unnamed_function_1362(piVar19,&ppppuStack_b8);
          }
          else {
            uVar32 = CONCAT44(piStack_ac,uStack_b0);
            uStack_b0 = (byte *)0x0;
            piStack_ac = (int *)0x0;
            puVar13 = (undefined8 *)(*piVar19 + piVar19[1] * 0x30);
            puVar13[1] = uVar32;
            puStack_a8 = (undefined1 *)0x0;
            *(undefined1 **)(puVar13 + 2) = puVar7;
            *(undefined4 *)((int)puVar13 + 0x1c) = auStack_a0._4_4_;
            *puVar13 = CONCAT44(pppuStack_b4,ppppuStack_b8);
            *(undefined1 *)((int)puVar13 + 0x14) = uStack_a4;
            *(undefined4 *)(puVar13 + 3) = auStack_a0._0_4_;
            *(undefined4 *)(puVar13 + 4) = auStack_a0._8_4_;
            *(undefined4 *)((int)puVar13 + 0x24) = auStack_a0._12_4_;
            *(undefined4 ****)(puVar13 + 5) = pppuStack_90;
            auStack_a0 = ZEXT816(0);
            pppuStack_90 = (undefined4 ****)0x0;
            puVar13 = puVar13 + 6;
          }
          pppuVar34 = pppuStack_90;
          piVar19[1] = ((int)puVar13 - *piVar19) / 0x30;
          if (((undefined4 ****)pppuStack_90 != (undefined4 ****)0x0) &&
             (pppuVar37 = (undefined4 ***)pppuStack_90[1],
             pppuStack_90[1] = (undefined4 ***)((int)pppuVar37 + -1),
             pppuVar37 == (undefined4 ***)0x0)) {
            (**(code **)(ZEXT48((*pppuStack_90)[2]) * 4))(pppuStack_90);
            pppuVar37 = (undefined4 ***)pppuVar34[2];
            if ((pppuVar37 == (undefined4 ***)0x0) ||
               (pppuVar34[2] = (undefined4 ***)((int)pppuVar37 + -1),
               pppuVar37 == (undefined4 ***)0x0)) {
              (**(code **)(ZEXT48((*pppuVar34)[4]) * 4))(pppuVar34);
            }
          }
          uVar12 = auStack_a0._0_4_;
          if (auStack_a0._0_4_ != 0) {
            iVar20 = auStack_a0._0_4_;
            if (auStack_a0._4_4_ != 0) {
              iVar20 = auStack_a0._4_4_ * 0xc;
              do {
                iVar33 = iVar20 + uVar12;
                if (*(char *)(iVar33 + -1) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(iVar33 + -0xc));
                }
                iVar20 = iVar20 + -0xc;
              } while (iVar20 != 0);
              iVar20 = auStack_a0._0_4_;
            }
            auStack_a0._4_4_ = (uVar12 - iVar20) / 0xc;
            unnamed_function_14769(iVar20);
          }
          if (uStack_b0 != (byte *)0x0) {
            piStack_ac = (int *)0x0;
            unnamed_function_14769(uStack_b0);
          }
        }
        if (pppppuVar14 != (undefined4 *****)0x0) {
          unnamed_function_14769(pppppuVar14);
        }
        piVar19 = piStack_c;
        if ((piStack_c == (int *)0x0) ||
           (iVar20 = piStack_c[1], piStack_c[1] = iVar20 + -1, iVar20 != 0)) goto code_r0x80186a30;
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
        iVar20 = piVar19[2];
        if ((iVar20 == 0) || (piVar19[2] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
        }
        uVar21 = uVar21 + 1;
        goto code_r0x80184b87;
      }
      unnamed_function_1376(&pbStack_10,*puVar18,*puVar13);
      piVar19 = piStack_c;
      if (pbStack_10 == (byte *)0x0) {
        if ((piStack_c != (int *)0x0) &&
           (iVar20 = piStack_c[1], piStack_c[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
          iVar20 = piVar19[2];
          if ((iVar20 == 0) || (piVar19[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
        goto code_r0x80186a30;
      }
      uStack_134 = 0xc;
      uStack_138 = 0x134db8;
      uStack_1c0 = 0xc00134db8;
      pbVar15 = (byte *)unnamed_function_788(pbStack_10,&uStack_1c0);
      if ((*pbVar15 == 3) && (*(int *)(pbVar15 + 0x20) != 0)) {
        iVar20 = *(int *)(pbVar15 + 0x20) * 0x48;
        piVar19 = *(int **)(pbVar15 + 0x1c);
        do {
          iVar35 = (int)*(char *)((int)piVar19 + 0xb);
          iVar33 = piVar19[1];
          if (-1 < iVar35) {
            iVar33 = iVar35;
          }
          if (iVar33 == 5) {
            piVar42 = (int *)*piVar19;
            if (-1 < iVar35) {
              piVar42 = piVar19;
            }
            if (*piVar42 == 0x61727241 && (char)piVar42[1] == 'y') {
              pbVar15 = (byte *)(piVar19 + 4);
              break;
            }
          }
          piVar19 = piVar19 + 0x12;
          iVar20 = iVar20 + -0x48;
        } while (iVar20 != 0);
      }
      iVar20 = 0;
      uVar28 = 0;
      while( true ) {
        piVar19 = piStack_c;
        bVar1 = *pbVar15;
        if (bVar1 == 4) {
          uVar25 = *(uint *)(pbVar15 + 0x2c);
        }
        else if (bVar1 < 5) {
          uVar25 = 0;
        }
        else {
          if (*(int *)(pbVar15 + 0x34) == 0) {
            uVar25 = 0;
          }
          else {
            uVar25 = *(uint *)(*(int *)(pbVar15 + 0x34) + 8) & 0x7fffffff;
          }
          if ((byte)(bVar1 - 5) < 8) {
            uVar36 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x177470);
          }
          else {
            uVar36 = 2;
          }
          uVar25 = uVar25 >> (uVar36 & 0x1f);
        }
        if (uVar25 <= uVar28) break;
        piVar19 = (int *)*puVar18;
        if ((bVar1 == 4) && (uVar28 < *(uint *)(pbVar15 + 0x2c))) {
          iVar33 = *(int *)(pbVar15 + 0x28) + iVar20;
        }
        else {
          iVar33 = 0x1df600;
          if ((bRam001df638 & 1) == 0) {
            unnamed_function_14685(0x49e);
            bRam001df638 = 1;
          }
        }
        uStack_13c = 6;
        uStack_140 = 0x147968;
        uStack_1c8 = 0x600147968;
        pcVar11 = (char *)unnamed_function_788(iVar33,&uStack_1c8);
        lVar41 = (longlong)*(double *)(pcVar11 + 8);
        if (*pcVar11 != '\x01') {
          lVar41 = 0;
        }
        iVar33 = (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19,lVar41);
        if ((iVar33 != 0) &&
           (iVar35 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar18 + 0x14) * 4))
                               ((int *)*puVar18,iVar33), iVar35 != 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)*puVar18 + 0x18) * 4))
                    (&uStack_110,(int *)*puVar18,iVar33);
          if ((undefined4 ****)uStack_110 != (undefined4 ****)0x0) {
            iVar33 = puVar18[2];
            ppppuStack_b8 = (undefined4 ****)uStack_110;
            pppuStack_b4 = (undefined4 ***)uStack_110._4_4_;
            if (uStack_110._4_4_ != (int *)0x0) {
              *(int *)((int)uStack_110._4_4_ + 4) = *(int *)((int)uStack_110._4_4_ + 4) + 1;
            }
            uStack_144 = 6;
            uStack_148 = 0x143d0b;
            uStack_1d0 = 0x600143d0b;
            pcVar16 = (char *)unnamed_function_788((undefined4 ****)uStack_110,&uStack_1d0);
            pcVar11 = (char *)0x1751a4;
            if (*pcVar16 == '\x02') {
              pcVar11 = pcVar16 + 0x10;
            }
            if (pcVar11[0xb] < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_b0,*(undefined4 *)pcVar11,*(undefined4 *)(pcVar11 + 4));
            }
            else {
              puStack_a8 = *(undefined1 **)(pcVar11 + 8);
              uStack_b0 = (byte *)*(undefined8 *)pcVar11;
              piStack_ac = (int *)((ulonglong)*(undefined8 *)pcVar11 >> 0x20);
            }
            piVar19 = (int *)(iVar33 + 0xc);
            if (*(int *)(iVar33 + 0x10) == *(int *)(iVar33 + 0x14)) {
              iVar35 = *(int *)(iVar33 + 0x10);
              uVar25 = iVar35 + 1;
              if (0xccccccc < uVar25) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar36 = *(uint *)(iVar33 + 0x14) << 1;
              if (uVar36 <= uVar25) {
                uVar36 = uVar25;
              }
              uVar25 = 0xccccccc;
              if (*(uint *)(iVar33 + 0x14) < 0x6666666) {
                uVar25 = uVar36;
              }
              if (0xccccccc < uVar25) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar17 = export::_Znwm(uVar25 * 0x14);
              puVar7 = puStack_a8;
              auVar6._4_4_ = pppuStack_b4;
              auVar6._0_4_ = ppppuStack_b8;
              auVar6._8_4_ = uStack_b0;
              auVar6._12_4_ = piStack_ac;
              ppppuStack_b8 = (undefined4 *****)0x0;
              pppuStack_b4 = (undefined4 ****)0x0;
              uStack_b0 = (byte *)0x0;
              piStack_ac = (int *)0x0;
              pauVar38 = (undefined1 (*) [16])(iVar17 + iVar35 * 0x14);
              *pauVar38 = auVar6;
              puStack_a8 = (undefined1 *)0x0;
              *(undefined1 **)pauVar38[1] = puVar7;
              piVar42 = (int *)(iVar33 + 0x10);
              iVar35 = *piVar42;
              puVar13 = (undefined8 *)((int)pauVar38 + iVar35 * -0x14);
              if (iVar35 != 0) {
                puVar39 = (undefined8 *)*piVar19;
                iVar35 = iVar35 * 0x14;
                puVar8 = puVar13;
                puVar9 = puVar39;
                if (((iVar35 - 0x14U) / 0x14 & 1) == 0) {
                  *puVar13 = *puVar39;
                  *puVar39 = 0;
                  *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(puVar39 + 2);
                  puVar13[1] = puVar39[1];
                  puVar39[1] = 0;
                  *(undefined4 *)(puVar39 + 2) = 0;
                  puVar8 = (undefined8 *)((int)puVar13 + 0x14);
                  puVar9 = (undefined8 *)((int)puVar39 + 0x14);
                }
                if (0x13 < iVar35 - 0x14U) {
                  do {
                    *puVar8 = *puVar9;
                    *puVar9 = 0;
                    *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar9 + 2);
                    puVar8[1] = puVar9[1];
                    *(undefined4 *)(puVar9 + 2) = 0;
                    puVar9[1] = 0;
                    *(undefined4 *)(puVar8 + 3) = *(undefined4 *)(puVar9 + 3);
                    *(undefined4 *)((int)puVar8 + 0x14) = *(undefined4 *)((int)puVar9 + 0x14);
                    *(undefined4 *)(puVar9 + 3) = 0;
                    *(undefined4 *)((int)puVar9 + 0x14) = 0;
                    *(undefined4 *)((int)puVar8 + 0x24) = *(undefined4 *)((int)puVar9 + 0x24);
                    *(undefined8 *)((int)puVar8 + 0x1c) = *(undefined8 *)((int)puVar9 + 0x1c);
                    *(undefined8 *)((int)puVar9 + 0x1c) = 0;
                    *(undefined4 *)((int)puVar9 + 0x24) = 0;
                    puVar8 = puVar8 + 5;
                    puVar9 = puVar9 + 5;
                  } while (puVar9 != (undefined8 *)((int)puVar39 + iVar35));
                }
                puVar39 = puVar39 + 2;
                do {
                  if (*(char *)((int)puVar39 + 3) < '\0') {
                    unnamed_function_14769(*(undefined4 *)(puVar39 + -1));
                  }
                  piVar40 = *(int **)((int)puVar39 + -0xc);
                  if ((piVar40 != (int *)0x0) &&
                     (iVar17 = piVar40[1], piVar40[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar40 + 8) * 4))(piVar40);
                    iVar17 = piVar40[2];
                    if ((iVar17 == 0) || (piVar40[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar40 + 0x10) * 4))(piVar40);
                    }
                  }
                  puVar39 = (undefined8 *)((int)puVar39 + 0x14);
                  iVar35 = iVar35 + -0x14;
                } while (iVar35 != 0);
              }
              *piVar42 = 0;
              iVar35 = *piVar19;
              *piVar42 = ((int)pauVar38 + (0x14 - (int)puVar13)) / 0x14;
              *piVar19 = (int)puVar13;
              *(uint *)(iVar33 + 0x14) = uVar25;
              if (iVar35 != 0) {
                unnamed_function_14769(iVar35);
              }
            }
            else {
              pauVar38 = (undefined1 (*) [16])(*piVar19 + *(int *)(iVar33 + 0x10) * 0x14);
              *(ulonglong *)*pauVar38 = CONCAT44(pppuStack_b4,ppppuStack_b8);
              ppppuStack_b8 = (undefined4 *****)0x0;
              pppuStack_b4 = (undefined4 ****)0x0;
              *(undefined1 **)pauVar38[1] = puStack_a8;
              *(ulonglong *)(*pauVar38 + 8) = CONCAT44(piStack_ac,uStack_b0);
              puStack_a8 = (undefined1 *)0x0;
              uStack_b0 = (byte *)0x0;
              piStack_ac = (int *)0x0;
            }
            *(int *)(iVar33 + 0x10) = ((int)pauVar38 + (0x14 - *(int *)(iVar33 + 0xc))) / 0x14;
            if ((int)puStack_a8 < 0) {
              unnamed_function_14769(uStack_b0);
            }
            pppuVar34 = pppuStack_b4;
            if (((undefined4 ****)pppuStack_b4 != (undefined4 ****)0x0) &&
               (pppuVar37 = (undefined4 ***)pppuStack_b4[1],
               pppuStack_b4[1] = (undefined4 ***)((int)pppuVar37 + -1),
               pppuVar37 == (undefined4 ***)0x0)) {
              (**(code **)(ZEXT48((*pppuStack_b4)[2]) * 4))(pppuStack_b4);
              pppuVar37 = (undefined4 ***)pppuVar34[2];
              if ((pppuVar37 == (undefined4 ***)0x0) ||
                 (pppuVar34[2] = (undefined4 ***)((int)pppuVar37 + -1),
                 pppuVar37 == (undefined4 ***)0x0)) {
                (**(code **)(ZEXT48((*pppuVar34)[4]) * 4))(pppuVar34);
              }
            }
          }
          piVar19 = uStack_110._4_4_;
          if ((uStack_110._4_4_ != (int *)0x0) &&
             (iVar33 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
            iVar33 = piVar19[2];
            if ((iVar33 == 0) || (piVar19[2] = iVar33 + -1, iVar33 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
            }
          }
        }
        iVar20 = iVar20 + 0x38;
        uVar28 = uVar28 + 1;
      }
      if ((piStack_c != (int *)0x0) &&
         (iVar20 = piStack_c[1], piStack_c[1] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
        iVar20 = piVar19[2];
        if ((iVar20 == 0) || (piVar19[2] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
        }
        uVar21 = uVar21 + 1;
        goto code_r0x80184b87;
      }
    }
  }
code_r0x80186a30:
  uVar21 = uVar21 + 1;
  goto code_r0x80184b87;
code_r0x80184be3:
  uVar21 = 0;
  do {
    if (bVar1 == 4) {
      uVar28 = *(uint *)(pbVar10 + 0x2c);
    }
    else if (bVar1 < 5) {
      uVar28 = 0;
    }
    else {
      if (*(int *)(pbVar10 + 0x34) == 0) {
        uVar28 = 0;
      }
      else {
        uVar28 = *(uint *)(*(int *)(pbVar10 + 0x34) + 8) & 0x7fffffff;
      }
      if ((byte)(bVar1 - 5) < 8) {
        uVar25 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x177470);
      }
      else {
        uVar25 = 2;
      }
      uVar28 = uVar28 >> (uVar25 & 0x1f);
    }
    if (uVar28 <= uVar21) {
      if ((int)pbStack_60 < 0) {
        unnamed_function_14769((undefined4)uStack_68);
      }
      if (((undefined4 ****)pppuStack_1c != (undefined4 ****)0x0) &&
         (pppuVar34 = (undefined4 ***)pppuStack_1c[1],
         pppuStack_1c[1] = (undefined4 ***)((int)pppuVar34 + -1), pppuVar34 == (undefined4 ***)0x0))
      {
        (**(code **)(ZEXT48((*pppuStack_1c)[2]) * 4))(pppuStack_1c);
        pppuVar34 = (undefined4 ***)pppuStack_1c[2];
        if ((pppuVar34 == (undefined4 ***)0x0) ||
           (pppuStack_1c[2] = (undefined4 ***)((int)pppuVar34 + -1),
           pppuVar34 == (undefined4 ***)0x0)) {
          (**(code **)(ZEXT48((*pppuStack_1c)[4]) * 4))(pppuStack_1c);
        }
      }
      return;
    }
    piVar19 = (int *)*puVar18;
    if ((bVar1 == 4) && (uVar21 < *(uint *)(pbVar10 + 0x2c))) {
      iVar20 = *(int *)(pbVar10 + 0x28) + uVar21 * 0x38;
    }
    else {
      iVar20 = 0x1df600;
      if ((bRam001df638 & 1) == 0) {
        unnamed_function_14685(0x49e);
        bRam001df638 = 1;
      }
    }
    pppuStack_b4 = (undefined4 ****)0x6;
    ppppuStack_b8 = (undefined4 *****)0x14607a;
    uStack_180 = 0x60014607a;
    uVar12 = unnamed_function_788(iVar20,&uStack_180);
    piStack_c = (int *)0x6;
    pbStack_10 = (byte *)0x147968;
    uStack_188 = 0x600147968;
    pcVar11 = (char *)unnamed_function_788(uVar12,&uStack_188);
    lVar41 = (longlong)*(double *)(pcVar11 + 8);
    if (*pcVar11 != '\x01') {
      lVar41 = 0;
    }
    puVar13 = (undefined8 *)(**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19,lVar41);
    if ((puVar13 != (undefined8 *)0x0) && (*(int *)(puVar13 + 1) == 4)) {
      unnamed_function_1376(&uStack_110,*puVar18,*puVar13);
      if ((undefined4 ****)uStack_110 == (undefined4 ****)0x0) {
        if (uStack_110._4_4_ != (int *)0x0) {
          iVar20 = uStack_110._4_4_[1];
          uStack_110._4_4_[1] = iVar20 + -1;
          piVar19 = uStack_110._4_4_;
joined_r0x80185176:
          if (iVar20 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
            iVar20 = piVar19[2];
            if ((iVar20 == 0) || (piVar19[2] = iVar20 + -1, iVar20 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
            }
          }
        }
      }
      else {
        piStack_cc = (int *)0xa;
        iStack_d0 = 0x13a7b0;
        uStack_190 = 0xa0013a7b0;
        pbVar15 = (byte *)unnamed_function_788((undefined4 ****)uStack_110,&uStack_190);
        if ((*pbVar15 == 3) && (*(int *)(pbVar15 + 0x20) != 0)) {
          iVar20 = *(int *)(pbVar15 + 0x20) * 0x48;
          piVar19 = *(int **)(pbVar15 + 0x1c);
          do {
            iVar35 = (int)*(char *)((int)piVar19 + 0xb);
            iVar33 = piVar19[1];
            if (-1 < iVar35) {
              iVar33 = iVar35;
            }
            if (iVar33 == 5) {
              piVar42 = (int *)*piVar19;
              if (-1 < iVar35) {
                piVar42 = piVar19;
              }
              if (*piVar42 == 0x61727241 && (char)piVar42[1] == 'y') {
                pbVar15 = (byte *)(piVar19 + 4);
                break;
              }
            }
            piVar19 = piVar19 + 0x12;
            iVar20 = iVar20 + -0x48;
          } while (iVar20 != 0);
        }
        iVar20 = 0;
        uVar28 = 0;
        while( true ) {
          bVar1 = *pbVar15;
          if (bVar1 == 4) {
            uVar25 = *(uint *)(pbVar15 + 0x2c);
          }
          else if (bVar1 < 5) {
            uVar25 = 0;
          }
          else {
            if (*(int *)(pbVar15 + 0x34) == 0) {
              uVar25 = 0;
            }
            else {
              uVar25 = *(uint *)(*(int *)(pbVar15 + 0x34) + 8) & 0x7fffffff;
            }
            if ((byte)(bVar1 - 5) < 8) {
              uVar36 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x177470);
            }
            else {
              uVar36 = 2;
            }
            uVar25 = uVar25 >> (uVar36 & 0x1f);
          }
          if (uVar25 <= uVar28) break;
          uVar12 = *puVar18;
          if ((bVar1 == 4) && (uVar28 < *(uint *)(pbVar15 + 0x2c))) {
            iVar33 = *(int *)(pbVar15 + 0x28) + iVar20;
          }
          else {
            iVar33 = 0x1df600;
            if ((bRam001df638 & 1) == 0) {
              unnamed_function_14685(0x49e);
              bRam001df638 = 1;
            }
          }
          uStack_f0 = 0x600147968;
          uStack_198 = 0x600147968;
          pcVar11 = (char *)unnamed_function_788(iVar33,&uStack_198);
          lVar41 = (longlong)*(double *)(pcVar11 + 8);
          if (*pcVar11 != '\x01') {
            lVar41 = 0;
          }
          unnamed_function_1376(&iStack_e0,uVar12,lVar41);
          if (iStack_e0 != 0) {
            uStack_154 = 0xc;
            uStack_158 = 0x133aaa;
            uVar26 = *puVar18;
            uStack_1a0 = 0xc00133aaa;
            uVar12 = unnamed_function_788(iStack_e0,&uStack_1a0);
            uStack_15c = 6;
            uStack_160 = 0x147968;
            uStack_1a8 = 0x600147968;
            pcVar11 = (char *)unnamed_function_788(uVar12,&uStack_1a8);
            lVar41 = (longlong)*(double *)(pcVar11 + 8);
            if (*pcVar11 != '\x01') {
              lVar41 = 0;
            }
            unnamed_function_1376(&puStack_150,uVar26,lVar41);
            if (puStack_150 != (ulonglong *)0x0) {
              iVar33 = puVar18[3];
              ppppuStack_168 = ppppuStack_20;
              pppuStack_164 = pppuStack_1c;
              if ((undefined4 ****)pppuStack_1c != (undefined4 ****)0x0) {
                pppuStack_1c[1] = (undefined4 ***)((int)pppuStack_1c[1] + 1);
              }
              (**(code **)((ulonglong)*(uint *)(iVar33 + 8) * 4))
                        (iVar33,puStack_150,&ppppuStack_168,&uStack_68,0);
              pppuVar34 = pppuStack_164;
              if (((undefined4 ****)pppuStack_164 != (undefined4 ****)0x0) &&
                 (pppuVar37 = (undefined4 ***)pppuStack_164[1],
                 pppuStack_164[1] = (undefined4 ***)((int)pppuVar37 + -1),
                 pppuVar37 == (undefined4 ***)0x0)) {
                (**(code **)(ZEXT48((*pppuStack_164)[2]) * 4))(pppuStack_164);
                pppuVar37 = (undefined4 ***)pppuVar34[2];
                if ((pppuVar37 == (undefined4 ***)0x0) ||
                   (pppuVar34[2] = (undefined4 ***)((int)pppuVar37 + -1),
                   pppuVar37 == (undefined4 ***)0x0)) {
                  (**(code **)(ZEXT48((*pppuVar34)[4]) * 4))(pppuVar34);
                }
              }
            }
            piVar19 = piStack_14c;
            if ((piStack_14c != (int *)0x0) &&
               (iVar33 = piStack_14c[1], piStack_14c[1] = iVar33 + -1, iVar33 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
              iVar33 = piVar19[2];
              if ((iVar33 == 0) || (piVar19[2] = iVar33 + -1, iVar33 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
              }
            }
          }
          piVar19 = piStack_dc;
          if ((piStack_dc != (int *)0x0) &&
             (iVar33 = piStack_dc[1], piStack_dc[1] = iVar33 + -1, iVar33 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
            iVar33 = piVar19[2];
            if ((iVar33 == 0) || (piVar19[2] = iVar33 + -1, iVar33 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
            }
          }
          iVar20 = iVar20 + 0x38;
          uVar28 = uVar28 + 1;
        }
        if (uStack_110._4_4_ != (int *)0x0) {
          iVar20 = uStack_110._4_4_[1];
          uStack_110._4_4_[1] = iVar20 + -1;
          piVar19 = uStack_110._4_4_;
          goto joined_r0x80185176;
        }
      }
    }
    uVar21 = uVar21 + 1;
    bVar1 = *pbVar10;
  } while( true );
}



/* F1356   WASM index 1356  Address 0x80186a43 */

void unnamed_function_1356(undefined8 *param1,undefined4 param2,undefined8 param3)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int *piVar4;
  char *param1_00;
  char *pcVar5;
  int iVar6;
  int param3_00;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [11];
  undefined1 uStack_29;
  undefined8 uStack_28;
  undefined4 *apuStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  puVar2 = (undefined4 *)export::_Znwm(0x5c);
  *puVar2 = 0x17744c;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
  puVar2[9] = 0x3f800000;
  *(undefined1 (*) [16])(puVar2 + 10) = ZEXT816(0);
  puVar2[0xe] = 0x3f800000;
  *(undefined1 (*) [16])(puVar2 + 0xf) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 0x13) = ZEXT816(0);
  uStack_8 = CONCAT44(puVar2,puVar2 + 3);
  unnamed_function_1376(&iStack_10,param2,param3);
  iVar6 = iStack_10;
  if (iStack_10 == 0) {
    *param1 = 0;
  }
  else {
    iStack_14 = 0x177460;
    uStack_18 = 0x4a0;
    apuStack_20[0] = (undefined4 *)export::_Znwm(0xc);
    *apuStack_20[0] = param2;
    apuStack_20[0][2] = apuStack_20;
    apuStack_20[0][1] = &uStack_8;
    auStack_34[0] = 0;
    uStack_29 = 0;
    unnamed_function_1357(&uStack_28,apuStack_20,iVar6,0,auStack_34);
    uVar1 = uStack_28;
    uStack_28 = 0;
    piVar4 = *(int **)((int)(undefined8 *)uStack_8 + 4);
    *(undefined8 *)uStack_8 = uVar1;
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uStack_38 = 6;
    uStack_3c = 0x143d0b;
    uStack_48 = 0x600143d0b;
    pcVar3 = (char *)unnamed_function_788(iStack_10,&uStack_48);
    param1_00 = (char *)((int)(undefined8 *)uStack_8 + 0x3c);
    pcVar5 = (char *)0x1751a4;
    if (*pcVar3 == '\x02') {
      pcVar5 = pcVar3 + 0x10;
    }
    if (param1_00 != pcVar5) {
      iVar6 = (int)pcVar5[0xb];
      if (*(char *)((int)(undefined8 *)uStack_8 + 0x47) < '\0') {
        pcVar3 = *(char **)pcVar5;
        if (-1 < iVar6) {
          pcVar3 = pcVar5;
        }
        param3_00 = *(int *)(pcVar5 + 4);
        if (-1 < iVar6) {
          param3_00 = iVar6;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1_00,pcVar3,param3_00);
      }
      else if (iVar6 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,*(undefined4 *)pcVar5,*(undefined4 *)(pcVar5 + 4));
      }
      else {
        *(undefined4 *)((int)(undefined8 *)uStack_8 + 0x44) = *(undefined4 *)(pcVar5 + 8);
        *(undefined8 *)param1_00 = *(undefined8 *)pcVar5;
      }
    }
    *param1 = uStack_8;
    uStack_8 = 0;
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(apuStack_20[0]);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar6 = piStack_c[2];
    if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  piVar4 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar6 = piVar4[2];
    if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F1357   WASM index 1357  Address 0x80186dd4 */

void unnamed_function_1357(int *param1,int *param2,undefined4 param3,int param4,int *param5)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  char *param1_00;
  int iVar16;
  int *piVar17;
  uint uVar18;
  undefined4 param2_00;
  int iVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  int iVar22;
  uint uVar23;
  longlong lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  int iVar27;
  undefined8 uStack_150;
  undefined1 uStack_148;
  undefined1 uStack_147;
  char cStack_145;
  undefined8 *puStack_140;
  int aiStack_13c [2];
  int iStack_134;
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
  undefined1 auStack_88 [4];
  int *piStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined8 *puStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  uint uStack_58;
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
  int *piStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar14 = 0;
  iVar19 = 0;
  puVar11 = (undefined4 *)*param2;
  uStack_24 = 0xb;
  uStack_28 = 0x131e85;
  uStack_90 = 0xb00131e85;
  pbVar5 = (byte *)unnamed_function_788(param3,&uStack_90);
  if ((*pbVar5 == 3) && (*(int *)(pbVar5 + 0x20) != 0)) {
    iVar22 = *(int *)(pbVar5 + 0x20) * 0x48;
    piVar12 = *(int **)(pbVar5 + 0x1c);
    do {
      iVar16 = (int)*(char *)((int)piVar12 + 0xb);
      iVar27 = piVar12[1];
      if (-1 < iVar16) {
        iVar27 = iVar16;
      }
      if (iVar27 == 5) {
        piVar13 = (int *)*piVar12;
        if (-1 < iVar16) {
          piVar13 = piVar12;
        }
        if (*piVar13 == 0x61727241 && (char)piVar13[1] == 'y') {
          pbVar5 = (byte *)(piVar12 + 4);
          break;
        }
      }
      piVar12 = piVar12 + 0x12;
      iVar22 = iVar22 + -0x48;
    } while (iVar22 != 0);
  }
  uVar15 = 0;
  piVar12 = (int *)0x0;
  while( true ) {
    bVar1 = *pbVar5;
    if (bVar1 == 4) {
      uVar18 = *(uint *)(pbVar5 + 0x2c);
    }
    else if (bVar1 < 5) {
      uVar18 = 0;
    }
    else {
      if (*(int *)(pbVar5 + 0x34) == 0) {
        uVar18 = 0;
      }
      else {
        uVar18 = *(uint *)(*(int *)(pbVar5 + 0x34) + 8) & 0x7fffffff;
      }
      if ((byte)(bVar1 - 5) < 8) {
        uVar23 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x177470);
      }
      else {
        uVar23 = 2;
      }
      uVar18 = uVar18 >> (uVar23 & 0x1f);
    }
    if (uVar18 <= uVar15) break;
    piVar13 = (int *)*puVar11;
    if ((bVar1 == 4) && (uVar15 < *(uint *)(pbVar5 + 0x2c))) {
      iVar22 = *(int *)(pbVar5 + 0x28) + iVar14;
    }
    else {
      iVar22 = 0x1df600;
      if ((bRam001df638 & 1) == 0) {
        unnamed_function_14685(0x49e);
        bRam001df638 = 1;
      }
    }
    uStack_2c = 6;
    uStack_30 = 0x14607a;
    uStack_128 = 0x60014607a;
    uVar6 = unnamed_function_788(iVar22,&uStack_128);
    uStack_34 = 6;
    uStack_38 = 0x147968;
    uStack_130 = 0x600147968;
    pcVar7 = (char *)unnamed_function_788(uVar6,&uStack_130);
    lVar24 = (longlong)*(double *)(pcVar7 + 8);
    if (*pcVar7 != '\x01') {
      lVar24 = 0;
    }
    puVar8 = (undefined8 *)(**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13,lVar24);
    piVar13 = piVar12;
    if ((puVar8 != (undefined8 *)0x0) && (*(int *)(puVar8 + 1) == 4)) {
      unnamed_function_1376(&uStack_10,*puVar11,*puVar8);
      piVar13 = uStack_10._4_4_;
      iVar19 = (int)(undefined8 *)uStack_10;
      uStack_10 = 0;
      if (piVar12 != (int *)0x0) {
        iVar22 = piVar12[1];
        piVar12[1] = iVar22 + -1;
        if (iVar22 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar22 = piVar12[2];
          if ((iVar22 == 0) || (piVar12[2] = iVar22 + -1, iVar22 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = uStack_10._4_4_;
        if ((uStack_10._4_4_ != (int *)0x0) &&
           (iVar22 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
          iVar22 = piVar12[2];
          if ((iVar22 == 0) || (piVar12[2] = iVar22 + -1, iVar22 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
      }
    }
    iVar14 = iVar14 + 0x38;
    uVar15 = uVar15 + 1;
    piVar12 = piVar13;
  }
  if (iVar19 == 0) {
    param1[0] = 0;
    param1[1] = 0;
  }
  else {
    unnamed_function_896(param1);
    uStack_3c = 6;
    uStack_40 = 0x143d0b;
    uStack_98 = 0x600143d0b;
    pcVar9 = (char *)unnamed_function_788(param3,&uStack_98);
    iVar14 = *param1;
    param1_00 = (char *)(iVar14 + 0x14);
    pcVar7 = (char *)0x1751a4;
    if (*pcVar9 == '\x02') {
      pcVar7 = pcVar9 + 0x10;
    }
    if (param1_00 != pcVar7) {
      iVar22 = (int)pcVar7[0xb];
      if (*(char *)(iVar14 + 0x1f) < '\0') {
        pcVar9 = *(char **)pcVar7;
        if (-1 < iVar22) {
          pcVar9 = pcVar7;
        }
        iVar14 = *(int *)(pcVar7 + 4);
        if (-1 < iVar22) {
          iVar14 = iVar22;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1_00,pcVar9,iVar14);
      }
      else if (iVar22 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,*(undefined4 *)pcVar7,*(undefined4 *)(pcVar7 + 4));
      }
      else {
        *(undefined4 *)(iVar14 + 0x1c) = *(undefined4 *)(pcVar7 + 8);
        *(undefined8 *)param1_00 = *(undefined8 *)pcVar7;
      }
    }
    uStack_44 = 0xf;
    uStack_48 = 0x139bad;
    uStack_a0 = 0xf00139bad;
    uVar6 = unnamed_function_788(iVar19,&uStack_a0);
    uStack_10 = 0x10012f853;
    uStack_a8 = 0x10012f853;
    pcVar7 = (char *)unnamed_function_788(uVar6,&uStack_a8);
    uStack_60 = 0x10012f06b;
    uVar20 = *(undefined8 *)(pcVar7 + 8);
    cVar2 = *pcVar7;
    uStack_b0 = 0x10012f06b;
    pcVar7 = (char *)unnamed_function_788(uVar6,&uStack_b0);
    piStack_14 = (int *)0x1;
    piStack_18 = (int *)0x12e198;
    uVar21 = *(undefined8 *)(pcVar7 + 8);
    cVar3 = *pcVar7;
    uStack_b8 = 0x10012e198;
    pcVar7 = (char *)unnamed_function_788(uVar6,&uStack_b8);
    iVar14 = *param1;
    uVar25 = *(undefined8 *)(pcVar7 + 8);
    if (*pcVar7 != '\x01') {
      uVar25 = 0;
    }
    *(undefined8 *)(iVar14 + 0x40) = uVar25;
    if (cVar3 != '\x01') {
      uVar21 = 0;
    }
    *(undefined8 *)(iVar14 + 0x38) = uVar21;
    if (cVar2 != '\x01') {
      uVar20 = 0;
    }
    *(undefined8 *)(iVar14 + 0x30) = uVar20;
    uStack_4c = 0xf;
    uStack_50 = 0x139d88;
    uStack_c0 = 0xf00139d88;
    uVar6 = unnamed_function_788(iVar19,&uStack_c0);
    uStack_10 = 0x10012f853;
    uStack_c8 = 0x10012f853;
    pcVar7 = (char *)unnamed_function_788(uVar6,&uStack_c8);
    uStack_60 = 0x10012f06b;
    uVar20 = *(undefined8 *)(pcVar7 + 8);
    cVar2 = *pcVar7;
    uStack_d0 = 0x10012f06b;
    pcVar7 = (char *)unnamed_function_788(uVar6,&uStack_d0);
    piStack_14 = (int *)0x1;
    piStack_18 = (int *)0x12e198;
    uVar21 = *(undefined8 *)(pcVar7 + 8);
    cVar3 = *pcVar7;
    uStack_d8 = 0x10012e198;
    pcVar7 = (char *)unnamed_function_788(uVar6,&uStack_d8);
    uStack_1c = 1;
    uStack_20 = 0x130162;
    uVar25 = *(undefined8 *)(pcVar7 + 8);
    cVar4 = *pcVar7;
    uStack_e0 = 0x100130162;
    pcVar7 = (char *)unnamed_function_788(uVar6,&uStack_e0);
    iVar14 = *param1;
    uVar26 = *(undefined8 *)(pcVar7 + 8);
    if (*pcVar7 != '\x01') {
      uVar26 = 0;
    }
    *(undefined8 *)(iVar14 + 0x60) = uVar26;
    if (cVar4 != '\x01') {
      uVar25 = 0;
    }
    *(undefined8 *)(iVar14 + 0x58) = uVar25;
    if (cVar3 != '\x01') {
      uVar21 = 0;
    }
    *(undefined8 *)(iVar14 + 0x50) = uVar21;
    if (cVar2 != '\x01') {
      uVar20 = 0;
    }
    *(undefined8 *)(iVar14 + 0x48) = uVar20;
    uStack_1c = 0xc;
    uStack_20 = 0x144b54;
    uStack_e8 = 0xc00144b54;
    uVar6 = unnamed_function_788(iVar19,&uStack_e8);
    uStack_10 = 0x10012f853;
    uStack_f0 = 0x10012f853;
    pcVar7 = (char *)unnamed_function_788(uVar6,&uStack_f0);
    uStack_60 = 0x10012f06b;
    uVar20 = *(undefined8 *)(pcVar7 + 8);
    cVar2 = *pcVar7;
    uStack_f8 = 0x10012f06b;
    pcVar7 = (char *)unnamed_function_788(uVar6,&uStack_f8);
    piStack_14 = (int *)0x1;
    piStack_18 = (int *)0x12e198;
    uVar21 = *(undefined8 *)(pcVar7 + 8);
    cVar3 = *pcVar7;
    uStack_100 = 0x10012e198;
    pcVar7 = (char *)unnamed_function_788(uVar6,&uStack_100);
    iStack_134 = *param1;
    uVar25 = *(undefined8 *)(pcVar7 + 8);
    if (*pcVar7 != '\x01') {
      uVar25 = 0;
    }
    *(undefined8 *)(iStack_134 + 0x78) = uVar25;
    if (cVar3 != '\x01') {
      uVar21 = 0;
    }
    *(undefined8 *)(iStack_134 + 0x70) = uVar21;
    if (cVar2 != '\x01') {
      uVar20 = 0;
    }
    *(undefined8 *)(iStack_134 + 0x68) = uVar20;
    puVar10 = (undefined4 *)export::_Znwm(0x28);
    *puVar10 = 0x177410;
    *(undefined8 *)(puVar10 + 1) = 0;
    *(undefined8 *)(puVar10 + 4) = *(undefined8 *)(iStack_134 + 0x68);
    *(undefined1 (*) [16])(puVar10 + 6) = *(undefined1 (*) [16])(iStack_134 + 0x70);
    cStack_145 = '\t';
    uStack_147 = 0;
    uStack_150 = uRam00144bea;
    uStack_148 = uRam00144bf2;
    iStack_134 = iStack_134 + 0x22c;
    puStack_140 = &uStack_150;
    unnamed_function_569(aiStack_13c,&iStack_134,&uStack_150,&puStack_140);
    *(undefined4 **)(aiStack_13c[0] + 0x14) = puVar10 + 4;
    piVar13 = *(int **)(aiStack_13c[0] + 0x18);
    *(undefined4 **)(aiStack_13c[0] + 0x18) = puVar10;
    if ((piVar13 != (int *)0x0) && (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    if (cStack_145 < '\0') {
      unnamed_function_14769((undefined4)uStack_150);
    }
    iVar22 = (int)*(char *)((int)param5 + 0xb);
    iVar14 = param5[1];
    if (-1 < iVar22) {
      iVar14 = iVar22;
    }
    if (iVar14 == 0) {
      iVar14 = *param1;
      if (*(char *)(iVar14 + 0x1f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_60,*(undefined4 *)(iVar14 + 0x14),*(undefined4 *)(iVar14 + 0x18));
      }
      else {
        uStack_58 = *(uint *)(iVar14 + 0x1c);
        uStack_60 = *(undefined8 *)(iVar14 + 0x14);
      }
    }
    else {
      uVar15 = iVar14 + 1;
      if (0x7fffffee < uVar15) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      piVar13 = (int *)*param5;
      if (uVar15 < 0xb) {
        uStack_8 = CONCAT13((char)uVar15,(undefined3)uStack_8);
        puVar8 = &uStack_10;
      }
      else {
        puVar8 = (undefined8 *)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
        uStack_8 = (uVar15 & 0x7ffffff0) + 0x80000010;
        uStack_10 = CONCAT44(uVar15,puVar8);
      }
      if (iVar14 != 0) {
        if (-1 < iVar22) {
          piVar13 = param5;
        }
        memory_copy(0,0,iVar14,piVar13,puVar8);
      }
      *(undefined2 *)(iVar14 + (int)puVar8) = 0x2f;
      iVar22 = *param1;
      uVar15 = (uint)*(char *)(iVar22 + 0x1f);
      iVar14 = *(int *)(iVar22 + 0x14);
      if (-1 < (int)uVar15) {
        iVar14 = iVar22 + 0x14;
      }
      uVar18 = *(uint *)(iVar22 + 0x18);
      if (-1 < (int)uVar15) {
        uVar18 = uVar15;
      }
      iVar22 = (uStack_8 & 0x7fffffff) - 1;
      iVar27 = (int)uStack_8._3_1_;
      if (-1 < iVar27) {
        iVar22 = 10;
      }
      iVar16 = (int)uStack_10._4_4_;
      if (-1 < iVar27) {
        iVar16 = iVar27;
      }
      if ((uint)(iVar22 - iVar16) < uVar18) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_10,iVar22,(uVar18 + iVar16) - iVar22,iVar16,iVar16,0,uVar18,iVar14);
      }
      else if (uVar18 != 0) {
        puVar8 = (undefined8 *)uStack_10;
        if (-1 < iVar27) {
          puVar8 = &uStack_10;
        }
        if (uVar18 != 0) {
          memory_copy(0,0,uVar18,iVar14,iVar16 + (int)puVar8);
        }
        iVar16 = uVar18 + iVar16;
        if ((int)uStack_8 < 0) {
          uStack_10 = CONCAT44(iVar16,(undefined8 *)uStack_10);
        }
        else {
          uStack_8 = CONCAT13((char)iVar16,(undefined3)uStack_8) & 0x7fffffff;
        }
        *(undefined1 *)(iVar16 + (int)puVar8) = 0;
      }
      uStack_58 = uStack_8;
      uStack_60 = uStack_10;
    }
    puStack_68 = (undefined8 *)(*param1 + 0x14);
    piStack_18 = (int *)(*(int *)puVar11[1] + 8);
    unnamed_function_176(&uStack_10,&piStack_18,puStack_68,&puStack_68);
    iVar14 = *param1;
    iVar22 = param1[1];
    if (iVar22 != 0) {
      *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
    }
    *(int *)((int)(undefined8 *)uStack_10 + 0x14) = iVar14;
    piVar13 = *(int **)((int)(undefined8 *)uStack_10 + 0x18);
    *(int *)((int)(undefined8 *)uStack_10 + 0x18) = iVar22;
    if ((piVar13 != (int *)0x0) && (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    puStack_68 = &uStack_60;
    piStack_18 = (int *)(*(int *)puVar11[1] + 0x1c);
    unnamed_function_176(&uStack_10,&piStack_18,puStack_68,&puStack_68);
    iVar14 = *param1;
    iVar22 = param1[1];
    if (iVar22 != 0) {
      *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
    }
    *(int *)((int)(undefined8 *)uStack_10 + 0x14) = iVar14;
    piVar13 = *(int **)((int)(undefined8 *)uStack_10 + 0x18);
    *(int *)((int)(undefined8 *)uStack_10 + 0x18) = iVar22;
    if ((piVar13 != (int *)0x0) && (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    iVar14 = *(int *)puVar11[1];
    piStack_18 = (int *)(*(int *)(iVar14 + 0x30) + *(int *)(iVar14 + 0x34) * 8);
    uStack_8 = iVar14 + 0x30;
    uStack_10 = CONCAT44(param1,&piStack_18);
    if (*(int *)(iVar14 + 0x34) == *(int *)(iVar14 + 0x38)) {
      unnamed_function_509(&uStack_10);
      piVar13 = piStack_18;
    }
    else {
      *piStack_18 = *param1;
      iVar22 = param1[1];
      piStack_18[1] = iVar22;
      if (iVar22 != 0) {
        *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
      }
      piVar13 = piStack_18 + 2;
    }
    *(int *)(iVar14 + 0x34) = (int)piVar13 - *(int *)(iVar14 + 0x30) >> 3;
    if (param4 != 0) {
      uStack_10._0_4_ = (undefined8 *)*param1;
      uStack_10._4_4_ = (int *)param1[1];
      if (uStack_10._4_4_ != (int *)0x0) {
        uStack_10._4_4_[1] = uStack_10._4_4_[1] + 1;
      }
      unnamed_function_6805(param4,&uStack_10);
      piVar13 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
    }
    uStack_10 = 0xa0013a7b0;
    uStack_108 = 0xa0013a7b0;
    pbVar5 = (byte *)unnamed_function_788(iVar19,&uStack_108);
    if ((*pbVar5 == 3) && (*(int *)(pbVar5 + 0x20) != 0)) {
      iVar19 = *(int *)(pbVar5 + 0x20) * 0x48;
      piVar13 = *(int **)(pbVar5 + 0x1c);
      do {
        iVar22 = (int)*(char *)((int)piVar13 + 0xb);
        iVar14 = piVar13[1];
        if (-1 < iVar22) {
          iVar14 = iVar22;
        }
        if (iVar14 == 5) {
          piVar17 = (int *)*piVar13;
          if (-1 < iVar22) {
            piVar17 = piVar13;
          }
          if (*piVar17 == 0x61727241 && (char)piVar17[1] == 'y') {
            pbVar5 = (byte *)(piVar13 + 4);
            break;
          }
        }
        piVar13 = piVar13 + 0x12;
        iVar19 = iVar19 + -0x48;
      } while (iVar19 != 0);
    }
    iVar19 = 0;
    uVar15 = 0;
    while( true ) {
      bVar1 = *pbVar5;
      if (bVar1 == 4) {
        uVar18 = *(uint *)(pbVar5 + 0x2c);
      }
      else if (bVar1 < 5) {
        uVar18 = 0;
      }
      else {
        if (*(int *)(pbVar5 + 0x34) == 0) {
          uVar18 = 0;
        }
        else {
          uVar18 = *(uint *)(*(int *)(pbVar5 + 0x34) + 8) & 0x7fffffff;
        }
        if ((byte)(bVar1 - 5) < 8) {
          uVar23 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x177470);
        }
        else {
          uVar23 = 2;
        }
        uVar18 = uVar18 >> (uVar23 & 0x1f);
      }
      if (uVar18 <= uVar15) break;
      uVar6 = *puVar11;
      if ((bVar1 == 4) && (uVar15 < *(uint *)(pbVar5 + 0x2c))) {
        iVar14 = *(int *)(pbVar5 + 0x28) + iVar19;
      }
      else {
        iVar14 = 0x1df600;
        if ((bRam001df638 & 1) == 0) {
          unnamed_function_14685(0x49e);
          bRam001df638 = 1;
        }
      }
      uStack_64 = 6;
      puStack_68 = (undefined8 *)0x147968;
      uStack_110 = 0x600147968;
      pcVar7 = (char *)unnamed_function_788(iVar14,&uStack_110);
      lVar24 = (longlong)*(double *)(pcVar7 + 8);
      if (*pcVar7 != '\x01') {
        lVar24 = 0;
      }
      unnamed_function_1376(&piStack_18,uVar6,lVar24);
      if (piStack_18 != (int *)0x0) {
        uStack_74 = 0xc;
        uStack_78 = 0x133aaa;
        param2_00 = *puVar11;
        uStack_118 = 0xc00133aaa;
        uVar6 = unnamed_function_788(piStack_18,&uStack_118);
        uStack_7c = 6;
        uStack_80 = 0x147968;
        uStack_120 = 0x600147968;
        pcVar7 = (char *)unnamed_function_788(uVar6,&uStack_120);
        lVar24 = (longlong)*(double *)(pcVar7 + 8);
        if (*pcVar7 != '\x01') {
          lVar24 = 0;
        }
        unnamed_function_1376(&iStack_70,param2_00,lVar24);
        if (((iStack_70 != 0) &&
            ((**(code **)((ulonglong)*(uint *)(puVar11[2] + 8) * 4))
                       (auStack_88,puVar11[2],iStack_70,*param1,&uStack_60), piVar13 = piStack_84,
            piStack_84 != (int *)0x0)) &&
           (iVar14 = piStack_84[1], piStack_84[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
          iVar14 = piVar13[2];
          if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        piVar13 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar14 = piStack_6c[1], piStack_6c[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
          iVar14 = piVar13[2];
          if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
      }
      piVar13 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar14 = piStack_14[1], piStack_14[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      iVar19 = iVar19 + 0x38;
      uVar15 = uVar15 + 1;
    }
    if ((int)uStack_58 < 0) {
      unnamed_function_14769((undefined4)uStack_60);
    }
  }
  if ((piVar12 != (int *)0x0) && (iVar19 = piVar12[1], piVar12[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar19 = piVar12[2];
    if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  return;
}



/* F1358   WASM index 1358  Address 0x80187ebc */

void unnamed_function_1358(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *param1_00;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  int iVar8;
  
  iVar3 = param1[1];
  iVar8 = *param3;
  puVar4 = (undefined8 *)(iVar3 + iVar8 * -0x30);
  if (iVar8 != 0) {
    param1_00 = (undefined8 *)*param2;
    iVar3 = iVar8 * 0x30;
    puVar1 = param1_00;
    puVar2 = puVar4;
    do {
      uVar7 = puVar1[1];
      puVar1[1] = 0;
      puVar2[1] = uVar7;
      uVar6 = *(undefined4 *)(puVar1 + 2);
      *(undefined4 *)(puVar1 + 2) = 0;
      *(undefined4 *)(puVar2 + 2) = uVar6;
      uVar6 = *(undefined4 *)((int)puVar1 + 0x1c);
      *(undefined4 *)((int)puVar1 + 0x1c) = 0;
      *(undefined4 *)((int)puVar2 + 0x1c) = uVar6;
      uVar6 = *(undefined4 *)(puVar1 + 3);
      *(undefined4 *)(puVar1 + 3) = 0;
      uVar5 = *(undefined4 *)(puVar1 + 4);
      *(undefined4 *)(puVar1 + 4) = 0;
      *puVar2 = *puVar1;
      *(undefined1 *)((int)puVar2 + 0x14) = *(undefined1 *)((int)puVar1 + 0x14);
      *(undefined4 *)(puVar2 + 3) = uVar6;
      *(undefined4 *)((int)puVar2 + 0x24) = *(undefined4 *)((int)puVar1 + 0x24);
      *(undefined4 *)(puVar2 + 4) = uVar5;
      *(undefined4 *)(puVar2 + 5) = *(undefined4 *)(puVar1 + 5);
      *(undefined4 *)((int)puVar1 + 0x24) = 0;
      *(undefined4 *)(puVar1 + 5) = 0;
      puVar2 = puVar2 + 6;
      puVar1 = puVar1 + 6;
    } while (puVar1 != param1_00 + iVar8 * 6);
    do {
      unnamed_function_925(param1_00);
      param1_00 = param1_00 + 6;
      iVar3 = iVar3 + -0x30;
    } while (iVar3 != 0);
    iVar3 = param1[1];
  }
  param1[2] = ((iVar3 + param1[2] * 0x30) - (int)puVar4) / 0x30;
  *param3 = 0;
  param1[1] = puVar4;
  iVar3 = param1[2];
  param1[2] = 0;
  param1[1] = *param2;
  *param3 = iVar3;
  *param2 = (int)puVar4;
  uVar6 = param1[3];
  param1[3] = *param4;
  *param1 = param1[1];
  *param4 = uVar6;
  return;
}



/* F1359   WASM index 1359  Address 0x80188074 */

void unnamed_function_1359(int *param1,byte *param2)

{
  byte bVar1;
  undefined1 auVar2 [16];
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 (*pauVar12) [16];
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
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  if ((*param2 == 3) && (*(int *)(param2 + 0x20) != 0)) {
    iVar8 = *(int *)(param2 + 0x20) * 0x48;
    piVar4 = *(int **)(param2 + 0x1c);
    do {
      iVar10 = (int)*(char *)((int)piVar4 + 0xb);
      iVar7 = piVar4[1];
      if (-1 < iVar10) {
        iVar7 = iVar10;
      }
      if (iVar7 == 5) {
        piVar5 = (int *)*piVar4;
        if (-1 < iVar10) {
          piVar5 = piVar4;
        }
        if (*piVar5 == 0x61727241 && (char)piVar5[1] == 'y') {
          param2 = (byte *)(piVar4 + 4);
          break;
        }
      }
      piVar4 = piVar4 + 0x12;
      iVar8 = iVar8 + -0x48;
    } while (iVar8 != 0);
  }
  iVar8 = 0;
  uVar9 = 0;
  while( true ) {
    bVar1 = *param2;
    if (bVar1 == 4) {
      uVar6 = *(uint *)(param2 + 0x2c);
    }
    else if (bVar1 < 5) {
      uVar6 = 0;
    }
    else {
      if (*(int *)(param2 + 0x34) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(uint *)(*(int *)(param2 + 0x34) + 8) & 0x7fffffff;
      }
      if ((byte)(bVar1 - 5) < 8) {
        uVar11 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x177470);
      }
      else {
        uVar11 = 2;
      }
      uVar6 = uVar6 >> (uVar11 & 0x1f);
    }
    if (uVar6 <= uVar9) break;
    if ((bVar1 == 4) && (uVar9 < *(uint *)(param2 + 0x2c))) {
      iVar7 = *(int *)(param2 + 0x28) + iVar8;
    }
    else {
      iVar7 = 0x1df600;
      if ((bRam001df638 & 1) == 0) {
        unnamed_function_14685(0x49e);
        bRam001df638 = 1;
      }
    }
    puStack_c = (undefined4 *)0x6;
    ppauStack_10 = (undefined1 (**) [16])0x147984;
    uStack_30 = 0x600147984;
    pcVar3 = (char *)unnamed_function_788(iVar7,&uStack_30);
    uStack_14 = 6;
    pauStack_18 = (undefined1 (*) [16])0x147968;
    uStack_38 = 0x600147968;
    uStack_28 = (undefined4)(longlong)*(double *)(pcVar3 + 8);
    if (*pcVar3 != '\x01') {
      uStack_28 = 0;
    }
    pcVar3 = (char *)unnamed_function_788(iVar7,&uStack_38);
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
      pauVar12 = pauStack_18;
    }
    else {
      auVar2._4_4_ = uStack_24;
      auVar2._0_4_ = uStack_28;
      auVar2._8_8_ = lStack_20;
      *pauStack_18 = auVar2;
      pauVar12 = pauStack_18 + 1;
    }
    param1[1] = (int)pauVar12 - *param1 >> 4;
    iVar8 = iVar8 + 0x38;
    uVar9 = uVar9 + 1;
  }
  return;
}



/* F1360   WASM index 1360  Address 0x801882de */

undefined8 * unnamed_function_1360(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 *param1_00;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  
  iVar11 = 0;
  iVar3 = param1[1];
  uVar4 = iVar3 + 1;
  if (0x1861861 < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar10 = param1[2] << 1;
  if (uVar10 <= uVar4) {
    uVar10 = uVar4;
  }
  uVar4 = 0x1861861;
  if ((uint)param1[2] < 0xc30c30) {
    uVar4 = uVar10;
  }
  if (uVar4 != 0) {
    if (0x1861861 < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar11 = export::_Znwm(uVar4 * 0xa8);
  }
  uVar5 = *(undefined4 *)(param2 + 1);
  *(undefined4 *)(param2 + 1) = 0;
  uVar8 = *(undefined8 *)((int)param2 + 0xc);
  *(undefined8 *)((int)param2 + 0xc) = 0;
  uVar9 = param2[3];
  param2[3] = 0;
  uVar6 = *(undefined4 *)(param2 + 4);
  *(undefined4 *)(param2 + 4) = 0;
  puVar7 = (undefined8 *)(iVar11 + iVar3 * 0xa8);
  *puVar7 = *param2;
  *(undefined4 *)(puVar7 + 1) = uVar5;
  *(undefined8 *)((int)puVar7 + 0xc) = uVar8;
  *(undefined1 *)((int)puVar7 + 0x14) = *(undefined1 *)((int)param2 + 0x14);
  puVar7[3] = uVar9;
  *(undefined4 *)(puVar7 + 4) = uVar6;
  memory_copy(0,0,0x80,param2 + 5,puVar7 + 5);
  iVar11 = param1[1];
  param1_00 = (undefined8 *)*param1;
  if (iVar11 != 0) {
    iVar3 = iVar11 * 0xa8;
    puVar1 = param1_00;
    puVar2 = puVar7 + iVar11 * -0x15;
    do {
      uVar8 = puVar1[1];
      puVar1[1] = 0;
      puVar2[1] = uVar8;
      uVar5 = *(undefined4 *)(puVar1 + 2);
      *(undefined4 *)(puVar1 + 2) = 0;
      *(undefined4 *)(puVar2 + 2) = uVar5;
      uVar5 = *(undefined4 *)((int)puVar1 + 0x1c);
      *(undefined4 *)((int)puVar1 + 0x1c) = 0;
      *(undefined4 *)((int)puVar2 + 0x1c) = uVar5;
      uVar5 = *(undefined4 *)(puVar1 + 3);
      *(undefined4 *)(puVar1 + 3) = 0;
      uVar6 = *(undefined4 *)(puVar1 + 4);
      *(undefined4 *)(puVar1 + 4) = 0;
      *puVar2 = *puVar1;
      *(undefined1 *)((int)puVar2 + 0x14) = *(undefined1 *)((int)puVar1 + 0x14);
      *(undefined4 *)(puVar2 + 3) = uVar5;
      *(undefined4 *)(puVar2 + 4) = uVar6;
      memory_copy(0,0,0x80,puVar1 + 5,puVar2 + 5);
      puVar2 = puVar2 + 0x15;
      puVar1 = puVar1 + 0x15;
    } while (puVar1 != param1_00 + iVar11 * 0x15);
    do {
      unnamed_function_857(param1_00);
      param1_00 = param1_00 + 0x15;
      iVar3 = iVar3 + -0xa8;
    } while (iVar3 != 0);
    param1_00 = (undefined8 *)*param1;
  }
  *param1 = (int)(puVar7 + iVar11 * -0x15);
  param1[2] = uVar4;
  param1[1] = (iVar11 * 0xa8 + 0xa8) / 0xa8;
  if (param1_00 != (undefined8 *)0x0) {
    unnamed_function_14769(param1_00);
  }
  return puVar7 + 0x15;
}



/* F1361   WASM index 1361  Address 0x80188520 */

void unnamed_function_1361(int *param1,int param2,int param3,uint param4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar2 = param1[2];
  if (param4 <= uVar2) {
    iVar1 = *param1;
    if ((uint)param1[1] < param4) {
      iVar5 = param1[1] * 0x10;
      if (iVar5 != 0) {
        memory_copy(0,0,iVar5,param2,iVar1);
      }
      iVar1 = *param1 + param1[1] * 0x10;
      iVar3 = param3 - (param2 + iVar5);
      if (iVar3 != 0) {
        memory_copy(0,0,iVar3,param2 + iVar5,iVar1);
      }
      param1[1] = (iVar3 + iVar1) - *param1 >> 4;
      return;
    }
    iVar5 = param3 - param2;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,param2,iVar1);
    }
    param1[1] = (iVar5 + iVar1) - *param1 >> 4;
    return;
  }
  if (*param1 != 0) {
    param1[1] = 0;
    unnamed_function_14769(*param1);
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
    uVar2 = 0;
  }
  if (param4 < 0x10000000) {
    uVar6 = uVar2 << 1;
    if (uVar2 << 1 <= param4) {
      uVar6 = param4;
    }
    uVar4 = 0xfffffff;
    if (uVar2 < 0x7ffffff) {
      uVar4 = uVar6;
    }
    if (uVar4 < 0x10000000) {
      iVar1 = export::_Znwm(uVar4 << 4);
      param1[2] = uVar4;
      param1[1] = 0;
      *param1 = iVar1;
      iVar5 = param3 - param2;
      if (iVar5 != 0) {
        memory_copy(0,0,iVar5,param2,iVar1);
      }
      param1[1] = iVar5 >> 4;
      return;
    }
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F1362   WASM index 1362  Address 0x80188661 */

undefined8 * unnamed_function_1362(int param1,undefined8 *param2)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  uint uVar7;
  int iStack_10;
  undefined8 *puStack_c;
  int iStack_8;
  uint uStack_4;
  
  iVar2 = *(int *)(param1 + 4);
  uVar3 = iVar2 + 1;
  if (0x5555555 < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar7 = *(uint *)(param1 + 8) << 1;
  if (uVar7 <= uVar3) {
    uVar7 = uVar3;
  }
  uVar3 = 0x5555555;
  if (*(uint *)(param1 + 8) < 0x2aaaaaa) {
    uVar3 = uVar7;
  }
  if (uVar3 < 0x5555556) {
    iStack_10 = export::_Znwm(uVar3 * 0x30);
    puVar4 = (undefined8 *)(iStack_10 + iVar2 * 0x30);
    *puVar4 = *param2;
    uVar5 = *(undefined4 *)(param2 + 1);
    *(undefined4 *)(param2 + 1) = 0;
    *(undefined4 *)(puVar4 + 1) = uVar5;
    uVar6 = *(undefined8 *)((int)param2 + 0xc);
    *(undefined8 *)((int)param2 + 0xc) = 0;
    *(undefined8 *)((int)puVar4 + 0xc) = uVar6;
    *(undefined1 *)((int)puVar4 + 0x14) = *(undefined1 *)((int)param2 + 0x14);
    uVar6 = param2[3];
    param2[3] = 0;
    puVar4[3] = uVar6;
    uVar5 = *(undefined4 *)(param2 + 4);
    *(undefined4 *)(param2 + 4) = 0;
    *(undefined4 *)(puVar4 + 4) = uVar5;
    *(undefined4 *)((int)puVar4 + 0x24) = *(undefined4 *)((int)param2 + 0x24);
    *(undefined4 *)((int)param2 + 0x24) = 0;
    uVar5 = *(undefined4 *)(param2 + 5);
    *(undefined4 *)(param2 + 5) = 0;
    *(undefined4 *)(puVar4 + 5) = uVar5;
    iStack_8 = 1;
    puStack_c = puVar4;
    uStack_4 = uVar3;
    unnamed_function_1358(&iStack_10,param1,param1 + 4,param1 + 8);
    puVar1 = puStack_c;
    if (iStack_8 != 0) {
      iVar2 = iStack_8 * 0x30;
      do {
        unnamed_function_925((int)puVar1 + iVar2 + -0x30);
        iVar2 = iVar2 + -0x30;
      } while (iVar2 != 0);
    }
    iStack_8 = ((int)puVar1 - (int)puStack_c) / 0x30;
    if (iStack_10 != 0) {
      unnamed_function_14769(iStack_10);
    }
    return puVar4 + 6;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F1363   WASM index 1363  Address 0x801887ee */

void unnamed_function_1363(int param1)

{
  unnamed_function_923(param1 + 0xc);
  return;
}



/* F1364   WASM index 1364  Address 0x801887fa */

void unnamed_function_1364(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001df9e0;
  if (iRam001df9e0 != 0) {
    if (iRam001df9e4 != 0) {
      iVar2 = iRam001df9e4 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001df9e4 = (iVar1 - iRam001df9e0) / 0xc;
    unnamed_function_14769(iRam001df9e0);
  }
  return;
}



/* F1365   WASM index 1365  Address 0x8018887e */

void unnamed_function_1365(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001df9ec;
  if (iRam001df9ec != 0) {
    if (iRam001df9f0 != 0) {
      iVar2 = iRam001df9f0 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001df9f0 = (iVar1 - iRam001df9ec) / 0xc;
    unnamed_function_14769(iRam001df9ec);
  }
  return;
}



/* F1366   WASM index 1366  Address 0x80188902 */

void unnamed_function_1366(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001df9f8;
  if (iRam001df9f8 != 0) {
    if (iRam001df9fc != 0) {
      iVar2 = iRam001df9fc * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001df9fc = (iVar1 - iRam001df9f8) / 0xc;
    unnamed_function_14769(iRam001df9f8);
  }
  return;
}



/* F1367   WASM index 1367  Address 0x80188986 */

void unnamed_function_1367(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001dfa04;
  if (iRam001dfa04 != 0) {
    if (iRam001dfa08 != 0) {
      iVar2 = iRam001dfa08 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001dfa08 = (iVar1 - iRam001dfa04) / 0xc;
    unnamed_function_14769(iRam001dfa04);
  }
  return;
}



/* F1368   WASM index 1368  Address 0x80188a0a */

void unnamed_function_1368(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001dfa10;
  if (iRam001dfa10 != 0) {
    if (iRam001dfa14 != 0) {
      iVar2 = iRam001dfa14 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001dfa14 = (iVar1 - iRam001dfa10) / 0xc;
    unnamed_function_14769(iRam001dfa10);
  }
  return;
}



/* F1369   WASM index 1369  Address 0x80188a8e */

void unnamed_function_1369(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001dfa1c;
  if (iRam001dfa1c != 0) {
    if (iRam001dfa20 != 0) {
      iVar2 = iRam001dfa20 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001dfa20 = (iVar1 - iRam001dfa1c) / 0xc;
    unnamed_function_14769(iRam001dfa1c);
  }
  return;
}



/* F1370   WASM index 1370  Address 0x80188b12 */

void unnamed_function_1370(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001dfa28;
  if (iRam001dfa28 != 0) {
    if (iRam001dfa2c != 0) {
      iVar2 = iRam001dfa2c * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001dfa2c = (iVar1 - iRam001dfa28) / 0xc;
    unnamed_function_14769(iRam001dfa28);
  }
  return;
}



/* F1371   WASM index 1371  Address 0x80188b96 */

void unnamed_function_1371(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001dfa34;
  if (iRam001dfa34 != 0) {
    if (iRam001dfa38 != 0) {
      iVar2 = iRam001dfa38 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001dfa38 = (iVar1 - iRam001dfa34) / 0xc;
    unnamed_function_14769(iRam001dfa34);
  }
  return;
}



/* F1372   WASM index 1372  Address 0x80188c1a */

undefined4 unnamed_function_1372(int *param1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *param1_00;
  int iVar5;
  undefined4 param1_01;
  undefined8 uStack_50;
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
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if (cRam001dfa5c == '\0') {
    uStack_c = 0x1dfa34;
    uStack_10 = 0x12f4ce;
    uStack_14 = 0x1dfa28;
    uStack_18 = 0x12f4c7;
    uStack_1c = 0x1dfa1c;
    uStack_20 = 0x139170;
    uStack_24 = 0x1dfa10;
    uStack_28 = 0x13d071;
    uStack_2c = 0x1dfa04;
    uStack_30 = 0x146a6d;
    uStack_34 = 0x1df9f8;
    uStack_38 = 0x13819e;
    uStack_3c = 0x1df9ec;
    uStack_40 = 0x12f4d9;
    uStack_44 = 0x1df9e0;
    uStack_48 = 0x1381c3;
    uStack_4 = 8;
    puStack_8 = &uStack_48;
    uStack_50 = CONCAT44(8,puStack_8);
    unnamed_function_1373(&uStack_50);
    unnamed_function_14685(0x4ad);
    cRam001dfa5c = '\x01';
  }
  if (iRam001dfa54 != 0) {
    iVar3 = iRam001dfa54 << 3;
    iVar5 = (int)*(char *)((int)param1 + 0xb);
    puVar1 = puRam001dfa50;
    iVar4 = param1[1];
    if (-1 < iVar5) {
      iVar4 = iVar5;
    }
    do {
      param1_01 = *puVar1;
      iVar2 = unnamed_function_14745(param1_01);
      if (iVar4 == iVar2) {
        if (iVar2 == -1) {
          unnamed_function_655();
          do {
            halt_trap();
          } while( true );
        }
        param1_00 = (int *)*param1;
        if (-1 < iVar5) {
          param1_00 = param1;
        }
        iVar2 = unnamed_function_14743(param1_00,param1_01,iVar2);
        if (iVar2 == 0) {
          return puVar1[1];
        }
      }
      puVar1 = puVar1 + 2;
      iVar3 = iVar3 + -8;
    } while (iVar3 != 0);
  }
  return 0x177478;
}



/* F1373   WASM index 1373  Address 0x80188da4 */

void unnamed_function_1373(undefined4 *param1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int param1_00;
  
  uRam001dfa58 = 0;
  uRam001dfa50 = 0;
  uVar2 = param1[1];
  if (uVar2 != 0) {
    if (0x1fffffff < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar3 = *param1;
    param1_00 = uVar2 << 3;
    uVar1 = export::_Znwm(param1_00);
    if (param1_00 != 0) {
      memory_copy(0,0,param1_00,uVar3,uVar1);
    }
    uRam001dfa50 = CONCAT44(uVar2,uVar1);
    uRam001dfa58 = uVar2;
  }
  return;
}



/* F1374   WASM index 1374  Address 0x80188e24 */

void unnamed_function_1374(undefined4 param1)

{
  if (iRam001dfa50 != 0) {
    uRam001dfa54 = 0;
    unnamed_function_14769(iRam001dfa50);
  }
  return;
}



/* F1375   WASM index 1375  Address 0x80188e4d */

void unnamed_function_1375(undefined8 *param1,byte *param2)

{
  uint uVar1;
  byte *pbVar2;
  undefined1 (*pauVar3) [16];
  byte *pbVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  
  uVar8 = 0;
  uVar7 = (uint)(char)param2[0xb];
  uVar1 = *(uint *)(param2 + 4);
  if (-1 < (int)uVar7) {
    uVar1 = uVar7;
  }
  if (uVar1 != 0) {
    pbVar2 = *(byte **)param2;
    if (-1 < (int)uVar7) {
      pbVar2 = param2;
    }
    pbVar4 = pbVar2;
    if (0xf < uVar1) {
      uVar7 = uVar1 & 0xfffffff0;
      do {
        pauVar3 = (undefined1 (*) [16])(pbVar2 + uVar8);
        auVar5 = *pauVar3;
        auVar6[0] = auVar5[0] + 0xbf;
        auVar6[1] = auVar5[1] + 0xbf;
        auVar6[2] = auVar5[2] + 0xbf;
        auVar6[3] = auVar5[3] + 0xbf;
        auVar6[4] = auVar5[4] + 0xbf;
        auVar6[5] = auVar5[5] + 0xbf;
        auVar6[6] = auVar5[6] + 0xbf;
        auVar6[7] = auVar5[7] + 0xbf;
        auVar6[8] = auVar5[8] + 0xbf;
        auVar6[9] = auVar5[9] + 0xbf;
        auVar6[10] = auVar5[10] + 0xbf;
        auVar6[0xb] = auVar5[0xb] + 0xbf;
        auVar6[0xc] = auVar5[0xc] + 0xbf;
        auVar6[0xd] = auVar5[0xd] + 0xbf;
        auVar6[0xe] = auVar5[0xe] + 0xbf;
        auVar6[0xf] = auVar5[0xf] + 0xbf;
        auVar9._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar9._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar6 = i8x16_lt_u(auVar9,auVar6);
        if ((auVar6[0] & 1) != 0) {
          (*pauVar3)[0] = auVar5[0] | 0x20;
        }
        if ((auVar6[1] & 1) != 0) {
          (*pauVar3)[1] = auVar5[1] | 0x20;
        }
        if ((auVar6[2] & 1) != 0) {
          (*pauVar3)[2] = auVar5[2] | 0x20;
        }
        if ((auVar6[3] & 1) != 0) {
          (*pauVar3)[3] = auVar5[3] | 0x20;
        }
        if ((auVar6[4] & 1) != 0) {
          (*pauVar3)[4] = auVar5[4] | 0x20;
        }
        if ((auVar6[5] & 1) != 0) {
          (*pauVar3)[5] = auVar5[5] | 0x20;
        }
        if ((auVar6[6] & 1) != 0) {
          (*pauVar3)[6] = auVar5[6] | 0x20;
        }
        if ((auVar6[7] & 1) != 0) {
          (*pauVar3)[7] = auVar5[7] | 0x20;
        }
        if ((auVar6[8] & 1) != 0) {
          (*pauVar3)[8] = auVar5[8] | 0x20;
        }
        if ((auVar6[9] & 1) != 0) {
          (*pauVar3)[9] = auVar5[9] | 0x20;
        }
        if ((auVar6[10] & 1) != 0) {
          (*pauVar3)[10] = auVar5[10] | 0x20;
        }
        if ((auVar6[0xb] & 1) != 0) {
          (*pauVar3)[0xb] = auVar5[0xb] | 0x20;
        }
        if ((auVar6[0xc] & 1) != 0) {
          (*pauVar3)[0xc] = auVar5[0xc] | 0x20;
        }
        if ((auVar6[0xd] & 1) != 0) {
          (*pauVar3)[0xd] = auVar5[0xd] | 0x20;
        }
        if ((auVar6[0xe] & 1) != 0) {
          (*pauVar3)[0xe] = auVar5[0xe] | 0x20;
        }
        if ((auVar6[0xf] & 1) != 0) {
          (*pauVar3)[0xf] = auVar5[0xf] | 0x20;
        }
        uVar8 = uVar8 + 0x10;
      } while (uVar7 != uVar8);
      pbVar4 = pbVar2 + uVar7;
      if (uVar1 == uVar7) goto code_r0x801890bd;
    }
    do {
      if ((byte)(*pbVar4 + 0xbf) < 0x1a) {
        *pbVar4 = *pbVar4 | 0x20;
      }
      pbVar4 = pbVar4 + 1;
    } while (pbVar4 != pbVar2 + uVar1);
  }
code_r0x801890bd:
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 8);
  *param1 = *(undefined8 *)param2;
  param2[0] = 0;
  param2[1] = 0;
  param2[2] = 0;
  param2[3] = 0;
  param2[4] = 0;
  param2[5] = 0;
  param2[6] = 0;
  param2[7] = 0;
  param2[8] = 0;
  param2[9] = 0;
  param2[10] = 0;
  param2[0xb] = 0;
  return;
}



/* F1376   WASM index 1376  Address 0x801890e1 */

void unnamed_function_1376(undefined8 *param1,int *param2,undefined8 param3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)((ulonglong)*(uint *)(*param2 + 8) * 4))(param2,param3);
  if (iVar1 == 0) {
    *param1 = 0;
    return;
  }
  iVar2 = (**(code **)((ulonglong)*(uint *)(*param2 + 0x14) * 4))(param2,iVar1);
  if (iVar2 != 0) {
    (**(code **)((ulonglong)*(uint *)(*param2 + 0x18) * 4))(param1,param2,iVar1);
    return;
  }
  *param1 = 0;
  return;
}



/* F1377   WASM index 1377  Address 0x80189130 */

undefined4 unnamed_function_1377(undefined4 *param1,int param2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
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
  undefined4 auStack_38 [2];
  longlong lStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((*(int *)(param2 + 8) == 0x8e) &&
     (iVar3 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x14) * 4))((int *)*param1,param2)
     , iVar3 != 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x18) * 4))
              (&iStack_18,(int *)*param1,param2);
    if (iStack_18 != 0) {
      uStack_1c = 0xb;
      uStack_20 = 0x137d98;
      uStack_50 = 0xb00137d98;
      pbVar4 = (byte *)unnamed_function_788(iStack_18,&uStack_50);
      if ((*pbVar4 == 3) && (*(int *)(pbVar4 + 0x20) != 0)) {
        iVar3 = *(int *)(pbVar4 + 0x20) * 0x48;
        piVar8 = *(int **)(pbVar4 + 0x1c);
        do {
          iVar12 = (int)*(char *)((int)piVar8 + 0xb);
          iVar11 = piVar8[1];
          if (-1 < iVar12) {
            iVar11 = iVar12;
          }
          if (iVar11 == 5) {
            piVar9 = (int *)*piVar8;
            if (-1 < iVar12) {
              piVar9 = piVar8;
            }
            if (*piVar9 == 0x61727241 && (char)piVar9[1] == 'y') {
              pbVar4 = (byte *)(piVar8 + 4);
              break;
            }
          }
          piVar8 = piVar8 + 0x12;
          iVar3 = iVar3 + -0x48;
        } while (iVar3 != 0);
      }
      iVar3 = 0;
      uVar13 = 0;
      while( true ) {
        bVar1 = *pbVar4;
        if (bVar1 == 4) {
          uVar10 = *(uint *)(pbVar4 + 0x2c);
        }
        else if (bVar1 < 5) {
          uVar10 = 0;
        }
        else {
          if (*(int *)(pbVar4 + 0x34) == 0) {
            uVar10 = 0;
          }
          else {
            uVar10 = *(uint *)(*(int *)(pbVar4 + 0x34) + 8) & 0x7fffffff;
          }
          if ((byte)(bVar1 - 5) < 8) {
            uVar14 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x1777d4);
          }
          else {
            uVar14 = 2;
          }
          uVar10 = uVar10 >> (uVar14 & 0x1f);
        }
        if (uVar10 <= uVar13) break;
        if ((bVar1 == 4) && (uVar13 < *(uint *)(pbVar4 + 0x2c))) {
          iVar11 = *(int *)(pbVar4 + 0x28) + iVar3;
        }
        else {
          iVar11 = 0x1df600;
          if ((bRam001df638 & 1) == 0) {
            unnamed_function_14685(0x4ae);
            bRam001df638 = 1;
          }
        }
        uStack_24 = 5;
        uStack_28 = 0x130a71;
        iVar12 = param1[1];
        uStack_58 = 0x500130a71;
        pcVar5 = (char *)unnamed_function_788(iVar11,&uStack_58);
        uStack_3c = 6;
        uStack_40 = 0x14607a;
        cVar2 = *pcVar5;
        uStack_60 = 0x60014607a;
        uVar6 = unnamed_function_788(iVar11,&uStack_60);
        uStack_44 = 5;
        uStack_48 = 0x1333c0;
        uStack_68 = 0x5001333c0;
        uVar6 = unnamed_function_788(uVar6,&uStack_68);
        uStack_4 = 6;
        uStack_8 = 0x147984;
        uStack_70 = 0x600147984;
        pcVar7 = (char *)unnamed_function_788(uVar6,&uStack_70);
        uStack_c = 6;
        uStack_10 = 0x147968;
        uStack_78 = 0x600147968;
        auStack_38[0] = (undefined4)(longlong)*(double *)(pcVar7 + 8);
        if (*pcVar7 != '\x01') {
          auStack_38[0] = 0;
        }
        pcVar7 = (char *)unnamed_function_788(uVar6,&uStack_78);
        lStack_30 = (longlong)*(double *)(pcVar7 + 8);
        if (*pcVar7 != '\x01') {
          lStack_30 = 0;
        }
        pcVar7 = (char *)0x1751a4;
        if (cVar2 == '\x02') {
          pcVar7 = pcVar5 + 0x10;
        }
        (**(code **)((ulonglong)*(uint *)(iVar12 + 8) * 4))(iVar12,pcVar7,auStack_38);
        iVar3 = iVar3 + 0x38;
        uVar13 = uVar13 + 1;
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
  }
  return 1;
}



/* F1378   WASM index 1378  Address 0x8018947c */

void unnamed_function_1378(undefined8 *param1,int *param2)

{
  undefined1 auVar1 [16];
  int *param1_00;
  undefined4 param1_01;
  int iVar2;
  undefined1 *puStack_38;
  undefined8 *puStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 auStack_28 [8];
  int iStack_20;
  undefined4 uStack_18;
  int *piStack_10;
  undefined1 **ppuStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  _auStack_28 = ZEXT816(0);
  uStack_18 = 0x3f800000;
  iStack_2c = 0x1775e8;
  uStack_30 = 0x4af;
  puStack_38 = auStack_28;
  iStack_4 = 0x1775d8;
  uStack_8 = 0x4b0;
  ppuStack_c = &puStack_38;
  puStack_34 = param1;
  piStack_10 = param2;
  (**(code **)((ulonglong)*(uint *)(*param2 + 0x10) * 4))(param2,&piStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(piStack_10);
  }
  if (*(uint *)(iStack_2c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(puStack_38);
  }
  param1_00 = (int *)iStack_20;
  while (param1_00 != (int *)0x0) {
    iVar2 = *param1_00;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar2;
  }
  param1_01 = auStack_28._0_4_;
  auVar1._12_4_ = 0;
  auVar1._0_12_ = stack0xffffffdc;
  _auStack_28 = auVar1 << 0x20;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F1379   WASM index 1379  Address 0x8018959b */

void unnamed_function_1379(undefined4 *param1,undefined8 *param2,undefined1 (*param3) [16])

{
  int iVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 uStack_38;
  int iStack_30;
  undefined1 auStack_28 [16];
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  iVar1 = unnamed_function_169(*param1,param2);
  if (iVar1 == 0) {
    iVar1 = ((int *)param1[1])[1];
    ppuStack_10 = (undefined8 **)*param1;
    puStack_14 = param2;
    unnamed_function_167(&uStack_38,&ppuStack_10,param2,&puStack_14);
    *(int *)((int)uStack_38 + 0x14) = iVar1;
    piVar2 = (int *)param1[1];
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_38,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_30 = *(int *)(param2 + 1);
      uStack_38 = *param2;
    }
    auStack_28 = *param3;
    puStack_14 = (undefined8 *)(*piVar2 + piVar2[1] * 0x20);
    puStack_c = &uStack_38;
    ppuStack_10 = &puStack_14;
    piStack_8 = piVar2;
    if (piVar2[1] == piVar2[2]) {
      unnamed_function_994(&ppuStack_10);
      puVar3 = puStack_14;
    }
    else {
      *(int *)(puStack_14 + 1) = iStack_30;
      *puStack_14 = uStack_38;
      uStack_38 = 0;
      iStack_30 = 0;
      *(undefined1 (*) [16])(puStack_14 + 2) = auStack_28;
      puVar3 = puStack_14 + 4;
    }
    piVar2[1] = (int)puVar3 - *piVar2 >> 5;
    if (iStack_30 < 0) {
      unnamed_function_14769((int)uStack_38);
    }
  }
  else {
    *(undefined1 (*) [16])(*(int *)param1[1] + *(int *)(iVar1 + 0x14) * 0x20 + 0x10) = *param3;
  }
  return;
}



/* F1380   WASM index 1380  Address 0x80189719 */

void unnamed_function_1380(int *param1,undefined8 *param2)

{
  bool bVar1;
  char ******ppppppcVar2;
  uint param3;
  int iVar3;
  char ******ppppppcVar4;
  char ******ppppppcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *****pppppcStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar3 = 0;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_8 = *(uint *)(param2 + 1);
    uStack_10 = *param2;
  }
  ppppppcVar2 = (char ******)uStack_10;
  uVar9 = (uint)uStack_8._3_1_;
  uVar8 = uStack_10._4_4_;
  if (-1 < (int)uVar9) {
    uVar8 = uVar9;
  }
  param3 = uStack_10._4_4_;
  if (uVar8 != 0) {
    ppppppcVar4 = (char ******)uStack_10;
    if (-1 < (int)uVar9) {
      ppppppcVar4 = (char ******)&uStack_10;
    }
    ppppppcVar5 = (char ******)((int)ppppppcVar4 + uVar8);
    do {
      ppppppcVar5 = (char ******)((int)ppppppcVar5 + -1);
      if (*(char *)ppppppcVar5 == '.') {
        uVar7 = (int)ppppppcVar5 - (int)ppppppcVar4;
        if ((uVar7 != 0xffffffff) && (uVar7 + 1 < uVar8)) goto code_r0x801897d3;
        break;
      }
      iVar3 = iVar3 + -1;
    } while (ppppppcVar5 != ppppppcVar4);
  }
  goto code_r0x801898a7;
  while (iVar3 = iVar3 + 1, iVar3 != 0) {
code_r0x801897d3:
    pcVar6 = (char *)((int)((int)ppppppcVar4 + uVar8) + iVar3);
    if ((*pcVar6 < '0') || ('9' < *pcVar6)) goto code_r0x801898a7;
  }
  if (0x7fffffee < uVar7) goto code_r0x801899a8;
  if (uVar7 < 0xb) {
    uStack_14 = CONCAT13((char)uVar7,(undefined3)uStack_14);
    ppppppcVar5 = &pppppcStack_1c;
  }
  else {
    ppppppcVar5 = (char ******)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
    uStack_14 = (uVar7 & 0x7ffffff0) + 0x80000010;
    pppppcStack_1c = (char *****)ppppppcVar5;
    uStack_18 = uVar7;
  }
  if (uVar7 != 0) {
    memory_copy(0,0,uVar7,ppppppcVar4,ppppppcVar5);
  }
  *(char *)((int)ppppppcVar5 + uVar7) = '\0';
  if ((int)uVar9 < 0) {
    unnamed_function_14769(ppppppcVar2);
  }
  uStack_8 = uStack_14;
  uStack_10 = CONCAT44(uStack_18,pppppcStack_1c);
  uVar9 = uStack_14 >> 0x18;
  ppppppcVar2 = (char ******)pppppcStack_1c;
  param3 = uStack_18;
code_r0x801898a7:
  bVar1 = -1 < (char)uVar9;
  uVar8 = param3;
  ppppppcVar4 = ppppppcVar2;
  if (bVar1) {
    uVar8 = uVar9;
    ppppppcVar4 = (char ******)&uStack_10;
  }
  iVar3 = unnamed_function_14742(ppppppcVar4,0x5f,uVar8);
  if ((iVar3 == 0) || (uVar7 = iVar3 - (int)ppppppcVar4, uVar7 == 0xffffffff)) {
    if (bVar1) {
      param1[2] = uStack_8;
      *(undefined8 *)param1 = uStack_10;
      return;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,ppppppcVar2,param3);
    uVar9 = uStack_8 >> 0x18;
  }
  else {
    if (uVar8 <= uVar7) {
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar8 = uVar8 - (uVar7 + 1);
    if (0x7fffffee < uVar8) {
code_r0x801899a8:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar8 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar8;
    }
    else {
      iVar3 = export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar8 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar8;
      *param1 = iVar3;
      param1 = (int *)iVar3;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,(char *)((int)ppppppcVar4 + uVar7 + 1),param1);
    }
    *(undefined1 *)((int)param1 + uVar8) = 0;
  }
  if ((char)uVar9 < '\0') {
    unnamed_function_14769((char ******)uStack_10);
  }
  return;
}



/* F1381   WASM index 1381  Address 0x801899b4 */

void unnamed_function_1381(int *param1,undefined8 *param2)

{
  char cVar1;
  char *pcVar2;
  undefined4 ***param1_00;
  undefined8 uVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 ****ppppuVar6;
  int iVar7;
  byte *pbVar8;
  undefined1 (*pauVar9) [16];
  byte *pbVar10;
  undefined4 param1_01;
  int iVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  uint uVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  uint uVar17;
  undefined4 ***pppuStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar5 = 0;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_18 = *(int *)(param2 + 1);
    uStack_20 = *param2;
  }
  uVar14 = (uint)uStack_18._3_1_;
  uVar15 = uStack_20._4_4_;
  if (-1 < (int)uVar14) {
    uVar15 = uVar14;
  }
  if (uVar15 != 0) {
    pbVar8 = (byte *)uStack_20;
    if (-1 < (int)uVar14) {
      pbVar8 = (byte *)&uStack_20;
    }
    pbVar10 = pbVar8;
    if (0xf < uVar15) {
      uVar14 = uVar15 & 0xfffffff0;
      do {
        pauVar9 = (undefined1 (*) [16])(pbVar8 + uVar5);
        auVar12 = *pauVar9;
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
          (*pauVar9)[0] = auVar12[0] | 0x20;
        }
        if ((auVar13[1] & 1) != 0) {
          (*pauVar9)[1] = auVar12[1] | 0x20;
        }
        if ((auVar13[2] & 1) != 0) {
          (*pauVar9)[2] = auVar12[2] | 0x20;
        }
        if ((auVar13[3] & 1) != 0) {
          (*pauVar9)[3] = auVar12[3] | 0x20;
        }
        if ((auVar13[4] & 1) != 0) {
          (*pauVar9)[4] = auVar12[4] | 0x20;
        }
        if ((auVar13[5] & 1) != 0) {
          (*pauVar9)[5] = auVar12[5] | 0x20;
        }
        if ((auVar13[6] & 1) != 0) {
          (*pauVar9)[6] = auVar12[6] | 0x20;
        }
        if ((auVar13[7] & 1) != 0) {
          (*pauVar9)[7] = auVar12[7] | 0x20;
        }
        if ((auVar13[8] & 1) != 0) {
          (*pauVar9)[8] = auVar12[8] | 0x20;
        }
        if ((auVar13[9] & 1) != 0) {
          (*pauVar9)[9] = auVar12[9] | 0x20;
        }
        if ((auVar13[10] & 1) != 0) {
          (*pauVar9)[10] = auVar12[10] | 0x20;
        }
        if ((auVar13[0xb] & 1) != 0) {
          (*pauVar9)[0xb] = auVar12[0xb] | 0x20;
        }
        if ((auVar13[0xc] & 1) != 0) {
          (*pauVar9)[0xc] = auVar12[0xc] | 0x20;
        }
        if ((auVar13[0xd] & 1) != 0) {
          (*pauVar9)[0xd] = auVar12[0xd] | 0x20;
        }
        if ((auVar13[0xe] & 1) != 0) {
          (*pauVar9)[0xe] = auVar12[0xe] | 0x20;
        }
        if ((auVar13[0xf] & 1) != 0) {
          (*pauVar9)[0xf] = auVar12[0xf] | 0x20;
        }
        uVar5 = uVar5 + 0x10;
      } while (uVar14 != uVar5);
      pbVar10 = pbVar8 + uVar14;
      if (uVar15 == uVar14) goto code_r0x80189c68;
    }
    do {
      if ((byte)(*pbVar10 + 0xbf) < 0x1a) {
        *pbVar10 = *pbVar10 | 0x20;
      }
      pbVar10 = pbVar10 + 1;
    } while (pbVar10 != pbVar8 + uVar15);
  }
code_r0x80189c68:
  iVar11 = uStack_18;
  uVar3 = uStack_20;
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_10._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
  uVar5 = uStack_10._4_4_;
  uStack_8._3_1_ = (char)((uint)iVar11 >> 0x18);
  uVar14 = (uint)uStack_8._3_1_;
  uVar15 = uStack_10._4_4_;
  if (-1 < (int)uVar14) {
    uVar15 = uVar14;
  }
  uStack_10 = uVar3;
  uStack_8 = iVar11;
  if (uVar15 != 0) {
    puVar4 = (undefined8 *)uVar3;
    if (-1 < (int)uVar14) {
      puVar4 = &uStack_10;
    }
    uVar17 = 0;
    pcVar2 = (char *)(uVar15 + (int)puVar4);
    do {
      cVar1 = pcVar2[-1];
      if ((cVar1 == '/') || (cVar1 == '^')) {
        if (uVar17 != uVar15) {
          if (uVar15 <= (uVar17 ^ 0xffffffff) + uVar15) goto code_r0x80189f98;
          if (0x7fffffee < uVar17) goto code_r0x80189f9d;
          if (uVar17 < 0xb) {
            uStack_28 = CONCAT13((char)uVar17,(undefined3)uStack_28);
            puVar4 = &uStack_30;
          }
          else {
            puVar4 = (undefined8 *)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
            uStack_28 = (uVar17 & 0x7ffffff0) + 0x80000010;
            uStack_30 = CONCAT44(uVar17,puVar4);
          }
          if (uVar17 != 0) {
            memory_copy(0,0,uVar17,pcVar2,puVar4);
          }
          *(undefined1 *)(uVar17 + (int)puVar4) = 0;
          goto code_r0x80189daf;
        }
        break;
      }
      uVar17 = uVar17 + 1;
      pcVar2 = pcVar2 + -1;
    } while (uVar17 != uVar15);
  }
  if ((int)uVar14 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,(undefined8 *)uVar3,uVar5);
  }
  else {
    uStack_28 = iVar11;
    uStack_30 = uVar3;
  }
code_r0x80189daf:
  iVar11 = -0x18;
  do {
    param1_01 = *(undefined4 *)(iVar11 + 0x1774a8);
    uVar5 = unnamed_function_14745(param1_01);
    if (0x7fffffee < uVar5) {
code_r0x80189f9d:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar5 < 0xb) {
      uStack_34 = CONCAT13((char)uVar5,(undefined3)uStack_34);
      ppppuVar6 = &pppuStack_3c;
    }
    else {
      ppppuVar6 = (undefined4 ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      uStack_34 = (uVar5 & 0x7ffffff0) + 0x80000010;
      pppuStack_3c = ppppuVar6;
      uStack_38 = uVar5;
    }
    if (uVar5 != 0) {
      memory_copy(0,0,uVar5,param1_01,ppppuVar6);
    }
    *(undefined1 *)(uVar5 + (int)ppppuVar6) = 0;
    param1_00 = pppuStack_3c;
    cVar1 = uStack_28._3_1_;
    uVar15 = (uint)uStack_28._3_1_;
    uVar5 = uStack_30._4_4_;
    if (-1 < (int)uVar15) {
      uVar5 = uVar15;
    }
    uVar17 = (uint)uStack_34._3_1_;
    uVar14 = uStack_38;
    if (-1 < (int)uVar17) {
      uVar14 = uVar17;
    }
    if (uVar14 <= uVar5) {
      if (uVar14 == 0xffffffff) {
code_r0x80189f98:
        unnamed_function_655();
        do {
          halt_trap();
        } while( true );
      }
      puVar4 = (undefined8 *)uStack_30;
      if (-1 < (int)uVar15) {
        puVar4 = &uStack_30;
      }
      uVar15 = uVar5 - uVar14;
      ppppuVar6 = (undefined4 ****)pppuStack_3c;
      if (-1 < (int)uVar17) {
        ppppuVar6 = &pppuStack_3c;
      }
      iVar7 = unnamed_function_14743((int)puVar4 + uVar15,ppppuVar6,uVar14);
      if (iVar7 == 0) {
        if (uVar15 <= uVar5) {
          uVar5 = uVar15;
        }
        if (0x7fffffee < uVar5) goto code_r0x80189f9d;
        if (uVar5 < 0xb) {
          *(char *)((int)param1 + 0xb) = (char)uVar5;
        }
        else {
          iVar11 = export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
          param1[2] = (uVar5 & 0x7ffffff0) + 0x80000010;
          param1[1] = uVar5;
          *param1 = iVar11;
          param1 = (int *)iVar11;
        }
        if (uVar5 != 0) {
          memory_copy(0,0,uVar5,puVar4,param1);
        }
        *(undefined1 *)((int)param1 + uVar5) = 0;
        if ((int)uVar17 < 0) {
          unnamed_function_14769(param1_00);
          cVar1 = uStack_28._3_1_;
        }
        if (cVar1 < '\0') {
          unnamed_function_14769((undefined8 *)uStack_30);
        }
        goto code_r0x80189f76;
      }
    }
    if ((int)uVar17 < 0) {
      unnamed_function_14769(pppuStack_3c);
    }
    iVar11 = iVar11 + 4;
    if (iVar11 == 0) {
      param1[2] = uStack_28;
      *(undefined8 *)param1 = uStack_30;
code_r0x80189f76:
      if (uStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      return;
    }
  } while( true );
}



/* F1382   WASM index 1382  Address 0x80189fa4 */

void unnamed_function_1382(undefined4 *param1)

{
  undefined4 uVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined4 *param1_00;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
  int *piVar14;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined8 uStack_70;
  int iStack_68;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint *puStack_14;
  char *pcStack_10;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  if (cRam001dfa5d == '\0') {
    piVar5 = (int *)export::_Znwm(0x3c);
    *piVar5 = 0x1774b0;
    piVar5[1] = 1;
    piVar5[2] = 0;
    *(undefined1 (*) [16])(piVar5 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar5 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar5 + 0xb) = ZEXT816(0);
    cRam001dfa5d = '\x01';
    piRam001dfaac = piVar5;
    param1[1] = piVar5;
    piVar14 = piVar5 + 3;
    piRam001dfaa8 = piVar14;
    *param1 = piVar14;
    piVar6 = (int *)export::_Znwm(0x68);
    *piVar6 = 0x1774cc;
    piVar6[1] = 0;
    piVar6[2] = 0;
    piVar11 = piVar6 + 4;
    memory_fill(0,0x58,0,piVar11);
    piVar5[1] = piVar5[1] + 1;
    piVar6[1] = piVar6[1] + 1;
    unnamed_function_321(&pcStack_10);
    puStack_14 = (uint *)0x177520;
    uStack_18 = 0x4b2;
    piVar7 = (int *)export::_Znwm(0x3c);
    puVar2 = puStack_14;
    uVar1 = uStack_18;
    *(undefined1 (*) [16])(piVar7 + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar7 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar7 + 3) = ZEXT816(0);
    piVar7[1] = 1;
    piVar7[2] = 0;
    *piVar7 = 0x17470c;
    piVar10 = piVar7 + 3;
    uVar8 = uStack_20;
    piStack_8 = piVar10;
    piStack_4 = piVar7;
    if (*puStack_14 != 0) {
      uVar8 = (**(code **)((ulonglong)*puStack_14 * 4))(uStack_20);
    }
    iVar4 = 0x177500;
    iStack_74 = 0x177500;
    uStack_78 = 0x4b9;
    puStack_80 = (undefined4 *)export::_Znwm(0x18);
    pcVar3 = pcStack_10;
    puStack_80[3] = uStack_1c;
    puStack_80[2] = uVar8;
    puStack_80[1] = piVar7;
    *puStack_80 = piVar10;
    puStack_80[5] = puVar2;
    puStack_80[4] = uVar1;
    uVar12 = puVar2[1];
    if (*pcStack_10 == '\x01') {
      if (pcStack_10[1] == '\0') {
        unnamed_function_1407(puStack_80,pcStack_10 + 2);
      }
    }
    else {
      if (*(int *)(pcStack_10 + 0x14) == *(int *)(pcStack_10 + 0x18)) {
        puVar9 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x10,&puStack_80);
      }
      else {
        puVar9 = (undefined8 *)(*(int *)(pcStack_10 + 0x10) + *(int *)(pcStack_10 + 0x14) * 0x10);
        *puVar9 = CONCAT44(uStack_7c,puStack_80);
        *(undefined4 *)(puVar9 + 1) = uStack_78;
        *(int *)((int)puVar9 + 0xc) = iStack_74;
        if (*(int *)(iStack_74 + 4) != 0) {
          uStack_78 = 0;
          iStack_74 = 0x1743cc;
        }
        puVar9 = puVar9 + 2;
      }
      *(int *)(pcVar3 + 0x14) = (int)puVar9 - *(int *)(pcVar3 + 0x10) >> 4;
      iVar4 = iStack_74;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_80);
    }
    puVar13 = (uint *)0x1743cc;
    if (uVar12 == 0) {
      puVar13 = puVar2;
    }
    if (puVar13[1] != 0) {
      (**(code **)((ulonglong)puVar13[1] * 4))(uVar8);
    }
    piVar7[1] = piVar7[1] + 1;
    iVar4 = 0x177510;
    iStack_84 = 0x177510;
    uStack_88 = 0x4ba;
    param1_00 = (undefined4 *)export::_Znwm(8);
    param1_00[1] = piVar7;
    *param1_00 = piVar10;
    puStack_90 = param1_00;
    if (*pcStack_10 == '\x01') {
      if (pcStack_10[1] == '\x01') {
        if (pcStack_10[0xf] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_70,*(undefined4 *)(pcStack_10 + 4),*(undefined4 *)(pcStack_10 + 8));
        }
        else {
          iStack_68 = *(int *)(pcStack_10 + 0xc);
          uStack_70 = *(undefined8 *)(pcStack_10 + 4);
        }
        unnamed_function_275(param1_00,&uStack_70);
        if (iStack_68 < 0) {
          unnamed_function_14769((undefined4)uStack_70);
        }
      }
    }
    else {
      if (*(int *)(pcStack_10 + 0x20) == *(int *)(pcStack_10 + 0x24)) {
        puVar9 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x1c,&puStack_90);
      }
      else {
        puVar9 = (undefined8 *)(*(int *)(pcStack_10 + 0x1c) + *(int *)(pcStack_10 + 0x20) * 0x10);
        *(undefined4 *)((int)puVar9 + 0xc) = 0x177510;
        *puVar9 = CONCAT44(uStack_8c,param1_00);
        *(undefined4 *)(puVar9 + 1) = 0x4ba;
        iStack_84 = 0x1743cc;
        uStack_88 = 0;
        puVar9 = puVar9 + 2;
      }
      *(int *)(pcStack_10 + 0x20) = (int)puVar9 - *(int *)(pcStack_10 + 0x1c) >> 4;
      iVar4 = iStack_84;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_90);
    }
    piVar5[1] = piVar5[1] + 1;
    piVar6[1] = piVar6[1] + 2;
    iStack_24 = 0x177568;
    uStack_28 = 0x4b3;
    puStack_30 = (undefined4 *)export::_Znwm(0x18);
    piVar7 = piStack_8;
    puStack_30[5] = piVar6;
    puStack_30[4] = piVar11;
    puStack_30[3] = piVar5;
    puStack_30[2] = piVar14;
    puStack_30[1] = piVar6;
    *puStack_30 = piVar11;
    if ((char)*piStack_8 == '\x01') {
      if (*(char *)((int)piStack_8 + 1) == '\0') {
        unnamed_function_1385(&puStack_30,piStack_8 + 1);
      }
    }
    else {
      if (piStack_8[7] == piStack_8[8]) {
        puVar9 = (undefined8 *)unnamed_function_180(piStack_8 + 6,&puStack_30);
      }
      else {
        puVar9 = (undefined8 *)(piStack_8[6] + piStack_8[7] * 0x10);
        *puVar9 = CONCAT44(uStack_2c,puStack_30);
        *(undefined4 *)(puVar9 + 1) = uStack_28;
        *(int *)((int)puVar9 + 0xc) = iStack_24;
        if (*(int *)(iStack_24 + 4) != 0) {
          uStack_28 = 0;
          iStack_24 = 0x1743cc;
        }
        puVar9 = puVar9 + 2;
      }
      piVar7[7] = (int)puVar9 - piVar7[6] >> 4;
    }
    piVar5[1] = piVar5[1] + 1;
    piVar6[1] = piVar6[1] + 2;
    iStack_34 = 0x177578;
    uStack_38 = 0x4b4;
    puStack_40 = (undefined4 *)export::_Znwm(0x18);
    piVar7 = piStack_8;
    puStack_40[5] = piVar6;
    puStack_40[4] = piVar11;
    puStack_40[3] = piVar5;
    puStack_40[2] = piVar14;
    puStack_40[1] = piVar6;
    *puStack_40 = piVar11;
    if ((char)*piStack_8 == '\x01') {
      if (*(char *)((int)piStack_8 + 1) == '\x01') {
        *(undefined1 *)piVar11 = 1;
        unnamed_function_1387(puStack_40 + 2);
      }
    }
    else {
      if (piStack_8[10] == piStack_8[0xb]) {
        puVar9 = (undefined8 *)unnamed_function_180(piStack_8 + 9,&puStack_40);
      }
      else {
        puVar9 = (undefined8 *)(piStack_8[9] + piStack_8[10] * 0x10);
        *puVar9 = CONCAT44(uStack_3c,puStack_40);
        *(undefined4 *)(puVar9 + 1) = uStack_38;
        *(int *)((int)puVar9 + 0xc) = iStack_34;
        if (*(int *)(iStack_34 + 4) != 0) {
          uStack_38 = 0;
          iStack_34 = 0x1743cc;
        }
        puVar9 = puVar9 + 2;
      }
      piVar7[10] = (int)puVar9 - piVar7[9] >> 4;
    }
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(puStack_40);
    }
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(puStack_30);
    }
    piVar7 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (puStack_14[1] != 0) {
      (**(code **)((ulonglong)puStack_14[1] * 4))(uStack_20);
    }
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piStack_c[2];
      if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    unnamed_function_177(&piStack_8);
    piVar5[1] = piVar5[1] + 1;
    piVar6[1] = piVar6[1] + 2;
    iStack_44 = 0x177588;
    uStack_48 = 0x4b5;
    piVar10 = (int *)export::_Znwm(0x18);
    piVar7 = piStack_8;
    piVar10[5] = (int)piVar6;
    piVar10[4] = (int)piVar11;
    piVar10[3] = (int)piVar5;
    piVar10[2] = (int)piVar14;
    piVar10[1] = (int)piVar6;
    *piVar10 = (int)piVar11;
    piStack_50 = piVar10;
    if ((char)*piStack_8 == '\x01') {
      if (*(char *)((int)piStack_8 + 1) == '\0') {
        unnamed_function_241(piVar6 + 0x10,piStack_8 + 2);
        *(undefined1 *)(*piVar10 + 1) = 1;
        unnamed_function_1387(piVar10 + 2);
      }
    }
    else {
      if (piStack_8[0x10] == piStack_8[0x11]) {
        puVar9 = (undefined8 *)unnamed_function_180(piStack_8 + 0xf,&piStack_50);
      }
      else {
        puVar9 = (undefined8 *)(piStack_8[0xf] + piStack_8[0x10] * 0x10);
        *puVar9 = CONCAT44(uStack_4c,piVar10);
        *(undefined4 *)(puVar9 + 1) = uStack_48;
        *(int *)((int)puVar9 + 0xc) = iStack_44;
        if (*(int *)(iStack_44 + 4) != 0) {
          uStack_48 = 0;
          iStack_44 = 0x1743cc;
        }
        puVar9 = puVar9 + 2;
      }
      piVar7[0x10] = (int)puVar9 - piVar7[0xf] >> 4;
    }
    piVar5[1] = piVar5[1] + 1;
    piVar6[1] = piVar6[1] + 2;
    iVar4 = 0x177598;
    iStack_54 = 0x177598;
    uStack_58 = 0x4b6;
    puStack_60 = (undefined4 *)export::_Znwm(0x18);
    piVar7 = piStack_8;
    puStack_60[5] = piVar6;
    puStack_60[4] = piVar11;
    puStack_60[3] = piVar5;
    puStack_60[2] = piVar14;
    puStack_60[1] = piVar6;
    *puStack_60 = piVar11;
    if ((char)*piStack_8 == '\x01') {
      if (*(char *)((int)piStack_8 + 1) == '\x01') {
        *(undefined1 *)((int)piVar6 + 0x11) = 1;
        unnamed_function_1387(puStack_60 + 2);
      }
    }
    else {
      if (piStack_8[0x13] == piStack_8[0x14]) {
        puVar9 = (undefined8 *)unnamed_function_180(piStack_8 + 0x12,&puStack_60);
      }
      else {
        puVar9 = (undefined8 *)(piStack_8[0x12] + piStack_8[0x13] * 0x10);
        *(undefined4 *)((int)puVar9 + 0xc) = 0x177598;
        *puVar9 = CONCAT44(uStack_5c,puStack_60);
        *(undefined4 *)(puVar9 + 1) = 0x4b6;
        iStack_54 = 0x1743cc;
        uStack_58 = 0;
        puVar9 = puVar9 + 2;
      }
      piVar7[0x13] = (int)puVar9 - piVar7[0x12] >> 4;
      iVar4 = iStack_54;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_60);
    }
    if (*(uint *)(iStack_44 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(piStack_50);
    }
    piVar7 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    iVar4 = piVar6[1];
    piVar6[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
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
    iVar4 = piVar6[1];
    piVar6[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  else {
    *param1 = piRam001dfaa8;
    piVar5 = piRam001dfaac;
    param1[1] = piRam001dfaac;
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
  }
  return;
}



/* F1383   WASM index 1383  Address 0x8018aa9b */

undefined4 unnamed_function_1383(int *param1,int *param2)

{
  undefined4 uVar1;
  int iVar2;
  int param2_00;
  int iVar3;
  int iStack_8;
  int *piStack_4;
  
  uVar1 = 1;
  if (*param2 != 0) {
    param2_00 = *param1;
    iVar2 = unnamed_function_169(*param2,param2_00);
    if (iVar2 != 0) {
      unnamed_function_2084(&iStack_8,param2_00);
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar3 = piStack_4[2];
        if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if (iStack_8 == 0) {
        uVar1 = (**(code **)((ulonglong)*(uint *)(param2_00 + 0x14) * 4))
                          (param2_00 + 0xc,*(undefined4 *)(iVar2 + 0x14));
      }
    }
  }
  return uVar1;
}



/* F1384   WASM index 1384  Address 0x8018ab4f */

void unnamed_function_1384(undefined4 param1,undefined4 param2,char *param3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined4 param8;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  int param2_00;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 *puStack_8;
  int iStack_4;
  
  unnamed_function_2086(&uStack_28);
  param8 = 0x13a44e;
  if (*param3 == '\0') {
    param8 = 0x13a454;
  }
  uVar3 = 0x11;
  if (*param3 == '\0') {
    uVar3 = 0xb;
  }
  param2_00 = (uStack_20 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_20._3_1_;
  if (bVar1) {
    param2_00 = 10;
  }
  iVar5 = uStack_28._4_4_;
  if (bVar1) {
    iVar5 = (int)uStack_20._3_1_;
  }
  if ((uint)(param2_00 - iVar5) < uVar3) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_28,param2_00,(uVar3 + iVar5) - param2_00,iVar5,iVar5,0,uVar3,param8);
  }
  else {
    puVar4 = (undefined8 *)uStack_28;
    if (bVar1) {
      puVar4 = &uStack_28;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param8,iVar5 + (int)puVar4);
    }
    iVar5 = uVar3 + iVar5;
    if ((int)uStack_20 < 0) {
      uStack_28 = CONCAT44(iVar5,(undefined8 *)uStack_28);
    }
    else {
      uStack_20 = CONCAT13((char)iVar5,(undefined3)uStack_20) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar4) = 0;
  }
  uVar3 = uStack_20;
  uStack_10 = uStack_20;
  uStack_18 = uStack_28;
  uVar2 = uStack_18;
  uStack_20 = 0;
  uStack_18._4_4_ = (int)((ulonglong)uStack_28 >> 0x20);
  uStack_10._3_1_ = (char)(uVar3 >> 0x18);
  puStack_8 = (undefined8 *)uStack_28;
  iStack_4 = uStack_18._4_4_;
  if (-1 < uStack_10._3_1_) {
    puStack_8 = &uStack_18;
    iStack_4 = (int)uStack_10._3_1_;
  }
  uStack_28 = 0;
  uStack_30 = CONCAT44(iStack_4,puStack_8);
  uStack_18 = uVar2;
  uStack_10 = uVar3;
  unnamed_function_1608(param1,&uStack_30);
  if ((int)uStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  if ((int)uStack_20 < 0) {
    unnamed_function_14769((undefined8 *)uStack_28);
  }
  return;
}



/* F1385   WASM index 1385  Address 0x8018acc1 */

void unnamed_function_1385(undefined4 *param1,undefined4 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  piVar3 = (int *)*param1;
  uStack_8 = 0;
  uStack_10 = 0;
  if ((undefined8 *)*param2 == (undefined8 *)0x0) {
    uStack_18 = 0;
    _auStack_28 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
  }
  else {
    uStack_48 = *(undefined8 *)*param2;
    uStack_40 = uStack_48;
    unnamed_function_7018(auStack_38,&uStack_48,&uStack_10);
  }
  unnamed_function_240(*piVar3 + 8,auStack_38);
  piVar2 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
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
  uVar1 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  iVar4 = uStack_10._4_4_;
  if (-1 < uStack_8._3_1_) {
    iVar4 = (int)uStack_8._3_1_;
  }
  if (iVar4 != 0) {
    uStack_18 = 0;
    _auStack_28 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
    unnamed_function_240(*piVar3 + 8,auStack_38);
    piVar2 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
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
    uVar1 = auStack_28._4_4_;
    if (((int *)auStack_28._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  *(undefined1 *)*piVar3 = 1;
  unnamed_function_1387(piVar3 + 2);
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F1386   WASM index 1386  Address 0x8018afef */

void unnamed_function_1386(undefined4 *param1,undefined4 param2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param1;
  *(undefined1 *)*puVar1 = 1;
  unnamed_function_1387(puVar1 + 2);
  return;
}



/* F1387   WASM index 1387  Address 0x8018b00a */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_1387(int param1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 *******pppppppuVar7;
  int ******ppppppiVar8;
  int *****pppppiVar9;
  int ******ppppppiVar10;
  uint uVar11;
  char *pcVar12;
  int *piVar13;
  undefined4 *puVar14;
  int ******param3;
  int ******ppppppiVar15;
  undefined8 *puVar16;
  int *******param1_00;
  int ******ppppppiVar17;
  int ******ppppppiVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined4 *******pppppppuVar21;
  int *****pppppiVar22;
  int ****ppppiVar23;
  int *****pppppiVar24;
  undefined8 *puVar25;
  int *****pppppiVar26;
  int *****pppppiVar27;
  int *****pppppiVar28;
  int ******param1_01;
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
  int *piStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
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
  int ******ppppppiStack_7c;
  int *****pppppiStack_78;
  int ******ppppppiStack_74;
  int *****pppppiStack_70;
  undefined4 *******pppppppuStack_6c;
  undefined8 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *******pppppppuStack_50;
  undefined8 *puStack_4c;
  byte bStack_45;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int ******ppppppiStack_1c;
  undefined1 uStack_18;
  int ******ppppppiStack_14;
  int *******pppppppiStack_10;
  undefined8 *puStack_c;
  undefined4 uStack_8;
  
  pcVar12 = *(char **)(param1 + 8);
  if ((*pcVar12 == '\x01') && (pcVar12[1] == '\x01')) {
    if (pcVar12[8] == '\x05') {
      uStack_20 = 7;
      uStack_24 = 0x135b91;
      uStack_c8 = 0x700135b91;
      uVar3 = unnamed_function_7014(pcVar12 + 8,&uStack_c8);
      iVar4 = unnamed_function_7010(uVar3);
      if (iVar4 != 0) {
        piVar5 = (int *)export::_Znwm(0x20);
        *piVar5 = 0x177538;
        piVar5[1] = 0;
        piVar5[2] = 0;
        *(undefined1 (*) [16])(piVar5 + 3) = ZEXT816(0);
        piVar5[7] = 0x3f800000;
        uStack_30 = 7;
        uStack_34 = 0x135b91;
        uStack_d8 = 0x700135b91;
        piVar13 = piVar5 + 3;
        pcVar6 = (char *)unnamed_function_7014(pcVar12 + 8,&uStack_d8);
        puVar14 = (undefined4 *)0x1c0b84;
        if (*pcVar6 == '\x05') {
          puVar14 = *(undefined4 **)(pcVar6 + 0x20);
        }
        if (puVar14[1] != 0) {
          pcVar12 = pcVar12 + 0x30;
          param3 = (int ******)*puVar14;
          ppppppiVar15 = param3 + puVar14[1] * 0xe;
          do {
            ppppppiVar18 = param3 + 4;
            iVar4 = unnamed_function_7010(ppppppiVar18);
            if (iVar4 != 0) {
              uStack_38 = 4;
              uStack_3c = 0x133f60;
              uStack_e0 = 0x400133f60;
              uVar3 = unnamed_function_7014(ppppppiVar18,&uStack_e0);
              iVar4 = unnamed_function_7010(uVar3);
              if (iVar4 != 0) {
                uStack_40 = 5;
                uStack_44 = 0x134f1c;
                uStack_e8 = 0x500134f1c;
                uVar3 = unnamed_function_7014(ppppppiVar18,&uStack_e8);
                iVar4 = unnamed_function_7010(uVar3);
                if (iVar4 != 0) {
                  uStack_54 = 5;
                  uStack_58 = 0x138aa5;
                  uStack_f0 = 0x500138aa5;
                  uVar3 = unnamed_function_7014(ppppppiVar18,&uStack_f0);
                  iVar4 = unnamed_function_7010(uVar3);
                  if (iVar4 == 0) {
                    pppppppuStack_50 = (undefined4 *******)((uint)pppppppuStack_50 & 0xffffff00);
                    bStack_45 = 0;
                    puVar16 = (undefined8 *)0x0;
                  }
                  else {
                    uStack_5c = 5;
                    uStack_60 = 0x138aa5;
                    uStack_f8 = 0x500138aa5;
                    uVar3 = unnamed_function_7014(ppppppiVar18,&uStack_f8);
                    unnamed_function_1403(&pppppppuStack_50,uVar3);
                    puVar16 = (undefined8 *)(uint)bStack_45;
                  }
                  pppppppuVar21 = pppppppuStack_50;
                  puVar19 = puStack_4c;
                  if (-1 < (char)puVar16) {
                    pppppppuVar21 = &pppppppuStack_50;
                    puVar19 = puVar16;
                  }
                  iVar4 = unnamed_function_14742(pppppppuVar21,0x7c,puVar19);
                  puVar16 = puVar19;
                  if ((undefined8 *)(iVar4 - (int)pppppppuVar21) <= puVar19) {
                    puVar16 = (undefined8 *)(iVar4 - (int)pppppppuVar21);
                  }
                  if (iVar4 == 0) {
                    puVar16 = puVar19;
                  }
                  if ((undefined8 *)0x7fffffee < puVar16) {
                    unnamed_function_209();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  if (puVar16 < (undefined8 *)0xb) {
                    uStack_64 = CONCAT13((char)puVar16,(undefined3)uStack_64);
                    pppppppuVar7 = &pppppppuStack_6c;
                  }
                  else {
                    pppppppuVar7 = (undefined4 *******)
                                   export::_Znwm(((uint)puVar16 & 0x7ffffff0) + 0x10);
                    uStack_64 = ((uint)puVar16 & 0x7ffffff0) + 0x80000010;
                    pppppppuStack_6c = pppppppuVar7;
                    puStack_68 = puVar16;
                  }
                  if (puVar16 != (undefined8 *)0x0) {
                    memory_copy(0,0,puVar16,pppppppuVar21,pppppppuVar7);
                  }
                  *(undefined1 *)((int)puVar16 + (int)pppppppuVar7) = 0;
                  iVar4 = unnamed_function_7010(pcVar12);
                  if (iVar4 == 0) {
code_r0x8018b3e6:
                    uStack_80 = 4;
                    uStack_84 = 0x133f60;
                    uStack_110 = 0x400133f60;
                    uVar3 = unnamed_function_7014(ppppppiVar18,&uStack_110);
                    iVar4 = unnamed_function_7011(uVar3);
                    if (iVar4 == 0) {
                      uStack_88 = 5;
                      uStack_8c = 0x134f1c;
                      uStack_118 = 0x500134f1c;
                      uVar3 = unnamed_function_7014(ppppppiVar18,&uStack_118);
                      iVar4 = unnamed_function_7011(uVar3);
                      if (iVar4 == 0) goto code_r0x8018bb83;
                    }
                    ppppppiVar8 = (int ******)export::_Znwm(0x68);
                    *(undefined1 (*) [16])(ppppppiVar8 + 5) = ZEXT816(0);
                    *ppppppiVar8 = (int *****)0x177554;
                    *(undefined1 (*) [16])(ppppppiVar8 + 1) = ZEXT816(0);
                    ppppppiVar8[9] = (int *****)0x0;
                    ppppppiVar8[10] = (int *****)0x3f800000;
                    *(undefined1 (*) [16])(ppppppiVar8 + 0xb) = ZEXT816(0);
                    ppppppiVar8[0xf] = (int *****)0x3f800000;
                    *(undefined1 (*) [16])(ppppppiVar8 + 0x10) = ZEXT816(0);
                    ppppppiVar8[0x14] = (int *****)0x3f800000;
                    *(undefined1 (*) [16])(ppppppiVar8 + 0x15) = ZEXT816(0);
                    ppppppiVar8[0x19] = (int *****)0x3f800000;
                    uStack_94 = 0x134f1c;
                    uStack_90 = 5;
                    uStack_120 = 0x500134f1c;
                    uVar3 = unnamed_function_7014(ppppppiVar18,&uStack_120);
                    iVar4 = unnamed_function_7011(uVar3);
                    if (iVar4 != 0) {
                      uStack_98 = 5;
                      uStack_9c = 0x134f1c;
                      uVar2 = 0;
                      do {
                        uStack_128 = CONCAT44(uStack_98,uStack_9c);
                        uVar3 = unnamed_function_7014(ppppppiVar18,&uStack_128);
                        uVar3 = unnamed_function_7012(uVar3,uVar2);
                        unnamed_function_1403(&pppppppiStack_10,uVar3);
                        ppppppiStack_1c = ppppppiVar8 + 0xb;
                        unnamed_function_228
                                  (&uStack_a8,&ppppppiStack_1c,&pppppppiStack_10,&pppppppiStack_10);
                        unnamed_function_1380(&uStack_a8,&pppppppiStack_10);
                        pppppiVar24 = (int *****)0x0;
                        pppppiVar26 = (int *****)(int)uStack_a0._3_1_;
                        puVar16 = (undefined8 *)uStack_a8;
                        if (-1 < (int)pppppiVar26) {
                          puVar16 = &uStack_a8;
                        }
                        pppppiVar22 = uStack_a8._4_4_;
                        if (-1 < (int)pppppiVar26) {
                          pppppiVar22 = pppppiVar26;
                        }
                        ppppppiStack_14 = ppppppiVar8 + 0x10;
                        pppppiVar9 = (int *****)
                                     export::_ZNSt3__213__hash_memoryEPKvm(puVar16,pppppiVar22);
                        ppppppiVar17 = ppppppiStack_14;
                        pppppiVar26 = ppppppiStack_14[1];
                        if (pppppiVar26 != (int *****)0x0) {
                          pppppiVar24 = (int *****)((int)pppppiVar26 - 1U & (uint)pppppiVar9);
                          uVar11 = popcnt(pppppiVar26);
                          if ((1 < uVar11) && (pppppiVar24 = pppppiVar9, pppppiVar26 <= pppppiVar9))
                          {
                            pppppiVar24 = (int *****)((uint)pppppiVar9 % (uint)pppppiVar26);
                          }
                          if (((*ppppppiStack_14)[(int)pppppiVar24] != (int ****)0x0) &&
                             (ppppppiVar10 = (int ******)*(*ppppppiStack_14)[(int)pppppiVar24],
                             ppppppiVar10 != (int ******)0x0)) {
                            do {
                              pppppiVar27 = ppppppiVar10[1];
                              if (pppppiVar9 == pppppiVar27) {
                                pppppiVar28 = (int *****)(int)*(char *)((int)ppppppiVar10 + 0x13);
                                pppppiVar27 = ppppppiVar10[3];
                                if (-1 < (int)pppppiVar28) {
                                  pppppiVar27 = pppppiVar28;
                                }
                                if (pppppiVar27 == pppppiVar22) {
                                  param1_01 = (int ******)ppppppiVar10[2];
                                  if (-1 < (int)pppppiVar28) {
                                    param1_01 = ppppppiVar10 + 2;
                                  }
                                  iVar4 = unnamed_function_14743(param1_01,puVar16,pppppiVar22);
                                  if (iVar4 == 0) {
                                    uStack_18 = 0;
                                    goto code_r0x8018b88e;
                                  }
                                }
                              }
                              else {
                                if (uVar11 < 2) {
                                  pppppiVar27 = (int *****)
                                                ((uint)pppppiVar27 & (int)pppppiVar26 - 1U);
                                }
                                else if (pppppiVar26 <= pppppiVar27) {
                                  pppppiVar27 = (int *****)((uint)pppppiVar27 % (uint)pppppiVar26);
                                }
                                if (pppppiVar24 != pppppiVar27) break;
                              }
                              ppppppiVar10 = (int ******)*ppppppiVar10;
                            } while (ppppppiVar10 != (int ******)0x0);
                          }
                        }
                        ppppppiVar10 = (int ******)export::_Znwm(0x14);
                        pppppiVar22 = uStack_a0;
                        *(undefined8 *)(ppppppiVar10 + 2) = uStack_a8;
                        uStack_a0 = (int *****)0x0;
                        ppppppiVar10[4] = pppppiVar22;
                        uStack_a8 = 0;
                        ppppppiVar10[1] = pppppiVar9;
                        *ppppppiVar10 = (int *****)0x0;
                        if ((float)ppppppiVar17[4] * (float)pppppiVar26 <
                            (float)((int)ppppppiVar17[3] + 1)) {
                          pppppiVar24 = (int *****)
                                        ((uint)(((uint)pppppiVar26 & (int)pppppiVar26 - 1U) != 0 ||
                                               pppppiVar26 < (int *****)0x3) | (int)pppppiVar26 << 1
                                        );
                          pppppiVar26 = (int *****)
                                        (int)CEIL((float)((int)ppppppiVar17[3] + 1) /
                                                  (float)ppppppiVar17[4]);
                          if (pppppiVar24 <= pppppiVar26) {
                            pppppiVar24 = pppppiVar26;
                          }
                          if (pppppiVar24 == (int *****)0x1) {
                            pppppiVar24 = (int *****)0x2;
                          }
                          else if (((uint)pppppiVar24 & (int)pppppiVar24 - 1U) != 0) {
                            pppppiVar24 = (int *****)export::_ZNSt3__212__next_primeEm(pppppiVar24);
                          }
                          pppppiVar26 = ppppppiVar17[1];
                          if (pppppiVar26 < pppppiVar24) {
code_r0x8018b7b5:
                            unnamed_function_207(ppppppiVar17,pppppiVar24);
                          }
                          else if (pppppiVar24 < pppppiVar26) {
                            pppppiVar22 = (int *****)
                                          (int)CEIL((float)ppppppiVar17[3] / (float)ppppppiVar17[4])
                            ;
                            if ((pppppiVar26 < (int *****)0x3) ||
                               (uVar11 = popcnt(pppppiVar26), 1 < uVar11)) {
                              pppppiVar22 = (int *****)
                                            export::_ZNSt3__212__next_primeEm(pppppiVar22);
                            }
                            else {
                              iVar4 = clz((int)pppppiVar22 + -1);
                              if ((int *****)0x1 < pppppiVar22) {
                                pppppiVar22 = (int *****)(1 << (0x20U - iVar4 & 0x1f));
                              }
                            }
                            if (pppppiVar24 <= pppppiVar22) {
                              pppppiVar24 = pppppiVar22;
                            }
                            if (pppppiVar24 < pppppiVar26) goto code_r0x8018b7b5;
                          }
                          pppppiVar26 = ppppppiVar17[1];
                          if (((uint)pppppiVar26 & (int)pppppiVar26 - 1U) == 0) {
                            pppppiVar24 = (int *****)((uint)pppppiVar9 & (int)pppppiVar26 - 1U);
                          }
                          else {
                            pppppiVar24 = pppppiVar9;
                            if (pppppiVar26 <= pppppiVar9) {
                              pppppiVar24 = (int *****)((uint)pppppiVar9 % (uint)pppppiVar26);
                            }
                          }
                        }
                        pppppiVar22 = *ppppppiVar17;
                        pppppiVar24 = pppppiVar22 + (int)pppppiVar24;
                        ppppiVar23 = *pppppiVar24;
                        if (ppppiVar23 == (int ****)0x0) {
                          *ppppppiVar10 = ppppppiVar17[2];
                          ppppppiVar17[2] = (int *****)ppppppiVar10;
                          *pppppiVar24 = (int ****)(ppppppiVar17 + 2);
                          if (*ppppppiVar10 != (int *****)0x0) {
                            pppppiVar24 = (int *****)(*ppppppiVar10)[1];
                            if (((uint)pppppiVar26 & (int)pppppiVar26 - 1U) == 0) {
                              pppppiVar24 = (int *****)((int)pppppiVar26 - 1U & (uint)pppppiVar24);
                            }
                            else if (pppppiVar26 <= pppppiVar24) {
                              pppppiVar24 = (int *****)((uint)pppppiVar24 % (uint)pppppiVar26);
                            }
                            pppppiVar22[(int)pppppiVar24] = (int ****)ppppppiVar10;
                          }
                        }
                        else {
                          *ppppppiVar10 = (int *****)*ppppiVar23;
                          *ppppiVar23 = (int ***)ppppppiVar10;
                        }
                        ppppppiVar17[3] = (int *****)((int)ppppppiVar17[3] + 1);
                        uStack_18 = 1;
code_r0x8018b88e:
                        ppppppiStack_1c = ppppppiVar10;
                        if ((int)uStack_a0 < 0) {
                          unnamed_function_14769((undefined8 *)uStack_a8);
                        }
                        if ((int)uStack_8 < 0) {
                          unnamed_function_14769(pppppppiStack_10);
                        }
                        uStack_130 = CONCAT44(uStack_90,uStack_94);
                        uVar3 = unnamed_function_7014(ppppppiVar18,&uStack_130);
                        uVar11 = unnamed_function_7011(uVar3);
                        uVar2 = uVar2 + 1;
                      } while (uVar2 < uVar11);
                    }
                    ppppppiVar17 = ppppppiVar8 + 3;
                    uStack_ac = 4;
                    uStack_b0 = 0x133f60;
                    uStack_138 = 0x400133f60;
                    uVar3 = unnamed_function_7014(ppppppiVar18,&uStack_138);
                    iVar4 = unnamed_function_7011(uVar3);
                    if (iVar4 != 0) {
                      uStack_b4 = 4;
                      uStack_b8 = 0x133f60;
                      uVar2 = 0;
                      do {
                        uStack_140 = CONCAT44(uStack_b4,uStack_b8);
                        uVar3 = unnamed_function_7014(ppppppiVar18,&uStack_140);
                        uVar3 = unnamed_function_7012(uVar3,uVar2);
                        unnamed_function_1403(&uStack_a8,uVar3);
                        ppppppiStack_1c = (int ******)(ppppppiVar8[3] + (int)ppppppiVar8[4] * 3);
                        pppppppiStack_10 = &ppppppiStack_1c;
                        puStack_c = &uStack_a8;
                        uStack_8 = ppppppiVar17;
                        if (ppppppiVar8[4] == ppppppiVar8[5]) {
                          unnamed_function_174(&pppppppiStack_10);
                        }
                        else {
                          if ((int)uStack_a0 < 0) {
                            export::
                            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                      (ppppppiStack_1c,(undefined8 *)uStack_a8,uStack_a8._4_4_);
                          }
                          else {
                            ppppppiStack_1c[2] = uStack_a0;
                            *(undefined8 *)ppppppiStack_1c = uStack_a8;
                          }
                          ppppppiStack_1c = ppppppiStack_1c + 3;
                        }
                        ppppppiVar8[4] =
                             (int *****)(((int)ppppppiStack_1c - (int)ppppppiVar8[3]) / 0xc);
                        ppppppiStack_1c = ppppppiVar8 + 6;
                        unnamed_function_228
                                  (&pppppppiStack_10,&ppppppiStack_1c,&uStack_a8,&uStack_a8);
                        if ((int)uStack_a0 < 0) {
                          unnamed_function_14769((undefined8 *)uStack_a8);
                        }
                        uStack_ac = 4;
                        uStack_b0 = 0x133f60;
                        uStack_148 = 0x400133f60;
                        uVar3 = unnamed_function_7014(ppppppiVar18,&uStack_148);
                        uVar11 = unnamed_function_7011(uVar3);
                        uVar2 = uVar2 + 1;
                      } while (uVar2 < uVar11);
                    }
                    uStack_a8 = CONCAT44(uStack_a8._4_4_,piVar13);
                    ppppppiStack_1c = param3;
                    unnamed_function_176(&pppppppiStack_10,&uStack_a8,param3,&ppppppiStack_1c);
                    ppppppiVar8[1] = (int *****)((int)ppppppiVar8[1] + 1);
                    pppppppiStack_10[5] = ppppppiVar17;
                    ppppppiVar18 = pppppppiStack_10[6];
                    pppppppiStack_10[6] = ppppppiVar8;
                    if ((ppppppiVar18 != (int ******)0x0) &&
                       (pppppiVar24 = ppppppiVar18[1],
                       ppppppiVar18[1] = (int *****)((int)pppppiVar24 + -1),
                       pppppiVar24 == (int *****)0x0)) {
                      (**(code **)(ZEXT48((*ppppppiVar18)[2]) * 4))(ppppppiVar18);
                      pppppiVar24 = ppppppiVar18[2];
                      if ((pppppiVar24 == (int *****)0x0) ||
                         (ppppppiVar18[2] = (int *****)((int)pppppiVar24 + -1),
                         pppppiVar24 == (int *****)0x0)) {
                        (**(code **)(ZEXT48((*ppppppiVar18)[4]) * 4))(ppppppiVar18);
                      }
                    }
                    pppppiVar24 = ppppppiVar8[1];
                    ppppppiVar8[1] = (int *****)((int)pppppiVar24 + -1);
                    if (pppppiVar24 == (int *****)0x0) {
                      (**(code **)(ZEXT48((*ppppppiVar8)[2]) * 4))(ppppppiVar8);
                      pppppiVar24 = ppppppiVar8[2];
                      if ((pppppiVar24 == (int *****)0x0) ||
                         (ppppppiVar8[2] = (int *****)((int)pppppiVar24 + -1),
                         pppppiVar24 == (int *****)0x0)) {
                        (**(code **)(ZEXT48((*ppppppiVar8)[4]) * 4))(ppppppiVar8);
                      }
                    }
                  }
                  else {
                    puVar19 = (undefined8 *)(int)uStack_64._3_1_;
                    puVar16 = puStack_68;
                    if (-1 < (int)puVar19) {
                      puVar16 = puVar19;
                    }
                    if (puVar16 == (undefined8 *)0x0) goto code_r0x8018b3e6;
                    pppppiVar24 = (int *****)(int)*(char *)((int)param3 + 0xb);
                    pppppiStack_70 = param3[1];
                    if (-1 < (int)pppppiVar24) {
                      pppppiStack_70 = pppppiVar24;
                    }
                    ppppppiStack_74 = (int ******)*param3;
                    if (-1 < (int)pppppiVar24) {
                      ppppppiStack_74 = param3;
                    }
                    uStack_100 = CONCAT44(pppppiStack_70,ppppppiStack_74);
                    iVar4 = unnamed_function_7015(pcVar12,&uStack_100);
                    if (iVar4 == 0) goto code_r0x8018b3e6;
                    pppppiVar24 = (int *****)(int)*(char *)((int)param3 + 0xb);
                    pppppiStack_78 = param3[1];
                    if (-1 < (int)pppppiVar24) {
                      pppppiStack_78 = pppppiVar24;
                    }
                    ppppppiStack_7c = (int ******)*param3;
                    if (-1 < (int)pppppiVar24) {
                      ppppppiStack_7c = param3;
                    }
                    uStack_108 = CONCAT44(pppppiStack_78,ppppppiStack_7c);
                    uVar3 = unnamed_function_7014(pcVar12,&uStack_108);
                    unnamed_function_1403(&pppppppiStack_10,uVar3);
                    bVar1 = true;
                    puVar25 = (undefined8 *)(int)uStack_8._3_1_;
                    puVar20 = puStack_c;
                    if (-1 < (int)puVar25) {
                      puVar20 = puVar25;
                    }
                    if (puVar16 == puVar20) {
                      param1_00 = pppppppiStack_10;
                      if (-1 < (int)puVar25) {
                        param1_00 = (int *******)&pppppppiStack_10;
                      }
                      pppppppuVar21 = pppppppuStack_6c;
                      if (-1 < (int)puVar19) {
                        pppppppuVar21 = &pppppppuStack_6c;
                      }
                      iVar4 = unnamed_function_14743(param1_00,pppppppuVar21,puVar16);
                      bVar1 = iVar4 != 0;
                    }
                    if ((int)puVar25 < 0) {
                      unnamed_function_14769(pppppppiStack_10);
                    }
                    if (!bVar1) goto code_r0x8018b3e6;
                  }
code_r0x8018bb83:
                  if (uStack_64 < 0) {
                    unnamed_function_14769(pppppppuStack_6c);
                  }
                  if ((char)bStack_45 < '\0') {
                    unnamed_function_14769(pppppppuStack_50);
                  }
                }
              }
            }
            param3 = param3 + 0xe;
          } while (param3 != ppppppiVar15);
        }
        piVar5[1] = piVar5[1] + 1;
        uStack_150 = CONCAT44(piVar5,piVar13);
        piStack_c0 = piVar13;
        piStack_bc = piVar5;
        unnamed_function_258(param1,&uStack_150);
        iVar4 = piVar5[1];
        piVar5[1] = iVar4 + -1;
        if (iVar4 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar4 = piVar5[2];
        if ((iVar4 != 0) && (piVar5[2] = iVar4 + -1, iVar4 != 0)) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        return;
      }
    }
    uStack_d0 = 0;
    uStack_2c = 0;
    unnamed_function_258(param1,&uStack_d0);
  }
  return;
}



/* F1388   WASM index 1388  Address 0x8018bc4b */

void unnamed_function_1388(int *param1,undefined4 param2)

{
  int *piVar1;
  
  piVar1 = (int *)*param1;
  unnamed_function_241(*piVar1 + 0x30,param2);
  *(undefined1 *)(*piVar1 + 1) = 1;
  unnamed_function_1387(piVar1 + 2);
  return;
}



/* F1389   WASM index 1389  Address 0x8018bc72 */

void unnamed_function_1389(int *param1,undefined4 param2)

{
  int *piVar1;
  
  piVar1 = (int *)*param1;
  *(undefined1 *)(*piVar1 + 1) = 1;
  unnamed_function_1387(piVar1 + 2);
  return;
}



/* F1390   WASM index 1390  Address 0x8018bc8c */

void unnamed_function_1390(int *param1,undefined4 param2)

{
  undefined4 param2_00;
  int param1_00;
  
  param1_00 = *param1;
  param2_00 = (**(code **)((ulonglong)*(uint *)(param1_00 + 0x10) * 4))(param1_00 + 8,param2);
  unnamed_function_322(param1_00,param2_00);
  return;
}



/* F1391   WASM index 1391  Address 0x8018bca9 */

void unnamed_function_1391
               (undefined4 param1,undefined8 *param2,int *param3,int *param4,int *param5,int *param6
               )

{
  uint uVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  int *piVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  uint uVar17;
  int *piVar18;
  undefined1 auVar19 [16];
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  char *pcStack_20;
  int *piStack_1c;
  int iStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar13 = 0;
  piVar3 = (int *)export::_Znwm(0x68);
  *(undefined1 (*) [16])(piVar3 + 0xb) = ZEXT816(0);
  *piVar3 = 0x177630;
  piVar3[1] = 0;
  piVar3[2] = 0;
  *(undefined1 (*) [16])(piVar3 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar3 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar3 + 0xf) = ZEXT816(0);
  piVar3[0x17] = 0;
  piVar3[0x15] = 0;
  piVar3[0x16] = 0;
  piVar3[0x14] = 0x1743cc;
  piVar3[0x13] = 0x170;
  piVar3[0xb] = 0x12a;
  piVar3[0xc] = 0x1743cc;
  puVar4 = (undefined4 *)export::_Znwm(0x3c);
  *puVar4 = 0x176ee8;
  *(undefined8 *)(puVar4 + 1) = 0;
  *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
  piVar3[0x19] = (int)puVar4;
  piVar3[0x18] = (int)(puVar4 + 3);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_8 = *(int *)(param2 + 1);
    uStack_10 = *param2;
  }
  uVar17 = (uint)uStack_8._3_1_;
  uVar6 = uStack_10._4_4_;
  if (-1 < (int)uVar17) {
    uVar6 = uVar17;
  }
  uVar1 = uStack_10._4_4_;
  pbVar2 = (byte *)uStack_10;
  if (uVar6 == 0) goto code_r0x8018c089;
  if (-1 < (int)uVar17) {
    pbVar2 = (byte *)&uStack_10;
  }
  pbVar8 = pbVar2;
  if (uVar6 < 0x10) {
code_r0x8018c044:
    do {
      if ((byte)(*pbVar8 + 0xbf) < 0x1a) {
        *pbVar8 = *pbVar8 | 0x20;
      }
      pbVar8 = pbVar8 + 1;
    } while (pbVar8 != pbVar2 + uVar6);
  }
  else {
    uVar17 = uVar6 & 0xfffffff0;
    do {
      pauVar7 = (undefined1 (*) [16])(pbVar2 + uVar13);
      auVar15 = *pauVar7;
      auVar16[0] = auVar15[0] + 0xbf;
      auVar16[1] = auVar15[1] + 0xbf;
      auVar16[2] = auVar15[2] + 0xbf;
      auVar16[3] = auVar15[3] + 0xbf;
      auVar16[4] = auVar15[4] + 0xbf;
      auVar16[5] = auVar15[5] + 0xbf;
      auVar16[6] = auVar15[6] + 0xbf;
      auVar16[7] = auVar15[7] + 0xbf;
      auVar16[8] = auVar15[8] + 0xbf;
      auVar16[9] = auVar15[9] + 0xbf;
      auVar16[10] = auVar15[10] + 0xbf;
      auVar16[0xb] = auVar15[0xb] + 0xbf;
      auVar16[0xc] = auVar15[0xc] + 0xbf;
      auVar16[0xd] = auVar15[0xd] + 0xbf;
      auVar16[0xe] = auVar15[0xe] + 0xbf;
      auVar16[0xf] = auVar15[0xf] + 0xbf;
      auVar19._8_8_ = 0x1a1a1a1a1a1a1a1a;
      auVar19._0_8_ = 0x1a1a1a1a1a1a1a1a;
      auVar16 = i8x16_lt_u(auVar19,auVar16);
      if ((auVar16[0] & 1) != 0) {
        (*pauVar7)[0] = auVar15[0] | 0x20;
      }
      if ((auVar16[1] & 1) != 0) {
        (*pauVar7)[1] = auVar15[1] | 0x20;
      }
      if ((auVar16[2] & 1) != 0) {
        (*pauVar7)[2] = auVar15[2] | 0x20;
      }
      if ((auVar16[3] & 1) != 0) {
        (*pauVar7)[3] = auVar15[3] | 0x20;
      }
      if ((auVar16[4] & 1) != 0) {
        (*pauVar7)[4] = auVar15[4] | 0x20;
      }
      if ((auVar16[5] & 1) != 0) {
        (*pauVar7)[5] = auVar15[5] | 0x20;
      }
      if ((auVar16[6] & 1) != 0) {
        (*pauVar7)[6] = auVar15[6] | 0x20;
      }
      if ((auVar16[7] & 1) != 0) {
        (*pauVar7)[7] = auVar15[7] | 0x20;
      }
      if ((auVar16[8] & 1) != 0) {
        (*pauVar7)[8] = auVar15[8] | 0x20;
      }
      if ((auVar16[9] & 1) != 0) {
        (*pauVar7)[9] = auVar15[9] | 0x20;
      }
      if ((auVar16[10] & 1) != 0) {
        (*pauVar7)[10] = auVar15[10] | 0x20;
      }
      if ((auVar16[0xb] & 1) != 0) {
        (*pauVar7)[0xb] = auVar15[0xb] | 0x20;
      }
      if ((auVar16[0xc] & 1) != 0) {
        (*pauVar7)[0xc] = auVar15[0xc] | 0x20;
      }
      if ((auVar16[0xd] & 1) != 0) {
        (*pauVar7)[0xd] = auVar15[0xd] | 0x20;
      }
      if ((auVar16[0xe] & 1) != 0) {
        (*pauVar7)[0xe] = auVar15[0xe] | 0x20;
      }
      if ((auVar16[0xf] & 1) != 0) {
        (*pauVar7)[0xf] = auVar15[0xf] | 0x20;
      }
      uVar13 = uVar13 + 0x10;
    } while (uVar17 != uVar13);
    pbVar8 = pbVar2 + uVar17;
    if (uVar6 != uVar17) goto code_r0x8018c044;
  }
  uVar1 = uStack_10._4_4_;
  pbVar2 = (byte *)uStack_10;
code_r0x8018c089:
  iVar11 = uStack_8;
  uStack_10 = 0;
  uStack_8 = 0;
  if (*(char *)((int)piVar3 + 0x17) < '\0') {
    unnamed_function_14769(piVar3[3]);
    piVar3[5] = iVar11;
    piVar3[4] = uVar1;
    piVar3[3] = (int)pbVar2;
    if (uStack_8 < 0) {
      unnamed_function_14769((byte *)uStack_10);
    }
  }
  else {
    piVar3[5] = iVar11;
    piVar3[4] = uVar1;
    piVar3[3] = (int)pbVar2;
  }
  if (param3 != piVar3 + 6) {
    unnamed_function_674(piVar3 + 6,*param3,*param3 + param3[1] * 0xc,param3[1]);
  }
  iVar9 = param4[2];
  iVar10 = param4[1];
  iVar11 = *param4;
  puVar12 = (uint *)param4[3];
  uVar13 = *puVar12;
  if (uVar13 != 0) {
    iVar11 = (**(code **)((ulonglong)uVar13 * 4))(iVar11);
  }
  piVar3[0xb] = iVar9;
  piVar3[10] = iVar10;
  iVar9 = piVar3[9];
  piVar3[9] = iVar11;
  iVar11 = piVar3[0xc];
  piVar3[0xc] = (int)puVar12;
  if (*(uint *)(iVar11 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(iVar9);
  }
  if (param5 != (int *)0x0) {
    *(undefined1 *)(piVar3 + 0xd) = 1;
    if (piVar3 + 0xe != param5) {
      unnamed_function_642(piVar3 + 0xe,*param5,*param5 + param5[1] * 4,param5[1]);
    }
  }
  iVar9 = param6[2];
  iVar10 = param6[1];
  iVar11 = *param6;
  puVar12 = (uint *)param6[3];
  uVar13 = *puVar12;
  if (uVar13 != 0) {
    iVar11 = (**(code **)((ulonglong)uVar13 * 4))(iVar11);
  }
  piVar3[0x13] = iVar9;
  piVar3[0x12] = iVar10;
  iVar9 = piVar3[0x11];
  piVar3[0x11] = iVar11;
  iVar11 = piVar3[0x14];
  piVar3[0x14] = (int)puVar12;
  if (*(uint *)(iVar11 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(iVar9);
  }
  iStack_18 = piVar3[0x18];
  piVar18 = (int *)piVar3[0x19];
  if (piVar18 != (int *)0x0) {
    piVar18[1] = piVar18[1] + 1;
  }
  piStack_14 = piVar18;
  unnamed_function_1382(&pcStack_20);
  piVar3[1] = piVar3[1] + 1;
  iVar11 = 0x1776fc;
  iStack_24 = 0x1776fc;
  uStack_28 = 0x4bb;
  puVar4 = (undefined4 *)export::_Znwm(8);
  puVar4[1] = piVar3;
  *puVar4 = piVar3 + 3;
  puStack_30 = puVar4;
  if (*pcStack_20 == '\x01') {
    if (pcStack_20[1] == '\0') {
      iVar9 = *(int *)(pcStack_20 + 4);
      iVar10 = *(int *)(pcStack_20 + 8);
      if (iVar10 != 0) {
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
      }
      piVar3[0x15] = iVar9;
      piVar14 = (int *)piVar3[0x16];
      piVar3[0x16] = iVar10;
      if ((piVar14 != (int *)0x0) && (iVar9 = piVar14[1], piVar14[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar9 = piVar14[2];
        if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      unnamed_function_1393(puVar4);
    }
  }
  else {
    if (*(int *)(pcStack_20 + 0x1c) == *(int *)(pcStack_20 + 0x20)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x18,&puStack_30);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_20 + 0x18) + *(int *)(pcStack_20 + 0x1c) * 0x10);
      *(undefined4 *)((int)puVar5 + 0xc) = 0x1776fc;
      *puVar5 = CONCAT44(uStack_2c,puVar4);
      *(undefined4 *)(puVar5 + 1) = 0x4bb;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcStack_20 + 0x1c) = (int)puVar5 - *(int *)(pcStack_20 + 0x18) >> 4;
    iVar11 = iStack_24;
  }
  if (*(uint *)(iVar11 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(puStack_30);
  }
  if ((piStack_1c != (int *)0x0) &&
     (iVar11 = piStack_1c[1], piStack_1c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar11 = piStack_1c[2];
    if ((iVar11 == 0) || (piStack_1c[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  unnamed_function_1394(param1,&iStack_18);
  if ((piVar18 != (int *)0x0) && (iVar11 = piVar18[1], piVar18[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
    iVar11 = piVar18[2];
    if ((iVar11 == 0) || (piVar18[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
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



/* F1392   WASM index 1392  Address 0x8018c4cb */

void unnamed_function_1392(undefined4 *param1,undefined4 *param2)

{
  undefined4 uVar1;
  int *param1_00;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = *param2;
  param1_00 = (int *)*param1;
  iVar2 = *param1_00;
  iVar3 = param2[1];
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(iVar2 + 0x48) = uVar1;
  piVar4 = *(int **)(iVar2 + 0x4c);
  *(int *)(iVar2 + 0x4c) = iVar3;
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  unnamed_function_1393(param1_00);
  return;
}



/* F1393   WASM index 1393  Address 0x8018c565 */

void unnamed_function_1393(int *param1)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined8 uStack_90;
  int *piStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  int iStack_7c;
  int iStack_74;
  int *piStack_70;
  undefined8 uStack_6c;
  int iStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  int iStack_48;
  char *pcStack_40;
  int *piStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 uStack_10;
  int iStack_8;
  int *piStack_4;
  
  do {
    puVar3 = (undefined8 *)*param1;
    uVar4 = *(uint *)(puVar3 + 10);
    if (*(uint *)(puVar3 + 2) <= uVar4) {
      uStack_90 = 0;
      uStack_10 = 0;
      unnamed_function_258((undefined4 *)((int)puVar3 + 0x54),&uStack_90);
      return;
    }
    *(uint *)(puVar3 + 10) = uVar4 + 1;
    puVar5 = (undefined8 *)(*(int *)((int)puVar3 + 0xc) + uVar4 * 0xc);
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      puVar3 = (undefined8 *)*param1;
    }
    else {
      iStack_18 = *(int *)(puVar5 + 1);
      uStack_20 = *puVar5;
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_30,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
      puVar3 = (undefined8 *)*param1;
    }
    else {
      iStack_28 = *(int *)(puVar3 + 1);
      uStack_30 = *puVar3;
    }
    if (iStack_28 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_50,(undefined4)uStack_30,uStack_30._4_4_);
    }
    else {
      iStack_48 = iStack_28;
      uStack_50 = uStack_30;
    }
    iStack_34 = 0x177644;
    uStack_38 = 0x4bc;
    pcStack_40 = (char *)export::_Znwm(0xc);
    *(int *)(pcStack_40 + 8) = iStack_48;
    *(undefined8 *)pcStack_40 = uStack_50;
    uStack_50 = 0;
    uVar4 = 0;
    iStack_48 = 0;
    if (*(int *)(puVar3 + 9) != 0) {
      iVar6 = unnamed_function_169(*(int *)(puVar3 + 9),&uStack_20);
      if (iVar6 != 0) {
        unnamed_function_2084(&iStack_8,&uStack_20);
        piVar7 = piStack_4;
        iVar2 = iStack_8;
        if ((piStack_4 != (int *)0x0) &&
           (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        if (iVar2 == 0) {
          uVar4 = (**(code **)((ulonglong)uStack_38 * 4))(&pcStack_40,*(undefined4 *)(iVar6 + 0x14))
          ;
          uVar4 = uVar4 ^ 1;
        }
      }
    }
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(pcStack_40);
    }
    if (iStack_48 < 0) {
      unnamed_function_14769((undefined4)uStack_50);
    }
    if (uVar4 == 0) {
      unnamed_function_1414(&pcStack_40,&uStack_20,*param1 + 0x18,*param1 + 0x38);
      iStack_74 = *param1;
      piStack_70 = (int *)param1[1];
      if (piStack_70 != (int *)0x0) {
        piStack_70[1] = piStack_70[1] + 1;
      }
      if (iStack_18 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_6c,(undefined4)uStack_20,uStack_20._4_4_);
      }
      else {
        iStack_64 = iStack_18;
        uStack_6c = uStack_20;
      }
      iVar6 = iStack_74;
      iStack_54 = 0x1776dc;
      uStack_58 = 0x4bd;
      piStack_60 = (int *)export::_Znwm(0x14);
      pcVar1 = pcStack_40;
      *piStack_60 = iVar6;
      piStack_60[1] = (int)piStack_70;
      if (piStack_70 != (int *)0x0) {
        piStack_70[1] = piStack_70[1] + 1;
      }
      piStack_60[4] = iStack_64;
      *(undefined8 *)(piStack_60 + 2) = uStack_6c;
      uStack_6c = 0;
      iStack_64 = 0;
      if (*pcStack_40 == '\x01') {
        if (pcStack_40[1] == '\0') {
          (**(code **)((ulonglong)uStack_58 * 4))(&piStack_60,pcStack_40 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_40 + 0x1c) == *(int *)(pcStack_40 + 0x20)) {
          puVar3 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x18,&piStack_60);
        }
        else {
          puVar3 = (undefined8 *)(*(int *)(pcStack_40 + 0x18) + *(int *)(pcStack_40 + 0x1c) * 0x10);
          *puVar3 = CONCAT44(uStack_5c,piStack_60);
          *(uint *)(puVar3 + 1) = uStack_58;
          *(int *)((int)puVar3 + 0xc) = iStack_54;
          if (*(int *)(iStack_54 + 4) != 0) {
            uStack_58 = 0;
            iStack_54 = 0x1743cc;
          }
          puVar3 = puVar3 + 2;
        }
        *(int *)(pcVar1 + 0x1c) = (int)puVar3 - *(int *)(pcVar1 + 0x18) >> 4;
      }
      iVar6 = *param1;
      piVar7 = (int *)param1[1];
      if (piVar7 != (int *)0x0) {
        piVar7[1] = piVar7[1] + 1;
      }
      iStack_7c = 0x1776ec;
      uStack_80 = 0x4be;
      piStack_88 = (int *)export::_Znwm(8);
      piStack_88[1] = (int)piVar7;
      *piStack_88 = iVar6;
      if ((piVar7 != (int *)0x0) && (piVar7[1] == -1)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar6 = piVar7[2];
        if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      pcVar1 = pcStack_40;
      if (*pcStack_40 == '\x01') {
        if (pcStack_40[1] == '\x01') {
          (**(code **)((ulonglong)uStack_80 * 4))(&piStack_88,pcStack_40 + 0xc);
        }
      }
      else {
        if (*(int *)(pcStack_40 + 0x28) == *(int *)(pcStack_40 + 0x2c)) {
          puVar3 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x24,&piStack_88);
        }
        else {
          puVar3 = (undefined8 *)(*(int *)(pcStack_40 + 0x24) + *(int *)(pcStack_40 + 0x28) * 0x10);
          *puVar3 = CONCAT44(uStack_84,piStack_88);
          *(uint *)(puVar3 + 1) = uStack_80;
          *(int *)((int)puVar3 + 0xc) = iStack_7c;
          if (*(int *)(iStack_7c + 4) != 0) {
            uStack_80 = 0;
            iStack_7c = 0x1743cc;
          }
          puVar3 = puVar3 + 2;
        }
        *(int *)(pcVar1 + 0x28) = (int)puVar3 - *(int *)(pcVar1 + 0x24) >> 4;
      }
      if (*(uint *)(iStack_7c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(piStack_88);
      }
      if (*(uint *)(iStack_54 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(piStack_60);
      }
      if (iStack_64 < 0) {
        unnamed_function_14769((undefined4)uStack_6c);
      }
      piVar7 = piStack_70;
      if ((piStack_70 != (int *)0x0) &&
         (iVar6 = piStack_70[1], piStack_70[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_70 + 8) * 4))(piStack_70);
        iVar6 = piVar7[2];
        if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar6 = piVar7[2];
        if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
    }
    if (iStack_28 < 0) {
      unnamed_function_14769((undefined4)uStack_30);
    }
    if (iStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
  } while (uVar4 != 0);
  return;
}



/* F1394   WASM index 1394  Address 0x8018cb94 */

void unnamed_function_1394(undefined4 *param1,undefined4 *param2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  char *pcVar4;
  undefined4 *puVar5;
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
  *puVar2 = 0x176ee8;
  *(undefined8 *)(puVar2 + 1) = 1;
  *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  param1[1] = puVar2;
  puVar5 = puVar2 + 3;
  *param1 = puVar5;
  iStack_14 = 0x1775b8;
  uStack_18 = 0x4bf;
  puStack_20 = (undefined4 *)export::_Znwm(8);
  puStack_20[1] = puVar2;
  *puStack_20 = puVar5;
  pcVar4 = (char *)*param2;
  if (*pcVar4 == '\x01') {
    if (pcVar4[1] == '\0') {
      unnamed_function_1395(&puStack_20,pcVar4 + 4);
    }
  }
  else {
    if (*(int *)(pcVar4 + 0x1c) == *(int *)(pcVar4 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar4 + 0x18,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar4 + 0x18) + *(int *)(pcVar4 + 0x1c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x1775b8;
      *puVar3 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar3 + 1) = 0x4bf;
      iStack_14 = 0x1743cc;
      uStack_18 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar4 + 0x1c) = (int)puVar3 - *(int *)(pcVar4 + 0x18) >> 4;
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x1775c8;
  iStack_24 = 0x1775c8;
  uStack_28 = 0x4c0;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar2;
  *param1_00 = puVar5;
  pcVar4 = (char *)*param2;
  puStack_30 = param1_00;
  if (*pcVar4 == '\x01') {
    if (pcVar4[1] == '\x01') {
      if (pcVar4[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar4 + 0xc),*(undefined4 *)(pcVar4 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcVar4 + 0x14);
        uStack_10 = *(undefined8 *)(pcVar4 + 0xc);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar4 + 0x28) == *(int *)(pcVar4 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar4 + 0x24,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar4 + 0x24) + *(int *)(pcVar4 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x1775c8;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x4c0;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar4 + 0x28) = (int)puVar3 - *(int *)(pcVar4 + 0x24) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  return;
}



/* F1395   WASM index 1395  Address 0x8018ce47 */

void unnamed_function_1395(int *param1,int *param2)

{
  undefined8 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uStack_20;
  int *piStack_18;
  int iStack_14;
  uint uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  piVar2 = (int *)*param1;
  piStack_18 = (int *)*param2;
  if (((piStack_18 == (int *)0x0) || (piVar3 = (int *)*piStack_18, piVar3 == (int *)0x0)) ||
     (piStack_18[2] != 0)) {
    iStack_14 = param2[1];
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_20 = CONCAT44(iStack_14,piStack_18);
    unnamed_function_258(piVar2,&uStack_20);
  }
  else {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x30) * 4))
              (&pcStack_8,piVar3,*(undefined8 *)(piStack_18 + 4));
    iVar4 = *piVar2;
    iVar5 = piVar2[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    iVar6 = *param2;
    piVar2 = (int *)param2[1];
    if (piVar2 != (int *)0x0) {
      piVar2[1] = piVar2[1] + 1;
    }
    iStack_c = 0x1775a8;
    uStack_10 = 0x4c1;
    piStack_18 = (int *)export::_Znwm(0x10);
    piStack_18[3] = (int)piVar2;
    piStack_18[2] = iVar6;
    piStack_18[1] = iVar5;
    *piStack_18 = iVar4;
    if ((piVar2 != (int *)0x0) && (piVar2[1] == -1)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        (**(code **)((ulonglong)uStack_10 * 4))(&piStack_18,pcStack_8 + 2);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
        puVar1 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x10,&piStack_18);
      }
      else {
        puVar1 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
        *puVar1 = CONCAT44(iStack_14,piStack_18);
        *(uint *)(puVar1 + 1) = uStack_10;
        *(int *)((int)puVar1 + 0xc) = iStack_c;
        if (*(int *)(iStack_c + 4) != 0) {
          uStack_10 = 0;
          iStack_c = 0x1743cc;
        }
        puVar1 = puVar1 + 2;
      }
      *(int *)(pcStack_8 + 0x14) = (int)puVar1 - *(int *)(pcStack_8 + 0x10) >> 4;
    }
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(piStack_18);
    }
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piStack_4[2];
      if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F1396   WASM index 1396  Address 0x8018d0af */

void unnamed_function_1396
               (undefined4 param1,undefined4 param2,int *param3,int *param4,int *param5,
               undefined4 param6,int *param7)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_14;
  int *piStack_10;
  int iStack_c;
  int *piStack_8;
  int iStack_4;
  
  piVar1 = (int *)export::_Znwm(0x74);
  *(undefined1 (*) [16])(piVar1 + 0xe) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x12) = ZEXT816(0);
  *piVar1 = 0x177714;
  piVar1[1] = 0;
  piVar1[2] = 0;
  *(undefined1 (*) [16])(piVar1 + 6) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 10) = ZEXT816(0);
  piVar1[0x1a] = 0;
  piVar1[0x18] = 0;
  piVar1[0x19] = 0;
  piVar1[0x17] = 0x1743cc;
  piVar1[0x16] = 0x170;
  piVar1[0x11] = 0x12a;
  piVar1[0x12] = 0x1743cc;
  puVar2 = (undefined4 *)export::_Znwm(0x3c);
  *puVar2 = 0x176ee8;
  *(undefined8 *)(puVar2 + 1) = 0;
  *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  piVar1[0x1c] = (int)puVar2;
  piVar1[0x1b] = (int)(puVar2 + 3);
  unnamed_function_1381(&iStack_c,param2);
  piVar1[5] = iStack_4;
  *(ulonglong *)(piVar1 + 3) = CONCAT44(piStack_8,iStack_c);
  unnamed_function_1380(&iStack_c,piVar1 + 3);
  piVar1[8] = iStack_4;
  *(ulonglong *)(piVar1 + 6) = CONCAT44(piStack_8,iStack_c);
  if (param3 != piVar1 + 9) {
    unnamed_function_674(piVar1 + 9,*param3,*param3 + param3[1] * 0xc,param3[1]);
  }
  if (param4 != piVar1 + 0xc) {
    unnamed_function_642(piVar1 + 0xc,*param4,*param4 + param4[1] * 4,param4[1]);
  }
  iVar4 = param5[2];
  iVar5 = param5[1];
  iVar6 = *param5;
  puVar7 = (uint *)param5[3];
  uVar8 = *puVar7;
  if (uVar8 != 0) {
    iVar6 = (**(code **)((ulonglong)uVar8 * 4))(iVar6);
  }
  piVar1[0x11] = iVar4;
  piVar1[0x10] = iVar5;
  iVar4 = piVar1[0xf];
  piVar1[0xf] = iVar6;
  iVar6 = piVar1[0x12];
  piVar1[0x12] = (int)puVar7;
  if (*(uint *)(iVar6 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(iVar4);
  }
  *(undefined1 *)(piVar1 + 0x13) = (undefined1)param6;
  iVar4 = param7[2];
  iVar5 = param7[1];
  iVar6 = *param7;
  puVar7 = (uint *)param7[3];
  uVar8 = *puVar7;
  if (uVar8 != 0) {
    iVar6 = (**(code **)((ulonglong)uVar8 * 4))(iVar6);
  }
  piVar1[0x16] = iVar4;
  piVar1[0x15] = iVar5;
  iVar4 = piVar1[0x14];
  piVar1[0x14] = iVar6;
  iVar6 = piVar1[0x17];
  piVar1[0x17] = (int)puVar7;
  if (*(uint *)(iVar6 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(iVar4);
  }
  iStack_c = piVar1[0x1b];
  piVar10 = (int *)piVar1[0x1c];
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  piStack_8 = piVar10;
  unnamed_function_1382(&pcStack_14);
  piVar1[1] = piVar1[1] + 1;
  iVar6 = 0x177784;
  iStack_1c = 0x177784;
  uStack_20 = 0x4c2;
  puVar2 = (undefined4 *)export::_Znwm(8);
  puVar2[1] = piVar1;
  *puVar2 = piVar1 + 3;
  puStack_28 = puVar2;
  if (*pcStack_14 == '\x01') {
    if (pcStack_14[1] == '\0') {
      iVar4 = *(int *)(pcStack_14 + 4);
      iVar5 = *(int *)(pcStack_14 + 8);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      piVar1[0x18] = iVar4;
      piVar9 = (int *)piVar1[0x19];
      piVar1[0x19] = iVar5;
      if ((piVar9 != (int *)0x0) && (iVar4 = piVar9[1], piVar9[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar4 = piVar9[2];
        if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      unnamed_function_1398(puVar2);
    }
  }
  else {
    if (*(int *)(pcStack_14 + 0x1c) == *(int *)(pcStack_14 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_14 + 0x18,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_14 + 0x18) + *(int *)(pcStack_14 + 0x1c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x177784;
      *puVar3 = CONCAT44(uStack_24,puVar2);
      *(undefined4 *)(puVar3 + 1) = 0x4c2;
      iStack_1c = 0x1743cc;
      uStack_20 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_14 + 0x1c) = (int)puVar3 - *(int *)(pcStack_14 + 0x18) >> 4;
    iVar6 = iStack_1c;
  }
  if (*(uint *)(iVar6 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_28);
  }
  if ((piStack_10 != (int *)0x0) && (iVar6 = piStack_10[1], piStack_10[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
    iVar6 = piStack_10[2];
    if ((iVar6 == 0) || (piStack_10[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x10) * 4))(piStack_10);
    }
  }
  unnamed_function_1394(param1,&iStack_c);
  if ((piVar10 != (int *)0x0) && (iVar6 = piVar10[1], piVar10[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar6 = piVar10[2];
    if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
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
  return;
}



/* F1397   WASM index 1397  Address 0x8018d5db */

void unnamed_function_1397(undefined4 *param1,undefined4 *param2)

{
  undefined4 uVar1;
  int *param1_00;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = *param2;
  param1_00 = (int *)*param1;
  iVar2 = *param1_00;
  iVar3 = param2[1];
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(iVar2 + 0x54) = uVar1;
  piVar4 = *(int **)(iVar2 + 0x58);
  *(int *)(iVar2 + 0x58) = iVar3;
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  unnamed_function_1398(param1_00);
  return;
}



/* F1398   WASM index 1398  Address 0x8018d675 */

void unnamed_function_1398(int *param1)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined8 uStack_b0;
  int *piStack_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  int iStack_9c;
  int iStack_98;
  int *piStack_94;
  undefined8 uStack_90;
  int iStack_88;
  undefined1 uStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined8 uStack_70;
  int iStack_68;
  undefined8 uStack_64;
  int iStack_5c;
  undefined1 uStack_58;
  char *pcStack_50;
  int *piStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 uStack_30;
  int iStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  int *piStack_4;
  
  do {
    puVar6 = (undefined8 *)*param1;
    uVar7 = *(uint *)((int)puVar6 + 0x5c);
    if (*(uint *)((int)puVar6 + 0x1c) <= uVar7) {
      uStack_b0 = 0;
      uStack_10 = 0;
      unnamed_function_258(puVar6 + 0xc,&uStack_b0);
      return;
    }
    *(uint *)((int)puVar6 + 0x5c) = uVar7 + 1;
    puVar8 = (undefined8 *)(*(int *)(puVar6 + 3) + uVar7 * 0xc);
    if (*(char *)((int)puVar8 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
      puVar6 = (undefined8 *)*param1;
    }
    else {
      uStack_18 = *(int *)(puVar8 + 1);
      uStack_20 = *puVar8;
    }
    if (*(char *)((int)puVar6 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_30,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
      puVar6 = (undefined8 *)*param1;
    }
    else {
      iStack_28 = *(int *)(puVar6 + 1);
      uStack_30 = *puVar6;
    }
    if (*(char *)((int)puVar6 + 0x17) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_40,*(undefined4 *)((int)puVar6 + 0xc),*(undefined4 *)(puVar6 + 2));
    }
    else {
      iStack_38 = *(int *)((int)puVar6 + 0x14);
      uStack_40 = *(undefined8 *)((int)puVar6 + 0xc);
    }
    uVar7 = (uint)uStack_18._3_1_;
    pcVar9 = (char *)uStack_20;
    if (-1 < (int)uVar7) {
      pcVar9 = (char *)&uStack_20;
    }
    uVar15 = uStack_20._4_4_;
    if (-1 < (int)uVar7) {
      uVar15 = uVar7;
    }
    bVar1 = 2 < uVar15;
    if (bVar1) {
      uVar15 = 3;
    }
    pcVar10 = pcVar9 + uVar15;
    pcVar4 = pcVar10;
    if (bVar1) {
      pcVar12 = pcVar10;
      while (pcVar4 = pcVar10, pcVar12 != pcVar9 + 2) {
        pcVar11 = pcVar12 + -3;
        while (pcVar12 = pcVar11 + 2, *pcVar12 != 'R') {
          pcVar11 = pcVar11 + -1;
          if (pcVar12 == pcVar9 + 2) goto code_r0x8018d844;
        }
        if ((pcVar11[1] == 'F') && (pcVar4 = pcVar11, *pcVar11 == 'F')) break;
      }
    }
code_r0x8018d844:
    iVar14 = *param1;
    if (iStack_28 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_70,(undefined4)uStack_30,uStack_30._4_4_);
    }
    else {
      iStack_68 = iStack_28;
      uStack_70 = uStack_30;
    }
    uVar5 = pcVar10 != pcVar4 && pcVar4 == pcVar9;
    if (iStack_38 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_64,(undefined4)uStack_40,uStack_40._4_4_);
    }
    else {
      iStack_5c = iStack_38;
      uStack_64 = uStack_40;
    }
    iStack_44 = 0x177728;
    uStack_48 = 0x4c3;
    uStack_58 = uVar5;
    pcStack_50 = (char *)export::_Znwm(0x1c);
    *(int *)(pcStack_50 + 0x14) = iStack_5c;
    *(undefined8 *)(pcStack_50 + 0xc) = uStack_64;
    *(int *)(pcStack_50 + 8) = iStack_68;
    *(undefined8 *)pcStack_50 = uStack_70;
    pcStack_50[0x18] = uVar5;
    uStack_64 = 0;
    uVar7 = 0;
    iStack_5c = 0;
    uStack_70 = 0;
    iStack_68 = 0;
    if (*(int *)(iVar14 + 0x54) != 0) {
      iVar14 = unnamed_function_169(*(int *)(iVar14 + 0x54),&uStack_20);
      uVar7 = 0;
      if (iVar14 != 0) {
        unnamed_function_2084(&iStack_8,&uStack_20);
        piVar13 = piStack_4;
        iVar3 = iStack_8;
        if ((piStack_4 != (int *)0x0) &&
           (iVar16 = piStack_4[1], piStack_4[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar16 = piVar13[2];
          if ((iVar16 == 0) || (piVar13[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        if (iVar3 == 0) {
          uVar7 = (**(code **)((ulonglong)uStack_48 * 4))
                            (&pcStack_50,*(undefined4 *)(iVar14 + 0x14));
          uVar7 = uVar7 ^ 1;
        }
      }
    }
    if (*(uint *)(iStack_44 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(pcStack_50);
    }
    if (iStack_5c < 0) {
      unnamed_function_14769((undefined4)uStack_64);
    }
    if (iStack_68 < 0) {
      unnamed_function_14769((undefined4)uStack_70);
    }
    if (uVar7 == 0) {
      unnamed_function_1414(&pcStack_50,&uStack_20,*param1 + 0x30,*param1 + 0x44);
      iStack_98 = *param1;
      piStack_94 = (int *)param1[1];
      if (piStack_94 != (int *)0x0) {
        piStack_94[1] = piStack_94[1] + 1;
      }
      if (uStack_18 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_90,(char *)uStack_20,uStack_20._4_4_);
      }
      else {
        iStack_88 = uStack_18;
        uStack_90 = uStack_20;
      }
      iVar14 = iStack_98;
      iStack_74 = 0x177764;
      uStack_78 = 0x4c4;
      uStack_84 = uVar5;
      piStack_80 = (int *)export::_Znwm(0x18);
      pcVar9 = pcStack_50;
      iVar3 = iStack_88;
      uVar2 = uStack_90;
      *piStack_80 = iVar14;
      piStack_80[1] = (int)piStack_94;
      if (piStack_94 != (int *)0x0) {
        piStack_94[1] = piStack_94[1] + 1;
        uVar5 = uStack_84;
      }
      iStack_88 = 0;
      uStack_90 = 0;
      piStack_80[4] = iVar3;
      *(undefined8 *)(piStack_80 + 2) = uVar2;
      *(undefined1 *)(piStack_80 + 5) = uVar5;
      if (*pcStack_50 == '\x01') {
        if (pcStack_50[1] == '\0') {
          (**(code **)((ulonglong)uStack_78 * 4))(&piStack_80,pcStack_50 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_50 + 0x1c) == *(int *)(pcStack_50 + 0x20)) {
          puVar6 = (undefined8 *)unnamed_function_180(pcStack_50 + 0x18,&piStack_80);
        }
        else {
          puVar6 = (undefined8 *)(*(int *)(pcStack_50 + 0x18) + *(int *)(pcStack_50 + 0x1c) * 0x10);
          *puVar6 = CONCAT44(uStack_7c,piStack_80);
          *(uint *)(puVar6 + 1) = uStack_78;
          *(int *)((int)puVar6 + 0xc) = iStack_74;
          if (*(int *)(iStack_74 + 4) != 0) {
            uStack_78 = 0;
            iStack_74 = 0x1743cc;
          }
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcVar9 + 0x1c) = (int)puVar6 - *(int *)(pcVar9 + 0x18) >> 4;
      }
      iVar14 = *param1;
      piVar13 = (int *)param1[1];
      if (piVar13 != (int *)0x0) {
        piVar13[1] = piVar13[1] + 1;
      }
      iStack_9c = 0x177774;
      uStack_a0 = 0x4c5;
      piStack_a8 = (int *)export::_Znwm(8);
      piStack_a8[1] = (int)piVar13;
      *piStack_a8 = iVar14;
      if ((piVar13 != (int *)0x0) && (piVar13[1] == -1)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      pcVar9 = pcStack_50;
      if (*pcStack_50 == '\x01') {
        if (pcStack_50[1] == '\x01') {
          (**(code **)((ulonglong)uStack_a0 * 4))(&piStack_a8,pcStack_50 + 0xc);
        }
      }
      else {
        if (*(int *)(pcStack_50 + 0x28) == *(int *)(pcStack_50 + 0x2c)) {
          puVar6 = (undefined8 *)unnamed_function_180(pcStack_50 + 0x24,&piStack_a8);
        }
        else {
          puVar6 = (undefined8 *)(*(int *)(pcStack_50 + 0x24) + *(int *)(pcStack_50 + 0x28) * 0x10);
          *puVar6 = CONCAT44(uStack_a4,piStack_a8);
          *(uint *)(puVar6 + 1) = uStack_a0;
          *(int *)((int)puVar6 + 0xc) = iStack_9c;
          if (*(int *)(iStack_9c + 4) != 0) {
            uStack_a0 = 0;
            iStack_9c = 0x1743cc;
          }
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcVar9 + 0x28) = (int)puVar6 - *(int *)(pcVar9 + 0x24) >> 4;
      }
      if (*(uint *)(iStack_9c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(piStack_a8);
      }
      if (*(uint *)(iStack_74 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(piStack_80);
      }
      if (iStack_88 < 0) {
        unnamed_function_14769((undefined4)uStack_90);
      }
      piVar13 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar14 = piStack_94[1], piStack_94[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar14 = piStack_4c[1], piStack_4c[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
    }
    if (iStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    if (iStack_28 < 0) {
      unnamed_function_14769((undefined4)uStack_30);
    }
    if (uStack_18 < 0) {
      unnamed_function_14769((char *)uStack_20);
    }
    if (uVar7 == 0) {
      return;
    }
  } while( true );
}



/* F1399   WASM index 1399  Address 0x8018de74 */

void unnamed_function_1399
               (undefined4 *param1,undefined4 param2,undefined4 *param3,undefined8 *param4)

{
  int *piVar1;
  ulonglong uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined4 *param1_00;
  ulonglong *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined8 uStack_98;
  ulonglong uStack_90;
  int iStack_88;
  undefined8 uStack_84;
  uint uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  uint *puStack_6c;
  undefined8 *puStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  ulonglong uStack_58;
  uint uStack_50;
  undefined4 uStack_4c;
  ulonglong uStack_48;
  int iStack_40;
  char *pcStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  ulonglong *puStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  if (cRam001dfa4c == '\0') {
    uStack_14 = 2;
    uStack_58 = 0x2b00000001;
    puStack_18 = &uStack_58;
    uStack_b0 = CONCAT44(2,puStack_18);
    unnamed_function_1263(0x1dfa40,&uStack_b0);
    unnamed_function_14685(0x4c6);
    cRam001dfa4c = '\x01';
  }
  uStack_30 = 0x12eab4;
  uStack_2c = 3;
  uStack_b8 = 0x30012eab4;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_b8);
  uStack_50 = uStack_50 & 0xffffff;
  uStack_58 = uStack_58 & 0xffffffffffffff00;
  puVar8 = *(ulonglong **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar8 = &uStack_58;
  }
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,(int)*puVar8,*(undefined4 *)((int)puVar8 + 4));
  }
  else {
    iStack_20 = (int)puVar8[1];
    uStack_28 = *puVar8;
  }
  iVar12 = iStack_20;
  puVar4 = (undefined4 *)export::_Znwm(0x3c);
  *puVar4 = 0x176ee8;
  *(undefined8 *)(puVar4 + 1) = 0;
  *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
  param1[1] = puVar4;
  puVar11 = puVar4 + 3;
  *param1 = puVar11;
  if (iVar12 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_48,(undefined4)uStack_28,uStack_28._4_4_);
  }
  else {
    iStack_40 = iStack_20;
    uStack_48 = uStack_28;
  }
  uStack_4c = 0x1743cc;
  uStack_50 = 0x170;
  unnamed_function_1391(&pcStack_38,&uStack_48,param3,param4,0x1dfa40,&uStack_58);
  puVar4[1] = puVar4[1] + 1;
  uStack_98 = CONCAT44(puVar4,puVar11);
  if (iStack_20 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_90,(undefined4)uStack_28,uStack_28._4_4_);
  }
  else {
    iStack_88 = iStack_20;
    uStack_90 = uStack_28;
  }
  uStack_7c = 0;
  uStack_84._0_4_ = 0;
  uStack_84._4_4_ = 0;
  uVar9 = param3[1];
  if (uVar9 != 0) {
    if (0x15555555 < uVar9) goto code_r0x8018e667;
    puVar5 = (undefined8 *)*param3;
    iVar13 = uVar9 * 0xc;
    puVar7 = (undefined8 *)export::_Znwm(iVar13);
    uStack_84 = ZEXT48(puVar7);
    iVar12 = -(int)puVar7;
    uStack_7c = uVar9;
    do {
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar7,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar5 + 1);
        *puVar7 = *puVar5;
      }
      iVar12 = iVar12 + -0xc;
      puVar7 = (undefined8 *)((int)puVar7 + 0xc);
      puVar5 = (undefined8 *)((int)puVar5 + 0xc);
      iVar13 = iVar13 + -0xc;
    } while (iVar13 != 0);
    uStack_84._4_4_ = -((int)uStack_84 + iVar12) / 0xc;
  }
  uStack_78 = *param4;
  uStack_70 = *(undefined4 *)(param4 + 1);
  puStack_6c = *(uint **)((int)param4 + 0xc);
  if (*puStack_6c != 0) {
    uVar6 = (**(code **)((ulonglong)*puStack_6c * 4))((int)uStack_78);
    uStack_78 = CONCAT44(uStack_78._4_4_,uVar6);
  }
  uVar9 = uStack_84._4_4_;
  iVar13 = (int)uStack_84;
  iStack_5c = 0x1777b4;
  uStack_60 = 0x4c7;
  puVar5 = (undefined8 *)export::_Znwm(0x30);
  iVar12 = iStack_88;
  uVar2 = uStack_90;
  *(undefined4 *)((int)puVar5 + 0x1c) = 0;
  *(undefined8 *)((int)puVar5 + 0x14) = 0;
  *puVar5 = uStack_98;
  uStack_90 = 0;
  puVar5[1] = uVar2;
  iStack_88 = 0;
  *(int *)(puVar5 + 2) = iVar12;
  uStack_98 = 0;
  if (uVar9 != 0) {
    if (0x15555555 < uVar9) {
code_r0x8018e667:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar14 = export::_Znwm(uVar9 * 0xc);
    *(uint *)((int)puVar5 + 0x1c) = uVar9;
    *(int *)((int)puVar5 + 0x14) = iVar14;
    iVar12 = 0;
    do {
      puVar7 = (undefined8 *)(iVar12 + iVar14);
      puVar10 = (undefined8 *)(iVar12 + iVar13);
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar7,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
      }
      else {
        *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar10 + 1);
        *puVar7 = *puVar10;
      }
      iVar12 = iVar12 + 0xc;
    } while (uVar9 * 0xc != iVar12);
    *(int *)(puVar5 + 3) = iVar12 / 0xc;
  }
  puVar5[4] = uStack_78;
  *(undefined4 *)(puVar5 + 5) = uStack_70;
  *(uint **)((int)puVar5 + 0x2c) = puStack_6c;
  if (*puStack_6c != 0) {
    uVar6 = (**(code **)((ulonglong)*puStack_6c * 4))((int)uStack_78);
    *(undefined4 *)(puVar5 + 4) = uVar6;
  }
  puStack_68 = puVar5;
  if (*pcStack_38 == '\x01') {
    if (pcStack_38[1] == '\0') {
      (**(code **)((ulonglong)uStack_60 * 4))(&puStack_68,pcStack_38 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_38 + 0x1c) == *(int *)(pcStack_38 + 0x20)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x18,&puStack_68);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_38 + 0x18) + *(int *)(pcStack_38 + 0x1c) * 0x10);
      *puVar7 = CONCAT44(uStack_64,puVar5);
      *(uint *)(puVar7 + 1) = uStack_60;
      *(int *)((int)puVar7 + 0xc) = iStack_5c;
      if (*(int *)(iStack_5c + 4) != 0) {
        uStack_60 = 0;
        iStack_5c = 0x1743cc;
      }
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcStack_38 + 0x1c) = (int)puVar7 - *(int *)(pcStack_38 + 0x18) >> 4;
  }
  puVar4[1] = puVar4[1] + 1;
  iStack_9c = 0x1777c4;
  uStack_a0 = 0x4c8;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar4;
  *param1_00 = puVar11;
  puStack_a8 = param1_00;
  if (*pcStack_38 == '\x01') {
    if (pcStack_38[1] == '\x01') {
      if (pcStack_38[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_38 + 0xc),*(undefined4 *)(pcStack_38 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcStack_38 + 0x14);
        uStack_10 = *(undefined8 *)(pcStack_38 + 0xc);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_38 + 0x28) == *(int *)(pcStack_38 + 0x2c)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x24,&puStack_a8);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_38 + 0x24) + *(int *)(pcStack_38 + 0x28) * 0x10);
      *puVar5 = CONCAT44(uStack_a4,param1_00);
      *(undefined4 *)(puVar5 + 1) = uStack_a0;
      *(int *)((int)puVar5 + 0xc) = iStack_9c;
      if (*(int *)(iStack_9c + 4) != 0) {
        uStack_a0 = 0;
        iStack_9c = 0x1743cc;
      }
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcStack_38 + 0x28) = (int)puVar5 - *(int *)(pcStack_38 + 0x24) >> 4;
  }
  if (*(uint *)(iStack_9c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(puStack_a8);
  }
  if (*(uint *)(iStack_5c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(puStack_68);
  }
  if (puStack_6c[1] != 0) {
    (**(code **)((ulonglong)puStack_6c[1] * 4))((undefined4)uStack_78);
  }
  iVar12 = (int)uStack_84;
  if ((int)uStack_84 != 0) {
    if (uStack_84._4_4_ != 0) {
      iVar13 = uStack_84._4_4_ * 0xc;
      do {
        iVar14 = iVar13 + iVar12;
        if (*(char *)(iVar14 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar14 + -0xc));
        }
        iVar13 = iVar13 + -0xc;
      } while (iVar13 != 0);
    }
    uStack_84._4_4_ = (iVar12 - (int)uStack_84) / 0xc;
    unnamed_function_14769((int)uStack_84);
  }
  if (iStack_88 < 0) {
    unnamed_function_14769((undefined4)uStack_90);
  }
  piVar1 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
    iVar12 = piVar1[2];
    if ((iVar12 == 0) || (piVar1[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if ((piStack_34 != (int *)0x0) &&
     (iVar12 = piStack_34[1], piStack_34[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar12 = piStack_34[2];
    if ((iVar12 == 0) || (piStack_34[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  if (iStack_40 < 0) {
    unnamed_function_14769((undefined4)uStack_48);
  }
  if (iStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  return;
}


