
/* F2100   WASM index 2100  Address 0x8023b45d */

void unnamed_function_2100(undefined8 *param1,int param2,int param3,int param4,undefined4 param5)

{
  undefined4 *puVar1;
  undefined4 *param2_00;
  int iVar2;
  char *pcStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  iVar2 = param3;
  if (param4 == 0) {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    *param1 = 0;
  }
  else {
    unnamed_function_2063(&uStack_10,*(undefined4 *)(param2 + 8),param4,0xffffffff);
    unnamed_function_2055(&pcStack_18,param3,uStack_10,uStack_c,param5,auStack_8);
    param2_00 = (undefined4 *)0x0;
    if (pcStack_18 == (char *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)0x0;
      if (*pcStack_18 == '\x01') {
        puVar1 = (undefined4 *)export::_Znwm(0x48);
        *(undefined8 *)(puVar1 + 4) = 0;
        *puVar1 = 0x17a50c;
        *(undefined8 *)(puVar1 + 1) = 0;
        *(undefined1 (*) [16])(puVar1 + 6) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar1 + 10) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar1 + 0xe) = ZEXT816(0);
        param2_00 = puVar1 + 4;
        unnamed_function_2129(pcStack_18 + 0x10,param2_00,pcStack_18);
      }
    }
    *(undefined4 **)((int)param1 + 4) = puVar1;
    *(undefined4 **)param1 = param2_00;
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piStack_14[2];
      if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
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
  return;
}



/* F2101   WASM index 2101  Address 0x8023b607 */

void unnamed_function_2101(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e231c;
  iVar3 = iRam001e2314;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e2314 = iVar3;
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e2314;
  }
  iRam001e2314 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F2102   WASM index 2102  Address 0x8023b684 */

void unnamed_function_2102
               (undefined4 *param1,undefined4 param2,undefined4 param3,undefined8 *param4)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  int *piStack_4c;
  undefined4 uStack_40;
  char cStack_35;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint *puStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  char *pcStack_8;
  int *piStack_4;
  
  if (param4 == (undefined8 *)0x0) {
    iStack_10 = 0;
    uStack_18 = 0;
  }
  else if (*(char *)((int)param4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
  }
  else {
    iStack_10 = *(int *)(param4 + 1);
    uStack_18 = *param4;
  }
  unnamed_function_2909(&pcStack_8,param2,param3,&uStack_18);
  puStack_1c = (uint *)0x17a738;
  uStack_20 = 0x7ec;
  puVar5 = (undefined4 *)export::_Znwm(0x68);
  puVar2 = puStack_1c;
  uVar1 = uStack_20;
  *puVar5 = 0x17a704;
  *(undefined8 *)(puVar5 + 1) = 0;
  puVar9 = puVar5 + 4;
  memory_fill(0,0x58,0,puVar9);
  puVar5[1] = puVar5[1] + 1;
  param1[1] = puVar5;
  *param1 = puVar9;
  uVar6 = uStack_28;
  if (*puStack_1c != 0) {
    uVar6 = (**(code **)((ulonglong)*puStack_1c * 4))(uStack_28);
  }
  iStack_5c = 0x17a718;
  uStack_60 = 0x7ed;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  pcVar3 = pcStack_8;
  puVar7[3] = uStack_24;
  puVar7[2] = uVar6;
  puVar7[1] = puVar5;
  *puVar7 = puVar9;
  puVar7[5] = puVar2;
  puVar7[4] = uVar1;
  uVar10 = puVar2[1];
  puStack_68 = puVar7;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      (**(code **)((ulonglong)uVar1 * 4))(&uStack_58,puVar7 + 2,pcStack_8 + 8);
      unnamed_function_2105(puVar7,&uStack_58);
      if (cStack_35 < '\0') {
        unnamed_function_14769(uStack_40);
      }
      if ((piStack_4c != (int *)0x0) &&
         (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar4 = piStack_4c[2];
        if ((iVar4 == 0) || (piStack_4c[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
        }
      }
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x40) == *(int *)(pcStack_8 + 0x44)) {
      puVar8 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x3c,&puStack_68);
    }
    else {
      puVar8 = (undefined8 *)(*(int *)(pcStack_8 + 0x3c) + *(int *)(pcStack_8 + 0x40) * 0x10);
      *puVar8 = CONCAT44(uStack_64,puVar7);
      *(undefined4 *)(puVar8 + 1) = uStack_60;
      *(int *)((int)puVar8 + 0xc) = iStack_5c;
      if (*(int *)(iStack_5c + 4) != 0) {
        uStack_60 = 0;
        iStack_5c = 0x1743cc;
      }
      puVar8 = puVar8 + 2;
    }
    *(int *)(pcVar3 + 0x40) = (int)puVar8 - *(int *)(pcVar3 + 0x3c) >> 4;
  }
  if (*(uint *)(iStack_5c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(puStack_68);
  }
  puVar11 = (uint *)0x1743cc;
  if (uVar10 == 0) {
    puVar11 = puVar2;
  }
  if (puVar11[1] != 0) {
    (**(code **)((ulonglong)puVar11[1] * 4))(uVar6);
  }
  puVar5[1] = puVar5[1] + 1;
  iVar4 = 0x17a728;
  iStack_6c = 0x17a728;
  uStack_70 = 0x7ee;
  puVar7 = (undefined4 *)export::_Znwm(8);
  puVar7[1] = puVar5;
  *puVar7 = puVar9;
  puStack_78 = puVar7;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\x01') {
      if (pcStack_8[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_58,*(undefined4 *)(pcStack_8 + 0x30),*(undefined4 *)(pcStack_8 + 0x34));
      }
      else {
        iStack_50 = *(int *)(pcStack_8 + 0x38);
        uStack_58 = *(undefined8 *)(pcStack_8 + 0x30);
      }
      unnamed_function_244(puVar7,&uStack_58);
      if (iStack_50 < 0) {
        unnamed_function_14769((undefined4)uStack_58);
      }
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x4c) == *(int *)(pcStack_8 + 0x50)) {
      puVar8 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x48,&puStack_78);
    }
    else {
      puVar8 = (undefined8 *)(*(int *)(pcStack_8 + 0x48) + *(int *)(pcStack_8 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar8 + 0xc) = 0x17a728;
      *puVar8 = CONCAT44(uStack_74,puVar7);
      *(undefined4 *)(puVar8 + 1) = 0x7ee;
      iStack_6c = 0x1743cc;
      uStack_70 = 0;
      puVar8 = puVar8 + 2;
    }
    *(int *)(pcStack_8 + 0x4c) = (int)puVar8 - *(int *)(pcStack_8 + 0x48) >> 4;
    iVar4 = iStack_6c;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_78);
  }
  if (puStack_1c[1] != 0) {
    (**(code **)((ulonglong)puStack_1c[1] * 4))(uStack_28);
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  return;
}



/* F2103   WASM index 2103  Address 0x8023baff */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_2103(int *param1,undefined4 param2,int *param3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  longlong lVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 param1_00;
  uint uVar13;
  undefined8 *param2_00;
  undefined4 *puVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  char *pcVar18;
  longlong *plVar19;
  char *pcVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  uint uVar27;
  uint uVar28;
  int *piVar29;
  int *piVar30;
  undefined4 *puVar31;
  int *piVar32;
  uint uVar33;
  double dVar34;
  undefined1 uVar35;
  uint uVar36;
  float fVar37;
  uint uVar38;
  undefined8 *****param1_01;
  undefined8 *puVar39;
  uint uVar40;
  uint uVar41;
  longlong param3_00;
  double dVar42;
  longlong *plStack_1e0;
  int iStack_1dc;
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
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 *******pppppppuStack_148;
  undefined8 *puStack_144;
  undefined4 uStack_140;
  char *pcStack_13c;
  int iStack_138;
  short sStack_134;
  undefined1 uStack_132;
  char cStack_131;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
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
  undefined8 uStack_d0;
  undefined8 ****ppppuStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  longlong lStack_a8;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 *******pppppppuStack_70;
  int iStack_6c;
  undefined1 auStack_68 [40];
  undefined8 uStack_40;
  undefined4 uStack_38;
  int *piStack_34;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 *puStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  uVar28 = 0;
  param1[2] = 0;
  param1[3] = 0;
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 4) = ZEXT816(0);
  *(undefined8 *)((int)param1 + 0x1d) = 0;
  iVar16 = *param3;
  if (iVar16 == 0) {
    return;
  }
  if (((iVar16 == 1) || (iVar16 != 2)) || (iVar16 = param3[1], iVar16 == 0)) {
    *param1 = 1;
    return;
  }
  *param1 = 2;
  if (cRam001e2328 == '\0') {
    auRam001e2314 = ZEXT816(0);
    fRam001e2324 = 1.0;
    unnamed_function_14685(0x7eb);
    cRam001e2328 = '\x01';
    iVar16 = param3[1];
  }
  uVar33 = auRam001e2314._4_4_;
  if ((auRam001e2314._4_4_ != 0) && (auRam001e2314._12_4_ != 0)) {
    iStack_8 = iVar16;
    uVar17 = export::_ZNSt3__213__hash_memoryEPKvm(&iStack_8,4);
    uVar27 = popcnt(uVar33);
    if (uVar27 < 2) {
      uVar40 = uVar17 & uVar33 - 1;
    }
    else {
      uVar40 = uVar17;
      if (uVar33 <= uVar17) {
        uVar40 = uVar17 % uVar33;
      }
    }
    piVar22 = *(int **)(auRam001e2314._0_4_ + uVar40 * 4);
    if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
      do {
        uVar36 = piVar22[1];
        if (uVar17 == uVar36) {
          if (piVar22[2] == iVar16) {
            if ((piVar22[4] != 0) &&
               (piVar32 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar22[4]),
               piVar32 != (int *)0x0)) {
              iVar16 = piVar22[3];
              if (iVar16 != 0) {
                param1[3] = (int)piVar32;
                param1[2] = iVar16;
                goto code_r0x8023de53;
              }
              iVar16 = piVar32[1];
              piVar32[1] = iVar16 + -1;
              if (iVar16 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(piVar32);
                iVar16 = piVar32[2];
                if ((iVar16 == 0) || (piVar32[2] = iVar16 + -1, iVar16 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
                }
              }
            }
            break;
          }
        }
        else {
          if (uVar27 < 2) {
            uVar36 = uVar36 & uVar33 - 1;
          }
          else if (uVar33 <= uVar36) {
            uVar36 = uVar36 % uVar33;
          }
          if (uVar40 != uVar36) break;
        }
        piVar22 = (int *)*piVar22;
      } while (piVar22 != (int *)0x0);
    }
  }
  puVar39 = (undefined8 *)(param3[1] + 0x48);
  puStack_18 = *(undefined4 **)puVar39;
  iStack_14 = *(int *)(param3[1] + 0x4c);
  uStack_20 = *puVar39;
  if (iStack_14 != 0) {
    *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
  }
  if (puStack_18 == (undefined4 *)0x0) {
    uStack_10 = 0;
  }
  else {
    uVar17 = puStack_18[1];
    if ((((uVar17 < 8) || (pcVar18 = (char *)*puStack_18, *pcVar18 != 'F')) || (pcVar18[1] != 'M'))
       || ((pcVar18[2] != 'D' || (pcVar18[3] != '1')))) {
      uStack_10 = 0;
    }
    else {
      uVar27 = *(uint *)(pcVar18 + 4);
      if ((ulonglong)uVar17 < (ulonglong)uVar27 + 8) {
        uStack_10 = 0;
      }
      else {
        uStack_40 = 0;
        uStack_38 = 0;
        unnamed_function_2038(&pppppppuStack_148,pcVar18 + 8,uVar27);
        pppppppuStack_70 = pppppppuStack_148;
        iStack_6c = (int)puStack_144;
        if (-1 < uStack_140._3_1_) {
          pppppppuStack_70 = (undefined8 *******)&pppppppuStack_148;
          iStack_6c = (int)uStack_140._3_1_;
        }
        uStack_158 = CONCAT44(iStack_6c,pppppppuStack_70);
        unnamed_function_7018(auStack_68,&uStack_158,&uStack_40);
        if ((int)uStack_140 < 0) {
          unnamed_function_14769(pppppppuStack_148);
        }
        iVar16 = uStack_40._4_4_;
        if (-1 < uStack_38._3_1_) {
          iVar16 = (int)uStack_38._3_1_;
        }
        if (iVar16 == 0) {
          uStack_74 = 7;
          uStack_78 = 0x13452e;
          uStack_160 = 0x70013452e;
          pcVar11 = (char *)unnamed_function_7014(auStack_68,&uStack_160);
          if (*pcVar11 == '\x04') {
            puVar14 = (undefined4 *)export::_Znwm(0x48);
            *puVar14 = 0x179f48;
            *(undefined1 (*) [16])(puVar14 + 1) = ZEXT816(0);
            *(undefined1 (*) [16])(puVar14 + 5) = ZEXT816(0);
            puVar14[9] = 0x3f800000;
            *(undefined1 (*) [16])(puVar14 + 10) = ZEXT816(0);
            *(undefined8 *)(puVar14 + 0x10) = 0;
            *(undefined8 *)(puVar14 + 0xe) = 0x3f800000;
            uStack_10 = CONCAT44(puVar14,puVar14 + 3);
            puStack_7c = (undefined4 *)export::_Znwm(100);
            *puStack_7c = 0x179f64;
            *(undefined8 *)(puStack_7c + 1) = 0;
            puStack_80 = puStack_7c + 3;
            memory_fill(0,0x48,0,puStack_80);
            puStack_7c[7] = puStack_7c + 8;
            *(undefined1 *)(puStack_7c + 6) = 1;
            *(undefined1 (*) [16])(puStack_7c + 0xb) = ZEXT816(0);
            *(undefined1 (*) [16])(puStack_7c + 0xf) = ZEXT816(0);
            puStack_7c[0x13] = 0x3f800000;
            *(undefined1 (*) [16])(puStack_7c + 0x15) = ZEXT816(0);
            unnamed_function_619(puStack_80,&uStack_20);
            uStack_84 = 6;
            uStack_88 = 0x143dae;
            uStack_168 = 0x600143dae;
            uVar15 = unnamed_function_7014(auStack_68,&uStack_168);
            uVar15 = unnamed_function_7010(uVar15);
            *(char *)(puStack_80 + 3) = (char)uVar15;
            unnamed_function_619((int *)uStack_10,&puStack_80);
            iVar16 = unnamed_function_7011(pcVar11);
            if (iVar16 != 0) {
              do {
                uVar15 = unnamed_function_7012(pcVar11,uVar28);
                uStack_8c = 1;
                uStack_90 = 0x1394d6;
                uStack_170 = 0x1001394d6;
                pcVar20 = (char *)unnamed_function_7014(uVar15,&uStack_170);
                uStack_94 = 1;
                uStack_98 = 0x13ad0c;
                dVar34 = *(double *)(pcVar20 + 8);
                uStack_178 = 0x10013ad0c;
                if (1 < (byte)(*pcVar20 - 1U)) {
                  dVar34 = NAN;
                }
                lVar10 = (longlong)dVar34;
                bVar2 = 0xffdfffffffffffff < (ulonglong)((longlong)dVar34 << 1);
                if (bVar2) {
                  lVar10 = 0;
                }
                pcVar20 = (char *)unnamed_function_7014(uVar15,&uStack_178);
                dVar42 = *(double *)(pcVar20 + 8);
                if (1 < (byte)(*pcVar20 - 1U)) {
                  dVar42 = NAN;
                }
                param3_00 = (longlong)(dVar34 + dVar42);
                if (0xffdfffffffffffff < (ulonglong)((longlong)dVar42 << 1)) {
                  param3_00 = 0;
                }
                if (bVar2) {
                  param3_00 = 0;
                }
                unnamed_function_2040((uVar17 - uVar27) + -8,lVar10,param3_00,&iStack_9c,&iStack_a0)
                ;
                uStack_ac = 1;
                uStack_b0 = 0x139109;
                uStack_180 = 0x100139109;
                pcVar20 = (char *)unnamed_function_7014(uVar15,&uStack_180);
                uStack_b4 = 1;
                uStack_b8 = 0x13d00b;
                uStack_188 = 0x10013d00b;
                lStack_a8 = (longlong)*(double *)(pcVar20 + 8);
                if (1 < (byte)(*pcVar20 - 1U)) {
                  lStack_a8 = 0;
                }
                pcVar20 = (char *)unnamed_function_7014(uVar15,&uStack_188);
                if (*pcVar20 == '\x03') {
                  uStack_c0 = 0x13d00b;
                  uStack_bc = 1;
                  uStack_190 = 0x10013d00b;
                  pcVar12 = (char *)unnamed_function_7014(uVar15,&uStack_190);
                  lVar10 = lStack_a8;
                  pcVar20 = (char *)0x1c0b90;
                  if (*pcVar12 == '\x03') {
                    pcVar20 = *(char **)(pcVar12 + 0x10);
                  }
                  iVar21 = (int)pcVar20[0xb];
                  iVar16 = *(int *)(pcVar20 + 4);
                  if (-1 < iVar21) {
                    iVar16 = iVar21;
                  }
                  if (iVar16 != 1) goto code_r0x8023c7c8;
                  pcVar12 = *(char **)pcVar20;
                  if (-1 < iVar21) {
                    pcVar12 = pcVar20;
                  }
                  if (*pcVar12 != 'c') goto code_r0x8023c7c8;
                  piVar22 = (int *)((int)(int *)uStack_10 + 0x1c);
                  bVar2 = false;
                  bVar3 = false;
                  uVar40 = *(uint *)((int)(int *)uStack_10 + 0x20);
                  if ((uVar40 != 0) && (bVar2 = bVar3, *(int *)((int)(int *)uStack_10 + 0x28) != 0))
                  {
                    uStack_1d8 = lStack_a8;
                    uVar13 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_1d8,8);
                    uVar36 = uVar13 & uVar40 - 1;
                    uVar38 = popcnt(uVar40);
                    if ((1 < uVar38) && (uVar36 = uVar13, uVar40 <= uVar13)) {
                      uVar36 = uVar13 % uVar40;
                    }
                    piVar22 = *(int **)(*piVar22 + uVar36 * 4);
                    if ((piVar22 != (int *)0x0) &&
                       (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
                      do {
                        uVar41 = piVar22[1];
                        if (uVar41 == uVar13) {
                          if (*(longlong *)(piVar22 + 2) == lVar10) {
                            bVar2 = true;
                            break;
                          }
                        }
                        else {
                          if (uVar38 < 2) {
                            uVar41 = uVar41 & uVar40 - 1;
                          }
                          else if (uVar40 <= uVar41) {
                            uVar41 = uVar41 % uVar40;
                          }
                          if (uVar41 != uVar36) break;
                        }
                        piVar22 = (int *)*piVar22;
                      } while (piVar22 != (int *)0x0);
                    }
                  }
                  if (!bVar2) {
                    uStack_d4 = 2;
                    uStack_d8 = 0x13b267;
                    iStack_138 = 0;
                    pppppppuStack_148 = (undefined8 *******)0x0;
                    puStack_144 = (undefined8 *)0x0;
                    uStack_140 = 0;
                    pcStack_13c = (char *)0x0;
                    uStack_1b0 = 0x20013b267;
                    param1_00 = unnamed_function_7014(uVar15,&uStack_1b0);
                    iVar16 = unnamed_function_7010(param1_00);
                    if (iVar16 == 0) {
code_r0x8023c430:
                      ppppuStack_c8 = (undefined8 ****)0x0;
                      uStack_d0 = 0;
                    }
                    else {
                      uStack_dc = 2;
                      uStack_e0 = 0x13b267;
                      uStack_1b8 = 0x20013b267;
                      pcVar20 = (char *)unnamed_function_7014(uVar15,&uStack_1b8);
                      if (*pcVar20 != '\x03') goto code_r0x8023c430;
                      uStack_e4 = 2;
                      uStack_e8 = 0x13b267;
                      uStack_1c0 = 0x20013b267;
                      pcVar20 = (char *)unnamed_function_7014(uVar15,&uStack_1c0);
                      plVar19 = (longlong *)0x1c0b90;
                      if (*pcVar20 == '\x03') {
                        plVar19 = *(longlong **)(pcVar20 + 0x10);
                      }
                      if (*(char *)((int)plVar19 + 0xb) < '\0') {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                  (&uStack_d0,(int)*plVar19,*(undefined4 *)((int)plVar19 + 4));
                      }
                      else {
                        ppppuStack_c8 = *(undefined8 *****)(plVar19 + 1);
                        uStack_d0 = *plVar19;
                      }
                    }
                    unnamed_function_625(&pppppppuStack_148,&uStack_d0);
                    if ((int)ppppuStack_c8 < 0) {
                      unnamed_function_14769((int)uStack_d0);
                    }
                    lVar10 = lStack_a8;
                    pcStack_13c = pcVar18 + 8 + iStack_9c + uVar27;
                    iStack_138 = iStack_a0 - iStack_9c;
                    iVar16 = (int)(int *)uStack_10;
                    piVar22 = (int *)((int)(int *)uStack_10 + 0x1c);
                    uVar40 = 0;
                    uStack_1d8 = lStack_a8;
                    piStack_34 = piVar22;
                    uVar13 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_1d8,8);
                    uVar36 = *(uint *)(iVar16 + 0x20);
                    if (uVar36 != 0) {
                      uVar40 = uVar36 - 1 & uVar13;
                      uVar38 = popcnt(uVar36);
                      if ((1 < uVar38) && (uVar40 = uVar13, uVar36 <= uVar13)) {
                        uVar40 = uVar13 % uVar36;
                      }
                      puVar14 = *(undefined4 **)(*piVar22 + uVar40 * 4);
                      if ((puVar14 != (undefined4 *)0x0) &&
                         (piVar32 = (int *)*puVar14, piVar32 != (int *)0x0)) {
                        do {
                          uVar41 = piVar32[1];
                          if (uVar13 == uVar41) {
                            if (*(longlong *)(piVar32 + 2) == lVar10) {
                              uVar35 = 0;
                              goto code_r0x8023c799;
                            }
                          }
                          else {
                            if (uVar38 < 2) {
                              uVar41 = uVar41 & uVar36 - 1;
                            }
                            else if (uVar36 <= uVar41) {
                              uVar41 = uVar41 % uVar36;
                            }
                            if (uVar40 != uVar41) break;
                          }
                          piVar32 = (int *)*piVar32;
                        } while (piVar32 != (int *)0x0);
                      }
                    }
                    piVar32 = (int *)export::_Znwm(0x28);
                    piVar32[1] = uVar13;
                    *piVar32 = 0;
                    *(longlong *)(piVar32 + 2) = lStack_a8;
                    if ((int)uStack_140 < 0) {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (piVar32 + 4,pppppppuStack_148,puStack_144);
                    }
                    else {
                      piVar32[6] = uStack_140;
                      *(ulonglong *)(piVar32 + 4) = CONCAT44(puStack_144,pppppppuStack_148);
                    }
                    *(ulonglong *)(piVar32 + 7) = CONCAT44(iStack_138,pcStack_13c);
                    fVar37 = (float)(*(int *)(iVar16 + 0x28) + 1);
                    if (*(float *)(iVar16 + 0x2c) * (float)uVar36 < fVar37) {
                      uVar40 = (uint)((uVar36 & uVar36 - 1) != 0 || uVar36 < 3) | uVar36 << 1;
                      uVar36 = (uint)CEIL(fVar37 / *(float *)(iVar16 + 0x2c));
                      if (uVar40 <= uVar36) {
                        uVar40 = uVar36;
                      }
                      if (uVar40 == 1) {
                        uVar40 = 2;
                      }
                      else if ((uVar40 & uVar40 - 1) != 0) {
                        uVar40 = export::_ZNSt3__212__next_primeEm(uVar40);
                      }
                      uVar36 = *(uint *)(iVar16 + 0x20);
                      if (uVar36 < uVar40) {
code_r0x8023c6c0:
                        unnamed_function_207(piVar22,uVar40);
                      }
                      else if (uVar40 < uVar36) {
                        uVar38 = (uint)CEIL((float)*(uint *)(iVar16 + 0x28) /
                                            *(float *)(iVar16 + 0x2c));
                        if ((uVar36 < 3) || (uVar41 = popcnt(uVar36), 1 < uVar41)) {
                          uVar38 = export::_ZNSt3__212__next_primeEm(uVar38);
                        }
                        else {
                          iVar21 = clz(uVar38 - 1);
                          if (1 < uVar38) {
                            uVar38 = 1 << (0x20U - iVar21 & 0x1f);
                          }
                        }
                        if (uVar40 <= uVar38) {
                          uVar40 = uVar38;
                        }
                        if (uVar40 < uVar36) goto code_r0x8023c6c0;
                      }
                      uVar36 = *(uint *)(iVar16 + 0x20);
                      if ((uVar36 & uVar36 - 1) == 0) {
                        uVar40 = uVar36 - 1 & uVar13;
                      }
                      else {
                        uVar40 = uVar13;
                        if (uVar36 <= uVar13) {
                          uVar40 = uVar13 % uVar36;
                        }
                      }
                    }
                    iVar21 = *piVar22;
                    piVar22 = (int *)(iVar21 + uVar40 * 4);
                    piVar29 = (int *)*piVar22;
                    if (piVar29 == (int *)0x0) {
                      *piVar32 = *(int *)(iVar16 + 0x24);
                      *(int **)(iVar16 + 0x24) = piVar32;
                      *piVar22 = iVar16 + 0x24;
                      if (*piVar32 != 0) {
                        uVar40 = *(uint *)(*piVar32 + 4);
                        if ((uVar36 & uVar36 - 1) == 0) {
                          uVar40 = uVar36 - 1 & uVar40;
                        }
                        else if (uVar36 <= uVar40) {
                          uVar40 = uVar40 % uVar36;
                        }
                        *(int **)(iVar21 + uVar40 * 4) = piVar32;
                      }
                    }
                    else {
                      *piVar32 = *piVar29;
                      *piVar29 = (int)piVar32;
                    }
                    *(int *)(iVar16 + 0x28) = *(int *)(iVar16 + 0x28) + 1;
                    uVar35 = 1;
code_r0x8023c799:
                    uStack_d0 = CONCAT44(CONCAT31(uStack_d0._5_3_,uVar35),piVar32);
                    if ((int)uStack_140 < 0) {
                      unnamed_function_14769(pppppppuStack_148);
                    }
                  }
                }
                else {
code_r0x8023c7c8:
                  uStack_140 = 0;
                  pcStack_13c = (char *)0x0;
                  iStack_138 = 0;
                  sStack_134 = 0;
                  uStack_132 = 0;
                  cStack_131 = '\0';
                  uStack_ec = 1;
                  uStack_f0 = 0x147fbe;
                  pppppppuStack_148 = (undefined8 *******)lStack_a8;
                  puStack_144 = (undefined8 *)((ulonglong)lStack_a8 >> 0x20);
                  uStack_198 = 0x100147fbe;
                  pcVar20 = (char *)unnamed_function_7014(uVar15,&uStack_198);
                  uStack_f4 = 1;
                  uStack_f8 = 0x148168;
                  uStack_140 = uVar27 + 8 + iStack_9c;
                  pcStack_13c = (char *)(iStack_a0 - iStack_9c);
                  uStack_1a0 = 0x100148168;
                  sStack_134 = (short)(longlong)*(double *)(pcVar20 + 8);
                  if (1 < (byte)(*pcVar20 - 1U)) {
                    sStack_134 = 0;
                  }
                  iStack_138 = (int)sStack_134;
                  pcVar20 = (char *)unnamed_function_7014(uVar15,&uStack_1a0);
                  if (*pcVar20 == '\x03') {
                    uStack_fc = 1;
                    uStack_100 = 0x148168;
                    uStack_1a8 = 0x100148168;
                    pcVar20 = (char *)unnamed_function_7014(uVar15,&uStack_1a8);
                    iVar16 = 0x1c0b90;
                    if (*pcVar20 == '\x03') {
                      iVar16 = *(int *)(pcVar20 + 0x10);
                    }
                    iVar21 = *(int *)(iVar16 + 4);
                    if (-1 < *(char *)(iVar16 + 0xb)) {
                      iVar21 = (int)*(char *)(iVar16 + 0xb);
                    }
                    if (iVar21 == 0) {
                      uVar15 = puStack_80[10];
                      plStack_1e0 = &lStack_a8;
                      uStack_1d8 = CONCAT44(puStack_80 + 0xc,(undefined4)uStack_1d8);
                      unnamed_function_614
                                (&iStack_1dc,(int)&uStack_1d8 + 4,plStack_1e0,&plStack_1e0);
                      *(undefined4 *)(iStack_1dc + 0x10) = uVar15;
                      unnamed_function_2018(puStack_80 + 9,&pppppppuStack_148);
                      goto code_r0x8023cd1d;
                    }
                  }
                  lVar10 = lStack_a8;
                  iVar16 = (int)(int *)uStack_10;
                  piVar22 = (int *)((int)(int *)uStack_10 + 8);
                  uVar40 = *(uint *)((int)(int *)uStack_10 + 0xc);
                  if ((uVar40 != 0) && (*(int *)((int)(int *)uStack_10 + 0x14) != 0)) {
                    uStack_d0 = lStack_a8;
                    uVar13 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_d0,8);
                    uVar36 = uVar13 & uVar40 - 1;
                    uVar38 = popcnt(uVar40);
                    if ((uVar38 >= 2) && (uVar36 = uVar13, uVar40 <= uVar13)) {
                      uVar36 = uVar13 % uVar40;
                    }
                    piVar32 = *(int **)(*piVar22 + uVar36 * 4);
                    if ((piVar32 != (int *)0x0) &&
                       (piVar32 = (int *)*piVar32, piVar32 != (int *)0x0)) {
                      do {
                        uVar41 = piVar32[1];
                        if (uVar41 == uVar13) {
                          if (*(longlong *)(piVar32 + 2) == lVar10) goto code_r0x8023cd1d;
                        }
                        else {
                          if (uVar38 < 2) {
                            uVar41 = uVar41 & uVar40 - 1;
                          }
                          else if (uVar40 <= uVar41) {
                            uVar41 = uVar41 % uVar40;
                          }
                          if (uVar41 != uVar36) break;
                        }
                        piVar32 = (int *)*piVar32;
                      } while (piVar32 != (int *)0x0);
                    }
                  }
                  lVar10 = lStack_a8;
                  uVar40 = 0;
                  uStack_1d8 = lStack_a8;
                  piStack_34 = piVar22;
                  uVar13 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_1d8,8);
                  uVar36 = *(uint *)(iVar16 + 0xc);
                  if (uVar36 != 0) {
                    uVar40 = uVar36 - 1 & uVar13;
                    uVar38 = popcnt(uVar36);
                    if ((1 < uVar38) && (uVar40 = uVar13, uVar36 <= uVar13)) {
                      uVar40 = uVar13 % uVar36;
                    }
                    puVar14 = *(undefined4 **)(*piVar22 + uVar40 * 4);
                    if ((puVar14 != (undefined4 *)0x0) &&
                       (piVar32 = (int *)*puVar14, piVar32 != (int *)0x0)) {
                      do {
                        uVar41 = piVar32[1];
                        if (uVar13 == uVar41) {
                          if (*(longlong *)(piVar32 + 2) == lVar10) {
                            uVar35 = 0;
                            goto code_r0x8023cd0b;
                          }
                        }
                        else {
                          if (uVar38 < 2) {
                            uVar41 = uVar41 & uVar36 - 1;
                          }
                          else if (uVar36 <= uVar41) {
                            uVar41 = uVar41 % uVar36;
                          }
                          if (uVar40 != uVar41) break;
                        }
                        piVar32 = (int *)*piVar32;
                      } while (piVar32 != (int *)0x0);
                    }
                  }
                  piVar32 = (int *)export::_Znwm(0x28);
                  auVar6._4_4_ = pcStack_13c;
                  auVar6._0_4_ = uStack_140;
                  auVar6._8_4_ = iStack_138;
                  auVar6._12_2_ = sStack_134;
                  auVar6[0xe] = uStack_132;
                  auVar6[0xf] = cStack_131;
                  *(undefined1 (*) [16])(piVar32 + 6) = auVar6;
                  *(ulonglong *)(piVar32 + 4) = CONCAT44(puStack_144,pppppppuStack_148);
                  piVar32[1] = uVar13;
                  *piVar32 = 0;
                  *(longlong *)(piVar32 + 2) = lStack_a8;
                  fVar37 = (float)(*(int *)(iVar16 + 0x14) + 1);
                  if (*(float *)(iVar16 + 0x18) * (float)uVar36 < fVar37) {
                    uVar40 = 2;
                    uVar38 = (uint)((uVar36 & uVar36 - 1) != 0 || uVar36 < 3) | uVar36 << 1;
                    uVar41 = (uint)CEIL(fVar37 / *(float *)(iVar16 + 0x18));
                    if (uVar38 <= uVar41) {
                      uVar38 = uVar41;
                    }
                    if ((uVar38 != 1) && (uVar40 = uVar38, (uVar38 & uVar38 - 1) != 0)) {
                      uVar40 = export::_ZNSt3__212__next_primeEm(uVar38);
                      uVar36 = *(uint *)(iVar16 + 0xc);
                    }
                    if (uVar36 < uVar40) {
code_r0x8023cc32:
                      unnamed_function_207(piVar22,uVar40);
                    }
                    else if (uVar40 < uVar36) {
                      uVar38 = (uint)CEIL((float)*(uint *)(iVar16 + 0x14) /
                                          *(float *)(iVar16 + 0x18));
                      if ((uVar36 < 3) || (uVar41 = popcnt(uVar36), 1 < uVar41)) {
                        uVar38 = export::_ZNSt3__212__next_primeEm(uVar38);
                      }
                      else {
                        iVar21 = clz(uVar38 - 1);
                        if (1 < uVar38) {
                          uVar38 = 1 << (0x20U - iVar21 & 0x1f);
                        }
                      }
                      if (uVar40 <= uVar38) {
                        uVar40 = uVar38;
                      }
                      if (uVar40 < uVar36) goto code_r0x8023cc32;
                    }
                    uVar36 = *(uint *)(iVar16 + 0xc);
                    if ((uVar36 & uVar36 - 1) == 0) {
                      uVar40 = uVar36 - 1 & uVar13;
                    }
                    else {
                      uVar40 = uVar13;
                      if (uVar36 <= uVar13) {
                        uVar40 = uVar13 % uVar36;
                      }
                    }
                  }
                  iVar21 = *piVar22;
                  piVar22 = (int *)(iVar21 + uVar40 * 4);
                  piVar29 = (int *)*piVar22;
                  if (piVar29 == (int *)0x0) {
                    *piVar32 = *(int *)(iVar16 + 0x10);
                    *(int **)(iVar16 + 0x10) = piVar32;
                    *piVar22 = iVar16 + 0x10;
                    if (*piVar32 != 0) {
                      uVar40 = *(uint *)(*piVar32 + 4);
                      if ((uVar36 & uVar36 - 1) == 0) {
                        uVar40 = uVar36 - 1 & uVar40;
                      }
                      else if (uVar36 <= uVar40) {
                        uVar40 = uVar40 % uVar36;
                      }
                      *(int **)(iVar21 + uVar40 * 4) = piVar32;
                    }
                  }
                  else {
                    *piVar32 = *piVar29;
                    *piVar29 = (int)piVar32;
                  }
                  *(int *)(iVar16 + 0x14) = *(int *)(iVar16 + 0x14) + 1;
                  uVar35 = 1;
code_r0x8023cd0b:
                  uStack_d0 = CONCAT44(CONCAT31(uStack_d0._5_3_,uVar35),piVar32);
                }
code_r0x8023cd1d:
                uVar40 = unnamed_function_7011(pcVar11);
                uVar28 = uVar28 + 1;
              } while (uVar28 < uVar40);
            }
            uStack_108 = 0x13586a;
            uStack_104 = 5;
            uStack_1c8 = 0x50013586a;
            pcVar18 = (char *)unnamed_function_7014(auStack_68,&uStack_1c8);
            if (*pcVar18 == '\x05') {
              puVar14 = (undefined4 *)0x1c0b84;
              if (*pcVar18 == '\x05') {
                puVar14 = *(undefined4 **)(pcVar18 + 0x20);
              }
              if (puVar14[1] != 0) {
                pcVar18 = (char *)*puVar14;
                pcVar11 = pcVar18 + puVar14[1] * 0x38;
                do {
                  uVar17 = (uint)pcVar18[0xb];
                  uVar28 = *(uint *)(pcVar18 + 4);
                  if (-1 < (int)uVar17) {
                    uVar28 = uVar17;
                  }
                  if (0xfffffff4 < uVar28 - 0xc) {
                    uVar27 = 0;
                    pcVar20 = *(char **)pcVar18;
                    if (-1 < (int)uVar17) {
                      pcVar20 = pcVar18;
                    }
                    cVar1 = *pcVar20;
                    if (((cVar1 != '-') || (uVar27 = 1, uVar28 != 1)) &&
                       ((uVar17 = uVar28 - uVar27, uVar17 < 2 || (pcVar20[uVar27] != '0')))) {
                      if (uVar27 < uVar28) {
                        pcVar20 = pcVar20 + uVar27;
                        lVar10 = 0;
                        do {
                          if ((*pcVar20 < '0') || ('9' < *pcVar20)) goto code_r0x8023d1d1;
                          lVar10 = (longlong)*pcVar20 + lVar10 * 10 + -0x30;
                          pcVar20 = pcVar20 + 1;
                          uVar17 = uVar17 - 1;
                        } while (uVar17 != 0);
                        if (cVar1 == '-') {
                          if (lVar10 == 0) goto code_r0x8023d1d1;
                          lVar10 = -lVar10;
                        }
                        if (0xfffffffeffffffff < lVar10 - 0x80000000U) goto code_r0x8023ce73;
                      }
                      else {
                        lVar10 = 0;
                        if (cVar1 != '-') {
code_r0x8023ce73:
                          uStack_d0 = CONCAT44(uStack_d0._4_4_,(int)lVar10);
                          iStack_118 = 0;
                          uStack_114 = 0;
                          uStack_128 = 0;
                          uStack_124 = 0;
                          iStack_120 = 0;
                          iStack_11c = 0;
                          iStack_138 = 0;
                          sStack_134 = 0;
                          uStack_132 = 0;
                          cStack_131 = '\0';
                          uStack_130 = 0;
                          uStack_12c = 0;
                          pppppppuStack_148 = (undefined8 *******)0x0;
                          puStack_144 = (undefined8 *)0x0;
                          uStack_140 = 0;
                          pcStack_13c = (char *)0x0;
                          uStack_110 = 4;
                          iVar16 = unnamed_function_2045(pcVar18 + 0x10,&pppppppuStack_148,0);
                          puVar14 = puStack_80;
                          if (iVar16 != 0) {
                            iVar16 = (int)uStack_d0;
                            piVar22 = puStack_80 + 4;
                            puVar39 = (undefined8 *)puStack_80[5];
                            if ((undefined8 *)puStack_80[5] == (undefined8 *)0x0) {
                              puVar7 = (undefined8 *)(puStack_80 + 5);
                              puVar8 = (undefined8 *)(puStack_80 + 5);
                            }
                            else {
                              do {
                                while (param2_00 = puVar39, puVar7 = param2_00,
                                      (int)uStack_d0 < *(int *)(param2_00 + 2)) {
                                  puVar39 = *(undefined8 **)param2_00;
                                  puVar8 = param2_00;
                                  if (*(undefined8 **)param2_00 == (undefined8 *)0x0)
                                  goto code_r0x8023cf56;
                                }
                                if (*(int *)(param2_00 + 2) == (int)uStack_d0)
                                goto code_r0x8023cffa;
                                puVar39 = *(undefined8 **)((int)param2_00 + 4);
                              } while (*(undefined8 **)((int)param2_00 + 4) != (undefined8 *)0x0);
                              puVar8 = (undefined8 *)((int)param2_00 + 4);
                            }
code_r0x8023cf56:
                            param2_00 = (undefined8 *)export::_Znwm(0x50);
                            *(undefined8 *)((int)param2_00 + 0x14) = 0;
                            *(undefined1 (*) [16])((int)param2_00 + 0x1c) = ZEXT816(0);
                            *(undefined1 (*) [16])((int)param2_00 + 0x2c) = ZEXT816(0);
                            *(undefined1 (*) [16])((int)param2_00 + 0x3c) = ZEXT816(0);
                            *(undefined4 *)((int)param2_00 + 0x4c) = 4;
                            *param2_00 = 0;
                            *(undefined8 **)puVar8 = param2_00;
                            *(int *)(param2_00 + 2) = iVar16;
                            *(undefined8 **)(param2_00 + 1) = puVar7;
                            iVar16 = *(int *)*piVar22;
                            if (iVar16 != 0) {
                              *piVar22 = iVar16;
                            }
                            unnamed_function_395(puVar14[5],param2_00);
                            puVar14[6] = puVar14[6] + 1;
code_r0x8023cffa:
                            puVar39 = (undefined8 *)((int)param2_00 + 0x14);
                            if (*(char *)((int)param2_00 + 0x1f) < '\0') {
                              unnamed_function_14769(*(undefined4 *)puVar39);
                              *(undefined4 *)((int)param2_00 + 0x1c) = 0;
                              *puVar39 = 0;
                            }
                            *(uint *)((int)param2_00 + 0x1c) = uStack_140;
                            *puVar39 = CONCAT44(puStack_144,pppppppuStack_148);
                            uStack_140 = uStack_140 & 0xffffff;
                            pppppppuStack_148 =
                                 (undefined8 *******)((uint)pppppppuStack_148 & 0xffffff00);
                            if (*(char *)((int)param2_00 + 0x2b) < '\0') {
                              unnamed_function_14769(*(undefined4 *)(param2_00 + 4));
                              *(undefined4 *)(param2_00 + 5) = 0;
                              param2_00[4] = 0;
                            }
                            *(uint *)(param2_00 + 5) =
                                 CONCAT13(cStack_131,CONCAT12(uStack_132,sStack_134));
                            param2_00[4] = CONCAT44(iStack_138,pcStack_13c);
                            cStack_131 = '\0';
                            pcStack_13c = (char *)((uint)pcStack_13c & 0xffffff00);
                            *(int *)((int)param2_00 + 0x3c) = iStack_120;
                            auVar5._4_4_ = uStack_12c;
                            auVar5._0_4_ = uStack_130;
                            auVar5._8_4_ = uStack_128;
                            auVar5._12_4_ = uStack_124;
                            *(undefined1 (*) [16])((int)param2_00 + 0x2c) = auVar5;
                            iVar16 = *(int *)(param2_00 + 8);
                            if (iVar16 != 0) {
                              iVar21 = iVar16;
                              if (*(int *)((int)param2_00 + 0x44) != 0) {
                                iVar21 = *(int *)((int)param2_00 + 0x44) * 0x3c;
                                do {
                                  unnamed_function_2020(iVar21 + iVar16 + -0x3c);
                                  iVar21 = iVar21 + -0x3c;
                                } while (iVar21 != 0);
                                iVar21 = *(int *)(param2_00 + 8);
                              }
                              *(int *)((int)param2_00 + 0x44) = (iVar16 - iVar21) / 0x3c;
                              unnamed_function_14769(iVar21);
                              *(undefined4 *)(param2_00 + 9) = 0;
                              param2_00[8] = 0;
                            }
                            *(undefined4 *)(param2_00 + 9) = uStack_114;
                            param2_00[8] = CONCAT44(iStack_118,iStack_11c);
                            uStack_114 = 0;
                            iStack_11c = 0;
                            iStack_118 = 0;
                            *(undefined4 *)((int)param2_00 + 0x4c) = uStack_110;
                          }
                          iVar16 = iStack_11c;
                          if (iStack_11c != 0) {
                            if (iStack_118 != 0) {
                              iVar23 = iStack_11c + -0x3c;
                              iVar21 = iStack_118 * 0x3c;
                              do {
                                unnamed_function_2020(iVar21 + iVar23);
                                iVar21 = iVar21 + -0x3c;
                              } while (iVar21 != 0);
                            }
                            iStack_118 = (iVar16 - iStack_11c) / 0x3c;
                            unnamed_function_14769(iStack_11c);
                          }
                          if (cStack_131 < '\0') {
                            unnamed_function_14769(pcStack_13c);
                          }
                          if ((int)uStack_140 < 0) {
                            unnamed_function_14769(pppppppuStack_148);
                          }
                        }
                      }
                    }
                  }
code_r0x8023d1d1:
                  pcVar18 = pcVar18 + 0x38;
                } while (pcVar18 != pcVar11);
              }
            }
            uStack_14c = 9;
            uStack_150 = 0x13520e;
            uStack_1d0 = 0x90013520e;
            pcVar18 = (char *)unnamed_function_7014(auStack_68,&uStack_1d0);
            if (*pcVar18 == '\x04') {
              uVar28 = 0;
              do {
                uVar17 = unnamed_function_7011(pcVar18);
                if (uVar17 <= uVar28) break;
                iVar16 = (int)(int *)uStack_10;
                iVar21 = (int)(int *)uStack_10 + 0x30;
                pcVar11 = (char *)unnamed_function_7012(pcVar18,uVar28);
                if (*pcVar11 == '\x03') {
                  pcVar11 = (char *)unnamed_function_7012(pcVar18,uVar28);
                  plVar19 = (longlong *)0x1c0b90;
                  if (*pcVar11 == '\x03') {
                    plVar19 = *(longlong **)(pcVar11 + 0x10);
                  }
                  if (*(char *)((int)plVar19 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_d0,(int)*plVar19,*(undefined4 *)((int)plVar19 + 4));
                  }
                  else {
                    ppppuStack_c8 = *(undefined8 *****)(plVar19 + 1);
                    uStack_d0 = *plVar19;
                  }
                }
                else {
                  ppppuStack_c8 = (undefined8 ****)0x0;
                  uStack_d0 = 0;
                }
                param1_01 = (undefined8 *****)
                            (*(int *)(iVar16 + 0x30) + *(int *)(iVar16 + 0x34) * 0xc);
                lStack_a8 = CONCAT44(lStack_a8._4_4_,param1_01);
                puStack_144 = &uStack_d0;
                pppppppuStack_148 = (undefined8 *******)&lStack_a8;
                uStack_140 = iVar21;
                if (*(int *)(iVar16 + 0x34) == *(int *)(iVar16 + 0x38)) {
                  unnamed_function_174(&pppppppuStack_148);
                }
                else {
                  if ((int)ppppuStack_c8 < 0) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (param1_01,(int)uStack_d0,uStack_d0._4_4_);
                    param1_01 = (undefined8 *****)lStack_a8;
                  }
                  else {
                    param1_01[2] = ppppuStack_c8;
                    *(longlong *)param1_01 = uStack_d0;
                  }
                  lStack_a8 = CONCAT44(lStack_a8._4_4_,param1_01 + 3);
                }
                *(int *)(iVar16 + 0x34) =
                     ((int)(undefined8 *****)lStack_a8 - *(int *)(iVar16 + 0x30)) / 0xc;
                if ((int)ppppuStack_c8 < 0) {
                  unnamed_function_14769((int)uStack_d0);
                }
                iStack_120 = 0;
                uStack_128 = 0;
                uStack_124 = 0;
                iStack_138 = 0;
                sStack_134 = 0;
                uStack_132 = 0;
                cStack_131 = '\0';
                uStack_130 = 0;
                uStack_12c = 0;
                pppppppuStack_148 = (undefined8 *******)0x0;
                puStack_144 = (undefined8 *)0x0;
                uStack_140 = 0;
                pcStack_13c = (char *)0x0;
                iVar16 = *(int *)((int)(int *)uStack_10 + 0x30) +
                         *(int *)((int)(int *)uStack_10 + 0x34) * 0xc;
                puVar39 = (undefined8 *)(iVar16 + -0xc);
                if ((undefined8 *)&uStack_128 != puVar39) {
                  if (*(char *)(iVar16 + -1) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                              (&uStack_128,*(undefined4 *)puVar39,*(undefined4 *)(iVar16 + -8));
                  }
                  else {
                    iStack_120 = *(int *)(iVar16 + -4);
                    uStack_128 = (undefined4)*puVar39;
                    uStack_124 = (undefined4)((ulonglong)*puVar39 >> 0x20);
                  }
                }
                puVar14 = puStack_80;
                if (puStack_80[0x13] == puStack_80[0x14]) {
                  iVar16 = unnamed_function_2019(puStack_80 + 0x12,&pppppppuStack_148);
                }
                else {
                  puVar39 = (undefined8 *)(puStack_80[0x12] + puStack_80[0x13] * 0x2c);
                  if ((int)uStack_140 < 0) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (puVar39,pppppppuStack_148,puStack_144);
                  }
                  else {
                    *(uint *)(puVar39 + 1) = uStack_140;
                    *puVar39 = CONCAT44(puStack_144,pppppppuStack_148);
                  }
                  *(undefined4 *)((int)puVar39 + 0x1c) = uStack_12c;
                  auVar4._4_4_ = iStack_138;
                  auVar4._0_4_ = pcStack_13c;
                  auVar4._8_2_ = sStack_134;
                  auVar4[10] = uStack_132;
                  auVar4[0xb] = cStack_131;
                  auVar4._12_4_ = uStack_130;
                  *(undefined1 (*) [16])((int)puVar39 + 0xc) = auVar4;
                  if (iStack_120 < 0) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (puVar39 + 4,uStack_128,uStack_124);
                    iVar16 = (int)puVar39 + 0x2c;
                  }
                  else {
                    *(int *)(puVar39 + 5) = iStack_120;
                    puVar39[4] = CONCAT44(uStack_124,uStack_128);
                    iVar16 = (int)puVar39 + 0x2c;
                  }
                }
                puVar14[0x13] = (iVar16 - puVar14[0x12]) / 0x2c;
                if (iStack_120 < 0) {
                  unnamed_function_14769(uStack_128);
                }
                if ((int)uStack_140 < 0) {
                  unnamed_function_14769(pppppppuStack_148);
                }
                uVar28 = uVar28 + 1;
              } while (*pcVar18 == '\x04');
            }
            unnamed_function_523(&puStack_80);
          }
          else {
            uStack_10 = 0;
          }
        }
        else {
          uStack_10 = 0;
        }
        unnamed_function_517(auStack_68);
        if (uStack_38 < 0) {
          unnamed_function_14769((undefined4)uStack_40);
        }
      }
    }
  }
  piVar22 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar16 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar16 = piVar22[2];
    if ((iVar16 == 0) || (piVar22[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
    }
  }
  if ((int *)uStack_10 == (int *)0x0) {
    iVar16 = 0;
    iVar21 = 0;
  }
  else {
    iVar16 = *(int *)uStack_10;
    iVar21 = ((int *)uStack_10)[1];
    if (iVar21 == 0) {
      iVar21 = 0;
    }
    else {
      *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
    }
  }
  puVar14 = (undefined4 *)export::_Znwm(0x84);
  *puVar14 = 0x17a4b0;
  *(undefined8 *)(puVar14 + 1) = 0;
  uStack_28 = CONCAT44(iVar21,iVar16);
  iStack_8 = iVar16;
  iStack_4 = iVar21;
  iVar16 = unnamed_function_2108(puVar14 + 3,&uStack_28);
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  puVar14[7] = (int *)uStack_10;
  piVar22 = (int *)puVar14[8];
  puVar14[8] = uStack_10._4_4_;
  if ((piVar22 != (int *)0x0) && (iVar21 = piVar22[1], piVar22[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
    iVar21 = piVar22[2];
    if ((iVar21 == 0) || (piVar22[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
    }
  }
  iVar21 = param3[1];
  iVar23 = param3[2];
  if (iVar23 != 0) {
    *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
  }
  puVar14[9] = iVar21;
  piVar22 = (int *)puVar14[10];
  puVar14[10] = iVar23;
  if ((piVar22 != (int *)0x0) && (iVar21 = piVar22[1], piVar22[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
    iVar21 = piVar22[2];
    if ((iVar21 == 0) || (piVar22[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
    }
  }
  if (0x40 < auRam001e2314._12_4_) {
    puVar31 = auRam001e2314._8_4_;
    while (puVar31 != (undefined4 *)0x0) {
      piVar22 = (int *)puVar31[4];
      if ((piVar22 == (int *)0x0) || (piVar22[1] == -1)) {
        uVar28 = puVar31[1];
        puVar24 = (undefined4 *)*puVar31;
        uVar33 = auRam001e2314._4_4_;
        uVar17 = popcnt(auRam001e2314._4_4_);
        bVar2 = 1 < uVar17;
        if (bVar2) {
          if (auRam001e2314._4_4_ <= uVar28) {
            uVar28 = uVar28 % auRam001e2314._4_4_;
          }
        }
        else {
          uVar28 = auRam001e2314._4_4_ - 1 & uVar28;
        }
        iVar21 = auRam001e2314._0_4_;
        puVar25 = (undefined4 *)(auRam001e2314._0_4_ + uVar28 * 4);
        puVar26 = (undefined4 *)*puVar25;
        do {
          puVar9 = puVar26;
          puVar26 = (undefined4 *)*puVar9;
        } while ((undefined4 *)*puVar9 != puVar31);
        puVar26 = puVar24;
        if (puVar9 == (undefined4 *)0x1e231c) {
code_r0x8023d836:
          if (puVar24 == (undefined4 *)0x0) {
code_r0x8023d867:
            *puVar25 = 0;
            puVar26 = (undefined4 *)*puVar31;
            goto code_r0x8023d874;
          }
          uVar27 = puVar24[1];
          uVar17 = uVar27 & auRam001e2314._4_4_ - 1;
          if ((bVar2) && (uVar17 = uVar27, auRam001e2314._4_4_ <= uVar27)) {
            uVar17 = uVar27 % auRam001e2314._4_4_;
          }
          if (uVar17 != uVar28) goto code_r0x8023d867;
code_r0x8023d88a:
          if (bVar2) {
            if (uVar33 <= uVar27) {
              uVar27 = uVar27 % uVar33;
            }
          }
          else {
            uVar27 = uVar27 & uVar33 - 1;
          }
          if (uVar27 != uVar28) {
            *(undefined4 **)(iVar21 + uVar27 * 4) = puVar9;
            puVar26 = (undefined4 *)*puVar31;
          }
        }
        else {
          uVar17 = puVar9[1];
          if (bVar2) {
            if (auRam001e2314._4_4_ <= uVar17) {
              uVar17 = uVar17 % auRam001e2314._4_4_;
            }
          }
          else {
            uVar17 = uVar17 & auRam001e2314._4_4_ - 1;
          }
          if (uVar17 != uVar28) goto code_r0x8023d836;
code_r0x8023d874:
          if (puVar26 != (undefined4 *)0x0) {
            uVar27 = puVar26[1];
            goto code_r0x8023d88a;
          }
          puVar26 = (undefined4 *)0x0;
        }
        *puVar9 = puVar26;
        *puVar31 = 0;
        auRam001e2314._12_4_ = auRam001e2314._12_4_ + -1;
        if ((piVar22 != (int *)0x0) &&
           ((iVar21 = piVar22[2], iVar21 == 0 || (piVar22[2] = iVar21 + -1, iVar21 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        }
        unnamed_function_14769(puVar31);
        puVar31 = puVar24;
      }
      else {
        puVar31 = (undefined4 *)*puVar31;
      }
    }
  }
  iVar21 = param3[1];
  iStack_8 = iVar21;
  uVar17 = export::_ZNSt3__213__hash_memoryEPKvm(&iStack_8,4);
  uVar28 = auRam001e2314._4_4_;
  if (auRam001e2314._4_4_ != 0) {
    uVar27 = popcnt(auRam001e2314._4_4_);
    if (uVar27 < 2) {
      uVar33 = auRam001e2314._4_4_ - 1 & uVar17;
    }
    else {
      uVar33 = uVar17;
      if (auRam001e2314._4_4_ <= uVar17) {
        uVar33 = uVar17 % auRam001e2314._4_4_;
      }
    }
    puVar31 = *(undefined4 **)(auRam001e2314._0_4_ + uVar33 * 4);
    if ((puVar31 != (undefined4 *)0x0) && (piVar22 = (int *)*puVar31, piVar22 != (int *)0x0)) {
      do {
        uVar40 = piVar22[1];
        if (uVar17 == uVar40) {
          if (piVar22[2] == iVar21) goto code_r0x8023dd4c;
        }
        else {
          if (uVar27 < 2) {
            uVar40 = uVar40 & auRam001e2314._4_4_ - 1;
          }
          else if (auRam001e2314._4_4_ <= uVar40) {
            uVar40 = uVar40 % auRam001e2314._4_4_;
          }
          if (uVar33 != uVar40) break;
        }
        piVar22 = (int *)*piVar22;
      } while (piVar22 != (int *)0x0);
    }
  }
  piVar22 = (int *)export::_Znwm(0x14);
  piVar22[3] = 0;
  piVar22[4] = 0;
  piVar22[2] = iVar21;
  piVar22[1] = uVar17;
  *piVar22 = 0;
  if ((float)(auRam001e2314._12_4_ + 1) <= fRam001e2324 * (float)uVar28) goto code_r0x8023dca5;
  uVar33 = 2;
  uVar27 = (uint)((uVar28 & uVar28 - 1) != 0 || uVar28 < 3) | uVar28 << 1;
  uVar40 = (uint)CEIL((float)(auRam001e2314._12_4_ + 1) / fRam001e2324);
  if (uVar27 <= uVar40) {
    uVar27 = uVar40;
  }
  if ((uVar27 != 1) && (uVar33 = uVar27, (uVar27 & uVar27 - 1) != 0)) {
    uVar33 = export::_ZNSt3__212__next_primeEm(uVar27);
    uVar28 = auRam001e2314._4_4_;
  }
  if (uVar28 < uVar33) {
code_r0x8023db16:
    if (0x3fffffff < uVar33) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    bVar2 = false;
    uVar15 = export::_Znwm(uVar33 << 2);
code_r0x8023db2e:
    iVar21 = auRam001e2314._0_4_;
    auRam001e2314._0_4_ = uVar15;
    if (iVar21 != 0) {
      unnamed_function_14769(iVar21);
    }
    auVar5 = auRam001e2314;
    iVar21 = auRam001e2314._0_4_;
    auRam001e2314._4_4_ = uVar33;
    auVar6 = auRam001e2314;
    if (!bVar2) {
      if (uVar33 << 2 != 0) {
        memory_fill(0,uVar33 << 2,0,auRam001e2314._0_4_);
      }
      auRam001e2314._8_4_ = auVar5._8_4_;
      piVar32 = auRam001e2314._8_4_;
      if (auRam001e2314._8_4_ != (int *)0x0) {
        uVar28 = auRam001e2314._8_4_[1];
        uVar27 = popcnt(uVar33);
        if (uVar27 < 2) {
          uVar28 = uVar28 & uVar33 - 1;
        }
        else if (uVar33 <= uVar28) {
          uVar28 = uVar28 % uVar33;
        }
        auRam001e2314 = auVar6;
        *(undefined4 *)(auRam001e2314._0_4_ + uVar28 * 4) = 0x1e231c;
        piVar29 = (int *)*piVar32;
        auVar6 = auRam001e2314;
        if (piVar29 != (int *)0x0) {
          do {
            uVar40 = piVar29[1];
            if (uVar27 < 2) {
              uVar40 = uVar40 & uVar33 - 1;
            }
            else if (uVar33 <= uVar40) {
              uVar40 = uVar40 % uVar33;
            }
            if (uVar40 != uVar28) {
              piVar30 = (int *)(iVar21 + uVar40 * 4);
              if (*piVar30 == 0) {
                *piVar30 = (int)piVar32;
                uVar28 = uVar40;
              }
              else {
                *piVar32 = *piVar29;
                *piVar29 = *(int *)*piVar30;
                *(int **)*piVar30 = piVar29;
                piVar29 = piVar32;
              }
            }
            piVar30 = (int *)*piVar29;
            piVar32 = piVar29;
            piVar29 = piVar30;
            auVar6 = auRam001e2314;
          } while (piVar30 != (int *)0x0);
        }
      }
    }
  }
  else {
    auVar6 = auRam001e2314;
    if (uVar33 < uVar28) {
      uVar27 = (uint)CEIL((float)auRam001e2314._12_4_ / fRam001e2324);
      if ((uVar28 < 3) || (uVar40 = popcnt(uVar28), 1 < uVar40)) {
        uVar27 = export::_ZNSt3__212__next_primeEm(uVar27);
      }
      else {
        iVar21 = clz(uVar27 - 1);
        if (1 < uVar27) {
          uVar27 = 1 << (0x20U - iVar21 & 0x1f);
        }
      }
      if (uVar33 <= uVar27) {
        uVar33 = uVar27;
      }
      auVar6 = auRam001e2314;
      if (uVar33 < uVar28) {
        if (uVar33 != 0) goto code_r0x8023db16;
        uVar33 = 0;
        bVar2 = true;
        uVar15 = 0;
        goto code_r0x8023db2e;
      }
    }
  }
  auRam001e2314 = auVar6;
  uVar28 = auRam001e2314._4_4_;
  if ((auRam001e2314._4_4_ & auRam001e2314._4_4_ - 1) == 0) {
    uVar33 = auRam001e2314._4_4_ - 1 & uVar17;
  }
  else {
    uVar33 = uVar17;
    if (auRam001e2314._4_4_ <= uVar17) {
      uVar33 = uVar17 % auRam001e2314._4_4_;
    }
  }
code_r0x8023dca5:
  iVar21 = auRam001e2314._0_4_;
  puVar31 = (undefined4 *)(auRam001e2314._0_4_ + uVar33 * 4);
  piVar32 = (int *)*puVar31;
  if (piVar32 == (int *)0x0) {
    iVar23 = (int)auRam001e2314._8_4_;
    *piVar22 = (int)auRam001e2314._8_4_;
    auRam001e2314._8_4_ = piVar22;
    *puVar31 = 0x1e231c;
    if (iVar23 != 0) {
      uVar33 = *(uint *)(iVar23 + 4);
      if ((uVar28 & uVar28 - 1) == 0) {
        uVar33 = uVar28 - 1 & uVar33;
      }
      else if (uVar28 <= uVar33) {
        uVar33 = uVar33 % uVar28;
      }
      *(int **)(iVar21 + uVar33 * 4) = piVar22;
    }
  }
  else {
    *piVar22 = *piVar32;
    *piVar32 = (int)piVar22;
  }
  auRam001e2314._12_4_ = auRam001e2314._12_4_ + 1;
code_r0x8023dd4c:
  puVar14[2] = puVar14[2] + 1;
  piVar22[3] = iVar16;
  piVar32 = (int *)piVar22[4];
  piVar22[4] = (int)puVar14;
  if ((piVar32 != (int *)0x0) &&
     ((iVar21 = piVar32[2], iVar21 == 0 || (piVar32[2] = iVar21 + -1, iVar21 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
  }
  piVar22 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar21 = piVar22[2];
    if ((iVar21 == 0) || (piVar22[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
    }
  }
  piVar22 = (int *)param1[3];
  param1[3] = (int)puVar14;
  param1[2] = iVar16;
  if ((piVar22 != (int *)0x0) && (iVar16 = piVar22[1], piVar22[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
    iVar16 = piVar22[2];
    if ((iVar16 == 0) || (piVar22[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
    }
  }
code_r0x8023de53:
  *(longlong *)(param1 + 4) = (longlong)*(double *)(param3 + 4);
  if (param1 != param3) {
    piVar22 = param1 + 6;
    iVar16 = (int)*(char *)((int)param3 + 0x23);
    if (*(char *)((int)param1 + 0x23) < '\0') {
      piVar32 = (int *)param3[6];
      if (-1 < iVar16) {
        piVar32 = param3 + 6;
      }
      iVar21 = param3[7];
      if (-1 < iVar16) {
        iVar21 = iVar16;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar22,piVar32,iVar21);
    }
    else if (iVar16 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar22,param3[6],param3[7]);
    }
    else {
      param1[8] = param3[8];
      *(undefined8 *)piVar22 = *(undefined8 *)(param3 + 6);
    }
  }
  *(char *)(param1 + 9) = (char)param3[9];
  return;
}



/* F2104   WASM index 2104  Address 0x8023def3 */

void unnamed_function_2104(int *param1,undefined4 param2)

{
  int iVar1;
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined4 uStack_10;
  char cStack_5;
  
  iVar1 = *param1;
  (**(code **)((ulonglong)*(uint *)(iVar1 + 0x10) * 4))(auStack_28,iVar1 + 8,param2);
  unnamed_function_2105(iVar1,auStack_28);
  if (cStack_5 < '\0') {
    unnamed_function_14769(uStack_10);
  }
  if ((piStack_1c != (int *)0x0) && (iVar1 = piStack_1c[1], piStack_1c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar1 = piStack_1c[2];
    if ((iVar1 == 0) || (piStack_1c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  return;
}



/* F2105   WASM index 2105  Address 0x8023df99 */

void unnamed_function_2105(int *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *param1_00;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  int iVar11;
  undefined4 *puVar12;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    *(undefined4 *)(pcVar2 + 8) = *param2;
    uVar10 = *(undefined8 *)(param2 + 2);
    *(undefined8 *)(param2 + 2) = 0;
    piVar3 = *(int **)(pcVar2 + 0x14);
    *(undefined8 *)(pcVar2 + 0x10) = uVar10;
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    *(undefined8 *)(pcVar2 + 0x18) = *(undefined8 *)(param2 + 4);
    pcVar4 = pcVar2 + 0x20;
    if (pcVar2[0x2b] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar2 + 0x20));
      pcVar2[0x28] = '\0';
      pcVar2[0x29] = '\0';
      pcVar2[0x2a] = '\0';
      pcVar2[0x2b] = '\0';
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      pcVar4[4] = '\0';
      pcVar4[5] = '\0';
      pcVar4[6] = '\0';
      pcVar4[7] = '\0';
    }
    *(undefined4 *)(pcVar2 + 0x28) = param2[8];
    *(undefined8 *)pcVar4 = *(undefined8 *)(param2 + 6);
    *(undefined1 *)((int)param2 + 0x23) = 0;
    *(undefined1 *)(param2 + 6) = 0;
    pcVar2[0x2c] = *(char *)(param2 + 9);
    iVar5 = *param1;
    param1_00 = *(undefined4 **)(iVar5 + 0x3c);
    *(undefined4 *)(iVar5 + 0x3c) = 0;
    iVar6 = *(int *)(iVar5 + 0x40);
    *(undefined8 *)(iVar5 + 0x40) = 0;
    puVar7 = *(undefined4 **)(iVar5 + 0x48);
    iVar11 = *(int *)(iVar5 + 0x4c);
    puVar1 = puVar7;
    if (iVar11 != 0) {
      puVar12 = puVar7 + iVar11 * 4;
      uVar8 = iVar11 * 0x10 - 0x10;
      puVar1 = puVar12;
      if ((uVar8 & 0x10) == 0) {
        puVar1 = puVar12 + -4;
        if (*(uint *)(puVar12[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar12[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar8 != 0) {
        do {
          puVar12 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar12);
          }
          puVar1 = puVar12;
        } while (puVar12 != puVar7);
      }
      puVar1 = *(undefined4 **)(iVar5 + 0x48);
    }
    *(int *)(iVar5 + 0x4c) = (int)puVar7 - (int)puVar1 >> 4;
    if (iVar6 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x8023e2d9:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar8 = iVar6 * 0x10 - 0x10;
      uVar9 = (uVar8 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar9 != 0) {
        iVar5 = uVar9 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 8);
          puVar1 = puVar1 + 4;
          iVar5 = iVar5 + -0x10;
        } while (iVar5 != 0);
      }
      puVar7 = param1_00 + iVar6 * 4;
      if (0x2f < uVar8) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 8);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar7);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar8 = iVar6 * 0x10 - 0x10;
        puVar1 = puVar7;
        if ((uVar8 & 0x10) == 0) {
          puVar1 = puVar7 + -4;
          if (*(uint *)(puVar7[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar7[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar8 != 0) {
          do {
            puVar7 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar7);
            }
            puVar1 = puVar7;
          } while (puVar7 != param1_00);
        }
        goto code_r0x8023e2d9;
      }
    }
  }
  return;
}



/* F2106   WASM index 2106  Address 0x8023e2e0 */

void unnamed_function_2106(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e22ec;
  iVar3 = iRam001e22e4;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e22e4 = iVar3;
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e22e4;
  }
  iRam001e22e4 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F2107   WASM index 2107  Address 0x8023e35c */

void unnamed_function_2107(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e2304;
  iVar3 = iRam001e22fc;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e22fc = iVar3;
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e22fc;
  }
  iRam001e22fc = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F2108   WASM index 2108  Address 0x8023e3d9 */

undefined4 * unnamed_function_2108(undefined4 *param1,int *param2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined8 uStack_10;
  int iStack_8;
  undefined4 uStack_4;
  
  *param1 = 0x17a4cc;
  *(undefined1 *)(param1 + 1) = 1;
  *(undefined1 (*) [16])(param1 + 0xc) = ZEXT816(0);
  *(undefined8 *)(param1 + 4) = 0;
  *(undefined1 (*) [16])(param1 + 6) = ZEXT816(0);
  *(undefined8 *)((int)param1 + 0x25) = 0;
  *(undefined8 *)(param1 + 0x11) = 0;
  param1[0x10] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x13) = ZEXT816(0);
  *(undefined8 *)(param1 + 0x17) = 0x3f80000000000000;
  param1[0x1d] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x19) = ZEXT816(0);
  iVar4 = *param2;
  param1[2] = iVar4;
  piVar5 = (int *)param2[1];
  param1[3] = piVar5;
  if (iVar4 == 0) {
    puVar3 = (undefined4 *)export::_Znwm(100);
    *puVar3 = 0x179f64;
    *(undefined8 *)(puVar3 + 1) = 0;
    memory_fill(0,0x48,0,puVar3 + 3);
    puVar3[7] = puVar3 + 8;
    *(undefined1 *)(puVar3 + 6) = 1;
    *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 0xf) = ZEXT816(0);
    puVar3[0x13] = 0x3f800000;
    *(undefined1 (*) [16])(puVar3 + 0x15) = ZEXT816(0);
    param1[3] = puVar3;
    param1[2] = puVar3 + 3;
    if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  iVar4 = param1[2];
  *(undefined1 *)(param1 + 1) = *(undefined1 *)(iVar4 + 0xc);
  if (*(int *)(iVar4 + 0x4c) != 0) {
    iVar2 = *(int *)(iVar4 + 0x4c) * 0x2c;
    puVar3 = (undefined4 *)(*(int *)(iVar4 + 0x48) + 0x1c);
    do {
      if (*(char *)((int)puVar3 + 0xf) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,puVar3[1],puVar3[2]);
      }
      else {
        iStack_8 = puVar3[3];
        uStack_10 = *(undefined8 *)(puVar3 + 1);
      }
      uStack_4 = *puVar3;
      if (param1[0x12] == param1[0x13]) {
        puVar1 = (undefined8 *)unnamed_function_2113(param1 + 0x11,&uStack_10);
      }
      else {
        puVar1 = (undefined8 *)(param1[0x11] + param1[0x12] * 0x10);
        *(int *)(puVar1 + 1) = iStack_8;
        *puVar1 = uStack_10;
        uStack_10 = 0;
        iStack_8 = 0;
        *(undefined4 *)((int)puVar1 + 0xc) = uStack_4;
        puVar1 = puVar1 + 2;
      }
      param1[0x12] = (int)puVar1 - param1[0x11] >> 4;
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      puVar3 = puVar3 + 0xb;
      iVar2 = iVar2 + -0x2c;
    } while (iVar2 != 0);
  }
  return param1;
}



/* F2109   WASM index 2109  Address 0x8023e6ae */

void unnamed_function_2109(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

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
            goto code_r0x8023e965;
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
  piVar2 = (int *)export::_Znwm(0x14);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  piVar2[3] = 0;
  piVar2[4] = 0;
  piVar2[2] = *(int *)*param4;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar5) goto code_r0x8023e8c8;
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
code_r0x8023e88c:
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
    if (uVar9 < uVar5) goto code_r0x8023e88c;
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
code_r0x8023e8c8:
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
code_r0x8023e965:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F2110   WASM index 2110  Address 0x8023e978 */

int unnamed_function_2110(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x10);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F2111   WASM index 2111  Address 0x8023e9d4 */

void unnamed_function_2111(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x10);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_14769(param1);
  return;
}



/* F2112   WASM index 2112  Address 0x8023ea34 */

void unnamed_function_2112(int param1)

{
  undefined4 *param1_00;
  int *piVar1;
  int iVar2;
  
  param1_00 = *(undefined4 **)(param1 + 0x14);
  if (param1_00 != (undefined4 *)0x0) {
    piVar1 = (int *)param1_00[4];
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(char *)((int)param1_00 + 0xb) < '\0') {
      unnamed_function_14769(*param1_00);
    }
    unnamed_function_14769(param1_00);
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



/* F2113   WASM index 2113  Address 0x8023eb0c */

undefined1 (*) [16] unnamed_function_2113(int *param1,undefined1 (*param2) [16])

{
  undefined8 *puVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined8 *param1_00;
  int iVar7;
  undefined1 auVar8 [16];
  uint uVar9;
  int iVar10;
  
  iVar10 = 0;
  iVar3 = param1[1];
  uVar4 = iVar3 + 1;
  if (0xfffffff < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar9 = param1[2] << 1;
  if (uVar9 <= uVar4) {
    uVar9 = uVar4;
  }
  uVar4 = 0xfffffff;
  if ((uint)param1[2] < 0x7ffffff) {
    uVar4 = uVar9;
  }
  if (uVar4 != 0) {
    if (0xfffffff < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar10 = export::_Znwm(uVar4 << 4);
  }
  auVar8 = *param2;
  *(undefined8 *)*param2 = 0;
  *(undefined4 *)(*param2 + 8) = 0;
  pauVar5 = (undefined1 (*) [16])(iVar10 + iVar3 * 0x10);
  *pauVar5 = auVar8;
  iVar3 = param1[1];
  iVar10 = iVar3 * 0x10;
  pauVar6 = pauVar5 + -iVar3;
  param1_00 = (undefined8 *)*param1;
  if (iVar3 != 0) {
    uVar9 = (iVar10 - 0x10U >> 4) + 1 & 3;
    puVar1 = param1_00;
    pauVar2 = pauVar6;
    if (uVar9 != 0) {
      iVar7 = uVar9 << 4;
      do {
        *(undefined4 *)(*pauVar2 + 8) = *(undefined4 *)(puVar1 + 1);
        *(undefined8 *)*pauVar2 = *puVar1;
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 1) = 0;
        *(undefined4 *)(*pauVar2 + 0xc) = *(undefined4 *)((int)puVar1 + 0xc);
        pauVar2 = pauVar2 + 1;
        puVar1 = puVar1 + 2;
        iVar7 = iVar7 + -0x10;
      } while (iVar7 != 0);
    }
    if (0x2f < iVar10 - 0x10U) {
      do {
        *(undefined4 *)(*pauVar2 + 8) = *(undefined4 *)(puVar1 + 1);
        *(undefined8 *)*pauVar2 = *puVar1;
        *(undefined4 *)(puVar1 + 1) = 0;
        *puVar1 = 0;
        *(undefined4 *)(*pauVar2 + 0xc) = *(undefined4 *)((int)puVar1 + 0xc);
        *(undefined4 *)(pauVar2[1] + 8) = *(undefined4 *)(puVar1 + 3);
        *(undefined8 *)pauVar2[1] = puVar1[2];
        *(undefined4 *)(puVar1 + 3) = 0;
        puVar1[2] = 0;
        *(undefined4 *)(pauVar2[1] + 0xc) = *(undefined4 *)((int)puVar1 + 0x1c);
        *(undefined4 *)(pauVar2[2] + 8) = *(undefined4 *)(puVar1 + 5);
        *(undefined8 *)pauVar2[2] = puVar1[4];
        *(undefined4 *)(puVar1 + 5) = 0;
        puVar1[4] = 0;
        *(undefined4 *)(pauVar2[2] + 0xc) = *(undefined4 *)((int)puVar1 + 0x2c);
        *(undefined4 *)(pauVar2[3] + 8) = *(undefined4 *)(puVar1 + 7);
        *(undefined8 *)pauVar2[3] = puVar1[6];
        puVar1[6] = 0;
        *(undefined4 *)(puVar1 + 7) = 0;
        *(undefined4 *)(pauVar2[3] + 0xc) = *(undefined4 *)((int)puVar1 + 0x3c);
        pauVar2 = pauVar2 + 4;
        puVar1 = puVar1 + 8;
      } while (puVar1 != param1_00 + iVar3 * 2);
    }
    do {
      if (*(char *)((int)param1_00 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param1_00);
      }
      param1_00 = param1_00 + 2;
      iVar10 = iVar10 + -0x10;
    } while (iVar10 != 0);
    param1_00 = (undefined8 *)*param1;
  }
  *param1 = (int)pauVar6;
  param1[2] = uVar4;
  param1[1] = iVar3 * 0x10 + 0x10 >> 4;
  if (param1_00 != (undefined8 *)0x0) {
    unnamed_function_14769(param1_00);
  }
  return pauVar5 + 1;
}



/* F2114   WASM index 2114  Address 0x8023edb3 */

undefined4 * unnamed_function_2114(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *param1 = 0x17a4cc;
  piVar3 = (int *)param1[0x1b];
  while (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    piVar1 = (int *)piVar3[5];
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
  iVar2 = param1[0x19];
  param1[0x19] = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  piVar3 = (int *)param1[0x16];
  while (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    if (piVar3[7] != 0) {
      piVar3[8] = 0;
      unnamed_function_14769(piVar3[7]);
    }
    if (*(char *)((int)piVar3 + 0x1b) < '\0') {
      unnamed_function_14769(piVar3[4]);
    }
    unnamed_function_14769(piVar3);
    piVar3 = (int *)iVar2;
  }
  iVar2 = param1[0x14];
  param1[0x14] = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  iVar2 = param1[0x11];
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (param1[0x12] != 0) {
      iVar4 = param1[0x12] << 4;
      do {
        if (*(char *)(iVar4 + iVar2 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + iVar2 + -0x10));
        }
        iVar4 = iVar4 + -0x10;
      } while (iVar4 != 0);
      iVar4 = param1[0x11];
    }
    param1[0x12] = iVar2 - iVar4 >> 4;
    unnamed_function_14769(iVar4);
  }
  piVar3 = (int *)param1[0xe];
  while (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    unnamed_function_14769(piVar3);
    piVar3 = (int *)iVar2;
  }
  iVar2 = param1[0xc];
  param1[0xc] = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  if (param1[8] != 0) {
    param1[9] = 0;
    unnamed_function_14769(param1[8]);
  }
  piVar3 = (int *)param1[7];
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = (int *)param1[5];
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = (int *)param1[3];
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return param1;
}



/* F2115   WASM index 2115  Address 0x8023f08d */

void unnamed_function_2115(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_2114(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F2116   WASM index 2116  Address 0x8023f099 */

int * unnamed_function_2116(int param1,undefined8 param2)

{
  short sVar1;
  undefined1 auVar2 [16];
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  float fVar13;
  uint uVar14;
  int *piVar15;
  undefined8 uVar16;
  uint uVar17;
  
  puVar3 = (undefined8 *)unnamed_function_2062(*(undefined4 *)(param1 + 8),param2);
  if (puVar3 == (undefined8 *)0x0) {
    return (int *)0;
  }
  iVar5 = *(int *)(*(int *)(param1 + 8) + 0x28);
  if (iVar5 == 0) {
    return (int *)0;
  }
  puVar8 = *(undefined8 **)(*(int *)(param1 + 8) + 0x24);
  if (puVar3 < puVar8) {
    return (int *)0;
  }
  if (puVar8 + iVar5 * 3 <= puVar3) {
    return (int *)0;
  }
  uVar9 = ((int)puVar3 - (int)puVar8) / 0x18;
  piVar6 = (int *)(param1 + 0x30);
  uVar7 = *(uint *)(param1 + 0x34);
  if ((uVar7 != 0) && (*(int *)(param1 + 0x3c) != 0)) {
    uVar11 = uVar9 & uVar7 - 1;
    uVar14 = popcnt(uVar7);
    if ((1 < uVar14) && (uVar11 = uVar9, uVar7 <= uVar9)) {
      uVar11 = uVar9 % uVar7;
    }
    piVar4 = *(int **)(*piVar6 + uVar11 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar17 = piVar4[1];
        if (uVar9 == uVar17) {
          if (piVar4[2] == uVar9) {
            return piVar4 + 4;
          }
        }
        else {
          if (uVar14 < 2) {
            uVar17 = uVar17 & uVar7 - 1;
          }
          else if (uVar7 <= uVar17) {
            uVar17 = uVar17 % uVar7;
          }
          if (uVar17 != uVar11) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  if (*(char *)(param1 + 0x2c) == '\x01') {
    if (*(uint *)(param1 + 0x24) <= uVar9) {
      return (int *)0;
    }
    return (int *)(*(int *)(param1 + 0x20) + uVar9 * 0x10);
  }
  uVar16 = *puVar3;
  sVar1 = *(short *)((int)puVar3 + 0x14);
  uVar10 = *(undefined4 *)(puVar3 + 2);
  uVar7 = 0;
  uVar11 = *(uint *)(param1 + 0x34);
  if (uVar11 != 0) {
    uVar7 = uVar11 - 1 & uVar9;
    uVar14 = popcnt(uVar11);
    if ((1 < uVar14) && (uVar7 = uVar9, uVar11 <= uVar9)) {
      uVar7 = uVar9 % uVar11;
    }
    puVar12 = *(undefined4 **)(*piVar6 + uVar7 * 4);
    if ((puVar12 != (undefined4 *)0x0) && (piVar4 = (int *)*puVar12, piVar4 != (int *)0x0)) {
      do {
        uVar17 = piVar4[1];
        if (uVar9 == uVar17) {
          if (piVar4[2] == uVar9) goto code_r0x8023f4a6;
        }
        else {
          if (uVar14 < 2) {
            uVar17 = uVar17 & uVar11 - 1;
          }
          else if (uVar11 <= uVar17) {
            uVar17 = uVar17 % uVar11;
          }
          if (uVar17 != uVar7) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  piVar4 = (int *)export::_Znwm(0x20);
  auVar2._8_4_ = (int)sVar1;
  auVar2._0_8_ = uVar16;
  auVar2._12_4_ = uVar10;
  *(undefined1 (*) [16])(piVar4 + 4) = auVar2;
  piVar4[1] = uVar9;
  piVar4[2] = uVar9;
  *piVar4 = 0;
  fVar13 = (float)(*(int *)(param1 + 0x3c) + 1);
  if (fVar13 <= *(float *)(param1 + 0x40) * (float)uVar11) goto code_r0x8023f409;
  uVar7 = 2;
  uVar14 = (uint)((uVar11 & uVar11 - 1) != 0 || uVar11 < 3) | uVar11 << 1;
  uVar17 = (uint)CEIL(fVar13 / *(float *)(param1 + 0x40));
  if (uVar14 <= uVar17) {
    uVar14 = uVar17;
  }
  if ((uVar14 != 1) && (uVar7 = uVar14, (uVar14 & uVar14 - 1) != 0)) {
    uVar7 = export::_ZNSt3__212__next_primeEm(uVar14);
    uVar11 = *(uint *)(param1 + 0x34);
  }
  if (uVar11 < uVar7) {
code_r0x8023f3cd:
    unnamed_function_207(piVar6,uVar7);
  }
  else if (uVar7 < uVar11) {
    uVar14 = (uint)CEIL((float)*(uint *)(param1 + 0x3c) / *(float *)(param1 + 0x40));
    if ((uVar11 < 3) || (uVar17 = popcnt(uVar11), 1 < uVar17)) {
      uVar14 = export::_ZNSt3__212__next_primeEm(uVar14);
    }
    else {
      iVar5 = clz(uVar14 - 1);
      if (1 < uVar14) {
        uVar14 = 1 << (0x20U - iVar5 & 0x1f);
      }
    }
    if (uVar7 <= uVar14) {
      uVar7 = uVar14;
    }
    if (uVar7 < uVar11) goto code_r0x8023f3cd;
  }
  uVar11 = *(uint *)(param1 + 0x34);
  if ((uVar11 & uVar11 - 1) == 0) {
    uVar7 = uVar11 - 1 & uVar9;
  }
  else {
    uVar7 = uVar9;
    if (uVar11 <= uVar9) {
      uVar7 = uVar9 % uVar11;
    }
  }
code_r0x8023f409:
  iVar5 = *piVar6;
  piVar6 = (int *)(iVar5 + uVar7 * 4);
  piVar15 = (int *)*piVar6;
  if (piVar15 == (int *)0x0) {
    *piVar4 = *(int *)(param1 + 0x38);
    *(int **)(param1 + 0x38) = piVar4;
    *piVar6 = param1 + 0x38;
    if (*piVar4 != 0) {
      uVar7 = *(uint *)(*piVar4 + 4);
      if ((uVar11 & uVar11 - 1) == 0) {
        uVar7 = uVar7 & uVar11 - 1;
      }
      else if (uVar11 <= uVar7) {
        uVar7 = uVar7 % uVar11;
      }
      *(int **)(iVar5 + uVar7 * 4) = piVar4;
    }
  }
  else {
    *piVar4 = *piVar15;
    *piVar15 = (int)piVar4;
  }
  *(int *)(param1 + 0x3c) = *(int *)(param1 + 0x3c) + 1;
code_r0x8023f4a6:
  return piVar4 + 4;
}



/* F2117   WASM index 2117  Address 0x8023f4d1 */

int unnamed_function_2117(int param1)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int param1_00;
  undefined8 uStack_28;
  int iStack_20;
  undefined4 uStack_1c;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  undefined8 *puStack_c;
  int iStack_8;
  
  if (*(char *)(param1 + 0x2c) == '\0') {
    *(undefined1 *)(param1 + 0x2c) = 1;
    iVar3 = *(int *)(param1 + 8);
    uVar4 = *(uint *)(iVar3 + 0x28);
    if (*(uint *)(param1 + 0x28) < uVar4) {
      if (0xfffffff < uVar4) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar7 = *(int *)(param1 + 0x24);
      uVar2 = export::_Znwm(uVar4 << 4);
      param1_00 = *(int *)(param1 + 0x20);
      iVar7 = iVar7 << 4;
      if (iVar7 != 0) {
        memory_copy(0,0,iVar7,param1_00,uVar2);
      }
      *(uint *)(param1 + 0x28) = uVar4;
      *(undefined4 *)(param1 + 0x20) = uVar2;
      if (param1_00 != 0) {
        unnamed_function_14769(param1_00);
        iVar3 = *(int *)(param1 + 8);
      }
    }
    if (*(int *)(iVar3 + 0x28) != 0) {
      puVar5 = *(undefined8 **)(iVar3 + 0x24);
      puVar6 = puVar5 + *(int *)(iVar3 + 0x28) * 3;
      iVar3 = *(int *)(param1 + 0x24);
      iVar7 = *(int *)(param1 + 0x20);
      do {
        uStack_28 = *puVar5;
        iStack_20 = (int)*(short *)((int)puVar5 + 0x14);
        uStack_1c = *(undefined4 *)(puVar5 + 2);
        pauStack_14 = (undefined1 (*) [16])(iVar7 + iVar3 * 0x10);
        puStack_c = &uStack_28;
        ppauStack_10 = &pauStack_14;
        if (iVar3 == *(int *)(param1 + 0x28)) {
          iStack_8 = param1 + 0x20;
          unnamed_function_319(&ppauStack_10);
        }
        else {
          auVar1._8_4_ = iStack_20;
          auVar1._0_8_ = uStack_28;
          auVar1._12_4_ = uStack_1c;
          *pauStack_14 = auVar1;
          pauStack_14 = pauStack_14 + 1;
        }
        iVar7 = *(int *)(param1 + 0x20);
        iVar3 = (int)pauStack_14 - iVar7 >> 4;
        *(int *)(param1 + 0x24) = iVar3;
        puVar5 = puVar5 + 3;
      } while (puVar5 != puVar6);
    }
  }
  return param1 + 0x20;
}



/* F2118   WASM index 2118  Address 0x8023f63d */

void unnamed_function_2118(int param1,int param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uStack_10;
  int iStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(param1 + 0x2c) == '\x01') {
    if (*(int *)(param1 + 0x24) != 0) {
      iVar2 = *(int *)(param1 + 0x20);
      iVar3 = *(int *)(param1 + 0x24) * 0x10;
      do {
        iVar3 = iVar3 + -0x10;
        iVar1 = (**(code **)((ulonglong)*(uint *)(param2 + 8) * 4))(param2,iVar2);
        if (iVar1 == 0) {
          return;
        }
        iVar2 = iVar2 + 0x10;
      } while (iVar3 != 0);
    }
  }
  else {
    iVar3 = *(int *)(*(int *)(param1 + 8) + 0x28);
    if (iVar3 != 0) {
      puVar4 = *(undefined8 **)(*(int *)(param1 + 8) + 0x24);
      puVar5 = puVar4 + iVar3 * 3;
      do {
        uStack_10 = *puVar4;
        iStack_8 = (int)*(short *)((int)puVar4 + 0x14);
        uStack_4 = *(undefined4 *)(puVar4 + 2);
        iVar3 = (**(code **)((ulonglong)*(uint *)(param2 + 8) * 4))(param2,&uStack_10);
        if (iVar3 == 0) {
          return;
        }
        puVar4 = puVar4 + 3;
      } while (puVar4 != puVar5);
    }
  }
  return;
}



/* F2119   WASM index 2119  Address 0x8023f703 */

uint unnamed_function_2119(int param1,int param2)

{
  int iVar1;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  auStack_18 = ZEXT416(0);
  uStack_8 = (ulonglong)CONCAT24((short)*(undefined4 *)(param2 + 8),*(undefined4 *)(param2 + 0xc));
  iVar1 = unnamed_function_2061(*(undefined4 *)(param1 + 8),auStack_18);
  return (uint)(iVar1 != 0);
}



/* F2120   WASM index 2120  Address 0x8023f75c */

void unnamed_function_2120(undefined4 param1,int param2,undefined8 *param3)

{
  undefined4 param3_00;
  int param4;
  undefined8 *puVar1;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  auStack_18 = ZEXT416(0);
  uStack_8 = (ulonglong)
             CONCAT24((short)*(undefined4 *)(param3 + 1),*(undefined4 *)((int)param3 + 0xc));
  param3_00 = unnamed_function_2061(*(undefined4 *)(param2 + 8),auStack_18);
  if (((*(int *)(param2 + 0x24) == 0) || (puVar1 = *(undefined8 **)(param2 + 0x20), param3 < puVar1)
      ) || (puVar1 + *(int *)(param2 + 0x24) * 2 <= param3)) {
    param4 = unnamed_function_2062(*(undefined4 *)(param2 + 8),*param3);
  }
  else {
    param4 = *(int *)(*(int *)(param2 + 8) + 0x24) + ((int)param3 - (int)puVar1 >> 4) * 0x18;
  }
  unnamed_function_2100(param1,param2,param3_00,param4,(uint)*(byte *)(param2 + 4));
  return;
}



/* F2121   WASM index 2121  Address 0x8023f80a */

undefined4 unnamed_function_2121(int param1,undefined8 *param2,undefined4 param3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int param2_00;
  int param2_01;
  uint param3_00;
  int *piVar3;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  auStack_18 = ZEXT416(0);
  uStack_8 = (ulonglong)
             CONCAT24((short)*(undefined4 *)(param2 + 1),*(undefined4 *)((int)param2 + 0xc));
  param2_01 = unnamed_function_2061(*(undefined4 *)(param1 + 8),auStack_18);
  if (((*(int *)(param1 + 0x24) == 0) || (puVar1 = *(undefined8 **)(param1 + 0x20), param2 < puVar1)
      ) || (puVar1 + *(int *)(param1 + 0x24) * 2 <= param2)) {
    param3_00 = unnamed_function_2062(*(undefined4 *)(param1 + 8),*param2);
  }
  else {
    param3_00 = *(int *)(*(int *)(param1 + 8) + 0x24) +
                CONCAT22((short)((int)param2 - (int)puVar1 >> 0x14),
                         (short)((int)param2 - (int)puVar1 >> 4)) * 0x18;
  }
  uVar2 = 0;
  if ((param2_01 != 0) && (param3_00 != 0)) {
    piVar3 = *(int **)(param1 + 8);
    if ((piVar3[10] == 0) ||
       ((param3_00 < (uint)piVar3[9] || ((uint)(piVar3[9] + piVar3[10] * 0x18) <= param3_00)))) {
      param2_00 = 0;
      piVar3 = (int *)*piVar3;
      if ((((piVar3 != (int *)0x0) && (piVar3[2] == 0)) && (piVar3[3] == 0)) && (*piVar3 != 0)) {
        param2_00 = *piVar3 + *(int *)(param3_00 + 8);
      }
      uVar2 = unnamed_function_2064
                        (param2_01,param2_00,*(undefined4 *)(param3_00 + 0xc),
                         (uint)*(byte *)(param1 + 4),param3);
    }
    else {
      uVar2 = unnamed_function_2066(piVar3,param2_01,param3_00,param3);
    }
  }
  return uVar2;
}



/* F2122   WASM index 2122  Address 0x8023f945 */

undefined4 unnamed_function_2122(int param1,undefined8 *param2,undefined4 param3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int param2_00;
  int param2_01;
  uint param3_00;
  int *piVar3;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  auStack_18 = ZEXT416(0);
  uStack_8 = (ulonglong)
             CONCAT24((short)*(undefined4 *)(param2 + 1),*(undefined4 *)((int)param2 + 0xc));
  param2_01 = unnamed_function_2061(*(undefined4 *)(param1 + 8),auStack_18);
  if (((*(int *)(param1 + 0x24) == 0) || (puVar1 = *(undefined8 **)(param1 + 0x20), param2 < puVar1)
      ) || (puVar1 + *(int *)(param1 + 0x24) * 2 <= param2)) {
    param3_00 = unnamed_function_2062(*(undefined4 *)(param1 + 8),*param2);
  }
  else {
    param3_00 = *(int *)(*(int *)(param1 + 8) + 0x24) +
                CONCAT22((short)((int)param2 - (int)puVar1 >> 0x14),
                         (short)((int)param2 - (int)puVar1 >> 4)) * 0x18;
  }
  uVar2 = 0;
  if ((param2_01 != 0) && (param3_00 != 0)) {
    piVar3 = *(int **)(param1 + 8);
    if ((piVar3[10] == 0) ||
       ((param3_00 < (uint)piVar3[9] || ((uint)(piVar3[9] + piVar3[10] * 0x18) <= param3_00)))) {
      param2_00 = 0;
      piVar3 = (int *)*piVar3;
      if ((((piVar3 != (int *)0x0) && (piVar3[2] == 0)) && (piVar3[3] == 0)) && (*piVar3 != 0)) {
        param2_00 = *piVar3 + *(int *)(param3_00 + 8);
      }
      uVar2 = unnamed_function_2065
                        (param2_01,param2_00,*(undefined4 *)(param3_00 + 0xc),
                         (uint)*(byte *)(param1 + 4),param3);
    }
    else {
      uVar2 = unnamed_function_2067(piVar3,param2_01,param3_00,param3);
    }
  }
  return uVar2;
}



/* F2123   WASM index 2123  Address 0x8023fa7f */

int unnamed_function_2123(int param1)

{
  return param1 + 0x44;
}



/* F2124   WASM index 2124  Address 0x8023fa89 */

int * unnamed_function_2124(int param1,longlong param2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  undefined1 uVar9;
  uint uVar10;
  float fVar11;
  int *piVar12;
  uint uVar13;
  longlong lVar14;
  uint uVar15;
  int param3;
  longlong lStack_28;
  longlong lStack_20;
  longlong *plStack_14;
  undefined8 uStack_10;
  int *piStack_4;
  
  uVar13 = 0;
  iVar3 = *(int *)(param1 + 0x10);
  if (iVar3 == 0) {
    return (int *)0;
  }
  piVar4 = (int *)(param1 + 0x50);
  uVar5 = *(uint *)(param1 + 0x54);
  lStack_20 = param2;
  if ((uVar5 != 0) && (*(int *)(param1 + 0x5c) != 0)) {
    uStack_10 = param2;
    uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_10,8);
    uVar10 = uVar1 & uVar5 - 1;
    uVar15 = popcnt(uVar5);
    if ((1 < uVar15) && (uVar10 = uVar1, uVar5 <= uVar1)) {
      uVar10 = uVar1 % uVar5;
    }
    piVar7 = *(int **)(*piVar4 + uVar10 * 4);
    if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
      do {
        uVar8 = piVar7[1];
        if (uVar1 == uVar8) {
          if (*(longlong *)(piVar7 + 2) == param2) {
            return piVar7 + 4;
          }
        }
        else {
          if (uVar15 < 2) {
            uVar8 = uVar8 & uVar5 - 1;
          }
          else if (uVar5 <= uVar8) {
            uVar8 = uVar8 % uVar5;
          }
          if (uVar8 != uVar10) break;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
  }
  uVar5 = *(uint *)(iVar3 + 0x20);
  if (uVar5 == 0) {
    return (int *)0;
  }
  if (*(int *)(iVar3 + 0x28) == 0) {
    return (int *)0;
  }
  uStack_10 = param2;
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_10,8);
  lVar14 = lStack_20;
  uVar10 = uVar1 & uVar5 - 1;
  uVar15 = popcnt(uVar5);
  if ((1 < uVar15) && (uVar10 = uVar1, uVar5 <= uVar1)) {
    uVar10 = uVar1 % uVar5;
  }
  puVar6 = *(undefined4 **)(*(int *)(iVar3 + 0x1c) + uVar10 * 4);
  if (puVar6 == (undefined4 *)0x0) {
    return (int *)0;
  }
  piVar7 = (int *)*puVar6;
  if (piVar7 == (int *)0x0) {
    return (int *)0;
  }
  do {
    uVar8 = piVar7[1];
    if (uVar8 == uVar1) {
      if (*(longlong *)(piVar7 + 2) == param2) {
        lStack_28 = lStack_20;
        plStack_14 = &lStack_20;
        piStack_4 = piVar4;
        uVar10 = export::_ZNSt3__213__hash_memoryEPKvm(&lStack_28,8);
        uVar5 = *(uint *)(param1 + 0x54);
        if (uVar5 == 0) goto code_r0x8023fd3d;
        uVar13 = uVar5 - 1 & uVar10;
        uVar1 = popcnt(uVar5);
        if ((1 < uVar1) && (uVar13 = uVar10, uVar5 <= uVar10)) {
          uVar13 = uVar10 % uVar5;
        }
        puVar6 = *(undefined4 **)(*piVar4 + uVar13 * 4);
        if ((puVar6 == (undefined4 *)0x0) || (piVar2 = (int *)*puVar6, piVar2 == (int *)0x0))
        goto code_r0x8023fd3d;
        break;
      }
    }
    else {
      if (uVar15 < 2) {
        uVar8 = uVar8 & uVar5 - 1;
      }
      else if (uVar5 <= uVar8) {
        uVar8 = uVar8 % uVar5;
      }
      if (uVar8 != uVar10) {
        return (int *)0;
      }
    }
    piVar7 = (int *)*piVar7;
    if (piVar7 == (int *)0x0) {
      return (int *)0;
    }
  } while( true );
  do {
    uVar15 = piVar2[1];
    if (uVar10 == uVar15) {
      if (*(longlong *)(piVar2 + 2) == lVar14) {
        uVar9 = 0;
        goto code_r0x8023ff31;
      }
    }
    else {
      if (uVar1 < 2) {
        uVar15 = uVar15 & uVar5 - 1;
      }
      else if (uVar5 <= uVar15) {
        uVar15 = uVar15 % uVar5;
      }
      if (uVar15 != uVar13) break;
    }
    piVar2 = (int *)*piVar2;
  } while (piVar2 != (int *)0x0);
code_r0x8023fd3d:
  piVar2 = (int *)export::_Znwm(0x28);
  lVar14 = *plStack_14;
  piVar2[4] = 0;
  piVar2[5] = 0;
  *(undefined1 (*) [16])(piVar2 + 6) = ZEXT816(0);
  piVar2[1] = uVar10;
  *piVar2 = 0;
  *(longlong *)(piVar2 + 2) = lVar14;
  fVar11 = (float)(*(int *)(param1 + 0x5c) + 1);
  if (fVar11 <= *(float *)(param1 + 0x60) * (float)uVar5) goto code_r0x8023fe94;
  uVar13 = 2;
  uVar1 = (uint)((uVar5 & uVar5 - 1) != 0 || uVar5 < 3) | uVar5 << 1;
  uVar15 = (uint)CEIL(fVar11 / *(float *)(param1 + 0x60));
  if (uVar1 <= uVar15) {
    uVar1 = uVar15;
  }
  if ((uVar1 != 1) && (uVar13 = uVar1, (uVar1 & uVar1 - 1) != 0)) {
    uVar13 = export::_ZNSt3__212__next_primeEm(uVar1);
    uVar5 = *(uint *)(param1 + 0x54);
  }
  if (uVar5 < uVar13) {
code_r0x8023fe58:
    unnamed_function_207(piVar4,uVar13);
  }
  else if (uVar13 < uVar5) {
    uVar1 = (uint)CEIL((float)*(uint *)(param1 + 0x5c) / *(float *)(param1 + 0x60));
    if ((uVar5 < 3) || (uVar15 = popcnt(uVar5), 1 < uVar15)) {
      uVar1 = export::_ZNSt3__212__next_primeEm(uVar1);
    }
    else {
      iVar3 = clz(uVar1 - 1);
      if (1 < uVar1) {
        uVar1 = 1 << (0x20U - iVar3 & 0x1f);
      }
    }
    if (uVar13 <= uVar1) {
      uVar13 = uVar1;
    }
    if (uVar13 < uVar5) goto code_r0x8023fe58;
  }
  uVar5 = *(uint *)(param1 + 0x54);
  if ((uVar5 & uVar5 - 1) == 0) {
    uVar13 = uVar5 - 1 & uVar10;
  }
  else {
    uVar13 = uVar10;
    if (uVar5 <= uVar10) {
      uVar13 = uVar10 % uVar5;
    }
  }
code_r0x8023fe94:
  iVar3 = *piVar4;
  piVar4 = (int *)(iVar3 + uVar13 * 4);
  piVar12 = (int *)*piVar4;
  if (piVar12 == (int *)0x0) {
    *piVar2 = *(int *)(param1 + 0x58);
    *(int **)(param1 + 0x58) = piVar2;
    *piVar4 = param1 + 0x58;
    if (*piVar2 != 0) {
      uVar13 = *(uint *)(*piVar2 + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar13 = uVar13 & uVar5 - 1;
      }
      else if (uVar5 <= uVar13) {
        uVar13 = uVar13 % uVar5;
      }
      *(int **)(iVar3 + uVar13 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar12;
    *piVar12 = (int)piVar2;
  }
  *(int *)(param1 + 0x5c) = *(int *)(param1 + 0x5c) + 1;
  uVar9 = 1;
code_r0x8023ff31:
  uStack_10 = CONCAT44(CONCAT31(uStack_10._5_3_,uVar9),piVar2);
  piVar4 = piVar2 + 4;
  if (piVar7 != piVar2) {
    iVar3 = (int)*(char *)((int)piVar7 + 0x1b);
    if (*(char *)((int)piVar2 + 0x1b) < '\0') {
      piVar12 = (int *)piVar7[4];
      if (-1 < iVar3) {
        piVar12 = piVar7 + 4;
      }
      param3 = piVar7[5];
      if (-1 < iVar3) {
        param3 = iVar3;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar4,piVar12,param3);
    }
    else if (iVar3 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar4,piVar7[4],piVar7[5]);
    }
    else {
      piVar2[6] = piVar7[6];
      *(undefined8 *)piVar4 = *(undefined8 *)(piVar7 + 4);
    }
  }
  unnamed_function_687(piVar2 + 7,piVar7[7],piVar7[7] + piVar7[8],piVar7[8]);
  return piVar4;
}



/* F2125   WASM index 2125  Address 0x8023fff2 */

undefined4 unnamed_function_2125(int param1,undefined8 param2,undefined8 *param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  undefined8 **ppuVar6;
  undefined1 (*pauVar7) [16];
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  int *piVar12;
  undefined8 *puVar13;
  undefined8 **ppuVar14;
  undefined8 **ppuVar15;
  uint uVar16;
  undefined8 *puVar17;
  undefined8 **ppuVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined8 **ppuStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [4];
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  uint uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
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
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 *puStack_44;
  int iStack_40;
  undefined8 **ppuStack_38;
  int iStack_34;
  char *pcStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  int *piStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 ***pppuStack_c;
  int iStack_8;
  
  uVar5 = 0;
  iVar8 = unnamed_function_2062(*(undefined4 *)(param1 + 8),param2);
  if ((iVar8 != 0) && (iVar9 = unnamed_function_2061(*(undefined4 *)(param1 + 8),iVar8), iVar9 != 0)
     ) {
    unnamed_function_2063(&uStack_24,*(undefined4 *)(param1 + 8),iVar8,0xffffffff);
    unnamed_function_2055
              (&pcStack_2c,iVar9,uStack_24,uStack_20,(uint)*(byte *)(param1 + 4),auStack_1c);
    if ((pcStack_2c != (char *)0x0) && (*pcStack_2c == '\x01')) {
      unnamed_function_2027(auStack_a4,pcStack_2c + 0x10);
      if (*(char *)((int)param3 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param3);
      }
      *(undefined4 *)((int)param3 + 0xc) = uStack_94;
      *(undefined1 *)(param3 + 2) = uStack_90;
      *(uint *)(param3 + 1) = uStack_98;
      *param3 = CONCAT71(uStack_9f,uStack_a0);
      uStack_98 = uStack_98 & 0xffffff;
      uStack_a0 = 0;
      if (*(int *)((int)param3 + 0x14) != 0) {
        *(undefined4 *)(param3 + 3) = 0;
        unnamed_function_14769(*(int *)((int)param3 + 0x14));
      }
      *(undefined4 *)((int)param3 + 0x14) = uStack_8c;
      param3[3] = CONCAT44(uStack_84,uStack_88);
      uStack_84 = 0;
      uStack_8c = 0;
      uStack_88 = 0;
      if (*(int *)(param3 + 4) != 0) {
        *(undefined4 *)((int)param3 + 0x24) = 0;
        unnamed_function_14769(*(int *)(param3 + 4));
      }
      *(undefined4 *)(param3 + 4) = uStack_80;
      *(ulonglong *)((int)param3 + 0x24) = CONCAT44(uStack_78,uStack_7c);
      uStack_78 = 0;
      uStack_80 = 0;
      uStack_7c = 0;
      if (*(int *)((int)param3 + 0x2c) != 0) {
        *(undefined4 *)(param3 + 6) = 0;
        unnamed_function_14769(*(int *)((int)param3 + 0x2c));
      }
      *(undefined4 *)((int)param3 + 0x2c) = uStack_74;
      param3[6] = CONCAT44(uStack_6c,uStack_70);
      uStack_6c = 0;
      uStack_74 = 0;
      uStack_70 = 0;
      if (*(int *)(param3 + 7) != 0) {
        *(undefined4 *)((int)param3 + 0x3c) = 0;
        unnamed_function_14769(*(int *)(param3 + 7));
      }
      *(undefined4 *)(param3 + 7) = uStack_5c;
      *(ulonglong *)((int)param3 + 0x3c) = CONCAT44(uStack_54,uStack_58);
      uStack_54 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      if (*(int *)((int)param3 + 0x44) != 0) {
        *(undefined4 *)(param3 + 9) = 0;
        unnamed_function_14769(*(int *)((int)param3 + 0x44));
      }
      *(undefined4 *)((int)param3 + 0x44) = uStack_68;
      param3[9] = CONCAT44(uStack_60,uStack_64);
      uStack_60 = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      if (*(int *)(param3 + 10) != 0) {
        *(undefined4 *)((int)param3 + 0x54) = 0;
        unnamed_function_14769(*(int *)(param3 + 10));
      }
      *(undefined4 *)(param3 + 10) = uStack_50;
      *(ulonglong *)((int)param3 + 0x54) = CONCAT44(uStack_48,uStack_4c);
      iVar8 = 0;
      *(undefined4 *)(param3 + 0xc) = 0;
      uStack_48 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      if (iStack_40 != 0) {
        iVar9 = *(int *)((int)param3 + 0x5c);
        puVar17 = puStack_44;
        do {
          ppuStack_b0 = *(undefined8 ***)puVar17;
          uVar3 = *puVar17;
          uStack_ac = (undefined4)*(undefined8 *)((int)puVar17 + 4);
          uStack_a8 = (undefined4)((ulonglong)*(undefined8 *)((int)puVar17 + 4) >> 0x20);
          puStack_14 = (undefined8 *)(iVar9 + iVar8 * 0xc);
          ppuStack_10 = &puStack_14;
          pppuStack_c = &ppuStack_b0;
          iStack_8 = (int)param3 + 0x5c;
          if (iVar8 == *(int *)((int)param3 + 100)) {
            unnamed_function_592(&ppuStack_10);
            puVar13 = puStack_14;
          }
          else {
            *(undefined4 *)(puStack_14 + 1) = uStack_a8;
            *puStack_14 = uVar3;
            puVar13 = (undefined8 *)((int)puStack_14 + 0xc);
          }
          iVar9 = *(int *)((int)param3 + 0x5c);
          iVar8 = ((int)puVar13 - iVar9) / 0xc;
          *(int *)(param3 + 0xc) = iVar8;
          puVar17 = (undefined8 *)((int)puVar17 + 0xc);
        } while (puVar17 != (undefined8 *)((int)puStack_44 + iStack_40 * 0xc));
      }
      piVar12 = (int *)(param3 + 0xd);
      iVar9 = *(int *)(param3 + 0xd);
      iVar8 = iVar9;
      if (*(int *)((int)param3 + 0x6c) != 0) {
        iVar8 = *(int *)((int)param3 + 0x6c) * 0xc;
        do {
          iVar10 = *(int *)(iVar8 + iVar9 + -0xc);
          if (iVar10 != 0) {
            *(undefined4 *)(iVar8 + iVar9 + -8) = 0;
            unnamed_function_14769(iVar10);
          }
          iVar8 = iVar8 + -0xc;
        } while (iVar8 != 0);
        iVar8 = *piVar12;
      }
      *(int *)((int)param3 + 0x6c) = (iVar9 - iVar8) / 0xc;
      if (iStack_34 != 0) {
        iVar8 = iStack_34 << 6;
        do {
          ppuVar14 = ppuStack_38 + 0x10;
          ppuStack_b0 = ppuVar14;
          ppuStack_10 = ppuStack_38;
          if (*(int *)((int)param3 + 0x6c) == *(int *)(param3 + 0xe)) {
            iVar9 = *(int *)((int)param3 + 0x6c);
            uVar16 = iVar9 + 1;
            if (0x15555555 < uVar16) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar22 = *(uint *)(param3 + 0xe) << 1;
            if (uVar22 <= uVar16) {
              uVar22 = uVar16;
            }
            uVar21 = 0x15555555;
            if (*(uint *)(param3 + 0xe) < 0xaaaaaaa) {
              uVar21 = uVar22;
            }
            if (0x15555555 < uVar21) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iVar10 = export::_Znwm(uVar21 * 0xc);
            ppuVar6 = ppuStack_10;
            ppuVar15 = ppuStack_b0;
            iVar9 = iVar9 * 0xc;
            puVar17 = (undefined8 *)(iVar10 + iVar9);
            *(undefined4 *)(puVar17 + 1) = 0;
            *puVar17 = 0;
            if (ppuStack_b0 != ppuStack_10) {
              iVar20 = (int)ppuStack_b0 - (int)ppuStack_10;
              if (0x1fffffff < (uint)(iVar20 >> 2)) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              pauVar11 = (undefined1 (*) [16])export::_Znwm(iVar20 * 2);
              *(int *)(puVar17 + 1) = iVar20 >> 2;
              *(undefined1 (**) [16])puVar17 = pauVar11;
              uVar22 = iVar20 - 4U >> 2;
              pauVar4 = pauVar11;
              if (uVar22 == 0) {
code_r0x802405ee:
                do {
                  *(double *)*pauVar4 = (double)(float)*ppuVar6;
                  pauVar4 = (undefined1 (*) [16])(*pauVar4 + 8);
                  ppuVar6 = ppuVar6 + 1;
                } while (ppuVar6 != ppuVar15);
              }
              else {
                uVar22 = uVar22 + 1;
                uVar23 = uVar22 & 0x7ffffffe;
                pauVar4 = (undefined1 (*) [16])(*pauVar11 + uVar23 * 8);
                ppuVar18 = ppuVar6 + uVar23;
                pauVar7 = pauVar11;
                uVar19 = uVar23;
                do {
                  auVar1._8_8_ = (double)(float)((ulonglong)*(undefined8 *)ppuVar6 >> 0x20);
                  auVar1._0_8_ = (double)(float)*(undefined8 *)ppuVar6;
                  *pauVar7 = auVar1;
                  ppuVar6 = ppuVar6 + 2;
                  pauVar7 = pauVar7 + 1;
                  uVar19 = uVar19 - 2;
                } while (uVar19 != 0);
                ppuVar6 = ppuVar18;
                if (uVar23 != uVar22) goto code_r0x802405ee;
              }
              *(int *)((int)puVar17 + 4) = (int)pauVar4 - (int)pauVar11 >> 3;
            }
            iVar20 = *piVar12;
            if (iVar9 != 0) {
              memory_copy(0,0,iVar9,iVar20,iVar10);
            }
            *(uint *)(param3 + 0xe) = uVar21;
            *(uint *)((int)param3 + 0x6c) = uVar16;
            *piVar12 = iVar10;
            if (iVar20 != 0) {
              unnamed_function_14769(iVar20);
            }
          }
          else {
            puVar17 = (undefined8 *)(*piVar12 + *(int *)((int)param3 + 0x6c) * 0xc);
            *(undefined4 *)(puVar17 + 1) = 0;
            *puVar17 = 0;
            if (ppuVar14 != ppuStack_38) {
              iVar9 = (int)ppuVar14 - (int)ppuStack_38;
              if (0x1fffffff < (uint)(iVar9 >> 2)) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              pauVar11 = (undefined1 (*) [16])export::_Znwm(iVar9 * 2);
              *(int *)(puVar17 + 1) = iVar9 >> 2;
              *(undefined1 (**) [16])puVar17 = pauVar11;
              uVar16 = iVar9 - 4U >> 2;
              pauVar4 = pauVar11;
              if (uVar16 == 0) {
code_r0x80240498:
                do {
                  *(double *)*pauVar4 = (double)(float)*ppuStack_38;
                  pauVar4 = (undefined1 (*) [16])(*pauVar4 + 8);
                  ppuStack_38 = ppuStack_38 + 1;
                } while (ppuStack_38 != ppuVar14);
              }
              else {
                uVar16 = uVar16 + 1;
                uVar21 = uVar16 & 0x7ffffffe;
                pauVar4 = (undefined1 (*) [16])(*pauVar11 + uVar21 * 8);
                ppuVar15 = ppuStack_38 + uVar21;
                pauVar7 = pauVar11;
                uVar22 = uVar21;
                do {
                  auVar2._8_8_ = (double)(float)((ulonglong)*(undefined8 *)ppuStack_38 >> 0x20);
                  auVar2._0_8_ = (double)(float)*(undefined8 *)ppuStack_38;
                  *pauVar7 = auVar2;
                  ppuStack_38 = ppuStack_38 + 2;
                  pauVar7 = pauVar7 + 1;
                  uVar22 = uVar22 - 2;
                } while (uVar22 != 0);
                ppuStack_38 = ppuVar15;
                if (uVar21 != uVar16) goto code_r0x80240498;
              }
              *(int *)((int)puVar17 + 4) = (int)pauVar4 - (int)pauVar11 >> 3;
            }
          }
          *(int *)((int)param3 + 0x6c) = ((int)puVar17 + (0xc - *piVar12)) / 0xc;
          iVar8 = iVar8 + -0x40;
          ppuStack_38 = ppuVar14;
        } while (iVar8 != 0);
      }
      unnamed_function_2126(auStack_a4);
      uVar5 = 1;
    }
    if ((piStack_28 != (int *)0x0) &&
       (iVar8 = piStack_28[1], piStack_28[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_28 + 8) * 4))(piStack_28);
      iVar8 = piStack_28[2];
      if ((iVar8 == 0) || (piStack_28[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_28 + 0x10) * 4))(piStack_28);
      }
    }
    if ((piStack_18 != (int *)0x0) &&
       (iVar8 = piStack_18[1], piStack_18[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
      iVar8 = piStack_18[2];
      if ((iVar8 == 0) || (piStack_18[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
      }
    }
  }
  return uVar5;
}



/* F2126   WASM index 2126  Address 0x8024074c */

void unnamed_function_2126(int param1)

{
  if (*(int *)(param1 + 0x6c) != 0) {
    *(undefined4 *)(param1 + 0x70) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x6c));
  }
  if (*(int *)(param1 + 0x60) != 0) {
    *(undefined4 *)(param1 + 100) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x60));
  }
  if (*(int *)(param1 + 0x54) != 0) {
    *(undefined4 *)(param1 + 0x58) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x54));
  }
  if (*(int *)(param1 + 0x48) != 0) {
    *(undefined4 *)(param1 + 0x4c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x48));
  }
  if (*(int *)(param1 + 0x3c) != 0) {
    *(undefined4 *)(param1 + 0x40) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x3c));
  }
  if (*(int *)(param1 + 0x30) != 0) {
    *(undefined4 *)(param1 + 0x34) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x30));
  }
  if (*(int *)(param1 + 0x24) != 0) {
    *(undefined4 *)(param1 + 0x28) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x24));
  }
  if (*(int *)(param1 + 0x18) != 0) {
    *(undefined4 *)(param1 + 0x1c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x18));
  }
  if (*(char *)(param1 + 0xf) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 4));
  }
  return;
}



/* F2127   WASM index 2127  Address 0x8024084b */

void unnamed_function_2127(undefined4 *param1,int param2,undefined8 param3)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  iVar2 = unnamed_function_330(*(undefined4 *)(param2 + 8));
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)export::_Znwm(0x34);
    *puVar3 = 0x17439c;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 9) = ZEXT816(0);
    param1[1] = puVar3;
    *param1 = puVar3 + 3;
    unnamed_function_192(param1);
  }
  else {
    puVar3 = (undefined4 *)export::_Znwm(0x34);
    *puVar3 = 0x17439c;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 9) = ZEXT816(0);
    param1[1] = puVar3;
    puVar5 = puVar3 + 3;
    *param1 = puVar5;
    unnamed_function_349(&pcStack_8,*(undefined4 *)(param2 + 8),param3);
    puVar3[1] = puVar3[1] + 1;
    iStack_c = 0x17a53c;
    uStack_10 = 0x7ef;
    puStack_18 = (undefined4 *)export::_Znwm(8);
    pcVar1 = pcStack_8;
    puStack_18[1] = puVar3;
    *puStack_18 = puVar5;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        unnamed_function_192(puStack_18);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x10,&puStack_18);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x17a53c;
        *puVar4 = CONCAT44(uStack_14,puStack_18);
        *(undefined4 *)(puVar4 + 1) = 0x7ef;
        iStack_c = 0x1743cc;
        uStack_10 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar1 + 0x14) = (int)puVar4 - *(int *)(pcVar1 + 0x10) >> 4;
    }
    puVar3[1] = puVar3[1] + 1;
    iVar2 = 0x17a54c;
    iStack_1c = 0x17a54c;
    uStack_20 = 0x7f0;
    puStack_28 = (undefined4 *)export::_Znwm(8);
    puStack_28[1] = puVar3;
    *puStack_28 = puVar5;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\x01') {
        unnamed_function_192(puStack_28);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x20) == *(int *)(pcStack_8 + 0x24)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x1c,&puStack_28);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_8 + 0x1c) + *(int *)(pcStack_8 + 0x20) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x17a54c;
        *puVar4 = CONCAT44(uStack_24,puStack_28);
        *(undefined4 *)(puVar4 + 1) = 0x7f0;
        iStack_1c = 0x1743cc;
        uStack_20 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcStack_8 + 0x20) = (int)puVar4 - *(int *)(pcStack_8 + 0x1c) >> 4;
      iVar2 = iStack_1c;
    }
    if (*(uint *)(iVar2 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_28);
    }
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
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
  return;
}



/* F2128   WASM index 2128  Address 0x80240b84 */

void unnamed_function_2128(undefined4 *param1,int param2,int *param3)

{
  uint param1_00;
  int **ppiVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_24;
  undefined8 uStack_20;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  undefined8 *puStack_8;
  
  iVar2 = unnamed_function_330(*(undefined4 *)(param2 + 8));
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)export::_Znwm(0x34);
    *puVar3 = 0x17439c;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 9) = ZEXT816(0);
    param1[1] = puVar3;
    *param1 = puVar3 + 3;
    unnamed_function_192(param1);
  }
  else {
    iStack_18 = 0;
    uStack_20._0_4_ = 0;
    uStack_20._4_4_ = 0;
    if (param3[1] != 0) {
      iVar2 = param3[1] << 3;
      puVar5 = (undefined8 *)*param3;
      do {
        iStack_24 = unnamed_function_2062(*(undefined4 *)(param2 + 8),*puVar5);
        piStack_14 = (int *)((uint)uStack_20 + uStack_20._4_4_ * 4);
        puStack_8 = &uStack_20;
        piStack_c = &iStack_24;
        ppiStack_10 = &piStack_14;
        if (uStack_20._4_4_ == iStack_18) {
          unnamed_function_350(&ppiStack_10);
          piVar4 = piStack_14;
        }
        else {
          *piStack_14 = iStack_24;
          piVar4 = piStack_14 + 1;
        }
        uStack_20._4_4_ = (int)((int)piVar4 - (uint)uStack_20) >> 2;
        puVar5 = puVar5 + 1;
        iVar2 = iVar2 + -8;
      } while (iVar2 != 0);
    }
    puVar3 = (undefined4 *)export::_Znwm(0x34);
    *puVar3 = 0x17439c;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 9) = ZEXT816(0);
    param1[1] = puVar3;
    puVar6 = puVar3 + 3;
    *param1 = puVar6;
    unnamed_function_344(&ppiStack_10,*(undefined4 *)(param2 + 8),&uStack_20);
    puVar3[1] = puVar3[1] + 1;
    iStack_2c = 0x17a55c;
    iStack_30 = 0x7f1;
    puStack_38 = (undefined4 *)export::_Znwm(8);
    ppiVar1 = ppiStack_10;
    puStack_38[1] = puVar3;
    *puStack_38 = puVar6;
    if (*(char *)ppiStack_10 == '\x01') {
      if (*(char *)((int)ppiStack_10 + 1) == '\0') {
        unnamed_function_192(puStack_38);
      }
    }
    else {
      if (ppiStack_10[5] == ppiStack_10[6]) {
        piVar4 = (int *)unnamed_function_180(ppiStack_10 + 4,&puStack_38);
      }
      else {
        piVar4 = ppiStack_10[4] + (int)ppiStack_10[5] * 4;
        *(ulonglong *)piVar4 = CONCAT44(uStack_34,puStack_38);
        piVar4[2] = iStack_30;
        piVar4[3] = iStack_2c;
        if (*(int *)(iStack_2c + 4) != 0) {
          iStack_30 = 0;
          iStack_2c = 0x1743cc;
        }
        piVar4 = piVar4 + 4;
      }
      ppiVar1[5] = (int *)((int)piVar4 - (int)ppiVar1[4] >> 4);
    }
    puVar3[1] = puVar3[1] + 1;
    iVar2 = 0x17a56c;
    iStack_3c = 0x17a56c;
    uStack_40 = 0x7f2;
    puStack_48 = (undefined4 *)export::_Znwm(8);
    ppiVar1 = ppiStack_10;
    puStack_48[1] = puVar3;
    *puStack_48 = puVar6;
    if (*(char *)ppiStack_10 == '\x01') {
      if (*(char *)((int)ppiStack_10 + 1) == '\x01') {
        unnamed_function_192(puStack_48);
      }
    }
    else {
      if (ppiStack_10[8] == ppiStack_10[9]) {
        piVar4 = (int *)unnamed_function_180(ppiStack_10 + 7,&puStack_48);
      }
      else {
        piVar4 = ppiStack_10[7] + (int)ppiStack_10[8] * 4;
        piVar4[3] = 0x17a56c;
        *(ulonglong *)piVar4 = CONCAT44(uStack_44,puStack_48);
        piVar4[2] = 0x7f2;
        iStack_3c = 0x1743cc;
        uStack_40 = 0;
        piVar4 = piVar4 + 4;
      }
      ppiVar1[8] = (int *)((int)piVar4 - (int)ppiVar1[7] >> 4);
      iVar2 = iStack_3c;
    }
    if (*(uint *)(iVar2 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_48);
    }
    if (*(uint *)(iStack_2c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(puStack_38);
    }
    piVar4 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    param1_00 = (uint)uStack_20;
    if ((uint)uStack_20 != 0) {
      uStack_20 = (ulonglong)(uint)uStack_20;
      unnamed_function_14769(param1_00);
    }
  }
  return;
}



/* F2129   WASM index 2129  Address 0x80240fa4 */

void unnamed_function_2129(char *param1,undefined1 *param2,int param3)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  int iVar9;
  undefined1 uVar10;
  int *piVar11;
  undefined1 uVar12;
  undefined4 *******pppppppuVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  undefined4 ******ppppppuVar16;
  undefined1 uVar17;
  uint uVar18;
  undefined4 uVar19;
  int *piVar20;
  int iVar21;
  int *param1_00;
  uint uVar22;
  uint *puVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  double dVar28;
  int iVar29;
  int iStack_d0;
  int *piStack_cc;
  int iStack_c8;
  uint uStack_c4;
  undefined8 uStack_c0;
  undefined8 auStack_b8 [2];
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  uint uStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 ******ppppppuStack_38;
  undefined4 *puStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar24 = 0;
  uVar18 = 0;
  uVar22 = 0;
  cVar1 = *param1;
  if (cVar1 == '\0') {
    *param2 = 0;
    return;
  }
  if (cVar1 == '\x01') {
    *param2 = 1;
    *(undefined8 *)(param2 + 8) = *(undefined8 *)(param1 + 0x10);
    return;
  }
  if (cVar1 == '\x02') {
    *param2 = 2;
    uVar18 = *(uint *)(param1 + 8);
    if (uVar18 < 0x7fffffef) {
      uVar19 = *(undefined4 *)(param1 + 0x10);
      if (uVar18 < 0xb) {
        uStack_30._0_4_ = CONCAT13((char)uVar18,(undefined3)uStack_30);
        pppppppuVar13 = &ppppppuStack_38;
      }
      else {
        pppppppuVar13 = (undefined4 *******)export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
        uStack_30._0_4_ = (uVar18 & 0x7ffffff0) + 0x80000010;
        ppppppuStack_38 = pppppppuVar13;
        puStack_34 = (undefined4 *)uVar18;
      }
      if (uVar18 != 0) {
        memory_copy(0,0,uVar18,uVar19,pppppppuVar13);
      }
      *(undefined1 *)(uVar18 + (int)pppppppuVar13) = 0;
      if ((char)param2[0x1b] < '\0') {
        unnamed_function_14769(*(undefined4 *)(param2 + 0x10));
      }
      *(int *)(param2 + 0x18) = (int)uStack_30;
      *(ulonglong *)(param2 + 0x10) = CONCAT44(puStack_34,ppppppuStack_38);
      return;
    }
code_r0x80241c2c:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (cVar1 == '\x03') {
    *param2 = 3;
    iStack_8 = 0;
    iStack_4 = 0;
    iStack_18 = 0;
    iStack_14 = 0;
    iStack_10 = 0;
    iStack_c = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    iStack_1c = 0;
    ppppppuStack_38 = (undefined4 ******)CONCAT31(ppppppuStack_38._1_3_,1);
    uStack_40 = 0;
    auStack_50 = ZEXT816(0);
    auStack_60 = ZEXT816(0);
    uStack_70 = 1;
    uStack_68 = *(undefined8 *)(param1 + 0x10);
    dVar28 = (double)*(uint *)(param1 + 4);
    uStack_30._0_4_ = SUB84(dVar28,0);
    uStack_30._4_4_ = (undefined4)((ulonglong)dVar28 >> 0x20);
    piVar20 = (int *)(param2 + 0x1c);
    if (*(int *)(param2 + 0x20) == *(int *)(param2 + 0x24)) {
      uStack_30 = dVar28;
      puVar14 = (undefined4 *)unnamed_function_2130(piVar20,0x147984,&ppppppuStack_38);
      dVar28 = uStack_30;
    }
    else {
      puVar14 = (undefined4 *)(*piVar20 + *(int *)(param2 + 0x20) * 0x48);
      *puVar14 = uRam00147984;
      *(undefined1 *)((int)puVar14 + 0xb) = 6;
      *(undefined2 *)(puVar14 + 1) = uRam00147988;
      *(undefined1 *)((int)puVar14 + 6) = 0;
      auVar6._4_4_ = puStack_34;
      auVar6._0_4_ = ppppppuStack_38;
      auVar6._8_4_ = (int)uStack_30;
      auVar6._12_4_ = uStack_30._4_4_;
      puVar14[10] = 0;
      *(undefined8 *)(puVar14 + 8) = 0;
      *(undefined1 (*) [16])(puVar14 + 4) = auVar6;
      uStack_28 = 0;
      uStack_20 = 0;
      iStack_1c = 0;
      iStack_18 = 0;
      puVar14[0xc] = 0;
      puVar14[0xb] = 0;
      iStack_14 = 0;
      puVar14[0xd] = 0;
      iStack_10 = 0;
      iStack_c = 0;
      *(undefined8 *)(puVar14 + 0xe) = 0;
      puVar14[0x11] = 0;
      iStack_8 = 0;
      puVar14[0x10] = 0;
      iStack_4 = 0;
      puVar14 = puVar14 + 0x12;
    }
    iVar24 = (int)puVar14 - *(int *)(param2 + 0x1c);
    iVar25 = iVar24 / 0x48;
    *(int *)(param2 + 0x20) = iVar25;
    if (*(int *)(param2 + 0x24) == iVar25) {
      uStack_30 = dVar28;
      puVar14 = (undefined4 *)unnamed_function_2130(piVar20,0x147968,&uStack_70);
      dVar28 = uStack_30;
    }
    else {
      puVar14 = (undefined4 *)(*(int *)(param2 + 0x1c) + iVar24);
      *puVar14 = uRam00147968;
      *(undefined1 *)((int)puVar14 + 0xb) = 6;
      *(undefined2 *)(puVar14 + 1) = uRam0014796c;
      *(undefined1 *)((int)puVar14 + 6) = 0;
      auVar5._1_7_ = uStack_6f;
      auVar5[0] = uStack_70;
      auVar5._8_8_ = uStack_68;
      puVar14[10] = 0;
      *(undefined8 *)(puVar14 + 8) = 0;
      *(undefined1 (*) [16])(puVar14 + 4) = auVar5;
      auStack_60 = ZEXT816(0);
      puVar14[0xc] = 0;
      puVar14[0xb] = 0;
      puVar14[0xd] = 0;
      auStack_50 = ZEXT816(0);
      *(undefined8 *)(puVar14 + 0xe) = 0;
      puVar14[0x11] = 0;
      puVar14[0x10] = 0;
      uStack_40 = 0;
      puVar14 = puVar14 + 0x12;
    }
    *(int *)(param2 + 0x20) = ((int)puVar14 - *(int *)(param2 + 0x1c)) / 0x48;
    uStack_30 = dVar28;
    unnamed_function_790(&uStack_70);
    unnamed_function_790(&ppppppuStack_38);
    return;
  }
  if (cVar1 == '\x04') {
    *param2 = 3;
    uVar18 = *(uint *)(param1 + 8);
    if (*(uint *)(param2 + 0x24) < uVar18) {
      if (0x38e38e3 < uVar18) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar24 = *(int *)(param2 + 0x20);
      iStack_d0 = export::_Znwm(uVar18 * 0x48);
      iStack_c8 = 0;
      piStack_cc = (int *)(iStack_d0 + iVar24 * 0x48);
      uStack_c4 = uVar18;
      unnamed_function_2134(&iStack_d0,param2 + 0x1c,param2 + 0x20,param2 + 0x24);
      piVar20 = piStack_cc;
      if (iStack_c8 != 0) {
        iVar24 = iStack_c8 * 0x48;
        do {
          unnamed_function_790((int)piVar20 + iVar24 + -0x38);
          if (*(char *)((int)piVar20 + iVar24 + -0x3d) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)piVar20 + iVar24 + -0x48));
          }
          iVar24 = iVar24 + -0x48;
        } while (iVar24 != 0);
      }
      iStack_c8 = ((int)piVar20 - (int)piStack_cc) / 0x48;
      if (iStack_d0 != 0) {
        unnamed_function_14769(iStack_d0);
      }
    }
    if (*(int *)(param1 + 8) == 0) {
      return;
    }
    while( true ) {
      uStack_30._0_4_ = 0;
      uStack_30._4_4_ = 0;
      uStack_28 = 0;
      uStack_20 = 0;
      iStack_1c = 0;
      iStack_18 = 0;
      iStack_14 = 0;
      iStack_10 = 0;
      iStack_c = 0;
      iStack_8 = 0;
      iStack_4 = 0;
      ppppppuStack_38 = (undefined4 ******)((uint)ppppppuStack_38 & 0xffffff00);
      unnamed_function_2129
                ((char *)(*(int *)(param1 + 0x10) + uVar22 * 0x20),(undefined1 *)&ppppppuStack_38,
                 param3);
      iVar24 = *(int *)(*(int *)(param1 + 0x18) + 0x2c) + uVar22 * 0x3c;
      uVar26 = (uint)*(char *)(iVar24 + 0x17);
      uVar18 = *(uint *)(iVar24 + 0x10);
      if (-1 < (int)uVar26) {
        uVar18 = uVar26;
      }
      if (0x7fffffee < uVar18) break;
      iVar25 = *(int *)(iVar24 + 0xc);
      if (uVar18 < 0xb) {
        uStack_78 = CONCAT13((char)uVar18,(undefined3)uStack_78);
        puVar15 = &uStack_80;
      }
      else {
        puVar15 = (undefined8 *)export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
        uStack_78 = (uVar18 & 0x7ffffff0) + 0x80000010;
        uStack_80 = CONCAT44(uVar18,puVar15);
      }
      if (uVar18 != 0) {
        if (-1 < (int)uVar26) {
          iVar25 = iVar24 + 0xc;
        }
        memory_copy(0,0,uVar18,iVar25,puVar15);
      }
      *(undefined1 *)(uVar18 + (int)puVar15) = 0;
      iStack_84 = iStack_4;
      iStack_88 = iStack_8;
      iStack_8c = iStack_c;
      iStack_94 = iStack_14;
      iStack_98 = iStack_18;
      iStack_9c = iStack_1c;
      uStack_a0 = uStack_20;
      uVar4 = uStack_28;
      uStack_28 = 0;
      uStack_a8 = (undefined1)uVar4;
      uStack_a7 = (undefined7)((ulonglong)uVar4 >> 8);
      uStack_20 = 0;
      auStack_b8[0]._4_4_ = puStack_34;
      auStack_b8[0]._0_4_ = ppppppuStack_38;
      auVar7._8_4_ = (int)uStack_30;
      auVar7._0_8_ = auStack_b8[0];
      auVar7._12_4_ = uStack_30._4_4_;
      auStack_b8[1] = auVar7._8_8_;
      iStack_1c = 0;
      iStack_18 = 0;
      iStack_14 = 0;
      iStack_90 = iStack_10;
      iStack_10 = 0;
      iStack_c = 0;
      iStack_8 = 0;
      iStack_4 = 0;
      piVar20 = *(int **)(param2 + 0x1c);
      iVar24 = *(int *)(param2 + 0x20);
      if (iVar24 != 0) {
        iVar21 = iVar24 * 0x48;
        iVar27 = (int)uStack_78._3_1_;
        iVar25 = uStack_80._4_4_;
        if (-1 < iVar27) {
          iVar25 = iVar27;
        }
        piVar11 = piVar20;
        puVar15 = (undefined8 *)uStack_80;
        if (-1 < iVar27) {
          puVar15 = &uStack_80;
        }
code_r0x80241667:
        iVar29 = (int)*(char *)((int)piVar11 + 0xb);
        iVar27 = piVar11[1];
        if (-1 < iVar29) {
          iVar27 = iVar29;
        }
        if (iVar25 != iVar27) goto code_r0x8024169b;
        param1_00 = (int *)*piVar11;
        if (-1 < iVar29) {
          param1_00 = piVar11;
        }
        iVar27 = unnamed_function_14743(param1_00,puVar15,iVar25);
        if (iVar27 != 0) goto code_r0x8024169b;
        auVar2._8_8_ = auStack_b8[1];
        auVar2._0_8_ = auStack_b8[0];
        *(undefined1 (*) [16])(piVar11 + 4) = auVar2;
        piVar20 = piVar11 + 8;
        if (*(char *)((int)piVar11 + 0x2b) < '\0') {
          unnamed_function_14769(piVar11[8]);
          piVar11[10] = 0;
          piVar20[0] = 0;
          piVar20[1] = 0;
        }
        piVar11[10] = uStack_a0;
        *(ulonglong *)piVar20 = CONCAT71(uStack_a7,uStack_a8);
        uStack_a0 = uStack_a0 & 0xffffff;
        uStack_a8 = 0;
        piVar20 = piVar11 + 0xb;
        iVar24 = *piVar20;
        if (iVar24 != 0) {
          iVar25 = iVar24;
          if (piVar11[0xc] != 0) {
            iVar25 = piVar11[0xc] * 0x48;
            do {
              iVar21 = iVar25 + iVar24;
              unnamed_function_790(iVar21 + -0x38);
              if (*(char *)(iVar21 + -0x3d) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar21 + -0x48));
              }
              iVar25 = iVar25 + -0x48;
            } while (iVar25 != 0);
            iVar25 = *piVar20;
          }
          piVar11[0xc] = (iVar24 - iVar25) / 0x48;
          unnamed_function_14769(iVar25);
          piVar11[0xd] = 0;
          piVar20[0] = 0;
          piVar20[1] = 0;
        }
        piVar11[0xd] = iStack_94;
        *(ulonglong *)piVar20 = CONCAT44(iStack_98,iStack_9c);
        iStack_94 = 0;
        iStack_9c = 0;
        iStack_98 = 0;
        iVar24 = piVar11[0xe];
        if (iVar24 != 0) {
          iVar25 = iVar24;
          if (piVar11[0xf] != 0) {
            iVar25 = piVar11[0xf] * 0x38 + iVar24;
            do {
              iVar25 = iVar25 + -0x38;
              iVar21 = unnamed_function_790(iVar25);
            } while (iVar24 != iVar21);
            iVar25 = piVar11[0xe];
          }
          piVar11[0xf] = (iVar24 - iVar25) / 0x38;
          unnamed_function_14769(iVar25);
          piVar11[0x10] = 0;
          piVar11[0xe] = 0;
          piVar11[0xf] = 0;
        }
        piVar11[0x10] = iStack_88;
        *(ulonglong *)(piVar11 + 0xe) = CONCAT44(iStack_8c,iStack_90);
        iStack_88 = 0;
        iStack_90 = 0;
        iStack_8c = 0;
        if ((undefined1 (*) [16])(piVar11 + 4) != (undefined1 (*) [16])auStack_b8) {
          iVar24 = piVar11[0x11];
          if (iVar24 != 0) {
            piVar20 = *(int **)(iVar24 + 4);
            if ((piVar20 != (int *)0x0) &&
               (iVar25 = piVar20[1], piVar20[1] = iVar25 + -1, iVar25 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
              iVar25 = piVar20[2];
              if ((iVar25 == 0) || (piVar20[2] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            unnamed_function_14769(iVar24);
          }
          piVar11[0x11] = iStack_84;
          iStack_84 = 0;
        }
        goto code_r0x80241bed;
      }
code_r0x802416af:
      iVar29 = iStack_88;
      iVar27 = iStack_94;
      iVar21 = iStack_98;
      iVar25 = iStack_9c;
      if (*(int *)(param2 + 0x24) == iVar24) {
        iVar24 = *(int *)(param2 + 0x20);
        uVar18 = iVar24 + 1;
        if (0x38e38e3 < uVar18) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar26 = *(uint *)(param2 + 0x24) << 1;
        if (uVar26 <= uVar18) {
          uVar26 = uVar18;
        }
        uVar18 = 0x38e38e3;
        if (*(uint *)(param2 + 0x24) < 0x1c71c71) {
          uVar18 = uVar26;
        }
        if (0x38e38e3 < uVar18) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iStack_d0 = export::_Znwm(uVar18 * 0x48);
        iVar9 = uStack_78;
        uVar4 = uStack_80;
        iVar8 = iStack_84;
        iVar29 = iStack_88;
        iVar27 = iStack_8c;
        iVar21 = iStack_90;
        iVar25 = iStack_94;
        uVar26 = uStack_a0;
        uStack_80 = 0;
        uStack_78 = 0;
        piVar20 = (int *)(iStack_d0 + iVar24 * 0x48);
        *(undefined8 *)piVar20 = uVar4;
        piVar20[2] = iVar9;
        auVar3[8] = uStack_a8;
        auVar3._0_8_ = auStack_b8[1];
        auVar3._9_7_ = uStack_a7;
        uStack_a8 = 0;
        uStack_a7 = 0;
        uStack_a0 = 0;
        uVar4 = CONCAT44(iStack_98,iStack_9c);
        iStack_9c = 0;
        iStack_98 = 0;
        *(undefined8 *)(piVar20 + 4) = auStack_b8[0];
        *(undefined1 (*) [16])(piVar20 + 6) = auVar3;
        piVar20[10] = uVar26;
        *(undefined8 *)(piVar20 + 0xb) = uVar4;
        iStack_94 = 0;
        piVar20[0xd] = iVar25;
        iStack_90 = 0;
        piVar20[0xe] = iVar21;
        iStack_8c = 0;
        piVar20[0xf] = iVar27;
        iStack_88 = 0;
        piVar20[0x10] = iVar29;
        iStack_84 = 0;
        piVar20[0x11] = iVar8;
        iStack_c8 = 1;
        piStack_cc = piVar20;
        uStack_c4 = uVar18;
        unnamed_function_2134(&iStack_d0,param2 + 0x1c,param2 + 0x20,param2 + 0x24);
        piVar11 = piStack_cc;
        if (iStack_c8 != 0) {
          iVar24 = iStack_c8 * 0x48;
          do {
            unnamed_function_790((int)piVar11 + iVar24 + -0x38);
            if (*(char *)((int)piVar11 + iVar24 + -0x3d) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)piVar11 + iVar24 + -0x48));
            }
            iVar24 = iVar24 + -0x48;
          } while (iVar24 != 0);
        }
        iStack_c8 = ((int)piVar11 - (int)piStack_cc) / 0x48;
        if (iStack_d0 != 0) {
          unnamed_function_14769(iStack_d0);
        }
      }
      else {
        piVar20 = piVar20 + iVar24 * 0x12;
        piVar20[2] = uStack_78;
        *(undefined8 *)piVar20 = uStack_80;
        uStack_78 = 0;
        *(undefined8 *)(piVar20 + 6) = auStack_b8[1];
        uStack_80 = 0;
        *(undefined8 *)(piVar20 + 4) = auStack_b8[0];
        piVar20[10] = uStack_a0;
        *(ulonglong *)(piVar20 + 8) = CONCAT71(uStack_a7,uStack_a8);
        uStack_a8 = 0;
        uStack_a7 = 0;
        uStack_a0 = 0;
        iStack_9c = 0;
        piVar20[0xb] = iVar25;
        iStack_98 = 0;
        piVar20[0xc] = iVar21;
        iStack_94 = 0;
        piVar20[0xd] = iVar27;
        uVar4 = CONCAT44(iStack_8c,iStack_90);
        iStack_90 = 0;
        iStack_8c = 0;
        *(undefined8 *)(piVar20 + 0xe) = uVar4;
        piVar20[0x11] = iStack_84;
        iStack_88 = 0;
        piVar20[0x10] = iVar29;
        iStack_84 = 0;
      }
      *(int *)(param2 + 0x20) = ((int)piVar20 + (0x48 - *(int *)(param2 + 0x1c))) / 0x48;
code_r0x80241bed:
      unnamed_function_790(auStack_b8);
      if (uStack_78 < 0) {
        unnamed_function_14769((undefined8 *)uStack_80);
      }
      unnamed_function_790(&ppppppuStack_38);
      uVar22 = uVar22 + 1;
      if (*(uint *)(param1 + 8) <= uVar22) {
        return;
      }
    }
    goto code_r0x80241c2c;
  }
  if (cVar1 == '\x05') {
    *param2 = 4;
    unnamed_function_2132(param2 + 0x28,*(undefined4 *)(param1 + 8));
    if (*(int *)(param1 + 8) == 0) {
      return;
    }
    do {
      uVar19 = unnamed_function_2051(param1,uVar18);
      unnamed_function_2129((char *)uVar19,(undefined1 *)(*(int *)(param2 + 0x28) + iVar24),param3);
      iVar24 = iVar24 + 0x38;
      uVar18 = uVar18 + 1;
    } while (uVar18 < *(uint *)(param1 + 8));
    return;
  }
  if (cVar1 != '\x06') {
    return;
  }
  uVar10 = 8;
  uVar12 = 9;
  uVar17 = 5;
  cVar1 = param1[1];
  if (cVar1 == '\x01') {
    uVar17 = 6;
code_r0x80241c88:
    *param2 = uVar17;
    iVar24 = 1;
  }
  else {
    if (cVar1 == '\x02') goto code_r0x80241c88;
    if (cVar1 == '\x03') {
      uVar10 = 7;
code_r0x80241c99:
      *param2 = uVar10;
      iVar24 = 2;
    }
    else {
      if (cVar1 == '\x04') goto code_r0x80241c99;
      if (cVar1 == '\x05') {
code_r0x80241c77:
        *param2 = uVar12;
        iVar24 = 4;
      }
      else {
        if (cVar1 == '\x06') {
          uVar12 = 10;
          goto code_r0x80241c77;
        }
        if (((cVar1 == '\a') || (cVar1 == '\b')) || (cVar1 != '\t')) {
          *param2 = 0xb;
          iVar24 = 8;
          if (cVar1 != '\a') {
            iVar24 = 4;
          }
        }
        else {
          *param2 = 0xc;
          iVar24 = 8;
        }
      }
    }
  }
  uVar18 = iVar24 * *(int *)(param1 + 8);
  uVar22 = *(uint *)(param1 + 0x10);
  if ((param3 == 0) || (uVar18 == 0)) {
    if (uVar18 == 0) {
      puStack_34 = (undefined4 *)0x0;
      ppppppuVar16 = (undefined4 ******)0x0;
      goto code_r0x80241de8;
    }
  }
  else {
    puVar23 = *(uint **)(param3 + 0x4c);
    if (((puVar23 != (uint *)0x0) && (*puVar23 <= uVar22)) && (uVar22 < *puVar23 + puVar23[1])) {
      puVar23 = (uint *)export::_Znwm(0xc);
      *puVar23 = uVar22;
      uVar22 = *(uint *)(param3 + 0x50);
      puVar23[1] = uVar22;
      if (uVar22 != 0) {
        *(int *)(uVar22 + 4) = *(int *)(uVar22 + 4) + 1;
      }
      puVar23[2] = uVar18;
      iVar24 = *(int *)(param2 + 0x34);
      if (iVar24 != 0) {
        piVar20 = *(int **)(iVar24 + 4);
        if ((piVar20 != (int *)0x0) && (iVar25 = piVar20[1], piVar20[1] = iVar25 + -1, iVar25 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
          iVar25 = piVar20[2];
          if ((iVar25 == 0) || (piVar20[2] = iVar25 + -1, iVar25 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
          }
        }
        unnamed_function_14769(iVar24);
      }
      *(uint **)(param2 + 0x34) = puVar23;
      return;
    }
  }
  ppppppuVar16 = (undefined4 ******)export::_Znwm(uVar18);
  puStack_34 = (undefined4 *)export::_Znwm(0x10);
  puStack_34[3] = ppppppuVar16;
  *puStack_34 = 0x17a528;
  *(undefined8 *)(puStack_34 + 1) = 0;
  memory_copy(0,0,uVar18,uVar22,ppppppuVar16);
code_r0x80241de8:
  uStack_c0 = CONCAT44(puStack_34,ppppppuVar16);
  ppppppuStack_38 = ppppppuVar16;
  unnamed_function_2131(param2 + 0x34,&uStack_c0,uVar18);
  return;
code_r0x8024169b:
  piVar11 = piVar11 + 0x12;
  iVar21 = iVar21 + -0x48;
  if (iVar21 == 0) goto code_r0x802416af;
  goto code_r0x80241667;
}



/* F2130   WASM index 2130  Address 0x80241e66 */

int * unnamed_function_2130(int param1,undefined4 param2,undefined1 (*param3) [16])

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  int *piVar7;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  uint uStack_4;
  
  iVar2 = *(int *)(param1 + 4);
  uVar3 = iVar2 + 1;
  if (0x38e38e3 < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  iStack_10 = 0;
  uVar6 = *(uint *)(param1 + 8) << 1;
  if (uVar6 <= uVar3) {
    uVar6 = uVar3;
  }
  uVar3 = 0x38e38e3;
  if (*(uint *)(param1 + 8) < 0x1c71c71) {
    uVar3 = uVar6;
  }
  if (uVar3 < 0x38e38e4) {
    iStack_10 = export::_Znwm(uVar3 * 0x48);
    piVar7 = (int *)(iStack_10 + iVar2 * 0x48);
    piStack_c = piVar7;
    uStack_4 = uVar3;
    uVar3 = unnamed_function_14745(param2);
    if (uVar3 < 0x7fffffef) {
      if (uVar3 < 0xb) {
        *(char *)((int)piVar7 + 0xb) = (char)uVar3;
        piVar1 = piVar7;
      }
      else {
        piVar1 = (int *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        piVar7[2] = (uVar3 & 0x7ffffff0) + 0x80000010;
        piVar7[1] = uVar3;
        *piVar7 = (int)piVar1;
      }
      if (uVar3 != 0) {
        memory_copy(0,0,uVar3,param2,piVar1);
      }
      *(undefined1 *)((int)piVar1 + uVar3) = 0;
      *(undefined1 (*) [16])(piVar7 + 4) = *param3;
      piVar7[10] = *(int *)(param3[1] + 8);
      *(undefined8 *)(piVar7 + 8) = *(undefined8 *)param3[1];
      *(undefined4 *)(param3[1] + 8) = 0;
      *(undefined8 *)param3[1] = 0;
      iVar2 = *(int *)(param3[1] + 0xc);
      iVar4 = *(int *)param3[2];
      *(undefined8 *)(param3[1] + 0xc) = 0;
      piVar7[0xc] = iVar4;
      iVar4 = *(int *)(param3[2] + 4);
      *(undefined4 *)(param3[2] + 4) = 0;
      piVar7[0xb] = iVar2;
      piVar7[0xd] = iVar4;
      uVar5 = *(undefined8 *)(param3[2] + 8);
      *(undefined8 *)(param3[2] + 8) = 0;
      *(undefined8 *)(piVar7 + 0xe) = uVar5;
      iVar2 = *(int *)param3[3];
      *(undefined4 *)param3[3] = 0;
      piVar7[0x11] = *(int *)(param3[3] + 4);
      piVar7[0x10] = iVar2;
      *(undefined4 *)(param3[3] + 4) = 0;
      iStack_8 = 1;
      unnamed_function_2134(&iStack_10,param1,param1 + 4,param1 + 8);
      piVar1 = piStack_c;
      if (iStack_8 != 0) {
        iVar2 = iStack_8 * 0x48;
        do {
          unnamed_function_790((int)piVar1 + iVar2 + -0x38);
          if (*(char *)((int)piVar1 + iVar2 + -0x3d) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)piVar1 + iVar2 + -0x48));
          }
          iVar2 = iVar2 + -0x48;
        } while (iVar2 != 0);
      }
      iStack_8 = ((int)piVar1 - (int)piStack_c) / 0x48;
      if (iStack_10 != 0) {
        unnamed_function_14769(iStack_10);
      }
      return piVar7 + 0x12;
    }
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F2131   WASM index 2131  Address 0x802420b8 */

void unnamed_function_2131(int *param1,undefined8 *param2,uint param3)

{
  undefined8 *param1_00;
  int *piVar1;
  int iVar2;
  
  param1_00 = (undefined8 *)*param1;
  if (param3 == 0) {
    if (param1_00 != (undefined8 *)0x0) {
      piVar1 = *(int **)((int)param1_00 + 4);
      if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      unnamed_function_14769(param1_00);
    }
    *param1 = 0;
    piVar1 = *(int **)((int)param2 + 4);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
      return;
    }
  }
  else {
    if (param1_00 == (undefined8 *)0x0) {
      param1_00 = (undefined8 *)export::_Znwm(0xc);
      *(undefined4 *)(param1_00 + 1) = 0;
      *param1_00 = 0;
      *param1 = (int)param1_00;
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = *(int **)((int)param1_00 + 4);
    }
    *param1_00 = *param2;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    *(uint *)(*param1 + 8) = param3 | 0x80000000;
  }
  return;
}



/* F2132   WASM index 2132  Address 0x8024221f */

void unnamed_function_2132(int *param1,uint param2)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 (*param1_00) [16];
  undefined1 (*pauVar8) [16];
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  uint uVar14;
  
  uVar5 = param1[1];
  if (uVar5 < param2) {
    uVar6 = param1[2];
    if (param2 <= uVar6) {
      iVar12 = *param1 + uVar5 * 0x38;
      uVar5 = (param2 - uVar5) * 0x38 - 0x38;
      iVar11 = uVar5 - uVar5 % 0x38;
      iVar4 = iVar11 + 0x38;
      if (iVar4 != 0) {
        memory_fill(0,iVar4,0,iVar12);
      }
      param1[1] = (((iVar12 + iVar11) - *param1) + 0x38) / 0x38;
      return;
    }
    if (0x4924924 < param2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar14 = uVar6 << 1;
    if (uVar6 << 1 <= param2) {
      uVar14 = param2;
    }
    uVar7 = 0x4924924;
    if (uVar6 < 0x2492492) {
      uVar7 = uVar14;
    }
    if (0x4924924 < uVar7) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar12 = uVar5 * 0x38;
    pauVar3 = (undefined1 (*) [16])export::_Znwm(uVar7 * 0x38);
    uVar6 = (param2 - uVar5) * 0x38 - 0x38;
    iVar11 = (uVar6 - uVar6 % 0x38) + 0x38;
    if (iVar11 != 0) {
      memory_fill(0,iVar11,0,(int)pauVar3 + iVar12);
    }
    param1_00 = (undefined1 (*) [16])*param1;
    if (uVar5 != 0) {
      pauVar8 = (undefined1 (*) [16])((int)param1_00 + iVar12);
      pauVar1 = param1_00;
      pauVar2 = pauVar3;
      do {
        *pauVar2 = *pauVar1;
        *(undefined4 *)(pauVar2[1] + 8) = *(undefined4 *)(pauVar1[1] + 8);
        *(undefined8 *)pauVar2[1] = *(undefined8 *)pauVar1[1];
        *(undefined4 *)(pauVar1[1] + 8) = 0;
        *(undefined8 *)pauVar1[1] = 0;
        uVar9 = *(undefined4 *)(pauVar1[1] + 0xc);
        uVar10 = *(undefined4 *)pauVar1[2];
        *(undefined8 *)(pauVar1[1] + 0xc) = 0;
        *(undefined4 *)pauVar2[2] = uVar10;
        uVar10 = *(undefined4 *)(pauVar1[2] + 4);
        *(undefined4 *)(pauVar1[2] + 4) = 0;
        *(undefined4 *)(pauVar2[1] + 0xc) = uVar9;
        *(undefined4 *)(pauVar2[2] + 4) = uVar10;
        uVar13 = *(undefined8 *)(pauVar1[2] + 8);
        *(undefined8 *)(pauVar1[2] + 8) = 0;
        *(undefined8 *)(pauVar2[2] + 8) = uVar13;
        uVar9 = *(undefined4 *)pauVar1[3];
        *(undefined4 *)pauVar1[3] = 0;
        *(undefined4 *)(pauVar2[3] + 4) = *(undefined4 *)(pauVar1[3] + 4);
        *(undefined4 *)pauVar2[3] = uVar9;
        *(undefined4 *)(pauVar1[3] + 4) = 0;
        pauVar2 = (undefined1 (*) [16])(pauVar2[3] + 8);
        pauVar1 = (undefined1 (*) [16])(pauVar1[3] + 8);
      } while (pauVar1 != pauVar8);
      do {
        iVar4 = unnamed_function_790(param1_00);
        param1_00 = (undefined1 (*) [16])(param1_00[3] + 8);
      } while ((undefined1 (*) [16])(iVar4 + 0x38) != pauVar8);
      param1_00 = (undefined1 (*) [16])*param1;
    }
    param1[2] = uVar7;
    *param1 = (int)pauVar3;
    param1[1] = (iVar12 + iVar11) / 0x38;
    if (param1_00 != (undefined1 (*) [16])0x0) {
      unnamed_function_14769(param1_00);
      return;
    }
  }
  else if (param2 < uVar5) {
    iVar11 = *param1 + param2 * 0x38;
    iVar12 = uVar5 * 0x38 + *param1;
    do {
      iVar12 = iVar12 + -0x38;
      iVar4 = unnamed_function_790(iVar12);
    } while (iVar11 != iVar4);
    param1[1] = (iVar11 - *param1) / 0x38;
  }
  return;
}



/* F2133   WASM index 2133  Address 0x802424aa */

void unnamed_function_2133(int param1)

{
  unnamed_function_790(param1 + 0x10);
  return;
}



/* F2134   WASM index 2134  Address 0x802424b7 */

void unnamed_function_2134(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  int iVar9;
  
  iVar3 = param1[1];
  iVar9 = *param3;
  puVar4 = (undefined8 *)(iVar3 + iVar9 * -0x48);
  if (iVar9 != 0) {
    puVar5 = (undefined8 *)*param2;
    iVar3 = iVar9 * 0x48;
    puVar1 = puVar5;
    puVar2 = puVar4;
    do {
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
      *puVar2 = *puVar1;
      *(undefined4 *)(puVar1 + 1) = 0;
      *puVar1 = 0;
      *(undefined1 (*) [16])(puVar2 + 2) = *(undefined1 (*) [16])(puVar1 + 2);
      *(undefined4 *)(puVar2 + 5) = *(undefined4 *)(puVar1 + 5);
      puVar2[4] = puVar1[4];
      *(undefined4 *)(puVar1 + 5) = 0;
      puVar1[4] = 0;
      uVar7 = *(undefined4 *)(puVar1 + 6);
      *(undefined4 *)(puVar1 + 6) = 0;
      *(undefined4 *)(puVar2 + 6) = uVar7;
      uVar7 = *(undefined4 *)((int)puVar1 + 0x2c);
      *(undefined4 *)((int)puVar1 + 0x2c) = 0;
      uVar6 = *(undefined4 *)((int)puVar1 + 0x34);
      *(undefined4 *)((int)puVar1 + 0x34) = 0;
      *(undefined4 *)((int)puVar2 + 0x2c) = uVar7;
      *(undefined4 *)((int)puVar2 + 0x34) = uVar6;
      uVar8 = puVar1[7];
      puVar1[7] = 0;
      puVar2[7] = uVar8;
      uVar7 = *(undefined4 *)(puVar1 + 8);
      *(undefined4 *)(puVar1 + 8) = 0;
      *(undefined4 *)((int)puVar2 + 0x44) = *(undefined4 *)((int)puVar1 + 0x44);
      *(undefined4 *)(puVar2 + 8) = uVar7;
      *(undefined4 *)((int)puVar1 + 0x44) = 0;
      puVar2 = puVar2 + 9;
      puVar1 = puVar1 + 9;
    } while (puVar1 != puVar5 + iVar9 * 9);
    do {
      unnamed_function_790(puVar5 + 2);
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)puVar5);
      }
      puVar5 = puVar5 + 9;
      iVar3 = iVar3 + -0x48;
    } while (iVar3 != 0);
    iVar3 = param1[1];
  }
  param1[2] = ((iVar3 + param1[2] * 0x48) - (int)puVar4) / 0x48;
  *param3 = 0;
  param1[1] = puVar4;
  iVar3 = param1[2];
  param1[2] = 0;
  param1[1] = *param2;
  *param3 = iVar3;
  *param2 = (int)puVar4;
  uVar7 = param1[3];
  param1[3] = *param4;
  *param1 = param1[1];
  *param4 = uVar7;
  return;
}



/* F2135   WASM index 2135  Address 0x802426ce */

void unnamed_function_2135(int param1)

{
  if (*(int *)(param1 + 0xc) != 0) {
    unnamed_function_14769(*(int *)(param1 + 0xc));
  }
  return;
}



/* F2136   WASM index 2136  Address 0x802426e0 */

void unnamed_function_2136(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e2334;
  param1_01 = iRam001e232c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e232c = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e232c;
  }
  iRam001e232c = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F2137   WASM index 2137  Address 0x80242743 */

void unnamed_function_2137(int param1)

{
  unnamed_function_2138(param1 + 0x10);
  return;
}



/* F2138   WASM index 2138  Address 0x80242750 */

undefined4 * unnamed_function_2138(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*(char *)((int)param1 + 0x4b) < '\0') {
    unnamed_function_14769(param1[0x10]);
  }
  piVar2 = (int *)param1[10];
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (*(char *)((int)piVar2 + 0x13) < '\0') {
      unnamed_function_14769(piVar2[2]);
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar1;
  }
  iVar1 = param1[8];
  param1[8] = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  iVar1 = param1[5];
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (param1[6] != 0) {
      iVar3 = param1[6] * 0x18;
      do {
        if (*(char *)(iVar3 + iVar1 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0x18));
        }
        iVar3 = iVar3 + -0x18;
      } while (iVar3 != 0);
      iVar3 = param1[5];
    }
    param1[6] = (iVar1 - iVar3) / 0x18;
    unnamed_function_14769(iVar3);
  }
  piVar2 = (int *)param1[4];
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



/* F2139   WASM index 2139  Address 0x8024289f */

void unnamed_function_2139(int param1)

{
  unnamed_function_2140(param1 + 0xc);
  return;
}



/* F2140   WASM index 2140  Address 0x802428ab */

void unnamed_function_2140(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  piVar2 = (int *)*(int *)(param1 + 100);
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 0x5c);
  *(undefined4 *)(param1 + 0x5c) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  piVar2 = *(int **)(param1 + 0x54);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x4c);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iStack_4 = param1 + 0x3c;
  unnamed_function_2023(&iStack_4);
  piVar2 = (int *)*(int *)(param1 + 0x30);
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 0x28);
  *(undefined4 *)(param1 + 0x28) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  if (*(int *)(param1 + 0x1c) != 0) {
    *(undefined4 *)(param1 + 0x20) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x1c));
  }
  piVar2 = (int *)*(int *)(param1 + 0x10);
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    iVar3 = piVar2[0xe];
    if (iVar3 != 0) {
      iVar4 = iVar3;
      if (piVar2[0xf] != 0) {
        iVar4 = piVar2[0xf] * 0x3c;
        do {
          unnamed_function_2141(iVar4 + iVar3 + -0x3c);
          iVar4 = iVar4 + -0x3c;
        } while (iVar4 != 0);
        iVar4 = piVar2[0xe];
      }
      piVar2[0xf] = (iVar3 - iVar4) / 0x3c;
      unnamed_function_14769(iVar4);
    }
    if (*(char *)((int)piVar2 + 0x23) < '\0') {
      unnamed_function_14769(piVar2[6]);
    }
    if (*(char *)((int)piVar2 + 0x17) < '\0') {
      unnamed_function_14769(piVar2[3]);
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 8);
  *(undefined4 *)(param1 + 8) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  return;
}



/* F2141   WASM index 2141  Address 0x80242ad0 */

void unnamed_function_2141(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param1[0xb];
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[0xc] != 0) {
      iVar2 = param1[0xc] * 0x3c;
      do {
        unnamed_function_2141((undefined4 *)(iVar2 + iVar1 + -0x3c));
        iVar2 = iVar2 + -0x3c;
      } while (iVar2 != 0);
      iVar2 = param1[0xb];
    }
    param1[0xc] = (iVar1 - iVar2) / 0x3c;
    unnamed_function_14769(iVar2);
  }
  if (*(char *)((int)param1 + 0x17) < '\0') {
    unnamed_function_14769(param1[3]);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return;
}



/* F2142   WASM index 2142  Address 0x80242b5d */

void unnamed_function_2142(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  puVar2 = *(undefined4 **)(param1 + 0x58);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x5c);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar5 = puVar2 + iVar4 * 4;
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
        } while (puVar5 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x58);
    }
    *(int *)(param1 + 0x5c) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x4c);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x50);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar5 = puVar2 + iVar4 * 4;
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
        } while (puVar5 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x4c);
    }
    *(int *)(param1 + 0x50) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x4b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x40));
  }
  if (*(char *)(param1 + 0x3b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x30));
  }
  piVar3 = *(int **)(param1 + 0x24);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F2143   WASM index 2143  Address 0x80242d87 */

/* WARNING: Removing unreachable block (ram,0x80242dfc) */
/* WARNING: Removing unreachable block (ram,0x80242dfe) */
/* WARNING: Removing unreachable block (ram,0x80242e00) */
/* WARNING: Removing unreachable block (ram,0x80242e02) */
/* WARNING: Removing unreachable block (ram,0x80242e04) */
/* WARNING: Removing unreachable block (ram,0x80242e06) */
/* WARNING: Removing unreachable block (ram,0x80242dfb) */
/* WARNING: Removing unreachable block (ram,0x80242dfd) */
/* WARNING: Removing unreachable block (ram,0x80242dff) */
/* WARNING: Removing unreachable block (ram,0x80242e01) */
/* WARNING: Removing unreachable block (ram,0x80242e03) */
/* WARNING: Removing unreachable block (ram,0x80242e05) */
/* WARNING: Removing unreachable block (ram,0x80242e07) */
/* WARNING: Removing unreachable block (ram,0x80242df9) */
/* WARNING: Removing unreachable block (ram,0x80242e33) */
/* WARNING: Removing unreachable block (ram,0x80242e31) */
/* WARNING: Removing unreachable block (ram,0x80242e2f) */
/* WARNING: Removing unreachable block (ram,0x80242e2d) */
/* WARNING: Removing unreachable block (ram,0x80242e2c) */
/* WARNING: Removing unreachable block (ram,0x80242e2e) */
/* WARNING: Removing unreachable block (ram,0x80242e30) */
/* WARNING: Removing unreachable block (ram,0x80242e32) */
/* WARNING: Removing unreachable block (ram,0x80242e34) */
/* WARNING: Removing unreachable block (ram,0x80242e0e) */
/* WARNING: Removing unreachable block (ram,0x80242e5c) */
/* WARNING: Removing unreachable block (ram,0x80242e5e) */
/* WARNING: Removing unreachable block (ram,0x80242e60) */
/* WARNING: Removing unreachable block (ram,0x80242e62) */
/* WARNING: Removing unreachable block (ram,0x80242e5b) */
/* WARNING: Removing unreachable block (ram,0x80242e5d) */
/* WARNING: Removing unreachable block (ram,0x80242e5f) */
/* WARNING: Removing unreachable block (ram,0x80242e61) */
/* WARNING: Removing unreachable block (ram,0x80242e63) */
/* WARNING: Removing unreachable block (ram,0x80242e3c) */
/* WARNING: Removing unreachable block (ram,0x80242e8f) */
/* WARNING: Removing unreachable block (ram,0x80242e8d) */
/* WARNING: Removing unreachable block (ram,0x80242e8b) */
/* WARNING: Removing unreachable block (ram,0x80242e89) */
/* WARNING: Removing unreachable block (ram,0x80242e88) */
/* WARNING: Removing unreachable block (ram,0x80242e8a) */
/* WARNING: Removing unreachable block (ram,0x80242e8c) */
/* WARNING: Removing unreachable block (ram,0x80242e8e) */
/* WARNING: Removing unreachable block (ram,0x80242e91) */
/* WARNING: Removing unreachable block (ram,0x80242e6a) */
/* WARNING: Removing unreachable block (ram,0x80242f6e) */
/* WARNING: Removing unreachable block (ram,0x80242eb1) */
/* WARNING: Removing unreachable block (ram,0x80242eb3) */
/* WARNING: Removing unreachable block (ram,0x80242eb5) */
/* WARNING: Removing unreachable block (ram,0x80242eb7) */
/* WARNING: Removing unreachable block (ram,0x80242eb0) */
/* WARNING: Removing unreachable block (ram,0x80242eb2) */
/* WARNING: Removing unreachable block (ram,0x80242eb4) */
/* WARNING: Removing unreachable block (ram,0x80242eb6) */
/* WARNING: Removing unreachable block (ram,0x80242eb8) */
/* WARNING: Removing unreachable block (ram,0x80242edd) */
/* WARNING: Removing unreachable block (ram,0x80242edb) */
/* WARNING: Removing unreachable block (ram,0x80242ed9) */
/* WARNING: Removing unreachable block (ram,0x80242ed8) */
/* WARNING: Removing unreachable block (ram,0x80242eda) */
/* WARNING: Removing unreachable block (ram,0x80242edc) */
/* WARNING: Removing unreachable block (ram,0x80242edf) */
/* WARNING: Removing unreachable block (ram,0x80242ed6) */
/* WARNING: Removing unreachable block (ram,0x80242f01) */
/* WARNING: Removing unreachable block (ram,0x80242f04) */
/* WARNING: Removing unreachable block (ram,0x80242efe) */
/* WARNING: Removing unreachable block (ram,0x80242eff) */
/* WARNING: Removing unreachable block (ram,0x80242f00) */
/* WARNING: Removing unreachable block (ram,0x80242f02) */
/* WARNING: Removing unreachable block (ram,0x80242f03) */
/* WARNING: Removing unreachable block (ram,0x80242f05) */
/* WARNING: Removing unreachable block (ram,0x80242f06) */
/* WARNING: Removing unreachable block (ram,0x80242ed7) */
/* WARNING: Removing unreachable block (ram,0x80242f2b) */
/* WARNING: Removing unreachable block (ram,0x80242f29) */
/* WARNING: Removing unreachable block (ram,0x80242f27) */
/* WARNING: Removing unreachable block (ram,0x80242f25) */
/* WARNING: Removing unreachable block (ram,0x80242f26) */
/* WARNING: Removing unreachable block (ram,0x80242f28) */
/* WARNING: Removing unreachable block (ram,0x80242f2a) */
/* WARNING: Removing unreachable block (ram,0x80242f2d) */
/* WARNING: Removing unreachable block (ram,0x80242f24) */

uint unnamed_function_2143(int *param1,int *param2)

{
  int *param1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = (int)*(char *)((int)param1 + 0xb);
  param1_00 = (int *)*param1;
  if (-1 < iVar3) {
    param1_00 = param1;
  }
  iVar1 = param1[1];
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  if (iVar1 == 3) {
    iVar3 = unnamed_function_14743(param1_00,0x14325b,3);
    if (iVar3 != 0) goto code_r0x80242f66;
    iVar2 = 0x18b9e8;
  }
  else if (iVar1 == 4) {
    iVar3 = unnamed_function_14743(param1_00,0x139144,4);
    if (iVar3 != 0) goto code_r0x80242f66;
    iVar2 = 0x18b9e0;
  }
  else {
    if (((iVar1 == 5) || (iVar1 == 6)) || (iVar1 == 7)) goto code_r0x80242f66;
    if (iVar1 == 8) {
      iVar3 = unnamed_function_14743(param1_00,0x137274,8);
      if (iVar3 == 0) {
        iVar2 = 0x18b9f0;
      }
      else {
        iVar3 = unnamed_function_14743(param1_00,0x148481,8);
        if (iVar3 == 0) {
          iVar2 = 0x18ba00;
        }
        else {
          iVar3 = unnamed_function_14743(param1_00,0x148464,8);
          if (iVar3 == 0) {
            iVar2 = 0x18ba10;
          }
          else {
            iVar3 = unnamed_function_14743(param1_00,0x137257,8);
            if (iVar3 != 0) goto code_r0x80242f66;
            iVar2 = 0x18ba20;
          }
        }
      }
    }
    else {
      if (((((iVar1 == 9) || (iVar1 == 10)) ||
           ((iVar1 == 0xb || ((iVar1 == 0xc || (iVar1 == 0xd)))))) || (iVar1 == 0xe)) ||
         ((iVar1 == 0xf || (iVar1 != 0x10)))) goto code_r0x80242f66;
      iVar3 = unnamed_function_14743(param1_00,0x13726c,0x10);
      if (iVar3 == 0) {
        iVar2 = 0x18b9f8;
      }
      else {
        iVar3 = unnamed_function_14743(param1_00,0x148479,0x10);
        if (iVar3 == 0) {
          iVar2 = 0x18ba08;
        }
        else {
          iVar3 = unnamed_function_14743(param1_00,0x14845c,0x10);
          if (iVar3 == 0) {
            iVar2 = 0x18ba18;
          }
          else {
            iVar3 = unnamed_function_14743(param1_00,0x13724f,0x10);
            if (iVar3 != 0) goto code_r0x80242f66;
            iVar2 = 0x18ba28;
          }
        }
      }
    }
  }
  iVar2 = *(int *)(iVar2 + 4);
code_r0x80242f66:
  if (iVar2 != 0) {
    *param2 = iVar2;
  }
  return (uint)(iVar2 != 0);
}



/* F2144   WASM index 2144  Address 0x80242f84 */

void unnamed_function_2144(char *param1,undefined8 *param2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  double dVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  undefined8 *param1_00;
  uint uVar17;
  int iVar18;
  undefined8 uStack_20;
  undefined8 uStack_18;
  int iStack_10;
  int iStack_8;
  int iStack_4;
  
  uVar7 = 0;
  uVar11 = 0;
  cVar1 = *param1;
  if (cVar1 == '\0') {
    *(undefined1 *)((int)param2 + 0x24) = 0;
  }
  else if (cVar1 == '\x01') {
    *(undefined1 *)((int)param2 + 0x24) = 1;
    *param2 = *(undefined8 *)(param1 + 8);
  }
  else if (cVar1 == '\x02') {
    *(undefined1 *)((int)param2 + 0x24) = 2;
    if (param1[0x1b] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_18,*(undefined4 *)(param1 + 0x10),*(undefined4 *)(param1 + 0x14));
    }
    else {
      iStack_10 = *(int *)(param1 + 0x18);
      uStack_18 = *(undefined8 *)(param1 + 0x10);
    }
    unnamed_function_2146((int)param2 + 0x14,&uStack_18);
    if (iStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
  }
  else if (cVar1 == '\x03') {
    uVar7 = *(uint *)(param1 + 0x20);
    if (uVar7 == 2) {
      piVar10 = *(int **)(param1 + 0x1c);
      iVar15 = (int)*(char *)((int)piVar10 + 0xb);
      iVar16 = piVar10[1];
      if (-1 < iVar15) {
        iVar16 = iVar15;
      }
      if (iVar16 == 6) {
        piVar8 = (int *)*piVar10;
        if (-1 < iVar15) {
          piVar8 = piVar10;
        }
        if (*piVar8 == 0x656c6966 && (short)piVar8[1] == 0x6449) {
          iVar15 = (int)*(char *)((int)piVar10 + 0x53);
          iVar16 = piVar10[0x13];
          if (-1 < iVar15) {
            iVar16 = iVar15;
          }
          if (iVar16 == 6) {
            piVar8 = (int *)piVar10[0x12];
            if (-1 < iVar15) {
              piVar8 = piVar10 + 0x12;
            }
            if (((*piVar8 == 0x68746170 && (short)piVar8[1] == 0x6449) &&
                ((char)piVar10[4] == '\x01')) && ((char)piVar10[0x16] == '\x01')) {
              *(undefined1 *)((int)param2 + 0x24) = 3;
              *(undefined8 *)((int)param2 + 0xc) = *(undefined8 *)(piVar10 + 0x18);
              *(int *)(param2 + 1) = (int)*(double *)(piVar10 + 6);
              return;
            }
          }
        }
      }
    }
    *(undefined1 *)((int)param2 + 0x24) = 4;
    puVar9 = (undefined4 *)((int)param2 + 0x1c);
    piVar10 = (int *)*puVar9;
    if (uVar7 == 0) {
      if (piVar10 != (int *)0x0) {
        iVar16 = *piVar10;
        if (iVar16 != 0) {
          iVar15 = iVar16;
          if (piVar10[1] != 0) {
            iVar15 = piVar10[1] * 0x30;
            do {
              unnamed_function_2145(iVar16 + -0x28 + iVar15);
              iVar15 = iVar15 + -0x30;
            } while (iVar15 != 0);
            iVar15 = *piVar10;
          }
          piVar10[1] = (iVar16 - iVar15) / 0x30;
          unnamed_function_14769(iVar15);
        }
        unnamed_function_14769(piVar10);
      }
      *puVar9 = 0;
    }
    else {
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)export::_Znwm(0xc);
        piVar10[2] = 0;
        piVar10[0] = 0;
        piVar10[1] = 0;
        *puVar9 = piVar10;
      }
      uVar11 = piVar10[1];
      if (uVar11 < uVar7) {
        uVar12 = piVar10[2];
        if (uVar12 < uVar7) {
          if (0x5555555 < uVar7) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar17 = uVar12 << 1;
          if (uVar12 << 1 <= uVar7) {
            uVar17 = uVar7;
          }
          uVar13 = 0x5555555;
          if (uVar12 < 0x2aaaaaa) {
            uVar13 = uVar17;
          }
          if (0x5555555 < uVar13) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          puVar4 = (undefined4 *)export::_Znwm(uVar13 * 0x30);
          puVar14 = puVar4 + uVar11 * 0xc;
          puVar2 = puVar14 + (uVar7 - uVar11) * 0xc;
          do {
            *puVar14 = 0x17a748;
            *(undefined8 *)(puVar14 + 2) = 0;
            *(undefined1 (*) [16])(puVar14 + 4) = ZEXT816(0);
            *(undefined1 (*) [16])(puVar14 + 8) = ZEXT816(0);
            puVar14 = puVar14 + 0xc;
          } while (puVar14 != puVar2);
          puVar14 = (undefined4 *)*piVar10;
          if (uVar11 != 0) {
            iVar16 = uVar11 * 0x30;
            puVar2 = puVar4;
            puVar3 = puVar14;
            do {
              *puVar2 = *puVar3;
              *(undefined1 (*) [16])(puVar2 + 2) = *(undefined1 (*) [16])(puVar3 + 2);
              puVar2[6] = puVar3[6];
              *(undefined1 (*) [16])(puVar2 + 7) = *(undefined1 (*) [16])(puVar3 + 7);
              *(undefined1 *)((int)puVar2 + 0x2d) = 0;
              *(undefined1 *)(puVar2 + 0xb) = *(undefined1 *)(puVar3 + 0xb);
              *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
              puVar2 = puVar2 + 0xc;
              puVar3 = puVar3 + 0xc;
            } while (puVar3 != puVar14 + uVar11 * 0xc);
            puVar14 = puVar14 + 2;
            do {
              unnamed_function_2145(puVar14);
              puVar14 = puVar14 + 0xc;
              iVar16 = iVar16 + -0x30;
            } while (iVar16 != 0);
            puVar14 = (undefined4 *)*piVar10;
          }
          piVar10[2] = uVar13;
          piVar10[1] = uVar7;
          *piVar10 = (int)puVar4;
          if (puVar14 != (undefined4 *)0x0) {
            unnamed_function_14769(puVar14);
          }
        }
        else {
          puVar14 = (undefined4 *)(*piVar10 + uVar11 * 0x30);
          puVar4 = puVar14 + (uVar7 - uVar11) * 0xc;
          do {
            *puVar14 = 0x17a748;
            *(undefined8 *)(puVar14 + 2) = 0;
            *(undefined1 (*) [16])(puVar14 + 4) = ZEXT816(0);
            *(undefined1 (*) [16])(puVar14 + 8) = ZEXT816(0);
            puVar14 = puVar14 + 0xc;
          } while (puVar14 != puVar4);
          piVar10[1] = ((int)puVar4 - *piVar10) / 0x30;
        }
      }
      else if (uVar7 < uVar11) {
        iVar15 = uVar7 * 0x30 + uVar11 * -0x30;
        iVar18 = *piVar10;
        iVar16 = iVar18 + uVar11 * 0x30 + -0x28;
        do {
          unnamed_function_2145(iVar16);
          iVar16 = iVar16 + -0x30;
          iVar15 = iVar15 + 0x30;
        } while (iVar15 != 0);
        piVar10[1] = (int)((uVar7 * 0x30 + iVar18) - *piVar10) / 0x30;
      }
    }
    if (*(int *)(param1 + 0x20) != 0) {
      iVar15 = 8;
      iVar16 = 0;
      uVar7 = 0;
      do {
        piVar10 = (int *)(*(int *)(param1 + 0x1c) + iVar16);
        iVar18 = (int)*(char *)((int)piVar10 + 0xb);
        iStack_4 = piVar10[1];
        if (-1 < iVar18) {
          iStack_4 = iVar18;
        }
        iStack_8 = *piVar10;
        if (-1 < iVar18) {
          iStack_8 = (int)piVar10;
        }
        uStack_20 = CONCAT44(iStack_4,iStack_8);
        uVar5 = unnamed_function_6997(&uStack_20);
        iVar18 = *(int *)*puVar9;
        *(undefined4 *)(iVar18 + iVar15 + -8) = uVar5;
        unnamed_function_2144
                  ((char *)(*(int *)(param1 + 0x1c) + iVar16 + 0x10),(undefined8 *)(iVar18 + iVar15)
                  );
        iVar15 = iVar15 + 0x30;
        iVar16 = iVar16 + 0x48;
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(param1 + 0x20));
    }
  }
  else if (cVar1 == '\x04') {
    *(undefined1 *)((int)param2 + 0x24) = 5;
    unnamed_function_2147(param2 + 4,*(undefined4 *)(param1 + 0x2c));
    if (*(int *)(param1 + 0x2c) != 0) {
      iVar16 = 0;
      do {
        unnamed_function_2144
                  ((char *)(*(int *)(param1 + 0x28) + uVar7),
                   (undefined8 *)(**(int **)(param2 + 4) + iVar16));
        iVar16 = iVar16 + 0x28;
        uVar7 = uVar7 + 0x38;
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(param1 + 0x2c));
    }
  }
  else if (cVar1 == '\x05') {
    *(undefined1 *)((int)param2 + 0x24) = 6;
    puVar9 = *(undefined4 **)(param1 + 0x34);
    if (puVar9 == (undefined4 *)0x0) {
      puVar14 = (undefined4 *)0x0;
    }
    else {
      puVar14 = (undefined4 *)export::_Znwm(0xc);
      *puVar14 = *puVar9;
      iVar16 = puVar9[1];
      puVar14[1] = iVar16;
      if (iVar16 != 0) {
        *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
      }
      puVar14[2] = puVar9[2];
    }
    iVar16 = *(int *)(param2 + 3);
    if (iVar16 != 0) {
      piVar10 = *(int **)(iVar16 + 4);
      if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar15 = piVar10[2];
        if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      unnamed_function_14769(iVar16);
    }
    *(undefined4 **)(param2 + 3) = puVar14;
  }
  else {
    if ((cVar1 != '\x06') && (cVar1 != '\a')) {
      if (cVar1 == '\b') {
        *(undefined1 *)((int)param2 + 0x24) = 7;
        puVar9 = *(undefined4 **)(param1 + 0x34);
        if (puVar9 == (undefined4 *)0x0) {
          puVar14 = (undefined4 *)0x0;
        }
        else {
          puVar14 = (undefined4 *)export::_Znwm(0xc);
          *puVar14 = *puVar9;
          iVar16 = puVar9[1];
          puVar14[1] = iVar16;
          if (iVar16 != 0) {
            *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
          }
          puVar14[2] = puVar9[2];
        }
        iVar16 = *(int *)(param2 + 3);
        if (iVar16 != 0) {
          piVar10 = *(int **)(iVar16 + 4);
          if ((piVar10 != (int *)0x0) &&
             (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar15 = piVar10[2];
            if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          unnamed_function_14769(iVar16);
        }
        *(undefined4 **)(param2 + 3) = puVar14;
        return;
      }
      if (cVar1 == '\t') {
        *(undefined1 *)((int)param2 + 0x24) = 8;
        puVar9 = *(undefined4 **)(param1 + 0x34);
        if (puVar9 == (undefined4 *)0x0) {
          puVar14 = (undefined4 *)0x0;
        }
        else {
          puVar14 = (undefined4 *)export::_Znwm(0xc);
          *puVar14 = *puVar9;
          iVar16 = puVar9[1];
          puVar14[1] = iVar16;
          if (iVar16 != 0) {
            *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
          }
          puVar14[2] = puVar9[2];
        }
        iVar16 = *(int *)(param2 + 3);
        if (iVar16 != 0) {
          piVar10 = *(int **)(iVar16 + 4);
          if ((piVar10 != (int *)0x0) &&
             (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar15 = piVar10[2];
            if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          unnamed_function_14769(iVar16);
        }
        *(undefined4 **)(param2 + 3) = puVar14;
        return;
      }
      if (cVar1 == '\n') {
        *(undefined1 *)((int)param2 + 0x24) = 9;
        puVar9 = *(undefined4 **)(param1 + 0x34);
        if (puVar9 == (undefined4 *)0x0) {
          puVar14 = (undefined4 *)0x0;
        }
        else {
          puVar14 = (undefined4 *)export::_Znwm(0xc);
          *puVar14 = *puVar9;
          iVar16 = puVar9[1];
          puVar14[1] = iVar16;
          if (iVar16 != 0) {
            *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
          }
          puVar14[2] = puVar9[2];
        }
        iVar16 = *(int *)(param2 + 3);
        if (iVar16 != 0) {
          piVar10 = *(int **)(iVar16 + 4);
          if ((piVar10 != (int *)0x0) &&
             (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar15 = piVar10[2];
            if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          unnamed_function_14769(iVar16);
        }
        *(undefined4 **)(param2 + 3) = puVar14;
        return;
      }
      if (cVar1 == '\v') {
        *(undefined1 *)((int)param2 + 0x24) = 10;
        puVar9 = *(undefined4 **)(param1 + 0x34);
        if (puVar9 == (undefined4 *)0x0) {
          puVar14 = (undefined4 *)0x0;
        }
        else {
          puVar14 = (undefined4 *)export::_Znwm(0xc);
          *puVar14 = *puVar9;
          iVar16 = puVar9[1];
          puVar14[1] = iVar16;
          if (iVar16 != 0) {
            *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
          }
          puVar14[2] = puVar9[2];
        }
        iVar16 = *(int *)(param2 + 3);
        if (iVar16 != 0) {
          piVar10 = *(int **)(iVar16 + 4);
          if ((piVar10 != (int *)0x0) &&
             (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar15 = piVar10[2];
            if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          unnamed_function_14769(iVar16);
        }
        *(undefined4 **)(param2 + 3) = puVar14;
        return;
      }
    }
    *(undefined1 *)((int)param2 + 0x24) = 5;
    if (*(int *)(param1 + 0x34) == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = *(uint *)(*(int *)(param1 + 0x34) + 8) & 0x7fffffff;
    }
    uVar12 = 2;
    if ((byte)(cVar1 - 6) < 7) {
      uVar12 = (uint)*(byte *)((byte)(cVar1 - 6) + 0x17aa1c);
    }
    param1_00 = param2 + 4;
    uVar11 = uVar11 >> (uVar12 & 0x1f);
    unnamed_function_2147(param1_00,uVar11);
    if (uVar11 != 0) {
      iVar15 = **(int **)param1_00;
      iVar16 = 0x24;
      do {
        *(undefined1 *)(iVar16 + iVar15) = 1;
        dVar6 = unnamed_function_1019(param1,uVar7);
        iVar15 = **(int **)param1_00;
        *(double *)(iVar15 + iVar16 + -0x24) = dVar6;
        iVar16 = iVar16 + 0x28;
        uVar7 = uVar7 + 1;
      } while (uVar11 != uVar7);
    }
  }
  return;
}



/* F2145   WASM index 2145  Address 0x802439cb */

int unnamed_function_2145(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *param1_00;
  int iVar4;
  
  piVar2 = *(int **)(param1 + 0x20);
  if (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    if (iVar3 != 0) {
      iVar4 = iVar3;
      if (piVar2[1] != 0) {
        iVar4 = piVar2[1] * 0x28 + iVar3;
        do {
          iVar4 = iVar4 + -0x28;
          iVar1 = unnamed_function_2145(iVar4);
        } while (iVar3 != iVar1);
        iVar4 = *piVar2;
      }
      piVar2[1] = (iVar3 - iVar4) / 0x28;
      unnamed_function_14769(iVar4);
    }
    unnamed_function_14769(piVar2);
  }
  piVar2 = *(int **)(param1 + 0x1c);
  if (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    if (iVar3 != 0) {
      iVar4 = iVar3;
      if (piVar2[1] != 0) {
        iVar4 = piVar2[1] * 0x30;
        do {
          unnamed_function_2145(iVar4 + iVar3 + -0x28);
          iVar4 = iVar4 + -0x30;
        } while (iVar4 != 0);
        iVar4 = *piVar2;
      }
      piVar2[1] = (iVar3 - iVar4) / 0x30;
      unnamed_function_14769(iVar4);
    }
    unnamed_function_14769(piVar2);
  }
  iVar3 = *(int *)(param1 + 0x18);
  if (iVar3 != 0) {
    piVar2 = *(int **)(iVar3 + 4);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(iVar3);
  }
  param1_00 = *(undefined4 **)(param1 + 0x14);
  if (param1_00 != (undefined4 *)0x0) {
    if (*(char *)((int)param1_00 + 0xb) < '\0') {
      unnamed_function_14769(*param1_00);
    }
    unnamed_function_14769(param1_00);
  }
  return param1;
}



/* F2146   WASM index 2146  Address 0x80243b2d */

void unnamed_function_2146(int *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  undefined4 param1_00;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *param1_01;
  
  puVar1 = (undefined4 *)0x0;
  param1_00 = *(undefined4 *)param2;
  uVar2 = *(uint *)((int)param2 + 4);
  *param2 = 0;
  uVar3 = *(uint *)(param2 + 1);
  *(undefined4 *)(param2 + 1) = 0;
  uVar4 = uVar2;
  if (-1 < (int)uVar3) {
    uVar4 = uVar3 >> 0x18;
  }
  if (uVar4 != 0) {
    puVar1 = (undefined4 *)export::_Znwm(0xc);
    puVar1[2] = uVar3;
    puVar1[1] = uVar2;
    *puVar1 = param1_00;
    param1_00 = 0;
    uVar3 = 0;
  }
  param1_01 = (undefined4 *)*param1;
  if (param1_01 != (undefined4 *)0x0) {
    if (*(char *)((int)param1_01 + 0xb) < '\0') {
      unnamed_function_14769(*param1_01);
    }
    unnamed_function_14769(param1_01);
  }
  *param1 = (int)puVar1;
  if ((int)uVar3 < 0) {
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F2147   WASM index 2147  Address 0x80243bc4 */

void unnamed_function_2147(undefined4 *param1,uint param2)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  int *param1_00;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 (*param1_01) [16];
  undefined1 (*pauVar8) [16];
  int iVar9;
  int iVar10;
  uint uVar11;
  
  param1_00 = (int *)*param1;
  if (param2 == 0) {
    if (param1_00 != (int *)0x0) {
      iVar10 = *param1_00;
      if (iVar10 != 0) {
        iVar9 = iVar10;
        if (param1_00[1] != 0) {
          iVar9 = param1_00[1] * 0x28 + iVar10;
          do {
            iVar9 = iVar9 + -0x28;
            iVar4 = unnamed_function_2145(iVar9);
          } while (iVar10 != iVar4);
          iVar9 = *param1_00;
        }
        param1_00[1] = (iVar10 - iVar9) / 0x28;
        unnamed_function_14769(iVar9);
      }
      unnamed_function_14769(param1_00);
    }
    *param1 = 0;
    return;
  }
  if (param1_00 == (int *)0x0) {
    param1_00 = (int *)export::_Znwm(0xc);
    param1_00[2] = 0;
    param1_00[0] = 0;
    param1_00[1] = 0;
    *param1 = param1_00;
  }
  uVar5 = param1_00[1];
  if (uVar5 < param2) {
    uVar6 = param1_00[2];
    if (uVar6 < param2) {
      if (0x6666666 < param2) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar11 = uVar6 << 1;
      if (uVar6 << 1 <= param2) {
        uVar11 = param2;
      }
      uVar7 = 0x6666666;
      if (uVar6 < 0x3333333) {
        uVar7 = uVar11;
      }
      if (0x6666666 < uVar7) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar10 = uVar5 * 0x28;
      pauVar3 = (undefined1 (*) [16])export::_Znwm(uVar7 * 0x28);
      uVar6 = (param2 - uVar5) * 0x28 - 0x28;
      iVar9 = (uVar6 - uVar6 % 0x28) + 0x28;
      if (iVar9 != 0) {
        memory_fill(0,iVar9,0,(int)pauVar3 + iVar10);
      }
      param1_01 = (undefined1 (*) [16])*param1_00;
      if (uVar5 != 0) {
        pauVar1 = pauVar3;
        pauVar2 = param1_01;
        if (((iVar10 - 0x28U) / 0x28 & 1) == 0) {
          *(undefined4 *)pauVar3[1] = *(undefined4 *)param1_01[1];
          *pauVar3 = *param1_01;
          *(undefined1 (*) [16])(pauVar3[1] + 4) = *(undefined1 (*) [16])(param1_01[1] + 4);
          pauVar3[2][5] = 0;
          pauVar3[2][4] = param1_01[2][4];
          *(undefined1 (*) [16])(param1_01[1] + 4) = ZEXT816(0);
          pauVar1 = (undefined1 (*) [16])(pauVar3[2] + 8);
          pauVar2 = (undefined1 (*) [16])(param1_01[2] + 8);
        }
        pauVar8 = (undefined1 (*) [16])((int)param1_01 + iVar10);
        if (0x27 < iVar10 - 0x28U) {
          do {
            *(undefined4 *)pauVar1[1] = *(undefined4 *)pauVar2[1];
            *pauVar1 = *pauVar2;
            *(undefined1 (*) [16])(pauVar1[1] + 4) = *(undefined1 (*) [16])(pauVar2[1] + 4);
            pauVar1[2][5] = 0;
            pauVar1[2][4] = pauVar2[2][4];
            *(undefined1 (*) [16])(pauVar2[1] + 4) = ZEXT816(0);
            *(undefined1 (*) [16])(pauVar1[2] + 8) = *(undefined1 (*) [16])(pauVar2[2] + 8);
            *(undefined4 *)(pauVar1[3] + 8) = *(undefined4 *)(pauVar2[3] + 8);
            *(undefined1 (*) [16])(pauVar1[3] + 0xc) = *(undefined1 (*) [16])(pauVar2[3] + 0xc);
            pauVar1[4][0xd] = 0;
            pauVar1[4][0xc] = pauVar2[4][0xc];
            *(undefined1 (*) [16])(pauVar2[3] + 0xc) = ZEXT816(0);
            pauVar1 = pauVar1 + 5;
            pauVar2 = pauVar2 + 5;
          } while (pauVar2 != pauVar8);
        }
        do {
          iVar4 = unnamed_function_2145(param1_01);
          param1_01 = (undefined1 (*) [16])(param1_01[2] + 8);
        } while ((undefined1 (*) [16])(iVar4 + 0x28) != pauVar8);
        param1_01 = (undefined1 (*) [16])*param1_00;
      }
      param1_00[2] = uVar7;
      *param1_00 = (int)pauVar3;
      param1_00[1] = (iVar10 + iVar9) / 0x28;
      if (param1_01 != (undefined1 (*) [16])0x0) {
        unnamed_function_14769(param1_01);
      }
    }
    else {
      iVar10 = *param1_00 + uVar5 * 0x28;
      uVar5 = (param2 - uVar5) * 0x28 - 0x28;
      iVar9 = uVar5 - uVar5 % 0x28;
      iVar4 = iVar9 + 0x28;
      if (iVar4 != 0) {
        memory_fill(0,iVar4,0,iVar10);
      }
      param1_00[1] = (((iVar9 + iVar10) - *param1_00) + 0x28) / 0x28;
    }
  }
  else if (param2 < uVar5) {
    iVar9 = *param1_00 + param2 * 0x28;
    iVar10 = uVar5 * 0x28 + *param1_00;
    do {
      iVar10 = iVar10 + -0x28;
      iVar4 = unnamed_function_2145(iVar10);
    } while (iVar9 != iVar4);
    param1_00[1] = (iVar9 - *param1_00) / 0x28;
  }
  return;
}



/* F2148   WASM index 2148  Address 0x80243f45 */

void unnamed_function_2148(undefined1 *param1,undefined4 param2,char *param3)

{
  char cVar1;
  int *piVar2;
  int *param1_00;
  double dVar3;
  
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 0;
  cVar1 = *param3;
  if (cVar1 != '\0') {
    *param1 = 1;
    if (cVar1 == '\x02') {
      dVar3 = *(double *)(param3 + 8);
    }
    else {
      if (cVar1 != '\x03') {
        return;
      }
      piVar2 = (int *)0x1c0b90;
      if (*param3 == '\x03') {
        piVar2 = *(int **)(param3 + 0x10);
      }
      param1_00 = (int *)*piVar2;
      if (-1 < *(char *)((int)piVar2 + 0xb)) {
        param1_00 = piVar2;
      }
      dVar3 = unnamed_function_14765(param1_00,0);
    }
    *(longlong *)(param1 + 8) = (longlong)dVar3;
  }
  return;
}



/* F2149   WASM index 2149  Address 0x80243fb3 */

void unnamed_function_2149(int *param1,undefined4 param2)

{
  int param1_00;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  param1_00 = *param1;
  (**(code **)((ulonglong)*(uint *)(param1_00 + 0x10) * 4))(auStack_10,param1_00 + 8,param2);
  auStack_20 = auStack_10;
  unnamed_function_2150(param1_00,auStack_20);
  return;
}



/* F2150   WASM index 2150  Address 0x80243ff5 */

void unnamed_function_2150(int *param1,undefined1 (*param2) [16])

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *param1_00;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    *(undefined1 (*) [16])(pcVar2 + 8) = *param2;
    *pcVar2 = '\x01';
    iVar3 = *param1;
    param1_00 = *(undefined4 **)(iVar3 + 0x24);
    *(undefined4 *)(iVar3 + 0x24) = 0;
    iVar4 = *(int *)(iVar3 + 0x28);
    *(undefined8 *)(iVar3 + 0x28) = 0;
    puVar5 = *(undefined4 **)(iVar3 + 0x30);
    iVar8 = *(int *)(iVar3 + 0x34);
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
      puVar1 = *(undefined4 **)(iVar3 + 0x30);
    }
    *(int *)(iVar3 + 0x34) = (int)puVar5 - (int)puVar1 >> 4;
    if (iVar4 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x80244265:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar6 = iVar4 * 0x10 - 0x10;
      uVar7 = (uVar6 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar7 != 0) {
        iVar3 = uVar7 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 8);
          puVar1 = puVar1 + 4;
          iVar3 = iVar3 + -0x10;
        } while (iVar3 != 0);
      }
      puVar5 = param1_00 + iVar4 * 4;
      if (0x2f < uVar6) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 8);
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
          } while (puVar5 != param1_00);
        }
        goto code_r0x80244265;
      }
    }
  }
  return;
}



/* F2151   WASM index 2151  Address 0x8024426c */

void unnamed_function_2151(undefined4 *param1,undefined8 *param2)

{
  undefined4 param1_00;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = *param1;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_8 = *(int *)(param2 + 1);
    uStack_10 = *param2;
  }
  unnamed_function_2152(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F2152   WASM index 2152  Address 0x802442d8 */

void unnamed_function_2152(int *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *param1_00;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    pcVar2[0] = '\x01';
    pcVar2[1] = '\x01';
    pcVar3 = pcVar2 + 0x18;
    if (pcVar2[0x23] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar2 + 0x18));
      pcVar2[0x20] = '\0';
      pcVar2[0x21] = '\0';
      pcVar2[0x22] = '\0';
      pcVar2[0x23] = '\0';
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
    }
    *(undefined4 *)(pcVar2 + 0x20) = *(undefined4 *)(param2 + 1);
    *(undefined8 *)pcVar3 = *param2;
    *(undefined1 *)((int)param2 + 0xb) = 0;
    *(undefined1 *)param2 = 0;
    iVar4 = *param1;
    param1_00 = *(undefined4 **)(iVar4 + 0x30);
    *(undefined4 *)(iVar4 + 0x30) = 0;
    iVar5 = *(int *)(iVar4 + 0x34);
    *(undefined8 *)(iVar4 + 0x34) = 0;
    puVar6 = *(undefined4 **)(iVar4 + 0x24);
    iVar9 = *(int *)(iVar4 + 0x28);
    puVar1 = puVar6;
    if (iVar9 != 0) {
      puVar10 = puVar6 + iVar9 * 4;
      uVar7 = iVar9 * 0x10 - 0x10;
      puVar1 = puVar10;
      if ((uVar7 & 0x10) == 0) {
        puVar1 = puVar10 + -4;
        if (*(uint *)(puVar10[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar10[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar7 != 0) {
        do {
          puVar10 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar10);
          }
          puVar1 = puVar10;
        } while (puVar10 != puVar6);
      }
      puVar1 = *(undefined4 **)(iVar4 + 0x24);
    }
    *(int *)(iVar4 + 0x28) = (int)puVar6 - (int)puVar1 >> 4;
    if (iVar5 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x8024458d:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar7 = iVar5 * 0x10 - 0x10;
      uVar8 = (uVar7 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar8 != 0) {
        iVar4 = uVar8 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x18);
          puVar1 = puVar1 + 4;
          iVar4 = iVar4 + -0x10;
        } while (iVar4 != 0);
      }
      puVar6 = param1_00 + iVar5 * 4;
      if (0x2f < uVar7) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x18);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 0x18);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 0x18);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 0x18);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar6);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar7 = iVar5 * 0x10 - 0x10;
        puVar1 = puVar6;
        if ((uVar7 & 0x10) == 0) {
          puVar1 = puVar6 + -4;
          if (*(uint *)(puVar6[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar6[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar7 != 0) {
          do {
            puVar6 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar6);
            }
            puVar1 = puVar6;
          } while (puVar6 != param1_00);
        }
        goto code_r0x8024458d;
      }
    }
  }
  return;
}



/* F2153   WASM index 2153  Address 0x80244595 */

void unnamed_function_2153(undefined4 *param1,undefined4 param2,longlong param3)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 *puVar12;
  double param3_00;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  uint *puStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  param3_00 = (double)param3;
  unnamed_function_3930(&pcStack_8,param2,param3_00);
  uVar5 = (undefined4)((ulonglong)param3_00 >> 0x20);
  puStack_c = (uint *)0x17a7fc;
  uStack_10 = 0x84a;
  puVar6 = (undefined4 *)export::_Znwm(0x3c);
  puVar2 = puStack_c;
  uVar1 = uStack_10;
  *(undefined1 (*) [16])(puVar6 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar6 + 1) = 1;
  *puVar6 = 0x17a7c8;
  param1[1] = puVar6;
  puVar12 = puVar6 + 3;
  *param1 = puVar12;
  uVar7 = uStack_18;
  if (*puStack_c != 0) {
    uVar7 = (**(code **)((ulonglong)*puStack_c * 4))(uStack_18);
  }
  iStack_34 = 0x17a7dc;
  uStack_38 = 0x84b;
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  pcVar3 = pcStack_8;
  puVar8[3] = uStack_14;
  puVar8[2] = uVar7;
  puVar8[1] = puVar6;
  *puVar8 = puVar12;
  puVar8[5] = puVar2;
  puVar8[4] = uVar1;
  uVar10 = puVar2[1];
  puStack_40 = puVar8;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      (**(code **)((ulonglong)uVar1 * 4))(&uStack_30,puVar8 + 2,CONCAT44(uVar5,pcStack_8 + 4));
      uStack_58 = uStack_30;
      unnamed_function_258(puVar8,&uStack_58);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
      puVar9 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_40);
    }
    else {
      puVar9 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
      *puVar9 = CONCAT44(uStack_3c,puVar8);
      *(undefined4 *)(puVar9 + 1) = uStack_38;
      *(int *)((int)puVar9 + 0xc) = iStack_34;
      if (*(int *)(iStack_34 + 4) != 0) {
        uStack_38 = 0;
        iStack_34 = 0x1743cc;
      }
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcVar3 + 0x1c) = (int)puVar9 - *(int *)(pcVar3 + 0x18) >> 4;
  }
  if (*(uint *)(iStack_34 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(puStack_40);
  }
  puVar11 = (uint *)0x1743cc;
  if (uVar10 == 0) {
    puVar11 = puVar2;
  }
  if (puVar11[1] != 0) {
    (**(code **)((ulonglong)puVar11[1] * 4))(uVar7);
  }
  puVar6[1] = puVar6[1] + 1;
  iVar4 = 0x17a7ec;
  iStack_44 = 0x17a7ec;
  uStack_48 = 0x84c;
  puVar8 = (undefined4 *)export::_Znwm(8);
  puVar8[1] = puVar6;
  *puVar8 = puVar12;
  puStack_50 = puVar8;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\x01') {
      if (pcStack_8[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_30,*(undefined4 *)(pcStack_8 + 0xc),*(undefined4 *)(pcStack_8 + 0x10));
      }
      else {
        iStack_28 = *(int *)(pcStack_8 + 0x14);
        uStack_30 = *(undefined8 *)(pcStack_8 + 0xc);
      }
      unnamed_function_275(puVar8,&uStack_30);
      if (iStack_28 < 0) {
        unnamed_function_14769((undefined4)uStack_30);
      }
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
      puVar9 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_50);
    }
    else {
      puVar9 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar9 + 0xc) = 0x17a7ec;
      *puVar9 = CONCAT44(uStack_4c,puVar8);
      *(undefined4 *)(puVar9 + 1) = 0x84c;
      iStack_44 = 0x1743cc;
      uStack_48 = 0;
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcStack_8 + 0x28) = (int)puVar9 - *(int *)(pcStack_8 + 0x24) >> 4;
    iVar4 = iStack_44;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_50);
  }
  if (puStack_c[1] != 0) {
    (**(code **)((ulonglong)puStack_c[1] * 4))(uStack_18);
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2154   WASM index 2154  Address 0x80244973 */

void unnamed_function_2154(undefined4 *param1,undefined4 param2,int *param3)

{
  undefined4 *param2_00;
  undefined4 *puVar1;
  int param1_00;
  
  param1_00 = *param3;
  if (param1_00 == 0) {
    param2_00 = (undefined4 *)0x0;
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)export::_Znwm(0x48);
    *(undefined8 *)(puVar1 + 4) = 0;
    *puVar1 = 0x17a50c;
    *(undefined8 *)(puVar1 + 1) = 0;
    *(undefined1 (*) [16])(puVar1 + 6) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 10) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 0xe) = ZEXT816(0);
    param2_00 = puVar1 + 4;
    unnamed_function_2169(param1_00,param2_00);
  }
  param1[1] = puVar1;
  *param1 = param2_00;
  return;
}



/* F2155   WASM index 2155  Address 0x80244a0f */

/* WARNING: Removing unreachable block (ram,0x80244cd8) */
/* WARNING: Removing unreachable block (ram,0x80245384) */
/* WARNING: Removing unreachable block (ram,0x80245397) */
/* WARNING: Removing unreachable block (ram,0x802453af) */
/* WARNING: Removing unreachable block (ram,0x802453bb) */
/* WARNING: Removing unreachable block (ram,0x802453ad) */
/* WARNING: Removing unreachable block (ram,0x802453be) */
/* WARNING: Removing unreachable block (ram,0x80245395) */
/* WARNING: Removing unreachable block (ram,0x80245407) */
/* WARNING: Removing unreachable block (ram,0x8024541a) */
/* WARNING: Removing unreachable block (ram,0x80245432) */
/* WARNING: Removing unreachable block (ram,0x8024543e) */
/* WARNING: Removing unreachable block (ram,0x80245430) */
/* WARNING: Removing unreachable block (ram,0x80245441) */
/* WARNING: Removing unreachable block (ram,0x80245418) */
/* WARNING: Removing unreachable block (ram,0x80245487) */
/* WARNING: Removing unreachable block (ram,0x80245498) */
/* WARNING: Removing unreachable block (ram,0x80245499) */
/* WARNING: Removing unreachable block (ram,0x802454a3) */
/* WARNING: Removing unreachable block (ram,0x802454a4) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_2155(int *param1,undefined4 param2,int *param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  int iVar19;
  undefined8 *param2_00;
  undefined4 *puVar20;
  undefined1 (*param1_00) [16];
  int iVar21;
  int iVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  uint uVar25;
  int iVar26;
  undefined8 uStack_138;
  int iStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined1 uStack_54;
  char cStack_53;
  char cStack_52;
  int iStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined1 auStack_30 [12];
  undefined4 uStack_24;
  char cStack_20;
  undefined8 uStack_1c;
  undefined1 auStack_14 [12];
  undefined4 uStack_8;
  
  iVar11 = 0;
  puVar8 = (undefined8 *)*param3;
  if (puVar8 == (undefined8 *)0x0) {
    param1[0] = 0;
    param1[1] = 0;
  }
  else {
    puVar7 = (undefined4 *)export::_Znwm(0x1c0);
    *puVar7 = 0x17a850;
    *(undefined8 *)(puVar7 + 1) = 0;
    puVar9 = (undefined8 *)(puVar7 + 4);
    memory_fill(0,0x1b0,0,puVar9);
    memory_copy(0,0,0x80,0x17a868,puVar7 + 0x20);
    *(undefined8 *)(puVar7 + 0x44) = 0;
    *(undefined1 (*) [16])(puVar7 + 0x40) = ZEXT816(0);
    memory_copy(0,0,0x80,0x17a868,puVar7 + 0x46);
    puVar7[0x6e] = 0;
    *(undefined1 (*) [16])(puVar7 + 0x6a) = ZEXT816(0);
    param1[1] = (int)puVar7;
    *param1 = (int)puVar9;
    if (puVar8 != puVar9) {
      if (*(char *)((int)puVar8 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar9,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
        puVar8 = (undefined8 *)*param3;
      }
      else {
        puVar7[6] = *(undefined4 *)(puVar8 + 1);
        *puVar9 = *puVar8;
      }
    }
    unnamed_function_241(puVar7 + 8,puVar8 + 2);
    iVar19 = *param3;
    if (puVar7 + 0x15 != (undefined4 *)(iVar19 + 0x44)) {
      unnamed_function_594
                (puVar7 + 0x15,*(int *)(iVar19 + 0x44),
                 *(int *)(iVar19 + 0x44) + *(int *)(iVar19 + 0x48) * 8,*(int *)(iVar19 + 0x48));
      iVar19 = *param3;
    }
    *(undefined1 *)(puVar7 + 0x18) = *(undefined1 *)(iVar19 + 0x50);
    unnamed_function_2170(iVar19 + 0x58,(int)puVar7 + 0x61,puVar7 + 0x1a);
    unnamed_function_2170(*param3 + 0x118,(int)puVar7 + 0x62,puVar7 + 0x40);
    iVar19 = *param3;
    iVar10 = *(int *)(iVar19 + 0x1dc);
    if (iVar10 != 0) {
      iVar19 = *(int *)(iVar19 + 0x1d8);
      do {
        iStack_100 = 0;
        uStack_fc = 0;
        uStack_f8 = 0;
        iStack_f4 = 0;
        uStack_f0 = 0;
        uStack_ec = 0;
        uStack_c8 = 0;
        iStack_c0 = 0;
        uStack_e8 = auRam0017a8e8._0_4_;
        uStack_e4 = auRam0017a8e8._4_4_;
        uStack_e0 = auRam0017a8e8._8_8_;
        uStack_d8 = auRam0017a8f8._0_4_;
        uStack_d4 = auRam0017a8f8._4_4_;
        uStack_d0 = auRam0017a8f8._8_4_;
        uStack_cc = auRam0017a8f8._12_4_;
        uStack_110._0_4_ = 0;
        uStack_110._4_4_ = 0;
        iStack_108 = 0;
        iStack_104 = 0xffffffff;
        puVar8 = (undefined8 *)(iVar11 + iVar19);
        if (puVar8 == &uStack_110) {
          auVar17 = *(undefined1 (*) [16])(puVar8 + 2);
          auVar18 = *(undefined1 (*) [16])(puVar8 + 4);
          auVar24 = *(undefined1 (*) [16])(puVar8 + 6);
          uStack_e0 = auVar24._0_8_;
          uStack_d8 = auVar24._8_4_;
          uStack_d4 = auVar24._12_4_;
          uStack_f0 = auVar18._0_4_;
          uStack_ec = auVar18._4_4_;
          uStack_e8 = auVar18._8_4_;
          uStack_e4 = auVar18._12_4_;
          iStack_100 = auVar17._0_4_;
          uStack_fc = auVar17._4_4_;
          uStack_f8 = auVar17._8_4_;
          iStack_f4 = auVar17._12_4_;
          iStack_104 = *(undefined4 *)((int)puVar8 + 0xc);
          uStack_d0 = (undefined4)puVar8[8];
          uStack_cc = (undefined4)((ulonglong)puVar8[8] >> 0x20);
        }
        else {
          if (*(char *)((int)puVar8 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (&uStack_110,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
          }
          else {
            iStack_108 = *(int *)(puVar8 + 1);
            uStack_110._0_4_ = (undefined4)*puVar8;
            uStack_110._4_4_ = (int)((ulonglong)*puVar8 >> 0x20);
          }
          auVar17 = *(undefined1 (*) [16])(puVar8 + 2);
          auVar18 = *(undefined1 (*) [16])(puVar8 + 4);
          auVar24 = *(undefined1 (*) [16])(puVar8 + 6);
          uStack_e0 = auVar24._0_8_;
          uStack_d8 = auVar24._8_4_;
          uStack_d4 = auVar24._12_4_;
          uStack_f0 = auVar18._0_4_;
          uStack_ec = auVar18._4_4_;
          uStack_e8 = auVar18._8_4_;
          uStack_e4 = auVar18._12_4_;
          iStack_100 = auVar17._0_4_;
          uStack_fc = auVar17._4_4_;
          uStack_f8 = auVar17._8_4_;
          iStack_f4 = auVar17._12_4_;
          iStack_104 = *(undefined4 *)((int)puVar8 + 0xc);
          uStack_d0 = (undefined4)puVar8[8];
          uStack_cc = (undefined4)((ulonglong)puVar8[8] >> 0x20);
          puVar9 = puVar8 + 9;
          iVar26 = (int)*(char *)((int)puVar8 + 0x53);
          if (iStack_c0 < 0) {
            param2_00 = *(undefined8 **)puVar9;
            if (-1 < iVar26) {
              param2_00 = puVar9;
            }
            iVar22 = *(int *)((int)puVar8 + 0x4c);
            if (-1 < iVar26) {
              iVar22 = iVar26;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (&uStack_c8,param2_00,iVar22);
          }
          else if (iVar26 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (&uStack_c8,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar8 + 0x4c));
          }
          else {
            iStack_c0 = *(int *)(puVar8 + 10);
            uStack_c8 = *puVar9;
          }
        }
        if (puVar7[0x67] == puVar7[0x68]) {
          puVar8 = (undefined8 *)unnamed_function_2171(puVar7 + 0x66,&uStack_110);
        }
        else {
          puVar8 = (undefined8 *)(puVar7[0x66] + puVar7[0x67] * 0x58);
          if (iStack_108 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar8,(undefined4)uStack_110,uStack_110._4_4_);
          }
          else {
            *(int *)(puVar8 + 1) = iStack_108;
            *puVar8 = CONCAT44(uStack_110._4_4_,(undefined4)uStack_110);
          }
          *(undefined4 *)((int)puVar8 + 0x44) = uStack_cc;
          *(ulonglong *)((int)puVar8 + 0x3c) = CONCAT44(uStack_d0,uStack_d4);
          auVar24._4_8_ = uStack_e0;
          auVar24._0_4_ = uStack_e4;
          auVar24._12_4_ = uStack_d8;
          *(undefined1 (*) [16])((int)puVar8 + 0x2c) = auVar24;
          auVar18._4_4_ = uStack_f0;
          auVar18._0_4_ = iStack_f4;
          auVar18._8_4_ = uStack_ec;
          auVar18._12_4_ = uStack_e8;
          *(undefined1 (*) [16])((int)puVar8 + 0x1c) = auVar18;
          auVar17._4_4_ = iStack_100;
          auVar17._0_4_ = iStack_104;
          auVar17._8_4_ = uStack_fc;
          auVar17._12_4_ = uStack_f8;
          *(undefined1 (*) [16])((int)puVar8 + 0xc) = auVar17;
          if (iStack_c0 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar8 + 9,(undefined4)uStack_c8,uStack_c8._4_4_);
            puVar8 = puVar8 + 0xb;
          }
          else {
            *(int *)(puVar8 + 10) = iStack_c0;
            puVar8[9] = uStack_c8;
            puVar8 = puVar8 + 0xb;
          }
        }
        puVar7[0x67] = ((int)puVar8 - puVar7[0x66]) / 0x58;
        if (iStack_c0 < 0) {
          unnamed_function_14769((undefined4)uStack_c8);
        }
        if (iStack_108 < 0) {
          unnamed_function_14769((undefined4)uStack_110);
        }
        iVar11 = iVar11 + 0x58;
      } while (iVar10 * 0x58 != iVar11);
      iVar19 = *param3;
    }
    *(undefined8 *)(puVar7 + 0x6a) = *(undefined8 *)(iVar19 + 0x1e8);
    piVar16 = puVar7 + 0x12;
    iVar11 = *(int *)(iVar19 + 500);
    if (iVar11 != 0) {
      iVar10 = *(int *)(iVar19 + 0x1f0);
      iVar19 = 0;
      do {
        uStack_ec = 0;
        uStack_fc = 0;
        uStack_f8 = 0;
        iStack_f4 = 0;
        uStack_f0 = 0;
        uStack_110._4_4_ = 0;
        iStack_108 = 0;
        iStack_104 = 0;
        iStack_100 = 0;
        puVar20 = (undefined4 *)(iVar19 + iVar10);
        uStack_110._0_4_ = *puVar20;
        if (&uStack_110 != (undefined8 *)puVar20) {
          unnamed_function_642
                    ((undefined4 *)((int)&uStack_110 + 4),puVar20[1],puVar20[1] + puVar20[2] * 4,
                     puVar20[2]);
          unnamed_function_642(&iStack_100,puVar20[4],puVar20[4] + puVar20[5] * 4,puVar20[5]);
          unnamed_function_642(&iStack_f4,puVar20[7],puVar20[7] + puVar20[8] * 4,puVar20[8]);
        }
        uVar6 = uStack_ec;
        uVar5 = uStack_f8;
        iVar26 = iStack_104;
        if (puVar7[0x6d] == puVar7[0x6e]) {
          puVar20 = (undefined4 *)unnamed_function_2172(puVar7 + 0x6c,&uStack_110);
        }
        else {
          uVar23 = CONCAT44(iStack_108,uStack_110._4_4_);
          uStack_110._4_4_ = 0;
          iStack_108 = 0;
          puVar20 = (undefined4 *)(puVar7[0x6c] + puVar7[0x6d] * 0x28);
          *(undefined8 *)(puVar20 + 1) = uVar23;
          *puVar20 = (undefined4)uStack_110;
          iStack_104 = 0;
          puVar20[3] = iVar26;
          uVar23 = CONCAT44(uStack_fc,iStack_100);
          iStack_100 = 0;
          uStack_fc = 0;
          *(undefined8 *)(puVar20 + 4) = uVar23;
          uStack_f8 = 0;
          puVar20[6] = uVar5;
          uVar23 = CONCAT44(uStack_f0,iStack_f4);
          iStack_f4 = 0;
          uStack_f0 = 0;
          *(undefined8 *)(puVar20 + 7) = uVar23;
          uStack_ec = 0;
          puVar20[9] = uVar6;
          puVar20 = puVar20 + 10;
        }
        puVar7[0x6d] = ((int)puVar20 - puVar7[0x6c]) / 0x28;
        if (iStack_f4 != 0) {
          uStack_f0 = 0;
          unnamed_function_14769(iStack_f4);
        }
        if (iStack_100 != 0) {
          uStack_fc = 0;
          unnamed_function_14769(iStack_100);
        }
        if (uStack_110._4_4_ != 0) {
          iStack_108 = 0;
          unnamed_function_14769(uStack_110._4_4_);
        }
        iVar19 = iVar19 + 0x28;
      } while (iVar11 * 0x28 != iVar19);
      iVar19 = *param3;
    }
    uVar12 = *(uint *)(iVar19 + 0x3c);
    if ((uint)puVar7[0x14] < uVar12) {
      if (0xf0f0f0 < uVar12) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar10 = puVar7[0x13];
      iVar19 = export::_Znwm(uVar12 * 0x110);
      iVar11 = *piVar16;
      if (iVar10 != 0) {
        iVar21 = iVar10 * 0x110;
        iVar13 = iVar11 + iVar21;
        iVar26 = iVar11;
        iVar22 = iVar19;
        do {
          unnamed_function_2175(iVar22,iVar26);
          iVar22 = iVar22 + 0x110;
          iVar26 = iVar26 + 0x110;
          iVar21 = iVar21 + -0x110;
        } while (iVar21 != 0);
        do {
          iVar26 = unnamed_function_2174(iVar11);
          iVar11 = iVar11 + 0x110;
        } while (iVar26 + 0x110 != iVar13);
        iVar11 = *piVar16;
      }
      puVar7[0x14] = uVar12;
      puVar7[0x13] = iVar10;
      *piVar16 = iVar19;
      if (iVar11 != 0) {
        unnamed_function_14769(iVar11);
      }
    }
    iVar11 = *(int *)(*param3 + 0x3c);
    if (iVar11 != 0) {
      puVar7 = *(undefined4 **)(*param3 + 0x38);
      puVar20 = puVar7 + iVar11 * 0x48;
      do {
        memory_copy(0,0,0x80,0x17a868,&iStack_100);
        _auStack_14 = ZEXT816(0);
        _auStack_30 = ZEXT816(0);
        uStack_110._0_4_ = *puVar7;
        uStack_110._4_4_ = puVar7[1];
        if (uStack_110._4_4_ == 0) {
          uStack_110._4_4_ = 0;
        }
        else {
          *(int *)(uStack_110._4_4_ + 4) = *(int *)(uStack_110._4_4_ + 4) + 1;
        }
        iStack_108 = puVar7[2];
        iStack_104 = puVar7[3];
        if (iStack_104 != 0) {
          *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
        }
        uStack_1c = 0;
        cStack_20 = '\0';
        uStack_34 = 0;
        iStack_38 = 0;
        uStack_3c = 0;
        uStack_40 = 0;
        uStack_44 = 0;
        uStack_48 = 0;
        uStack_4c = 0;
        iStack_50 = 0;
        cStack_52 = '\0';
        cStack_53 = 0;
        uStack_54 = 0;
        uStack_58 = 0;
        iStack_5c = 0;
        iStack_60 = 0;
        iStack_64 = 0;
        uStack_68 = 0xffffffff;
        iStack_6c = 0;
        uStack_70 = 0;
        uStack_74 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        memory_copy(0,0,0x80,puVar7 + 4,&iStack_100);
        if (&uStack_110 != (undefined8 *)puVar7) {
          if (*(char *)((int)puVar7 + 0x9b) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (&uStack_80,puVar7[0x24],puVar7[0x25]);
          }
          else {
            uStack_78 = puVar7[0x26];
            uStack_80 = *(undefined8 *)(puVar7 + 0x24);
          }
          iVar11 = (int)*(char *)((int)puVar7 + 0xa7);
          if (iStack_6c < 0) {
            puVar8 = (undefined8 *)puVar7[0x27];
            if (-1 < iVar11) {
              puVar8 = (undefined8 *)(puVar7 + 0x27);
            }
            iVar19 = puVar7[0x28];
            if (-1 < iVar11) {
              iVar19 = iVar11;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (&uStack_74,puVar8,iVar19);
          }
          else if (iVar11 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (&uStack_74,puVar7[0x27],puVar7[0x28]);
          }
          else {
            iStack_6c = puVar7[0x29];
            uVar23 = *(undefined8 *)(puVar7 + 0x27);
            uStack_74 = (undefined4)uVar23;
            uStack_70 = (undefined4)((ulonglong)uVar23 >> 0x20);
          }
        }
        uStack_68 = puVar7[0x2a];
        iVar11 = puVar7[0x2c];
        if (iVar11 != 0) {
          iVar10 = puVar7[0x2b];
          iVar19 = 0;
          do {
            uStack_128 = 0;
            uStack_120 = 0;
            uStack_118 = 0;
            iStack_130 = 0;
            uStack_138 = 0;
            puVar8 = (undefined8 *)(iVar19 + iVar10);
            if (puVar8 != &uStack_138) {
              if (*(char *)((int)puVar8 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (&uStack_138,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
              }
              else {
                iStack_130 = *(int *)(puVar8 + 1);
                uStack_138 = *puVar8;
              }
            }
            uStack_128 = puVar8[2];
            uStack_120 = puVar8[3];
            uStack_118 = puVar8[4];
            if (iStack_60 == iStack_5c) {
              puVar8 = (undefined8 *)unnamed_function_2173(&iStack_64,&uStack_138);
            }
            else {
              puVar8 = (undefined8 *)(iStack_64 + iStack_60 * 0x28);
              if (iStack_130 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (puVar8,(undefined4)uStack_138,uStack_138._4_4_);
              }
              else {
                *(int *)(puVar8 + 1) = iStack_130;
                *puVar8 = uStack_138;
              }
              puVar8[4] = uStack_118;
              auVar1._8_8_ = uStack_120;
              auVar1._0_8_ = uStack_128;
              *(undefined1 (*) [16])(puVar8 + 2) = auVar1;
              puVar8 = puVar8 + 5;
            }
            iStack_60 = ((int)puVar8 - iStack_64) / 0x28;
            if (iStack_130 < 0) {
              unnamed_function_14769((undefined4)uStack_138);
            }
            iVar19 = iVar19 + 0x28;
          } while (iVar11 * 0x28 != iVar19);
        }
        uStack_58 = puVar7[0x2e];
        uStack_54 = *(undefined1 *)(puVar7 + 0x2f);
        cStack_53 = *(char *)(puVar7 + 0x30);
        if (cStack_53 == '\x01') {
          if (puVar7 + 0x31 != &iStack_50) {
            uVar12 = puVar7[0x32];
            iVar19 = uVar12 * 2;
            iVar11 = puVar7[0x31];
            if (uStack_48 < uVar12) {
              if (iStack_50 != 0) {
                uStack_4c = 0;
                unnamed_function_14769(iStack_50);
                uStack_48 = 0;
                iStack_50 = 0;
                uStack_4c = 0;
              }
              if ((int)uVar12 < 0) goto code_r0x80245f1b;
              uVar25 = uStack_48 << 1;
              if (uStack_48 << 1 <= uVar12) {
                uVar25 = uVar12;
              }
              uVar14 = 0x7fffffff;
              if (uStack_48 < 0x3fffffff) {
                uVar14 = uVar25;
              }
              iStack_50 = export::_Znwm(uVar14 << 1);
              uStack_4c = uVar12;
              uStack_48 = uVar14;
              if (iVar19 != 0) {
                memory_copy(0,0,iVar19,iVar11,iStack_50);
              }
            }
            else if (uStack_4c < uVar12) {
              iVar10 = uStack_4c * 2;
              if (iVar10 != 0) {
                memory_copy(0,0,iVar10,iVar11,iStack_50);
              }
              iVar26 = iStack_50 + uStack_4c * 2;
              iVar19 = iVar19 + uStack_4c * -2;
              if (iVar19 != 0) {
                memory_copy(0,0,iVar19,iVar10 + iVar11,iVar26);
              }
              uStack_4c = (iVar26 + iVar19) - iStack_50 >> 1;
            }
            else {
              if (iVar19 != 0) {
                memory_copy(0,0,iVar19,iVar11,iStack_50);
              }
              uStack_4c = iVar19 >> 1;
            }
          }
          if (&uStack_44 != puVar7 + 0x34) {
            unnamed_function_642
                      (&uStack_44,puVar7[0x34],puVar7[0x34] + puVar7[0x35] * 4,puVar7[0x35]);
          }
        }
        cStack_52 = *(char *)(puVar7 + 0x37);
        if (cStack_52 == '\x01') {
          if (puVar7 + 0x38 != &iStack_38) {
            uVar12 = puVar7[0x39];
            iVar19 = uVar12 * 2;
            iVar11 = puVar7[0x38];
            if ((uint)auStack_30._0_4_ < uVar12) {
              uVar25 = auStack_30._0_4_;
              if (iStack_38 != 0) {
                uStack_34 = 0;
                unnamed_function_14769(iStack_38);
                auVar3._12_4_ = 0;
                auVar3._0_12_ = stack0xffffffd4;
                _auStack_30 = auVar3 << 0x20;
                iStack_38 = 0;
                uStack_34 = 0;
                uVar25 = 0;
              }
              if ((int)uVar12 < 0) goto code_r0x80245f1b;
              uVar14 = uVar25 << 1;
              if (uVar25 << 1 <= uVar12) {
                uVar14 = uVar12;
              }
              uVar15 = 0x7fffffff;
              if (uVar25 < 0x3fffffff) {
                uVar15 = uVar14;
              }
              iStack_38 = export::_Znwm(uVar15 << 1);
              auStack_30._0_4_ = uVar15;
              uStack_34 = uVar12;
              if (iVar19 != 0) {
                memory_copy(0,0,iVar19,iVar11,iStack_38);
              }
            }
            else if (uStack_34 < uVar12) {
              iVar10 = uStack_34 * 2;
              if (iVar10 != 0) {
                memory_copy(0,0,iVar10,iVar11,iStack_38);
              }
              iVar26 = iStack_38 + uStack_34 * 2;
              iVar19 = iVar19 + uStack_34 * -2;
              if (iVar19 != 0) {
                memory_copy(0,0,iVar19,iVar10 + iVar11,iVar26);
              }
              uStack_34 = (iVar26 + iVar19) - iStack_38 >> 1;
            }
            else {
              if (iVar19 != 0) {
                memory_copy(0,0,iVar19,iVar11,iStack_38);
              }
              uStack_34 = iVar19 >> 1;
            }
          }
          if ((undefined4 *)(auStack_30 + 4) != puVar7 + 0x3b) {
            unnamed_function_642
                      (auStack_30 + 4,puVar7[0x3b],puVar7[0x3b] + puVar7[0x3c] * 4,puVar7[0x3c]);
          }
        }
        cStack_20 = *(char *)(puVar7 + 0x3e);
        if (cStack_20 == '\x01') {
          if ((undefined8 *)(puVar7 + 0x3f) != &uStack_1c) {
            uVar12 = puVar7[0x40];
            iVar10 = uVar12 * 2;
            iVar19 = puVar7[0x3f];
            iVar11 = (int)uStack_1c;
            if ((uint)auStack_14._0_4_ < uVar12) {
              uVar25 = auStack_14._0_4_;
              if ((int)uStack_1c != 0) {
                uStack_1c = uStack_1c & 0xffffffff;
                unnamed_function_14769(iVar11);
                auVar4._12_4_ = 0;
                auVar4._0_12_ = stack0xfffffff0;
                _auStack_14 = auVar4 << 0x20;
                uStack_1c = 0;
                uVar25 = 0;
              }
              if ((int)uVar12 < 0) {
code_r0x80245f1b:
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar14 = uVar25 << 1;
              if (uVar25 << 1 <= uVar12) {
                uVar14 = uVar12;
              }
              uVar15 = 0x7fffffff;
              if (uVar25 < 0x3fffffff) {
                uVar15 = uVar14;
              }
              uVar25 = export::_Znwm(uVar15 << 1);
              auStack_14._0_4_ = uVar15;
              uStack_1c = (ulonglong)uVar25;
              if (iVar10 != 0) {
                memory_copy(0,0,iVar10,iVar19,uVar25);
              }
            }
            else if (uStack_1c._4_4_ < uVar12) {
              iVar11 = uStack_1c._4_4_ * 2;
              if (iVar11 != 0) {
                memory_copy(0,0,iVar11,iVar19,(int)uStack_1c);
              }
              iVar26 = (int)uStack_1c + uStack_1c._4_4_ * 2;
              iVar10 = iVar10 + uStack_1c._4_4_ * -2;
              if (iVar10 != 0) {
                memory_copy(0,0,iVar10,iVar11 + iVar19,iVar26);
              }
              uVar12 = (iVar26 + iVar10) - (int)uStack_1c >> 1;
            }
            else {
              if (iVar10 != 0) {
                memory_copy(0,0,iVar10,iVar19,(int)uStack_1c);
              }
              uVar12 = iVar10 >> 1;
            }
            uStack_1c = CONCAT44(uVar12,(int)uStack_1c);
          }
          if ((undefined4 *)(auStack_14 + 4) != puVar7 + 0x42) {
            unnamed_function_642
                      (auStack_14 + 4,puVar7[0x42],puVar7[0x42] + puVar7[0x43] * 4,puVar7[0x43]);
          }
        }
        uVar5 = uStack_3c;
        uVar25 = uStack_48;
        uVar12 = uStack_4c;
        iVar19 = iStack_50;
        iVar11 = iStack_5c;
        iVar10 = *param1;
        piVar16 = (int *)(iVar10 + 0x38);
        if (*(int *)(iVar10 + 0x3c) == *(int *)(iVar10 + 0x40)) {
          iVar11 = *(int *)(iVar10 + 0x3c);
          uVar12 = iVar11 + 1;
          if (0xf0f0f0 < uVar12) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar25 = *(uint *)(iVar10 + 0x40) << 1;
          if (uVar25 <= uVar12) {
            uVar25 = uVar12;
          }
          uVar12 = 0xf0f0f0;
          if (*(uint *)(iVar10 + 0x40) < 0x787878) {
            uVar12 = uVar25;
          }
          if (uVar12 == 0) {
            iVar19 = 0;
          }
          else {
            if (0xf0f0f0 < uVar12) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iVar19 = export::_Znwm(uVar12 * 0x110);
          }
          param1_00 = (undefined1 (*) [16])(iVar19 + iVar11 * 0x110);
          unnamed_function_2175(param1_00,&uStack_110);
          iVar26 = *(int *)(iVar10 + 0x3c);
          iVar19 = iVar26 * -0x110;
          iVar11 = *piVar16;
          if (iVar26 != 0) {
            iVar21 = iVar11 + iVar26 * 0x110;
            iVar22 = iVar11;
            do {
              unnamed_function_2175(*param1_00 + iVar19,iVar22);
              iVar22 = iVar22 + 0x110;
              iVar19 = iVar19 + 0x110;
            } while (iVar19 != 0);
            do {
              iVar19 = unnamed_function_2174(iVar11);
              iVar11 = iVar11 + 0x110;
            } while (iVar19 + 0x110 != iVar21);
            iVar11 = *piVar16;
          }
          *piVar16 = (int)(param1_00 + iVar26 * -0x11);
          *(uint *)(iVar10 + 0x40) = uVar12;
          *(int *)(iVar10 + 0x3c) = (iVar26 * 0x110 + 0x110) / 0x110;
          if (iVar11 != 0) {
            unnamed_function_14769(iVar11);
          }
        }
        else {
          param1_00 = (undefined1 (*) [16])(*piVar16 + *(int *)(iVar10 + 0x3c) * 0x110);
          auVar2._4_4_ = uStack_110._4_4_;
          auVar2._0_4_ = (undefined4)uStack_110;
          auVar2._8_4_ = iStack_108;
          auVar2._12_4_ = iStack_104;
          *param1_00 = auVar2;
          uStack_110._0_4_ = 0;
          uStack_110._4_4_ = 0;
          iStack_108 = 0;
          iStack_104 = 0;
          memory_copy(0,0,0x80,&iStack_100,param1_00 + 1);
          *(undefined4 *)(param1_00[9] + 8) = uStack_78;
          *(undefined8 *)param1_00[9] = uStack_80;
          uStack_80 = 0;
          uStack_78 = 0;
          *(int *)(param1_00[10] + 4) = iStack_6c;
          *(ulonglong *)(param1_00[9] + 0xc) = CONCAT44(uStack_70,uStack_74);
          iStack_6c = 0;
          uStack_74 = 0;
          uStack_70 = 0;
          uVar23 = CONCAT44(iStack_60,iStack_64);
          iStack_64 = 0;
          iStack_60 = 0;
          *(undefined8 *)(param1_00[10] + 0xc) = uVar23;
          *(undefined4 *)(param1_00[10] + 8) = uStack_68;
          iStack_5c = 0;
          *(int *)(param1_00[0xb] + 4) = iVar11;
          *(uint *)(param1_00[0xb] + 0xb) =
               CONCAT13(cStack_52,CONCAT12(cStack_53,CONCAT11(uStack_54,uStack_58._3_1_)));
          *(undefined4 *)(param1_00[0xb] + 8) = uStack_58;
          uStack_4c = 0;
          *(uint *)(param1_00[0xc] + 4) = uVar12;
          iStack_50 = 0;
          *(int *)param1_00[0xc] = iVar19;
          uStack_48 = 0;
          *(uint *)(param1_00[0xc] + 8) = uVar25;
          uVar23 = CONCAT44(uStack_40,uStack_44);
          uStack_44 = 0;
          uStack_40 = 0;
          *(undefined8 *)(param1_00[0xc] + 0xc) = uVar23;
          uStack_3c = 0;
          *(undefined4 *)(param1_00[0xd] + 4) = uVar5;
          uVar23 = CONCAT44(uStack_34,iStack_38);
          iStack_38 = 0;
          uStack_34 = 0;
          *(undefined8 *)(param1_00[0xd] + 8) = uVar23;
          *(undefined4 *)param1_00[0xe] = auStack_30._0_4_;
          uVar23 = auStack_30._4_8_;
          uVar5 = uStack_24;
          auStack_30 = ZEXT412(0);
          *(undefined8 *)(param1_00[0xe] + 4) = uVar23;
          uStack_24 = 0;
          *(undefined4 *)(param1_00[0xe] + 0xc) = uVar5;
          uVar5 = (int)uStack_1c;
          *(uint *)(param1_00[0xf] + 8) = uStack_1c._4_4_;
          uStack_1c = 0;
          *(undefined4 *)(param1_00[0xf] + 4) = uVar5;
          param1_00[0xf][0] = cStack_20;
          *(undefined4 *)(param1_00[0xf] + 0xc) = auStack_14._0_4_;
          uVar23 = auStack_14._4_8_;
          uVar5 = uStack_8;
          auStack_14 = ZEXT412(0);
          *(undefined8 *)param1_00[0x10] = uVar23;
          uStack_8 = 0;
          *(undefined4 *)(param1_00[0x10] + 8) = uVar5;
        }
        *(int *)(iVar10 + 0x3c) = ((int)param1_00 + (0x110 - *(int *)(iVar10 + 0x38))) / 0x110;
        unnamed_function_2174(&uStack_110);
        puVar7 = puVar7 + 0x48;
      } while (puVar7 != puVar20);
    }
  }
  return;
}



/* F2156   WASM index 2156  Address 0x80245f22 */

void unnamed_function_2156(undefined4 param1,undefined4 param2,undefined4 *param3,undefined4 param4)

{
  int iVar1;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  unnamed_function_3129(auStack_8,param2,*param3,param4);
  iStack_c = 0x17a938;
  uStack_10 = 0x850;
  unnamed_function_2157(param1,auStack_8,auStack_18);
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(auStack_18[0]);
  }
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2157   WASM index 2157  Address 0x80245fd5 */

void unnamed_function_2157(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  
  puVar2 = (undefined4 *)export::_Znwm(0x34);
  *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 3) = 0;
  *(undefined8 *)(puVar2 + 1) = 1;
  *puVar2 = 0x17439c;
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
  iVar1 = 0x17a918;
  iStack_14 = 0x17a918;
  uStack_18 = 0x851;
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
      (**(code **)((ulonglong)uVar5 * 4))(puVar3 + 2,pcVar10 + 2);
      unnamed_function_192(puVar3);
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
    iVar1 = iStack_14;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_20);
  }
  puVar11 = (uint *)0x1743cc;
  if (uVar9 == 0) {
    puVar11 = puVar8;
  }
  if (puVar11[1] != 0) {
    (**(code **)((ulonglong)puVar11[1] * 4))(uVar6);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x17a928;
  iStack_24 = 0x17a928;
  uStack_28 = 0x852;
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
      unnamed_function_193(puVar3,&uStack_10);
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
      *(undefined4 *)((int)puVar4 + 0xc) = 0x17a928;
      *puVar4 = CONCAT44(uStack_2c,puVar3);
      *(undefined4 *)(puVar4 + 1) = 0x852;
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



/* F2158   WASM index 2158  Address 0x802462f5 */

void unnamed_function_2158(int *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = *param1;
  (**(code **)((ulonglong)*(uint *)(param1_00 + 0x10) * 4))(param1_00 + 8,param2);
  unnamed_function_192(param1_00);
  return;
}



/* F2159   WASM index 2159  Address 0x80246312 */

void unnamed_function_2159(undefined4 *param1,int *param2)

{
  undefined4 *puVar1;
  int param2_00;
  
  if (((int *)*param2 != (int *)0x0) && (param2_00 = *(int *)*param2, param2_00 != 0)) {
    unnamed_function_3516(param1,param2_00);
    return;
  }
  puVar1 = (undefined4 *)export::_Znwm(0x34);
  *puVar1 = 0x17439c;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 9) = ZEXT816(0);
  param1[1] = puVar1;
  *param1 = puVar1 + 3;
  unnamed_function_192(param1);
  return;
}



/* F2160   WASM index 2160  Address 0x802463a1 */

void unnamed_function_2160(undefined4 *param1,int *param2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  unnamed_function_6949(param1,0,0,0);
  uVar2 = *param1;
  piVar3 = (int *)param1[1];
  if (piVar3 != (int *)0x0) {
    piVar3[2] = piVar3[2] + 1;
  }
  iVar4 = (int)*(char *)((int)param2 + 0xb);
  iStack_c = param2[1];
  if (-1 < iVar4) {
    iStack_c = iVar4;
  }
  iStack_10 = *param2;
  if (-1 < iVar4) {
    iStack_10 = (int)param2;
  }
  uStack_28 = CONCAT44(iStack_c,iStack_10);
  unnamed_function_7005(&pcStack_8,&uStack_28);
  if (piVar3 != (int *)0x0) {
    piVar3[2] = piVar3[2] + 1;
  }
  iVar4 = 0x17a764;
  iStack_14 = 0x17a764;
  uStack_18 = 0x853;
  puStack_20 = (undefined4 *)export::_Znwm(8);
  puStack_20[1] = piVar3;
  *puStack_20 = uVar2;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      unnamed_function_2161(&puStack_20,pcStack_8 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
      puVar1 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_20);
    }
    else {
      puVar1 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
      *(undefined4 *)((int)puVar1 + 0xc) = 0x17a764;
      *puVar1 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar1 + 1) = 0x853;
      iStack_14 = 0x1743cc;
      uStack_18 = 0;
      puVar1 = puVar1 + 2;
    }
    *(int *)(pcStack_8 + 0x1c) = (int)puVar1 - *(int *)(pcStack_8 + 0x18) >> 4;
    iVar4 = iStack_14;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_20);
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piVar3 != (int *)0x0) &&
     ((iVar4 = piVar3[2], iVar4 == 0 || (piVar3[2] = iVar4 + -1, iVar4 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
  }
  return;
}



/* F2161   WASM index 2161  Address 0x802465a1 */

void unnamed_function_2161(int *param1,undefined4 param2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  piVar5 = (int *)*param1;
  if ((piVar5[1] != 0) &&
     (piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar5[1]), piVar2 != (int *)0x0
     )) {
    if (*piVar5 != 0) {
      unnamed_function_1621(&pcStack_8,param2,(uint)*(byte *)(*piVar5 + 0x61));
      iVar7 = *piVar5;
      iVar6 = piVar5[1];
      if (iVar6 != 0) {
        *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1;
      }
      iVar1 = 0x17a754;
      iStack_c = 0x17a754;
      uStack_10 = 0x854;
      piVar5 = (int *)export::_Znwm(8);
      piVar5[1] = iVar6;
      *piVar5 = iVar7;
      piStack_18 = piVar5;
      if (*pcStack_8 == '\x01') {
        if (((pcStack_8[1] == '\0') && (iVar6 != 0)) &&
           (piVar3 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar6),
           piVar3 != (int *)0x0)) {
          iVar7 = *piVar5;
          if ((iVar7 != 0) && (*(int *)(pcStack_8 + 4) != 0)) {
            *(int *)(iVar7 + 0x38) = *(int *)(pcStack_8 + 4);
            *(undefined8 *)(iVar7 + 0x20) = *(undefined8 *)(pcStack_8 + 8);
            *(int *)(iVar7 + 0xfc) = *(int *)(iVar7 + 0xfc) + 1;
            iVar6 = *(int *)(iVar7 + 0x154);
            if (*(int *)(iVar7 + 0x154) == 0) {
              iVar6 = iVar7;
            }
            if (*(char *)(iVar6 + 0x174) == '\0') {
              *(int *)(iVar6 + 0x15c) = *(int *)(iVar6 + 0x15c) + 1;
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
      }
      else {
        if (*(int *)(pcStack_8 + 0x20) == *(int *)(pcStack_8 + 0x24)) {
          puVar4 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x1c,&piStack_18);
        }
        else {
          puVar4 = (undefined8 *)(*(int *)(pcStack_8 + 0x1c) + *(int *)(pcStack_8 + 0x20) * 0x10);
          *(undefined4 *)((int)puVar4 + 0xc) = 0x17a754;
          *puVar4 = CONCAT44(uStack_14,piVar5);
          *(undefined4 *)(puVar4 + 1) = 0x854;
          iStack_c = 0x1743cc;
          uStack_10 = 0;
          puVar4 = puVar4 + 2;
        }
        *(int *)(pcStack_8 + 0x20) = (int)puVar4 - *(int *)(pcStack_8 + 0x1c) >> 4;
        iVar1 = iStack_c;
      }
      if (*(uint *)(iVar1 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(piStack_18);
      }
      if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar7 = piStack_4[2];
        if ((iVar7 == 0) || (piStack_4[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
    }
    iVar7 = piVar2[1];
    piVar2[1] = iVar7 + -1;
    if (iVar7 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F2162   WASM index 2162  Address 0x8024683a */

undefined4 unnamed_function_2162(int param1,int *param2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  undefined1 auVar6 [16];
  int param2_00;
  double dVar7;
  undefined8 uStack_30;
  ushort uStack_28;
  undefined2 uStack_26;
  undefined8 *puStack_1c;
  int aiStack_18 [4];
  undefined8 uStack_8;
  
  uVar2 = 0;
  iVar1 = *param2;
  if (iVar1 == 0) {
    uStack_8 = 0;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x8c);
    uStack_8 = *(undefined8 *)(iVar1 + 0x88);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  iVar1 = unnamed_function_7439(param1);
  if ((iVar1 != 0) && ((int)uStack_8 != 0)) {
    uStack_28 = uStack_28 & 0xff00;
    uStack_30 = 0x6461527461486666;
    uStack_26 = CONCAT11(8,(undefined1)uStack_26);
    param2_00 = param1 + 0x1b0;
    puStack_1c = &uStack_30;
    unnamed_function_945(aiStack_18,param2_00,&puStack_1c);
    iVar1 = *(int *)(aiStack_18[0] + 0x1c);
    uVar2 = *(undefined4 *)((int)uStack_8 + 0xc);
    iVar3 = *(int *)((int)uStack_8 + 0x10);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(undefined4 *)(iVar1 + 0x8c) = uVar2;
    piVar4 = *(int **)(iVar1 + 0x90);
    *(int *)(iVar1 + 0x90) = iVar3;
    if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar1 = piVar4[2];
      if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if (uStack_26 < 0) {
      unnamed_function_14769((undefined4)uStack_30);
    }
    uStack_26._1_1_ = '\t';
    uStack_30 = uRam0013531c;
    uStack_28 = (ushort)bRam00135324;
    puStack_1c = &uStack_30;
    unnamed_function_945(aiStack_18,param2_00,&puStack_1c);
    auVar6 = *(undefined1 (*) [16])((int)uStack_8 + 0x18);
    iVar1 = *(int *)(aiStack_18[0] + 0x1c);
    *(undefined1 (*) [16])(iVar1 + 0x18) = *(undefined1 (*) [16])((int)uStack_8 + 0x28);
    *(undefined1 (*) [16])(iVar1 + 8) = auVar6;
    if (uStack_26._1_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_30);
    }
    uStack_26 = 0xa00;
    uStack_30 = uRam0013da80;
    uStack_28 = uRam0013da88;
    puStack_1c = &uStack_30;
    unnamed_function_945(aiStack_18,param2_00,&puStack_1c);
    pbVar5 = *(byte **)(aiStack_18[0] + 0x1c);
    dVar7 = *(double *)((int)uStack_8 + 0x38);
    *(double *)(pbVar5 + 8) = dVar7;
    if ((*pbVar5 & 0xfe) == 2) {
      *(int *)(pbVar5 + 0x88) = (int)dVar7;
    }
    if (uStack_26 < 0) {
      unnamed_function_14769((undefined4)uStack_30);
    }
    uStack_26 = CONCAT11(7,(undefined1)uStack_26);
    uStack_30 = (ulonglong)CONCAT43(CONCAT31(uRam0013abf2,uRam0013abee._3_1_),(int3)uRam0013abee);
    puStack_1c = &uStack_30;
    unnamed_function_945(aiStack_18,param2_00,&puStack_1c);
    pbVar5 = *(byte **)(aiStack_18[0] + 0x1c);
    pbVar5[8] = 0;
    pbVar5[9] = 0;
    pbVar5[10] = 0;
    pbVar5[0xb] = 0;
    pbVar5[0xc] = 0;
    pbVar5[0xd] = 0;
    pbVar5[0xe] = 0xf0;
    pbVar5[0xf] = 0x3f;
    if ((*pbVar5 & 0xfe) == 2) {
      pbVar5[0x88] = 1;
      pbVar5[0x89] = 0;
      pbVar5[0x8a] = 0;
      pbVar5[0x8b] = 0;
    }
    if (uStack_26 < 0) {
      unnamed_function_14769((undefined4)uStack_30);
    }
    uVar2 = 1;
  }
  piVar4 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar1 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar1 = piVar4[2];
    if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return uVar2;
}



/* F2163   WASM index 2163  Address 0x80246b86 */

void unnamed_function_2163(undefined4 param1)

{
  int *param1_00;
  int *piVar1;
  int iVar2;
  
  param1_00 = (int *)iRam001e234c;
  iVar2 = iRam001e2344;
  while (param1_00 != (int *)0x0) {
    piVar1 = (int *)param1_00[3];
    iRam001e2344 = iVar2;
    param1_00[3] = 0;
    iVar2 = *param1_00;
    if (piVar1 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 4) * 4))(piVar1);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar2;
    iVar2 = iRam001e2344;
  }
  iRam001e2344 = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F2164   WASM index 2164  Address 0x80246bf1 */

void unnamed_function_2164(undefined4 *param1,undefined8 *param2,undefined4 *param3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  undefined4 *puVar16;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined8 uStack_60;
  int iStack_58;
  undefined8 uStack_48;
  int iStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  uint *puStack_30;
  undefined8 *puStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint *puStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint *puStack_4;
  
  uVar8 = param3[2];
  uVar9 = *param3;
  uVar10 = param3[1];
  puVar11 = (uint *)param3[3];
  if (*puVar11 != 0) {
    uVar9 = (**(code **)((ulonglong)*puVar11 * 4))(uVar9);
  }
  puStack_4 = (uint *)0x17aa0c;
  uStack_8 = 0x856;
  puStack_10 = (undefined4 *)export::_Znwm(0x10);
  puStack_10[1] = uVar10;
  *puStack_10 = uVar9;
  puStack_10[3] = puVar11;
  puStack_10[2] = uVar8;
  uVar12 = puVar11[1];
  unnamed_function_1382(&pcStack_18);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_48,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_40 = *(int *)(param2 + 1);
    uStack_48 = *param2;
  }
  uStack_3c = CONCAT44(uStack_c,puStack_10);
  uStack_34 = uStack_8;
  puStack_30 = puStack_4;
  if (*puStack_4 != 0) {
    uVar8 = (**(code **)((ulonglong)*puStack_4 * 4))(puStack_10);
    uStack_3c = CONCAT44(uStack_3c._4_4_,uVar8);
  }
  puStack_1c = (uint *)0x177618;
  uStack_20 = 0x4b1;
  puVar4 = (undefined8 *)export::_Znwm(0x1c);
  if (iStack_40 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar4,(undefined4)uStack_48,uStack_48._4_4_);
  }
  else {
    *(int *)(puVar4 + 1) = iStack_40;
    *puVar4 = uStack_48;
  }
  *(undefined8 *)((int)puVar4 + 0xc) = uStack_3c;
  *(undefined4 *)((int)puVar4 + 0x14) = uStack_34;
  *(uint **)(puVar4 + 3) = puStack_30;
  if (*puStack_30 != 0) {
    uVar8 = (**(code **)((ulonglong)*puStack_30 * 4))((int)uStack_3c);
    *(undefined4 *)((int)puVar4 + 0xc) = uVar8;
  }
  puStack_28 = puVar4;
  puVar5 = (undefined4 *)export::_Znwm(0x34);
  puVar15 = puStack_1c;
  uVar1 = uStack_20;
  *(undefined1 (*) [16])(puVar5 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 5) = ZEXT816(0);
  *(undefined8 *)(puVar5 + 3) = 0;
  *(undefined8 *)(puVar5 + 1) = 1;
  *puVar5 = 0x1746f0;
  param1[1] = puVar5;
  puVar16 = puVar5 + 3;
  *param1 = puVar16;
  puVar4 = puStack_28;
  if (*puStack_1c != 0) {
    puVar4 = (undefined8 *)(**(code **)((ulonglong)*puStack_1c * 4))(puStack_28);
  }
  iVar3 = 0x1775f8;
  iStack_64 = 0x1775f8;
  uStack_68 = 0x4b7;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  pcVar2 = pcStack_18;
  puVar6[3] = uStack_24;
  puVar6[2] = puVar4;
  puVar6[1] = puVar5;
  *puVar6 = puVar16;
  puVar6[5] = puVar15;
  puVar6[4] = uVar1;
  uVar13 = puVar15[1];
  puStack_70 = puVar6;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      uVar8 = (**(code **)((ulonglong)uVar1 * 4))(puVar6 + 2,pcStack_18 + 4);
      unnamed_function_322(puVar6,uVar8);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_70);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
      *puVar7 = CONCAT44(uStack_6c,puVar6);
      *(undefined4 *)(puVar7 + 1) = uStack_68;
      *(int *)((int)puVar7 + 0xc) = iStack_64;
      if (*(int *)(iStack_64 + 4) != 0) {
        uStack_68 = 0;
        iStack_64 = 0x1743cc;
      }
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcVar2 + 0x1c) = (int)puVar7 - *(int *)(pcVar2 + 0x18) >> 4;
    iVar3 = iStack_64;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_70);
  }
  puVar14 = (uint *)0x1743cc;
  if (uVar13 == 0) {
    puVar14 = puVar15;
  }
  if (puVar14[1] != 0) {
    (**(code **)((ulonglong)puVar14[1] * 4))(puVar4);
  }
  puVar5[1] = puVar5[1] + 1;
  iVar3 = 0x177608;
  iStack_74 = 0x177608;
  uStack_78 = 0x4b8;
  puVar6 = (undefined4 *)export::_Znwm(8);
  puVar6[1] = puVar5;
  *puVar6 = puVar16;
  puStack_80 = puVar6;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_60,*(undefined4 *)(pcStack_18 + 0xc),*(undefined4 *)(pcStack_18 + 0x10));
      }
      else {
        iStack_58 = *(int *)(pcStack_18 + 0x14);
        uStack_60 = *(undefined8 *)(pcStack_18 + 0xc);
      }
      unnamed_function_193(puVar6,&uStack_60);
      if (iStack_58 < 0) {
        unnamed_function_14769((undefined4)uStack_60);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_80);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x177608;
      *puVar4 = CONCAT44(uStack_7c,puVar6);
      *(undefined4 *)(puVar4 + 1) = 0x4b8;
      iStack_74 = 0x1743cc;
      uStack_78 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_18 + 0x28) = (int)puVar4 - *(int *)(pcStack_18 + 0x24) >> 4;
    iVar3 = iStack_74;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_80);
  }
  if (puStack_1c[1] != 0) {
    (**(code **)((ulonglong)puStack_1c[1] * 4))(puStack_28);
  }
  if (puStack_30[1] != 0) {
    (**(code **)((ulonglong)puStack_30[1] * 4))((undefined4)uStack_3c);
  }
  if (iStack_40 < 0) {
    unnamed_function_14769((undefined4)uStack_48);
  }
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if (puStack_4[1] != 0) {
    (**(code **)((ulonglong)puStack_4[1] * 4))(puStack_10);
  }
  puVar15 = (uint *)0x1743cc;
  if (uVar12 == 0) {
    puVar15 = puVar11;
  }
  if (puVar15[1] != 0) {
    (**(code **)((ulonglong)puVar15[1] * 4))(uVar9);
  }
  return;
}



/* F2165   WASM index 2165  Address 0x80247179 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 unnamed_function_2165(int *param1,int *param2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int *apiStack_24 [3];
  int *apiStack_18 [2];
  int **ppiStack_10;
  int *piStack_c;
  undefined1 uStack_8;
  int *piStack_4;
  
  iVar6 = *param1;
  if (*(char *)(*(int *)(iVar6 + 0xc) + 8) != '\0') {
    return 0;
  }
  if (cRam001e2370 == '\0') {
    _uRam001e235c = ZEXT816(0);
    fRam001e236c = 1.0;
    unnamed_function_14685(0x857);
    cRam001e2370 = '\x01';
  }
  uVar2 = uRam001e235c._4_4_;
  if ((uRam001e235c._4_4_ != 0) && (uRam001e2368 != 0)) {
    piStack_c = param2;
    uVar3 = export::_ZNSt3__213__hash_memoryEPKvm(&piStack_c,4);
    uVar1 = uVar3 & uVar2 - 1;
    uVar9 = popcnt(uVar2);
    if ((1 < uVar9) && (uVar1 = uVar3, uVar2 <= uVar3)) {
      uVar1 = uVar3 % uVar2;
    }
    piVar8 = *(int **)((int)uRam001e235c + uVar1 * 4);
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      do {
        uVar11 = piVar8[1];
        if (uVar3 == uVar11) {
          if ((int *)piVar8[2] == param2) {
            piVar8 = piVar8 + 3;
            goto code_r0x80247656;
          }
        }
        else {
          if (uVar9 < 2) {
            uVar11 = uVar11 & uVar2 - 1;
          }
          else if (uVar2 <= uVar11) {
            uVar11 = uVar11 % uVar2;
          }
          if (uVar11 != uVar1) break;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
  }
  ppiStack_10 = apiStack_18;
  piStack_4 = (int *)&uRam001e235c;
  uVar1 = 0;
  apiStack_24[0] = param2;
  apiStack_18[0] = param2;
  uVar3 = export::_ZNSt3__213__hash_memoryEPKvm(apiStack_24,4);
  uVar2 = uRam001e235c._4_4_;
  if (uRam001e235c._4_4_ != 0) {
    uVar1 = uRam001e235c._4_4_ - 1 & uVar3;
    uVar9 = popcnt(uRam001e235c._4_4_);
    if ((1 < uVar9) && (uVar1 = uVar3, uRam001e235c._4_4_ <= uVar3)) {
      uVar1 = uVar3 % uRam001e235c._4_4_;
    }
    puVar10 = *(undefined4 **)((int)uRam001e235c + uVar1 * 4);
    if ((puVar10 != (undefined4 *)0x0) && (piVar4 = (int *)*puVar10, piVar4 != (int *)0x0)) {
      do {
        uVar11 = piVar4[1];
        if (uVar3 == uVar11) {
          if ((int *)piVar4[2] == param2) {
            uStack_8 = 0;
            goto code_r0x802475bf;
          }
        }
        else {
          if (uVar9 < 2) {
            uVar11 = uVar11 & uRam001e235c._4_4_ - 1;
          }
          else if (uRam001e235c._4_4_ <= uVar11) {
            uVar11 = uVar11 % uRam001e235c._4_4_;
          }
          if (uVar11 != uVar1) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  piVar4 = (int *)export::_Znwm(0x2c);
  piVar8 = *ppiStack_10;
  piVar4[3] = 0;
  piVar4[4] = 0;
  *(undefined1 (*) [16])(piVar4 + 5) = ZEXT816(0);
  piVar4[9] = 0;
  piVar4[10] = 0x3f800000;
  piVar4[1] = uVar3;
  *piVar4 = 0;
  piVar4[2] = (int)piVar8;
  if ((float)(uRam001e2368 + 1) <= fRam001e236c * (float)uVar2) goto code_r0x80247522;
  uVar1 = 2;
  uVar9 = (uint)((uVar2 & uVar2 - 1) != 0 || uVar2 < 3) | uVar2 << 1;
  uVar11 = (uint)CEIL((float)(uRam001e2368 + 1) / fRam001e236c);
  if (uVar9 <= uVar11) {
    uVar9 = uVar11;
  }
  if ((uVar9 != 1) && (uVar1 = uVar9, (uVar9 & uVar9 - 1) != 0)) {
    uVar1 = export::_ZNSt3__212__next_primeEm(uVar9);
    uVar2 = uRam001e235c._4_4_;
  }
  if (uVar2 < uVar1) {
code_r0x802474e6:
    unnamed_function_207(&uRam001e235c,uVar1);
  }
  else if (uVar1 < uVar2) {
    uVar9 = (uint)CEIL((float)uRam001e2368 / fRam001e236c);
    if ((uVar2 < 3) || (uVar11 = popcnt(uVar2), 1 < uVar11)) {
      uVar9 = export::_ZNSt3__212__next_primeEm(uVar9);
    }
    else {
      iVar12 = clz(uVar9 - 1);
      if (1 < uVar9) {
        uVar9 = 1 << (0x20U - iVar12 & 0x1f);
      }
    }
    if (uVar1 <= uVar9) {
      uVar1 = uVar9;
    }
    if (uVar1 < uVar2) goto code_r0x802474e6;
  }
  uVar2 = uRam001e235c._4_4_;
  if ((uRam001e235c._4_4_ & uRam001e235c._4_4_ - 1) == 0) {
    uVar1 = uRam001e235c._4_4_ - 1 & uVar3;
  }
  else {
    uVar1 = uVar3;
    if (uRam001e235c._4_4_ <= uVar3) {
      uVar1 = uVar3 % uRam001e235c._4_4_;
    }
  }
code_r0x80247522:
  iVar12 = (int)uRam001e235c;
  puVar10 = (undefined4 *)((int)uRam001e235c + uVar1 * 4);
  piVar8 = (int *)*puVar10;
  if (piVar8 == (int *)0x0) {
    *piVar4 = (int)piRam001e2364;
                    /* WARNING: Ignoring partial resolution of indirect */
    piRam001e2364 = piVar4;
    *puVar10 = &piRam001e2364;
    if (*piVar4 != 0) {
      uVar1 = *(uint *)(*piVar4 + 4);
      if ((uVar2 & uVar2 - 1) == 0) {
        uVar1 = uVar1 & uVar2 - 1;
      }
      else if (uVar2 <= uVar1) {
        uVar1 = uVar1 % uVar2;
      }
      *(int **)(iVar12 + uVar1 * 4) = piVar4;
    }
  }
  else {
    *piVar4 = *piVar8;
    *piVar8 = (int)piVar4;
  }
                    /* WARNING: Ignoring partial resolution of indirect */
  uRam001e2368 = uRam001e2368 + 1;
  uStack_8 = 1;
code_r0x802475bf:
  piVar8 = piVar4 + 3;
  piStack_c = piVar4;
  if (param2 != piVar8) {
    unnamed_function_674(piVar8,*param2,*param2 + param2[1] * 0xc,param2[1]);
  }
  piVar7 = (int *)param2[5];
  if (piVar7 != (int *)0x0) {
    do {
      ppiStack_10 = (int **)(piVar7 + 2);
      piStack_4 = piVar4 + 6;
      unnamed_function_1418(&piStack_c,&piStack_4,ppiStack_10,&ppiStack_10);
      *(undefined1 *)(piStack_c + 5) = 1;
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
  }
code_r0x80247656:
  uVar5 = (**(code **)((ulonglong)*(uint *)(iVar6 + 8) * 4))(iVar6,piVar8);
  return uVar5;
}



/* F2166   WASM index 2166  Address 0x80247671 */

void unnamed_function_2166(int *param1,int *param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = (int *)*param1;
  iVar3 = piVar2[1];
  if ((iVar3 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar3), piVar1 != (int *)0x0)) {
    iVar3 = *piVar2;
    if ((iVar3 != 0) && (*param2 != 0)) {
      *(int *)(iVar3 + 0x38) = *param2;
      *(undefined8 *)(iVar3 + 0x20) = *(undefined8 *)(param2 + 1);
      *(int *)(iVar3 + 0xfc) = *(int *)(iVar3 + 0xfc) + 1;
      iVar4 = *(int *)(iVar3 + 0x154);
      if (*(int *)(iVar3 + 0x154) == 0) {
        iVar4 = iVar3;
      }
      if (*(char *)(iVar4 + 0x174) == '\0') {
        *(int *)(iVar4 + 0x15c) = *(int *)(iVar4 + 0x15c) + 1;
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



/* F2167   WASM index 2167  Address 0x80247735 */

undefined4 * unnamed_function_2167(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(8);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  return puVar1;
}



/* F2168   WASM index 2168  Address 0x8024776a */

void unnamed_function_2168(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  puVar2 = *(undefined4 **)(param1 + 0x40);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x44);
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
      puVar1 = *(undefined4 **)(param1 + 0x40);
    }
    *(int *)(param1 + 0x44) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x34);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x38);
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
      puVar1 = *(undefined4 **)(param1 + 0x34);
    }
    *(int *)(param1 + 0x38) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x33) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
  }
  return;
}



/* F2169   WASM index 2169  Address 0x80247926 */

void unnamed_function_2169(undefined8 *param1,undefined1 *param2)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined4 param2_00;
  int param3;
  int iVar17;
  int iVar18;
  int iStack_80;
  undefined8 *puStack_7c;
  int iStack_78;
  uint uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined7 uStack_37;
  double dStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  iVar17 = 0;
  iVar14 = 0;
  cVar1 = *(char *)((int)param1 + 0x24);
  if (cVar1 == '\0') {
    *param2 = 0;
  }
  else if (cVar1 == '\x01') {
    *param2 = 1;
    *(undefined8 *)(param2 + 8) = *param1;
  }
  else if (cVar1 == '\x02') {
    *param2 = 2;
    piVar13 = *(int **)((int)param1 + 0x14);
    if (piVar13 == (int *)0x0) {
      piVar13 = (int *)0x1786f8;
    }
    iVar17 = (int)*(char *)((int)piVar13 + 0xb);
    piVar12 = (int *)*piVar13;
    if (-1 < iVar17) {
      piVar12 = piVar13;
    }
    iVar14 = piVar13[1];
    if (-1 < iVar17) {
      iVar14 = iVar17;
    }
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKcm
              (param2 + 0x10,piVar12,iVar14);
  }
  else if (cVar1 == '\x03') {
    *param2 = 3;
    uStack_8 = 0;
    auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    uStack_38 = 1;
    uStack_40 = 0;
    auStack_50 = ZEXT816(0);
    auStack_60 = ZEXT816(0);
    uStack_70 = 1;
    uStack_68 = *(undefined8 *)((int)param1 + 0xc);
    dStack_30 = (double)*(int *)(param1 + 1);
    piVar13 = (int *)(param2 + 0x1c);
    if (*(int *)(param2 + 0x20) == *(int *)(param2 + 0x24)) {
      puVar4 = (undefined4 *)unnamed_function_2130(piVar13,0x147984,&uStack_38);
    }
    else {
      puVar4 = (undefined4 *)(*piVar13 + *(int *)(param2 + 0x20) * 0x48);
      *puVar4 = uRam00147984;
      *(undefined1 *)((int)puVar4 + 0xb) = 6;
      *(undefined2 *)(puVar4 + 1) = uRam00147988;
      *(undefined1 *)((int)puVar4 + 6) = 0;
      auVar3._1_7_ = uStack_37;
      auVar3[0] = 1;
      auVar3._8_8_ = dStack_30;
      puVar4[10] = 0;
      *(undefined8 *)(puVar4 + 8) = 0;
      *(undefined1 (*) [16])(puVar4 + 4) = auVar3;
      auStack_28 = ZEXT816(0);
      puVar4[0xc] = 0;
      puVar4[0xb] = 0;
      puVar4[0xd] = 0;
      auStack_18 = ZEXT816(0);
      *(undefined8 *)(puVar4 + 0xe) = 0;
      puVar4[0x11] = 0;
      puVar4[0x10] = 0;
      uStack_8 = 0;
      puVar4 = puVar4 + 0x12;
    }
    iVar17 = (int)puVar4 - *(int *)(param2 + 0x1c);
    iVar14 = iVar17 / 0x48;
    *(int *)(param2 + 0x20) = iVar14;
    if (*(int *)(param2 + 0x24) == iVar14) {
      puVar4 = (undefined4 *)unnamed_function_2130(piVar13,0x147968,&uStack_70);
    }
    else {
      puVar4 = (undefined4 *)(*(int *)(param2 + 0x1c) + iVar17);
      *puVar4 = uRam00147968;
      *(undefined1 *)((int)puVar4 + 0xb) = 6;
      *(undefined2 *)(puVar4 + 1) = uRam0014796c;
      *(undefined1 *)((int)puVar4 + 6) = 0;
      auVar2._1_7_ = uStack_6f;
      auVar2[0] = uStack_70;
      auVar2._8_8_ = uStack_68;
      puVar4[10] = 0;
      *(undefined8 *)(puVar4 + 8) = 0;
      *(undefined1 (*) [16])(puVar4 + 4) = auVar2;
      auStack_60 = ZEXT816(0);
      puVar4[0xc] = 0;
      puVar4[0xb] = 0;
      puVar4[0xd] = 0;
      auStack_50 = ZEXT816(0);
      *(undefined8 *)(puVar4 + 0xe) = 0;
      puVar4[0x11] = 0;
      puVar4[0x10] = 0;
      uStack_40 = 0;
      puVar4 = puVar4 + 0x12;
    }
    *(int *)(param2 + 0x20) = ((int)puVar4 - *(int *)(param2 + 0x1c)) / 0x48;
    unnamed_function_790(&uStack_70);
    unnamed_function_790(&uStack_38);
  }
  else if (cVar1 == '\x04') {
    *param2 = 3;
    piVar13 = (int *)(param2 + 0x1c);
    if (*(int *)((int)param1 + 0x1c) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)(*(int *)((int)param1 + 0x1c) + 4);
    }
    uVar7 = *(uint *)(param2 + 0x20);
    if (uVar7 < uVar6) {
      uVar8 = *(uint *)(param2 + 0x24);
      if (uVar8 < uVar6) {
        if (0x38e38e3 < uVar6) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar15 = uVar8 << 1;
        if (uVar8 << 1 <= uVar6) {
          uVar15 = uVar6;
        }
        uVar11 = 0x38e38e3;
        if (uVar8 < 0x1c71c71) {
          uVar11 = uVar15;
        }
        if (0x38e38e3 < uVar11) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iStack_80 = export::_Znwm(uVar11 * 0x48);
        puStack_7c = (undefined8 *)(iStack_80 + uVar7 * 0x48);
        iStack_78 = uVar6 - uVar7;
        puVar9 = puStack_7c;
        do {
          *(undefined4 *)(puVar9 + 1) = 0;
          *puVar9 = 0;
          puVar9[2] = 0;
          *(undefined1 (*) [16])(puVar9 + 3) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar9 + 5) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar9 + 7) = ZEXT816(0);
          puVar9 = puVar9 + 9;
        } while (puVar9 != puStack_7c + iStack_78 * 9);
        uStack_74 = uVar11;
        unnamed_function_2134(&iStack_80,piVar13,param2 + 0x20,param2 + 0x24);
        puVar9 = puStack_7c;
        if (iStack_78 != 0) {
          iVar17 = iStack_78 * 0x48;
          do {
            unnamed_function_790((int)puVar9 + iVar17 + -0x38);
            if (*(char *)((int)puVar9 + iVar17 + -0x3d) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)puVar9 + iVar17 + -0x48));
            }
            iVar17 = iVar17 + -0x48;
          } while (iVar17 != 0);
        }
        iStack_78 = ((int)puVar9 - (int)puStack_7c) / 0x48;
        if (iStack_80 != 0) {
          unnamed_function_14769(iStack_80);
        }
      }
      else {
        puVar9 = (undefined8 *)(*piVar13 + uVar7 * 0x48);
        puVar10 = puVar9 + (uVar6 - uVar7) * 9;
        do {
          *(undefined4 *)(puVar9 + 1) = 0;
          *puVar9 = 0;
          puVar9[2] = 0;
          *(undefined1 (*) [16])(puVar9 + 3) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar9 + 5) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar9 + 7) = ZEXT816(0);
          puVar9 = puVar9 + 9;
        } while (puVar9 != puVar10);
        *(int *)(param2 + 0x20) = ((int)puVar10 - *piVar13) / 0x48;
      }
    }
    else if (uVar6 < uVar7) {
      iVar17 = uVar6 * 0x48 + uVar7 * -0x48;
      iVar18 = *piVar13;
      puVar4 = (undefined4 *)(uVar7 * 0x48 + iVar18);
      do {
        unnamed_function_790(puVar4 + -0xe);
        if (*(char *)((int)puVar4 + -0x3d) < '\0') {
          unnamed_function_14769(puVar4[-0x12]);
        }
        iVar17 = iVar17 + 0x48;
        puVar4 = puVar4 + -0x12;
      } while (iVar17 != 0);
      *(int *)(param2 + 0x20) = (int)((uVar6 * 0x48 + iVar18) - *piVar13) / 0x48;
    }
    piVar12 = *(int **)((int)param1 + 0x1c);
    if (piVar12 != (int *)0x0) {
      uVar6 = 0xffffffff;
      iVar17 = 0;
      do {
        uVar6 = uVar6 + 1;
        if ((uint)piVar12[1] <= uVar6) {
          return;
        }
        piVar16 = *(int **)(*piVar12 + iVar14);
        iVar18 = (int)*(char *)((int)piVar16 + 0xb);
        piVar12 = (int *)*piVar16;
        if (-1 < iVar18) {
          piVar12 = piVar16;
        }
        param3 = piVar16[1];
        if (-1 < iVar18) {
          param3 = iVar18;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKcm
                  (*piVar13 + iVar17,piVar12,param3);
        unnamed_function_2169
                  ((undefined8 *)(**(int **)((int)param1 + 0x1c) + iVar14 + 8),
                   (undefined1 *)(*piVar13 + iVar17 + 0x10));
        iVar17 = iVar17 + 0x48;
        iVar14 = iVar14 + 0x30;
        piVar12 = *(int **)((int)param1 + 0x1c);
      } while (piVar12 != (int *)0x0);
    }
  }
  else if (cVar1 == '\x05') {
    *param2 = 4;
    if (*(int *)(param1 + 4) == 0) {
      param2_00 = 0;
    }
    else {
      param2_00 = *(undefined4 *)(*(int *)(param1 + 4) + 4);
    }
    unnamed_function_2132(param2 + 0x28,param2_00);
    piVar13 = *(int **)(param1 + 4);
    if (piVar13 != (int *)0x0) {
      uVar6 = 0xffffffff;
      do {
        uVar6 = uVar6 + 1;
        if ((uint)piVar13[1] <= uVar6) {
          return;
        }
        unnamed_function_2169
                  ((undefined8 *)(*piVar13 + iVar17),
                   (undefined1 *)(*(int *)(param2 + 0x28) + iVar14));
        iVar14 = iVar14 + 0x38;
        iVar17 = iVar17 + 0x28;
        piVar13 = *(int **)(param1 + 4);
      } while (piVar13 != (int *)0x0);
    }
  }
  else if (cVar1 == '\x06') {
    *param2 = 5;
    puVar4 = *(undefined4 **)(param1 + 3);
    if (puVar4 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)export::_Znwm(0xc);
      *puVar5 = *puVar4;
      iVar17 = puVar4[1];
      puVar5[1] = iVar17;
      if (iVar17 != 0) {
        *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
      }
      puVar5[2] = puVar4[2];
    }
    iVar17 = *(int *)(param2 + 0x34);
    if (iVar17 != 0) {
      piVar13 = *(int **)(iVar17 + 4);
      if ((piVar13 != (int *)0x0) && (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      unnamed_function_14769(iVar17);
    }
    *(undefined4 **)(param2 + 0x34) = puVar5;
  }
  else if (cVar1 == '\a') {
    *param2 = 8;
    puVar4 = *(undefined4 **)(param1 + 3);
    if (puVar4 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)export::_Znwm(0xc);
      *puVar5 = *puVar4;
      iVar17 = puVar4[1];
      puVar5[1] = iVar17;
      if (iVar17 != 0) {
        *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
      }
      puVar5[2] = puVar4[2];
    }
    iVar17 = *(int *)(param2 + 0x34);
    if (iVar17 != 0) {
      piVar13 = *(int **)(iVar17 + 4);
      if ((piVar13 != (int *)0x0) && (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      unnamed_function_14769(iVar17);
    }
    *(undefined4 **)(param2 + 0x34) = puVar5;
  }
  else if (cVar1 == '\b') {
    *param2 = 9;
    puVar4 = *(undefined4 **)(param1 + 3);
    if (puVar4 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)export::_Znwm(0xc);
      *puVar5 = *puVar4;
      iVar17 = puVar4[1];
      puVar5[1] = iVar17;
      if (iVar17 != 0) {
        *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
      }
      puVar5[2] = puVar4[2];
    }
    iVar17 = *(int *)(param2 + 0x34);
    if (iVar17 != 0) {
      piVar13 = *(int **)(iVar17 + 4);
      if ((piVar13 != (int *)0x0) && (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      unnamed_function_14769(iVar17);
    }
    *(undefined4 **)(param2 + 0x34) = puVar5;
  }
  else if (cVar1 == '\t') {
    *param2 = 10;
    puVar4 = *(undefined4 **)(param1 + 3);
    if (puVar4 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)export::_Znwm(0xc);
      *puVar5 = *puVar4;
      iVar17 = puVar4[1];
      puVar5[1] = iVar17;
      if (iVar17 != 0) {
        *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
      }
      puVar5[2] = puVar4[2];
    }
    iVar17 = *(int *)(param2 + 0x34);
    if (iVar17 != 0) {
      piVar13 = *(int **)(iVar17 + 4);
      if ((piVar13 != (int *)0x0) && (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      unnamed_function_14769(iVar17);
    }
    *(undefined4 **)(param2 + 0x34) = puVar5;
  }
  else if (cVar1 == '\n') {
    *param2 = 0xb;
    puVar4 = *(undefined4 **)(param1 + 3);
    if (puVar4 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)export::_Znwm(0xc);
      *puVar5 = *puVar4;
      iVar17 = puVar4[1];
      puVar5[1] = iVar17;
      if (iVar17 != 0) {
        *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
      }
      puVar5[2] = puVar4[2];
    }
    iVar17 = *(int *)(param2 + 0x34);
    if (iVar17 != 0) {
      piVar13 = *(int **)(iVar17 + 4);
      if ((piVar13 != (int *)0x0) && (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar14 = piVar13[2];
        if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      unnamed_function_14769(iVar17);
    }
    *(undefined4 **)(param2 + 0x34) = puVar5;
  }
  return;
}



/* F2170   WASM index 2170  Address 0x8024841a */

void unnamed_function_2170(char *param1,char *param2,int *param3)

{
  char cVar1;
  uint param2_00;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  char *param1_00;
  undefined8 *puVar6;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  cVar1 = *param1;
  *param2 = cVar1;
  if (cVar1 == '\x01') {
    iVar5 = *param3;
    iVar2 = iVar5;
    if (param3[1] != 0) {
      iVar2 = param3[1] * 0xc;
      do {
        if (*(char *)(iVar2 + iVar5 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar5 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = *param3;
    }
    param3[1] = (iVar5 - iVar2) / 0xc;
    param1_00 = param1 + 8;
    iVar2 = unnamed_function_7011(param1_00);
    if (iVar2 != 0) {
      param2_00 = 0;
      do {
        pcVar3 = (char *)unnamed_function_7012(param1_00,param2_00);
        cVar1 = *pcVar3;
        pcVar3 = (char *)unnamed_function_7012(param1_00,param2_00);
        if (cVar1 == '\x03') {
          puVar6 = (undefined8 *)0x1c0b90;
          if (*pcVar3 == '\x03') {
            puVar6 = *(undefined8 **)(pcVar3 + 0x10);
          }
          if (*(char *)((int)puVar6 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_20,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
          }
          else {
            iStack_18 = *(int *)(puVar6 + 1);
            uStack_20 = *puVar6;
          }
        }
        else {
          unnamed_function_3920(&uStack_20,pcVar3);
        }
        puStack_14 = (undefined8 *)(*param3 + param3[1] * 0xc);
        ppuStack_10 = &puStack_14;
        puStack_c = &uStack_20;
        piStack_8 = param3;
        if (param3[1] == param3[2]) {
          unnamed_function_174(&ppuStack_10);
        }
        else {
          if (iStack_18 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puStack_14,(undefined4)uStack_20,uStack_20._4_4_);
          }
          else {
            *(int *)(puStack_14 + 1) = iStack_18;
            *puStack_14 = uStack_20;
          }
          puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
        }
        param3[1] = ((int)puStack_14 - *param3) / 0xc;
        if (iStack_18 < 0) {
          unnamed_function_14769((undefined4)uStack_20);
        }
        uVar4 = unnamed_function_7011(param1_00);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar4);
    }
    unnamed_function_642
              (param3 + 3,*(int *)(param1 + 0x30),
               *(int *)(param1 + 0x30) + *(int *)(param1 + 0x34) * 4,*(int *)(param1 + 0x34));
    memory_copy(0,0,0x80,param1 + 0x40,param3 + 6);
  }
  return;
}



/* F2171   WASM index 2171  Address 0x8024861d */

undefined8 * unnamed_function_2171(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 *param1_00;
  undefined8 *param1_01;
  undefined8 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  iVar3 = param1[1];
  uVar4 = iVar3 + 1;
  if (0x2e8ba2e < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar8 = param1[2] << 1;
  if (uVar8 <= uVar4) {
    uVar8 = uVar4;
  }
  uVar4 = 0x2e8ba2e;
  if ((uint)param1[2] < 0x1745d17) {
    uVar4 = uVar8;
  }
  if (uVar4 == 0) {
    iVar5 = 0;
  }
  else {
    if (0x2e8ba2e < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = export::_Znwm(uVar4 * 0x58);
  }
  param1_00 = (undefined8 *)(iVar5 + iVar3 * 0x58);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param2 + 1);
    *param1_00 = *param2;
  }
  *(undefined4 *)((int)param1_00 + 0x44) = *(undefined4 *)((int)param2 + 0x44);
  *(undefined8 *)((int)param1_00 + 0x3c) = *(undefined8 *)((int)param2 + 0x3c);
  *(undefined1 (*) [16])((int)param1_00 + 0x2c) = *(undefined1 (*) [16])((int)param2 + 0x2c);
  *(undefined1 (*) [16])((int)param1_00 + 0x1c) = *(undefined1 (*) [16])((int)param2 + 0x1c);
  *(undefined1 (*) [16])((int)param1_00 + 0xc) = *(undefined1 (*) [16])((int)param2 + 0xc);
  if (*(char *)((int)param2 + 0x53) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 9,*(undefined4 *)(param2 + 9),*(undefined4 *)((int)param2 + 0x4c));
  }
  else {
    *(undefined4 *)(param1_00 + 10) = *(undefined4 *)(param2 + 10);
    param1_00[9] = param2[9];
  }
  param1_01 = (undefined8 *)*param1;
  iVar3 = param1[1];
  puVar6 = param1_00 + iVar3 * -0xb;
  if (iVar3 != 0) {
    uVar8 = iVar3 * 0x58 - 0x58;
    puVar1 = param1_01;
    puVar2 = puVar6;
    if ((uVar8 / 0x58 & 1) == 0) {
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(param1_01 + 1);
      *puVar6 = *param1_01;
      *(undefined4 *)(param1_01 + 1) = 0;
      *param1_01 = 0;
      *(undefined1 (*) [16])((int)puVar6 + 0x2c) = *(undefined1 (*) [16])((int)param1_01 + 0x2c);
      *(undefined1 (*) [16])((int)puVar6 + 0x1c) = *(undefined1 (*) [16])((int)param1_01 + 0x1c);
      *(undefined1 (*) [16])((int)puVar6 + 0xc) = *(undefined1 (*) [16])((int)param1_01 + 0xc);
      *(undefined4 *)((int)puVar6 + 0x44) = *(undefined4 *)((int)param1_01 + 0x44);
      *(undefined8 *)((int)puVar6 + 0x3c) = *(undefined8 *)((int)param1_01 + 0x3c);
      *(undefined4 *)(puVar6 + 10) = *(undefined4 *)(param1_01 + 10);
      puVar6[9] = param1_01[9];
      param1_01[9] = 0;
      *(undefined4 *)(param1_01 + 10) = 0;
      puVar1 = param1_01 + 0xb;
      puVar2 = puVar6 + 0xb;
    }
    if (0x57 < uVar8) {
      do {
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
        *puVar2 = *puVar1;
        *(undefined4 *)(puVar1 + 1) = 0;
        *puVar1 = 0;
        *(undefined4 *)((int)puVar2 + 0x44) = *(undefined4 *)((int)puVar1 + 0x44);
        *(undefined8 *)((int)puVar2 + 0x3c) = *(undefined8 *)((int)puVar1 + 0x3c);
        *(undefined1 (*) [16])((int)puVar2 + 0x2c) = *(undefined1 (*) [16])((int)puVar1 + 0x2c);
        *(undefined1 (*) [16])((int)puVar2 + 0x1c) = *(undefined1 (*) [16])((int)puVar1 + 0x1c);
        *(undefined1 (*) [16])((int)puVar2 + 0xc) = *(undefined1 (*) [16])((int)puVar1 + 0xc);
        *(undefined4 *)(puVar2 + 10) = *(undefined4 *)(puVar1 + 10);
        puVar2[9] = puVar1[9];
        puVar1[9] = 0;
        *(undefined4 *)(puVar1 + 10) = 0;
        *(undefined4 *)(puVar2 + 0xc) = *(undefined4 *)(puVar1 + 0xc);
        puVar2[0xb] = puVar1[0xb];
        puVar1[0xb] = 0;
        *(undefined4 *)(puVar1 + 0xc) = 0;
        *(undefined4 *)((int)puVar2 + 0x9c) = *(undefined4 *)((int)puVar1 + 0x9c);
        *(undefined8 *)((int)puVar2 + 0x94) = *(undefined8 *)((int)puVar1 + 0x94);
        *(undefined1 (*) [16])((int)puVar2 + 0x84) = *(undefined1 (*) [16])((int)puVar1 + 0x84);
        *(undefined1 (*) [16])((int)puVar2 + 0x74) = *(undefined1 (*) [16])((int)puVar1 + 0x74);
        *(undefined1 (*) [16])((int)puVar2 + 100) = *(undefined1 (*) [16])((int)puVar1 + 100);
        puVar2[0x14] = puVar1[0x14];
        *(undefined4 *)(puVar2 + 0x15) = *(undefined4 *)(puVar1 + 0x15);
        *(undefined4 *)(puVar1 + 0x15) = 0;
        puVar1[0x14] = 0;
        puVar2 = puVar2 + 0x16;
        puVar1 = puVar1 + 0x16;
      } while (puVar1 != param1_01 + iVar3 * 0xb);
    }
    iVar5 = 0;
    do {
      puVar7 = (undefined4 *)(iVar5 + (int)param1_01);
      if (*(char *)((int)puVar7 + 0x53) < '\0') {
        unnamed_function_14769(puVar7[0x12]);
      }
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        unnamed_function_14769(*puVar7);
      }
      iVar5 = iVar5 + 0x58;
    } while (iVar3 * 0x58 != iVar5);
    param1_01 = (undefined8 *)*param1;
  }
  *param1 = (int)puVar6;
  param1[2] = uVar4;
  param1[1] = (iVar3 * 0x58 + 0x58) / 0x58;
  if (param1_01 != (undefined8 *)0x0) {
    unnamed_function_14769(param1_01);
  }
  return param1_00 + 0xb;
}



/* F2172   WASM index 2172  Address 0x80248a3c */

undefined8 * unnamed_function_2172(int *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  uint uVar14;
  
  iVar10 = 0;
  iVar3 = param1[1];
  uVar4 = iVar3 + 1;
  if (0x6666666 < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar14 = param1[2] << 1;
  if (uVar14 <= uVar4) {
    uVar14 = uVar4;
  }
  uVar4 = 0x6666666;
  if ((uint)param1[2] < 0x3333333) {
    uVar4 = uVar14;
  }
  if (uVar4 != 0) {
    if (0x6666666 < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar10 = export::_Znwm(uVar4 * 0x28);
  }
  auVar12 = *(undefined1 (*) [16])(param2 + 1);
  *(undefined1 (*) [16])(param2 + 1) = ZEXT816(0);
  auVar13 = *(undefined1 (*) [16])(param2 + 3);
  *(undefined1 (*) [16])(param2 + 3) = ZEXT816(0);
  *(undefined4 *)((int)param2 + 4) = 0;
  puVar5 = (undefined8 *)(iVar10 + iVar3 * 0x28);
  *puVar5 = *param2;
  *(undefined1 (*) [16])(puVar5 + 1) = auVar12;
  *(undefined1 (*) [16])(puVar5 + 3) = auVar13;
  puVar6 = (undefined4 *)*param1;
  puVar7 = puVar6 + param1[1] * 10;
  puVar8 = puVar5 + param1[1] * -5;
  puVar1 = puVar6;
  puVar2 = puVar8;
  if (puVar6 != puVar7) {
    do {
      uVar11 = *(undefined8 *)(puVar1 + 1);
      *(undefined8 *)(puVar1 + 1) = 0;
      *(undefined8 *)((int)puVar2 + 4) = uVar11;
      uVar9 = puVar1[3];
      puVar1[3] = 0;
      *(undefined4 *)puVar2 = *puVar1;
      *(undefined4 *)((int)puVar2 + 0xc) = uVar9;
      uVar11 = *(undefined8 *)(puVar1 + 4);
      *(undefined8 *)(puVar1 + 4) = 0;
      puVar2[2] = uVar11;
      uVar9 = puVar1[6];
      puVar1[6] = 0;
      *(undefined4 *)(puVar2 + 3) = uVar9;
      uVar11 = *(undefined8 *)(puVar1 + 7);
      *(undefined8 *)(puVar1 + 7) = 0;
      *(undefined8 *)((int)puVar2 + 0x1c) = uVar11;
      uVar9 = puVar1[9];
      puVar1[9] = 0;
      *(undefined4 *)((int)puVar2 + 0x24) = uVar9;
      puVar2 = puVar2 + 5;
      puVar1 = puVar1 + 10;
    } while (puVar1 != puVar7);
    do {
      if (puVar6[7] != 0) {
        puVar6[8] = 0;
        unnamed_function_14769(puVar6[7]);
      }
      if (puVar6[4] != 0) {
        puVar6[5] = 0;
        unnamed_function_14769(puVar6[4]);
      }
      if (puVar6[1] != 0) {
        puVar6[2] = 0;
        unnamed_function_14769(puVar6[1]);
      }
      puVar6 = puVar6 + 10;
    } while (puVar6 != puVar7);
  }
  iVar10 = *param1;
  *param1 = (int)puVar8;
  param1[2] = uVar4;
  param1[1] = ((int)puVar5 + (0x28 - (int)puVar8)) / 0x28;
  if (iVar10 != 0) {
    unnamed_function_14769(iVar10);
  }
  return puVar5 + 5;
}



/* F2173   WASM index 2173  Address 0x80248d1b */

undefined8 * unnamed_function_2173(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 *param1_00;
  undefined8 *param1_01;
  undefined8 *puVar6;
  uint uVar7;
  
  iVar3 = param1[1];
  uVar4 = iVar3 + 1;
  if (0x6666666 < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar7 = param1[2] << 1;
  if (uVar7 <= uVar4) {
    uVar7 = uVar4;
  }
  uVar4 = 0x6666666;
  if ((uint)param1[2] < 0x3333333) {
    uVar4 = uVar7;
  }
  if (uVar4 == 0) {
    iVar5 = 0;
  }
  else {
    if (0x6666666 < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = export::_Znwm(uVar4 * 0x28);
  }
  param1_00 = (undefined8 *)(iVar5 + iVar3 * 0x28);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    iVar3 = param1[1];
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param2 + 1);
    *param1_00 = *param2;
  }
  param1_00[4] = param2[4];
  *(undefined1 (*) [16])(param1_00 + 2) = *(undefined1 (*) [16])(param2 + 2);
  param1_01 = (undefined8 *)*param1;
  puVar6 = param1_00 + iVar3 * -5;
  if (iVar3 != 0) {
    iVar5 = iVar3 * 0x28;
    puVar1 = param1_01;
    puVar2 = puVar6;
    if (((iVar5 - 0x28U) / 0x28 & 1) == 0) {
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(param1_01 + 1);
      *puVar6 = *param1_01;
      *param1_01 = 0;
      *(undefined4 *)(param1_01 + 1) = 0;
      puVar6[4] = param1_01[4];
      *(undefined1 (*) [16])(puVar6 + 2) = *(undefined1 (*) [16])(param1_01 + 2);
      puVar1 = param1_01 + 5;
      puVar2 = puVar6 + 5;
    }
    if (0x27 < iVar5 - 0x28U) {
      do {
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
        *puVar2 = *puVar1;
        *(undefined4 *)(puVar1 + 1) = 0;
        *puVar1 = 0;
        puVar2[4] = puVar1[4];
        *(undefined1 (*) [16])(puVar2 + 2) = *(undefined1 (*) [16])(puVar1 + 2);
        *(undefined4 *)(puVar2 + 6) = *(undefined4 *)(puVar1 + 6);
        puVar2[5] = puVar1[5];
        *(undefined4 *)(puVar1 + 6) = 0;
        puVar1[5] = 0;
        *(undefined1 (*) [16])(puVar2 + 7) = *(undefined1 (*) [16])(puVar1 + 7);
        puVar2[9] = puVar1[9];
        puVar2 = puVar2 + 10;
        puVar1 = puVar1 + 10;
      } while (puVar1 != param1_01 + iVar3 * 5);
    }
    do {
      if (*(char *)((int)param1_01 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param1_01);
      }
      param1_01 = param1_01 + 5;
      iVar5 = iVar5 + -0x28;
    } while (iVar5 != 0);
    param1_01 = (undefined8 *)*param1;
  }
  *param1 = (int)puVar6;
  param1[2] = uVar4;
  param1[1] = (iVar3 * 0x28 + 0x28) / 0x28;
  if (param1_01 != (undefined8 *)0x0) {
    unnamed_function_14769(param1_01);
  }
  return param1_00 + 5;
}



/* F2174   WASM index 2174  Address 0x80248f7c */

int unnamed_function_2174(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param1 + 0x100) != 0) {
    *(undefined4 *)(param1 + 0x104) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x100));
  }
  if (*(int *)(param1 + 0xf4) != 0) {
    *(undefined4 *)(param1 + 0xf8) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xf4));
  }
  if (*(int *)(param1 + 0xe4) != 0) {
    *(undefined4 *)(param1 + 0xe8) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xe4));
  }
  if (*(int *)(param1 + 0xd8) != 0) {
    *(undefined4 *)(param1 + 0xdc) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xd8));
  }
  if (*(int *)(param1 + 0xcc) != 0) {
    *(undefined4 *)(param1 + 0xd0) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xcc));
  }
  if (*(int *)(param1 + 0xc0) != 0) {
    *(undefined4 *)(param1 + 0xc4) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xc0));
  }
  iVar1 = *(int *)(param1 + 0xac);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0xb0) != 0) {
      iVar3 = *(int *)(param1 + 0xb0) * 0x28;
      do {
        if (*(char *)(iVar3 + iVar1 + -0x1d) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0x28));
        }
        iVar3 = iVar3 + -0x28;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0xac);
    }
    *(int *)(param1 + 0xb0) = (iVar1 - iVar3) / 0x28;
    unnamed_function_14769(iVar3);
  }
  if (*(char *)(param1 + 0xa7) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x9c));
  }
  if (*(char *)(param1 + 0x9b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x90));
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
  return param1;
}



/* F2175   WASM index 2175  Address 0x80249194 */

void unnamed_function_2175(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  *param1 = *param2;
  *param2 = ZEXT816(0);
  memory_copy(0,0,0x80,param2 + 1,param1 + 1);
  *(undefined4 *)(param1[9] + 8) = *(undefined4 *)(param2[9] + 8);
  *(undefined8 *)param1[9] = *(undefined8 *)param2[9];
  *(undefined8 *)param2[9] = 0;
  *(undefined4 *)(param2[9] + 8) = 0;
  *(undefined4 *)(param1[10] + 4) = *(undefined4 *)(param2[10] + 4);
  *(undefined8 *)(param1[9] + 0xc) = *(undefined8 *)(param2[9] + 0xc);
  *(undefined4 *)(param2[10] + 4) = 0;
  *(undefined8 *)(param2[9] + 0xc) = 0;
  uVar3 = *(undefined8 *)(param2[10] + 0xc);
  *(undefined8 *)(param2[10] + 0xc) = 0;
  *(undefined8 *)(param1[10] + 0xc) = uVar3;
  uVar1 = *(undefined4 *)(param2[0xb] + 4);
  *(undefined4 *)(param2[0xb] + 4) = 0;
  *(undefined4 *)(param1[10] + 8) = *(undefined4 *)(param2[10] + 8);
  *(undefined4 *)(param1[0xb] + 4) = uVar1;
  *(undefined4 *)(param1[0xb] + 0xb) = *(undefined4 *)(param2[0xb] + 0xb);
  *(undefined4 *)(param1[0xb] + 8) = *(undefined4 *)(param2[0xb] + 8);
  uVar1 = *(undefined4 *)(param2[0xc] + 4);
  *(undefined4 *)(param2[0xc] + 4) = 0;
  *(undefined4 *)(param1[0xc] + 4) = uVar1;
  uVar1 = *(undefined4 *)param2[0xc];
  *(undefined4 *)param2[0xc] = 0;
  uVar2 = *(undefined4 *)(param2[0xc] + 8);
  *(undefined4 *)(param2[0xc] + 8) = 0;
  *(undefined4 *)param1[0xc] = uVar1;
  *(undefined4 *)(param1[0xc] + 8) = uVar2;
  uVar3 = *(undefined8 *)(param2[0xc] + 0xc);
  *(undefined8 *)(param2[0xc] + 0xc) = 0;
  *(undefined8 *)(param1[0xc] + 0xc) = uVar3;
  uVar1 = *(undefined4 *)(param2[0xd] + 4);
  *(undefined4 *)(param2[0xd] + 4) = 0;
  *(undefined4 *)(param1[0xd] + 4) = uVar1;
  uVar3 = *(undefined8 *)(param2[0xd] + 8);
  *(undefined8 *)(param2[0xd] + 8) = 0;
  *(undefined8 *)(param1[0xd] + 8) = uVar3;
  uVar1 = *(undefined4 *)param2[0xe];
  *(undefined4 *)param2[0xe] = 0;
  *(undefined4 *)param1[0xe] = uVar1;
  uVar3 = *(undefined8 *)(param2[0xe] + 4);
  *(undefined8 *)(param2[0xe] + 4) = 0;
  *(undefined8 *)(param1[0xe] + 4) = uVar3;
  uVar1 = *(undefined4 *)(param2[0xe] + 0xc);
  *(undefined4 *)(param2[0xe] + 0xc) = 0;
  *(undefined4 *)(param1[0xe] + 0xc) = uVar1;
  uVar1 = *(undefined4 *)(param2[0xf] + 8);
  *(undefined4 *)(param2[0xf] + 8) = 0;
  *(undefined4 *)(param1[0xf] + 8) = uVar1;
  uVar1 = *(undefined4 *)(param2[0xf] + 4);
  *(undefined4 *)(param2[0xf] + 4) = 0;
  uVar2 = *(undefined4 *)(param2[0xf] + 0xc);
  *(undefined4 *)(param2[0xf] + 0xc) = 0;
  *(undefined4 *)(param1[0xf] + 4) = uVar1;
  param1[0xf][0] = param2[0xf][0];
  *(undefined4 *)(param1[0xf] + 0xc) = uVar2;
  uVar3 = *(undefined8 *)param2[0x10];
  *(undefined8 *)param2[0x10] = 0;
  *(undefined8 *)param1[0x10] = uVar3;
  uVar1 = *(undefined4 *)(param2[0x10] + 8);
  *(undefined4 *)(param2[0x10] + 8) = 0;
  *(undefined4 *)(param1[0x10] + 8) = uVar1;
  return;
}



/* F2176   WASM index 2176  Address 0x802493d1 */

void unnamed_function_2176(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iStack_4;
  
  if (*(int *)(param1 + 0x1b0) != 0) {
    unnamed_function_2177(param1 + 0x1b0,*(int *)(param1 + 0x1b0));
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1b0));
  }
  iStack_4 = param1 + 0x198;
  unnamed_function_2178(&iStack_4);
  if (*(int *)(param1 + 0x10c) != 0) {
    *(undefined4 *)(param1 + 0x110) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x10c));
  }
  iVar2 = *(int *)(param1 + 0x100);
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (*(int *)(param1 + 0x104) != 0) {
      iVar4 = *(int *)(param1 + 0x104) * 0xc;
      do {
        if (*(char *)(iVar4 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + iVar2 + -0xc));
        }
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 0x100);
    }
    *(int *)(param1 + 0x104) = (iVar2 - iVar4) / 0xc;
    unnamed_function_14769(iVar4);
  }
  if (*(int *)(param1 + 0x74) != 0) {
    *(undefined4 *)(param1 + 0x78) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x74));
  }
  iVar2 = *(int *)(param1 + 0x68);
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (*(int *)(param1 + 0x6c) != 0) {
      iVar4 = *(int *)(param1 + 0x6c) * 0xc;
      do {
        if (*(char *)(iVar4 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + iVar2 + -0xc));
        }
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 0x68);
    }
    *(int *)(param1 + 0x6c) = (iVar2 - iVar4) / 0xc;
    unnamed_function_14769(iVar4);
  }
  iVar2 = *(int *)(param1 + 0x54);
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (*(int *)(param1 + 0x58) != 0) {
      iVar4 = *(int *)(param1 + 0x58) << 3;
      do {
        piVar3 = *(int **)(iVar4 + iVar2 + -4);
        if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar1 = piVar3[2];
          if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar4 = iVar4 + -8;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 0x54);
    }
    *(int *)(param1 + 0x58) = iVar2 - iVar4 >> 3;
    unnamed_function_14769(iVar4);
  }
  iVar2 = *(int *)(param1 + 0x48);
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (*(int *)(param1 + 0x4c) != 0) {
      iVar4 = *(int *)(param1 + 0x4c) * 0x110 + iVar2;
      do {
        iVar4 = iVar4 + -0x110;
        iVar1 = unnamed_function_2174(iVar4);
      } while (iVar2 != iVar1);
      iVar4 = *(int *)(param1 + 0x48);
    }
    *(int *)(param1 + 0x4c) = (iVar2 - iVar4) / 0x110;
    unnamed_function_14769(iVar4);
  }
  piVar3 = *(int **)(param1 + 0x44);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x3c);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x34);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (*(char *)(param1 + 0x1b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  return;
}



/* F2177   WASM index 2177  Address 0x8024975e */

void unnamed_function_2177(int *param1,int param2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param1;
  iVar2 = iVar1 + param1[1] * 0x28;
  if (iVar2 != param2) {
    do {
      if (*(int *)(iVar2 + -0xc) != 0) {
        *(undefined4 *)(iVar2 + -8) = 0;
        unnamed_function_14769(*(int *)(iVar2 + -0xc));
      }
      if (*(int *)(iVar2 + -0x18) != 0) {
        *(undefined4 *)(iVar2 + -0x14) = 0;
        unnamed_function_14769(*(int *)(iVar2 + -0x18));
      }
      if (*(int *)(iVar2 + -0x24) != 0) {
        *(undefined4 *)(iVar2 + -0x20) = 0;
        unnamed_function_14769(*(int *)(iVar2 + -0x24));
      }
      iVar2 = iVar2 + -0x28;
    } while (iVar2 != param2);
    iVar1 = *param1;
  }
  param1[1] = (param2 - iVar1) / 0x28;
  return;
}



/* F2178   WASM index 2178  Address 0x8024980d */

void unnamed_function_2178(undefined4 *param1)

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
      iVar4 = piVar2[1] * 0x58;
      iVar1 = 0;
      do {
        iVar5 = iVar6 + iVar4;
        if (*(char *)(iVar5 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0x10));
        }
        if (*(char *)(iVar5 + -0x4d) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0x58));
        }
        iVar6 = iVar6 + -0x58;
        iVar1 = iVar1 + 0x58;
      } while (iVar4 != iVar1);
      iVar6 = *(int *)*param1;
      iVar1 = *piVar2;
    }
    piVar2[1] = (iVar3 - iVar1) / 0x58;
    unnamed_function_14769(iVar6);
  }
  return;
}



/* F2179   WASM index 2179  Address 0x802498d5 */

void unnamed_function_2179(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x14);
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  return;
}



/* F2180   WASM index 2180  Address 0x8024990c */

undefined4 * unnamed_function_2180(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x17a9a4;
  piVar1 = (int *)param1[0x23];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F2181   WASM index 2181  Address 0x80249973 */

void unnamed_function_2181(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x17a9a4;
  piVar1 = (int *)param1[0x23];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_14769(param1);
  return;
}



/* F2182   WASM index 2182  Address 0x802499dd */

void unnamed_function_2182(int param1)

{
  if (*(int *)(param1 + 0x18) != 0) {
    *(undefined4 *)(param1 + 0x1c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x18));
  }
  return;
}



/* F2183   WASM index 2183  Address 0x802499fe */

undefined4 * unnamed_function_2183(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x17a9ec;
  piVar1 = (int *)param1[2];
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  return param1;
}



/* F2184   WASM index 2184  Address 0x80249a41 */

void unnamed_function_2184(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x17a9ec;
  piVar1 = (int *)param1[2];
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  unnamed_function_14769(param1);
  return;
}



/* F2185   WASM index 2185  Address 0x80249a87 */

undefined4 unnamed_function_2185(int param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0;
  if ((*(int *)(param1 + 8) != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param1 + 8)),
     piVar1 != (int *)0x0)) {
    if (*(int *)(param1 + 4) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = unnamed_function_739(*(int *)(param1 + 4),param2);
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
  return uVar2;
}



/* F2186   WASM index 2186  Address 0x80249b04 */

void unnamed_function_2186(undefined8 *param1,int param2)

{
  int *piVar1;
  int iVar2;
  
  if ((*(int *)(param2 + 8) != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param2 + 8)),
     piVar1 != (int *)0x0)) {
    if (*(int *)(param2 + 4) == 0) {
      *(undefined4 *)(param1 + 1) = 0;
      *param1 = 0;
    }
    else {
      unnamed_function_742(param1,*(int *)(param2 + 4));
    }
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
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  return;
}



/* F2187   WASM index 2187  Address 0x80249b9c */

void unnamed_function_2187(int param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  
  if ((*(int *)(param1 + 8) != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param1 + 8)),
     piVar1 != (int *)0x0)) {
    if (*(int *)(param1 + 4) != 0) {
      unnamed_function_732(*(int *)(param1 + 4),param2,param3);
    }
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F2188   WASM index 2188  Address 0x80249c13 */

void unnamed_function_2188(int param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  
  if ((*(int *)(param1 + 8) != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param1 + 8)),
     piVar1 != (int *)0x0)) {
    if (*(int *)(param1 + 4) != 0) {
      unnamed_function_752(*(int *)(param1 + 4),param2,param3);
    }
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F2189   WASM index 2189  Address 0x80249c8a */

void unnamed_function_2189(int *param1,undefined4 param2,undefined4 param3)

{
  (**(code **)((ulonglong)*(uint *)(*param1 + 0x14) * 4))(param1,param2,param3);
  return;
}



/* F2190   WASM index 2190  Address 0x80249c9f */

uint unnamed_function_2190(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = 0;
  if ((*(int *)(param1 + 8) != 0) &&
     (piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param1 + 8)),
     piVar2 != (int *)0x0)) {
    if (*(int *)(param1 + 4) == 0) {
      uVar1 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)(param1 + 4) + 0x2c);
      if (iVar3 == 0) {
        uVar1 = 0;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0x28);
        if (iVar3 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = (uint)(**(double **)(iVar3 + 0xc) <= *(double *)(iVar3 + 0x18));
        }
      }
    }
    iVar3 = piVar2[1];
    piVar2[1] = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return uVar1;
}



/* F2191   WASM index 2191  Address 0x80249d3d */

void unnamed_function_2191(undefined4 param1)

{
  int *param1_00;
  int *param1_01;
  int iVar1;
  int iVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e2364;
  iVar2 = iRam001e235c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    param1_01 = (int *)param1_00[8];
    iRam001e235c = iVar2;
    while (param1_01 != (int *)0x0) {
      iVar2 = *param1_01;
      if (*(char *)((int)param1_01 + 0x13) < '\0') {
        unnamed_function_14769(param1_01[2]);
      }
      unnamed_function_14769(param1_01);
      param1_01 = (int *)iVar2;
    }
    iVar2 = param1_00[6];
    param1_00[6] = 0;
    if (iVar2 != 0) {
      unnamed_function_14769(iVar2);
    }
    iVar2 = param1_00[3];
    if (iVar2 != 0) {
      iVar3 = iVar2;
      if (param1_00[4] != 0) {
        iVar3 = param1_00[4] * 0xc;
        do {
          if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
          }
          iVar3 = iVar3 + -0xc;
        } while (iVar3 != 0);
        iVar3 = param1_00[3];
      }
      param1_00[4] = (iVar2 - iVar3) / 0xc;
      unnamed_function_14769(iVar3);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar2 = iRam001e235c;
  }
  iRam001e235c = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F2192   WASM index 2192  Address 0x80249e4d */

void unnamed_function_2192(undefined4 param1)

{
  if (iRam001e2374 != 0) {
    uRam001e2378 = 0;
    unnamed_function_14769(iRam001e2374);
  }
  return;
}



/* F2193_ed824d2a   WASM index 2193  Address 0x80249e75 */

undefined4 export::_ed824d2a(void)

{
  return uRam001e2378;
}



/* F2194_2da3df06   WASM index 2194  Address 0x80249e80 */

undefined4
export::_2da3df06(undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4,
                 undefined4 param5)

{
  unnamed_function_377(0x1e2374,param5);
  unnamed_function_1598(param1,param2,param3,param4,uRam001e2374,param5);
  return uRam001e2374;
}



/* F2195_26747dcf   WASM index 2195  Address 0x80249eaa */

undefined4 export::_26747dcf(undefined4 param1,undefined4 param2)

{
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  unnamed_function_1599(&uStack_c,param1,param2);
  uRam001e2388 = uStack_4;
  uRam001e2380 = uStack_c;
  return 0x1e2380;
}



/* F2196_f7215021   WASM index 2196  Address 0x80249eea */

uint export::_f7215021(undefined4 param1)

{
  undefined1 auStack_14 [3];
  undefined1 uStack_11;
  undefined1 auStack_c [12];
  
  unnamed_function_1599(auStack_c,param1,0x20);
  unnamed_function_1598(param1,auStack_c,0,0,auStack_14,8);
  return (uint)CONCAT11(auStack_14[0],uStack_11);
}



/* F2197_f58faf8c   WASM index 2197  Address 0x80249f31 */

undefined4 export::_f58faf8c(undefined4 param1,undefined4 param2)

{
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  unnamed_function_1598(param1,param2,0,0,auStack_20,0x20);
  auRam001e2390 = auStack_10;
  auRam001e2380 = auStack_20;
  return 0x1e2380;
}



/* F2198_1b66db34   WASM index 2198  Address 0x80249f79 */

char * export::_1b66db34(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 ***param3_00;
  char *pcVar1;
  char cStack_35;
  char acStack_34 [4];
  undefined4 **ppuStack_30;
  int iStack_2c;
  char cStack_25;
  char acStack_24 [4];
  int iStack_20;
  int iStack_1c;
  char *pcStack_14;
  char **ppcStack_10;
  char *pcStack_c;
  undefined4 uStack_8;
  
  unnamed_function_1600(acStack_34,param1,param2,param3);
  pcStack_14 = pcRam001e2374;
  iRam001e2378 = 0;
  cStack_35 = acStack_34[0];
  uStack_8 = 0x1e2374;
  pcStack_c = &cStack_35;
  ppcStack_10 = &pcStack_14;
  if (iRam001e237c == 0) {
    unnamed_function_637(&ppcStack_10);
  }
  else {
    *pcRam001e2374 = acStack_34[0];
    pcStack_14 = pcStack_14 + 1;
  }
  iRam001e2378 = (int)pcStack_14 - (int)pcRam001e2374;
  uStack_8 = 0x1e2374;
  pcStack_c = acStack_24;
  ppcStack_10 = &pcStack_14;
  if (iRam001e2378 == iRam001e237c) {
    unnamed_function_637(&ppcStack_10);
    pcVar1 = pcStack_14;
  }
  else {
    *pcStack_14 = acStack_24[0];
    pcVar1 = pcStack_14 + 1;
  }
  iRam001e2378 = (int)pcVar1 - (int)pcRam001e2374;
  if (acStack_34[0] == '\x01') {
    unnamed_function_1591(0x1e2374,pcVar1,iStack_20,iStack_20 + iStack_1c,iStack_1c);
  }
  else {
    param3_00 = (undefined4 ***)ppuStack_30;
    if (-1 < cStack_25) {
      iStack_2c = (int)cStack_25;
      param3_00 = &ppuStack_30;
    }
    unnamed_function_2199(0x1e2374,pcVar1,param3_00,(int)param3_00 + iStack_2c,iStack_2c);
  }
  pcVar1 = pcRam001e2374;
  if (iStack_20 != 0) {
    iStack_1c = 0;
    unnamed_function_14769(iStack_20);
  }
  if (cStack_25 < '\0') {
    unnamed_function_14769(ppuStack_30);
  }
  return pcVar1;
}



/* F2199   WASM index 2199  Address 0x8024a12b */

void unnamed_function_2199
               (int *param1,undefined1 (*param2) [16],undefined1 (*param3) [16],
               undefined1 (*param4) [16],uint param5)

{
  undefined1 *puVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  uint uVar7;
  int iVar8;
  int iVar9;
  int param1_00;
  int iVar10;
  undefined1 (*pauVar11) [16];
  uint uVar12;
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  uint uVar15;
  
  if ((int)param5 < 1) {
    return;
  }
  param1_00 = *param1;
  iVar3 = (int)param2 - param1_00;
  uVar4 = param1[2];
  iVar10 = param1[1];
  if ((int)(uVar4 - iVar10) < (int)param5) {
    uVar7 = param5 + iVar10;
    if (-1 < (int)uVar7) {
      uVar12 = uVar4 << 1;
      if (uVar4 << 1 <= uVar7) {
        uVar12 = uVar7;
      }
      uVar15 = 0x7fffffff;
      if (uVar4 < 0x3fffffff) {
        uVar15 = uVar12;
      }
      if (uVar15 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = export::_Znwm(uVar15);
      }
      iVar8 = iVar8 + iVar3;
      if (param5 != 0) {
        memory_copy(0,0,param5,param3,iVar8);
      }
      iVar9 = (param1_00 + iVar10) - (int)param2;
      if (iVar9 != 0) {
        memory_copy(0,0,iVar9,param2,param5 + iVar8);
      }
      param1[1] = iVar10 - iVar9;
      iVar8 = iVar8 - (iVar10 - iVar9);
      if (iVar3 != 0) {
        memory_copy(0,0,iVar3,param1_00,iVar8);
      }
      param1[2] = uVar15;
      param1[1] = uVar7;
      *param1 = iVar8;
      if (param1_00 != 0) {
        unnamed_function_14769(param1_00);
      }
      return;
    }
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  pauVar5 = (undefined1 (*) [16])(param1_00 + iVar10);
  uVar4 = (int)pauVar5 - (int)param2;
  if ((int)uVar4 < (int)param5) {
    pauVar11 = (undefined1 (*) [16])((int)param3 + uVar4);
    pauVar2 = pauVar5;
    iVar8 = param1_00;
    if (param4 != pauVar11) {
      uVar7 = (int)param4 + ((int)param2 - (int)(*param3 + param1_00 + iVar10));
      if ((uVar7 < 0x10) || (0xfffffff0 < (uint)((int)param3 - (int)param2))) {
code_r0x8024a4dc:
        pauVar6 = pauVar11;
        for (uVar7 = (int)param4 - (int)pauVar11 & 7; uVar7 != 0; uVar7 = uVar7 - 1) {
          (*pauVar2)[0] = (*pauVar6)[0];
          pauVar2 = (undefined1 (*) [16])(*pauVar2 + 1);
          pauVar6 = (undefined1 (*) [16])(*pauVar6 + 1);
        }
        if ((uint)((int)pauVar11 - (int)param4) < 0xfffffff9) {
          do {
            (*pauVar2)[0] = (*pauVar6)[0];
            (*pauVar2)[1] = (*pauVar6)[1];
            (*pauVar2)[2] = (*pauVar6)[2];
            (*pauVar2)[3] = (*pauVar6)[3];
            (*pauVar2)[4] = (*pauVar6)[4];
            (*pauVar2)[5] = (*pauVar6)[5];
            (*pauVar2)[6] = (*pauVar6)[6];
            (*pauVar2)[7] = (*pauVar6)[7];
            pauVar2 = (undefined1 (*) [16])(*pauVar2 + 8);
            pauVar6 = (undefined1 (*) [16])(*pauVar6 + 8);
          } while (pauVar6 != param4);
        }
      }
      else {
        uVar15 = uVar7 & 0xfffffff0;
        pauVar2 = (undefined1 (*) [16])(*pauVar5 + uVar15);
        puVar1 = *pauVar11;
        pauVar6 = pauVar5;
        uVar12 = uVar15;
        do {
          *pauVar6 = *pauVar11;
          pauVar11 = pauVar11 + 1;
          pauVar6 = pauVar6 + 1;
          uVar12 = uVar12 - 0x10;
        } while (uVar12 != 0);
        pauVar11 = (undefined1 (*) [16])(puVar1 + uVar15);
        if (uVar15 != uVar7) goto code_r0x8024a4dc;
      }
      iVar8 = *param1;
    }
    iVar9 = (int)pauVar2 - iVar8;
    param1[1] = iVar9;
    if ((int)uVar4 < 1) {
      return;
    }
    pauVar11 = (undefined1 (*) [16])(iVar9 + iVar8);
    iVar8 = (int)pauVar2 - (int)(*param2 + param5);
    if (iVar10 <= iVar8 + iVar3) goto code_r0x8024a6a9;
    pauVar13 = (undefined1 (*) [16])((int)param2 + iVar8);
    pauVar6 = (undefined1 (*) [16])((int)pauVar2 + (1 - param5));
    if (pauVar6 <= pauVar5) {
      pauVar6 = pauVar5;
    }
    uVar7 = (int)pauVar6 + (param5 - (int)pauVar2);
    pauVar2 = pauVar11;
    if ((uVar7 < 0x10) || (0xfffffff0 < -param5)) {
code_r0x8024a67e:
      do {
        (*pauVar2)[0] = (*pauVar13)[0];
        pauVar2 = (undefined1 (*) [16])(*pauVar2 + 1);
        pauVar13 = (undefined1 (*) [16])(*pauVar13 + 1);
      } while (pauVar13 < pauVar5);
    }
    else {
      pauVar14 = (undefined1 (*) [16])(param1_00 + iVar8 + iVar3);
      uVar15 = uVar7 & 0xfffffff0;
      pauVar2 = (undefined1 (*) [16])(*pauVar11 + uVar15);
      pauVar13 = (undefined1 (*) [16])(*pauVar13 + uVar15);
      pauVar6 = pauVar11;
      uVar12 = uVar15;
      do {
        *pauVar6 = *pauVar14;
        pauVar14 = pauVar14 + 1;
        pauVar6 = pauVar6 + 1;
        uVar12 = uVar12 - 0x10;
      } while (uVar12 != 0);
      if (uVar15 != uVar7) goto code_r0x8024a67e;
    }
    iVar9 = (int)pauVar2 - *param1;
code_r0x8024a6a9:
    param1[1] = iVar9;
    if (iVar8 != 0) {
      memory_copy(0,0,iVar8,param2,(int)pauVar11 - iVar8);
    }
    pauVar5 = param2;
    if ((0xf < uVar4) && ((uint)((int)param3 - (int)param2) < 0xfffffff1)) {
      uVar12 = uVar4 & 0x7ffffff0;
      puVar1 = *param3;
      uVar7 = uVar12;
      do {
        *pauVar5 = *param3;
        pauVar5 = pauVar5 + 1;
        param3 = param3 + 1;
        uVar7 = uVar7 - 0x10;
      } while (uVar7 != 0);
      pauVar5 = (undefined1 (*) [16])(*param2 + uVar12);
      param3 = (undefined1 (*) [16])(puVar1 + uVar12);
      if (uVar12 == uVar4) {
        return;
      }
    }
    pauVar2 = pauVar5;
    for (uVar7 = (param1_00 + iVar10) - (int)pauVar5 & 7; uVar7 != 0; uVar7 = uVar7 - 1) {
      (*pauVar2)[0] = (*param3)[0];
      param3 = (undefined1 (*) [16])(*param3 + 1);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 1);
    }
    if (0xfffffff8 < (uint)((int)pauVar5 - (param1_00 + iVar10))) {
      return;
    }
    do {
      (*pauVar2)[0] = (*param3)[0];
      (*pauVar2)[1] = (*param3)[1];
      (*pauVar2)[2] = (*param3)[2];
      (*pauVar2)[3] = (*param3)[3];
      (*pauVar2)[4] = (*param3)[4];
      (*pauVar2)[5] = (*param3)[5];
      (*pauVar2)[6] = (*param3)[6];
      (*pauVar2)[7] = (*param3)[7];
      param3 = (undefined1 (*) [16])(*param3 + 8);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 8);
    } while (pauVar2 != (undefined1 (*) [16])((int)param2 + uVar4));
    return;
  }
  iVar8 = iVar10 - (param5 + iVar3);
  pauVar2 = pauVar5;
  if (iVar10 <= iVar8 + iVar3) goto code_r0x8024a367;
  pauVar6 = (undefined1 (*) [16])((int)param2 + iVar8);
  pauVar11 = (undefined1 (*) [16])((int)pauVar5 + (1 - param5));
  if (pauVar11 <= pauVar5) {
    pauVar11 = pauVar5;
  }
  uVar4 = (int)pauVar11 + (param5 - (int)pauVar5);
  if ((uVar4 < 0x10) || (param5 < 0x10)) {
code_r0x8024a340:
    do {
      (*pauVar2)[0] = (*pauVar6)[0];
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 1);
      pauVar6 = (undefined1 (*) [16])(*pauVar6 + 1);
    } while (pauVar6 < pauVar5);
  }
  else {
    uVar12 = uVar4 & 0xfffffff0;
    pauVar2 = (undefined1 (*) [16])(*pauVar5 + uVar12);
    pauVar6 = (undefined1 (*) [16])(*pauVar6 + uVar12);
    pauVar11 = pauVar5;
    uVar7 = uVar12;
    do {
      *pauVar11 = *(undefined1 (*) [16])((int)pauVar11 - param5);
      pauVar11 = pauVar11 + 1;
      uVar7 = uVar7 - 0x10;
    } while (uVar7 != 0);
    if (uVar12 != uVar4) goto code_r0x8024a340;
  }
  param1_00 = *param1;
code_r0x8024a367:
  param1[1] = (int)pauVar2 - param1_00;
  if (iVar8 != 0) {
    memory_copy(0,0,iVar8,param2,(int)pauVar5 - iVar8);
  }
  pauVar5 = param2;
  if ((0xf < param5) && ((uint)((int)param3 - (int)param2) < 0xfffffff1)) {
    uVar7 = param5 & 0x7ffffff0;
    puVar1 = *param3;
    uVar4 = uVar7;
    do {
      *pauVar5 = *param3;
      pauVar5 = pauVar5 + 1;
      param3 = param3 + 1;
      uVar4 = uVar4 - 0x10;
    } while (uVar4 != 0);
    pauVar5 = (undefined1 (*) [16])(*param2 + uVar7);
    param3 = (undefined1 (*) [16])(puVar1 + uVar7);
    if (uVar7 == param5) {
      return;
    }
  }
  pauVar11 = (undefined1 (*) [16])(*param2 + param5);
  pauVar2 = pauVar5;
  for (uVar4 = (int)pauVar11 - (int)pauVar5 & 7; uVar4 != 0; uVar4 = uVar4 - 1) {
    (*pauVar2)[0] = (*param3)[0];
    param3 = (undefined1 (*) [16])(*param3 + 1);
    pauVar2 = (undefined1 (*) [16])(*pauVar2 + 1);
  }
  if ((uint)((int)pauVar5 - (int)pauVar11) < 0xfffffff9) {
    do {
      (*pauVar2)[0] = (*param3)[0];
      (*pauVar2)[1] = (*param3)[1];
      (*pauVar2)[2] = (*param3)[2];
      (*pauVar2)[3] = (*param3)[3];
      (*pauVar2)[4] = (*param3)[4];
      (*pauVar2)[5] = (*param3)[5];
      (*pauVar2)[6] = (*param3)[6];
      (*pauVar2)[7] = (*param3)[7];
      param3 = (undefined1 (*) [16])(*param3 + 8);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 8);
    } while (pauVar2 != pauVar11);
  }
  return;
}


