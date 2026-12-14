
/* F2300   WASM index 2300  Address 0x8026d820 */

void unnamed_function_2300(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e2424;
  iVar3 = iRam001e241c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e241c = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e241c;
  }
  iRam001e241c = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F2301_map_sfxMove   WASM index 2301  Address 0x8026d8c4 */

void unnamed_function_2301(undefined1 *param1,undefined4 param2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int *param1_00;
  char *pcVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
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
  
  piVar12 = (int *)0x0;
  if (cRam001e2430 == '\0') {
    _uRam001e241c = ZEXT816(0);
    uRam001e242c = 0x3f800000;
    unnamed_function_14685(0x8d8);
    cRam001e2430 = '\x01';
  }
  uStack_4 = 3;
  uStack_8 = 0x12eab4;
  uStack_38 = 0x30012eab4;
  pcVar4 = (char *)unnamed_function_7014(param2,&uStack_38);
  param1_00 = piVar12;
  if ((uRam001e241c._4_4_ != 0) && (iRam001e2428 != 0)) {
    uVar17 = (uint)(longlong)*(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar17 = 0;
    }
    uVar6 = uVar17 & uRam001e241c._4_4_ - 1;
    uVar8 = popcnt(uRam001e241c._4_4_);
    if ((1 < uVar8) && (uVar6 = uVar17, uRam001e241c._4_4_ <= uVar17)) {
      uVar6 = uVar17 % uRam001e241c._4_4_;
    }
    puVar9 = *(undefined4 **)((int)uRam001e241c + uVar6 * 4);
    if ((puVar9 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar9, piVar5 != (int *)0x0)) {
      do {
        uVar10 = piVar5[1];
        if (uVar17 == uVar10) {
          param1_00 = piVar5;
          if (piVar5[2] == uVar17) break;
        }
        else {
          if (uVar8 < 2) {
            uVar10 = uVar10 & uRam001e241c._4_4_ - 1;
          }
          else if (uRam001e241c._4_4_ <= uVar10) {
            uVar10 = uVar10 % uRam001e241c._4_4_;
          }
          param1_00 = piVar12;
          if (uVar10 != uVar6) break;
        }
        piVar5 = (int *)*piVar5;
        param1_00 = piVar12;
      } while (piVar5 != (int *)0x0);
    }
  }
  if (cRam001e2430 == '\0') {
    _uRam001e241c = ZEXT816(0);
    uRam001e242c = 0x3f800000;
    unnamed_function_14685(0x8d8);
    cRam001e2430 = '\x01';
  }
  if (param1_00 == (int *)0x0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    return;
  }
  uStack_c = 5;
  uStack_10 = 0x14124f;
  uStack_40 = 0x50014124f;
  pcVar4 = (char *)unnamed_function_7014(param2,&uStack_40);
  if (*pcVar4 != '\x01') {
code_r0x8026dd5c:
    uStack_1c = 1;
    uStack_20 = 0x12f853;
    uStack_50 = 0x10012f853;
    pcVar4 = (char *)unnamed_function_7014(param2,&uStack_50);
    uStack_24 = 1;
    uStack_28 = 0x12f06b;
    uVar14 = *(undefined8 *)(pcVar4 + 8);
    cVar1 = *pcVar4;
    uStack_58 = 0x10012f06b;
    pcVar4 = (char *)unnamed_function_7014(param2,&uStack_58);
    uStack_2c = 1;
    uStack_30 = 0x12e198;
    uVar15 = *(undefined8 *)(pcVar4 + 8);
    cVar2 = *pcVar4;
    uStack_60 = 0x10012e198;
    pcVar4 = (char *)unnamed_function_7014(param2,&uStack_60);
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
    uVar16 = *(undefined8 *)(pcVar4 + 8);
    puVar13 = (undefined8 *)param1_00[3];
    uVar18 = (undefined4)uVar15;
    uVar19 = (undefined4)((ulonglong)uVar15 >> 0x20);
    if (1 < (byte)(cVar2 - 1U)) {
      uVar18 = 0;
      uVar19 = 0;
    }
    puVar13[1] = CONCAT44(uVar19,uVar18);
    uVar18 = (undefined4)uVar14;
    uVar19 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if (1 < (byte)(cVar1 - 1U)) {
      uVar18 = 0;
      uVar19 = 0;
    }
    *puVar13 = CONCAT44(uVar19,uVar18);
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    uVar18 = (undefined4)uVar16;
    uVar19 = (undefined4)((ulonglong)uVar16 >> 0x20);
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar18 = 0;
      uVar19 = 0;
    }
    puVar13[2] = CONCAT44(uVar19,uVar18);
    return;
  }
  uStack_14 = 5;
  uStack_18 = 0x14124f;
  uStack_48 = 0x50014124f;
  pcVar4 = (char *)unnamed_function_7014(param2,&uStack_48);
  if (((byte)(*pcVar4 - 1U) < 2) && (*(double *)(pcVar4 + 8) != 0.0)) goto code_r0x8026dd5c;
  *(undefined1 *)(param1_00[3] + 0x18) = 0;
  if (cRam001e2430 == '\0') {
    _uRam001e241c = ZEXT816(0);
    uRam001e242c = 0x3f800000;
    unnamed_function_14685(0x8d8);
    cRam001e2430 = '\x01';
  }
  uVar6 = param1_00[1];
  iVar7 = *param1_00;
  uVar17 = uRam001e241c._4_4_;
  uVar8 = popcnt(uRam001e241c._4_4_);
  if (uVar8 < 2) {
    uVar6 = uRam001e241c._4_4_ - 1 & uVar6;
  }
  else if (uRam001e241c._4_4_ <= uVar6) {
    uVar6 = uVar6 % uRam001e241c._4_4_;
  }
  iVar3 = (int)uRam001e241c;
  puVar9 = (undefined4 *)((int)uRam001e241c + uVar6 * 4);
  piVar12 = (int *)*puVar9;
  do {
    piVar5 = piVar12;
    piVar12 = (int *)*piVar5;
  } while ((int *)*piVar5 != param1_00);
  if (piVar5 == (int *)0x1e2424) {
code_r0x8026dc12:
    if (iVar7 == 0) {
code_r0x8026dc43:
      *puVar9 = 0;
      iVar7 = *param1_00;
      goto code_r0x8026dc52;
    }
    uVar11 = *(uint *)(iVar7 + 4);
    uVar10 = uVar11 & uRam001e241c._4_4_ - 1;
    if ((1 < uVar8) && (uVar10 = uVar11, uRam001e241c._4_4_ <= uVar11)) {
      uVar10 = uVar11 % uRam001e241c._4_4_;
    }
    if (uVar10 != uVar6) goto code_r0x8026dc43;
  }
  else {
    uVar10 = piVar5[1];
    if (uVar8 < 2) {
      uVar10 = uVar10 & uRam001e241c._4_4_ - 1;
    }
    else if (uRam001e241c._4_4_ <= uVar10) {
      uVar10 = uVar10 % uRam001e241c._4_4_;
    }
    if (uVar10 != uVar6) goto code_r0x8026dc12;
code_r0x8026dc52:
    if (iVar7 == 0) {
      iVar7 = 0;
      goto code_r0x8026dca7;
    }
    uVar11 = *(uint *)(iVar7 + 4);
  }
  if (uVar8 < 2) {
    uVar11 = uVar11 & uVar17 - 1;
  }
  else if (uVar17 <= uVar11) {
    uVar11 = uVar11 % uVar17;
  }
  if (uVar11 != uVar6) {
    *(int **)(iVar3 + uVar11 * 4) = piVar5;
    iVar7 = *param1_00;
  }
code_r0x8026dca7:
  *piVar5 = iVar7;
  *param1_00 = 0;
  iRam001e2428 = iRam001e2428 + -1;
  piVar12 = (int *)param1_00[4];
  if ((piVar12 != (int *)0x0) && (iVar7 = piVar12[1], piVar12[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar7 = piVar12[2];
    if ((iVar7 == 0) || (piVar12[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  unnamed_function_14769(param1_00);
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F2302_map_hasSfx   WASM index 2302  Address 0x8026de91 */

void unnamed_function_2302(undefined1 *param1,undefined4 param2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  char *pcVar6;
  undefined4 param2_00;
  int iVar7;
  int iVar8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  undefined1 auStack_6c [11];
  undefined1 uStack_61;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  char *pcStack_48;
  int *piStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined8 *)(param1 + 8) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *param1 = 5;
  uVar1 = uRam001dd824;
  uRam001dd824 = uRam001dd824 + 1;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x174360;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar4;
  *(undefined4 **)(param1 + 0x20) = puVar4 + 3;
  uStack_4 = 3;
  uStack_8 = 0x1384fa;
  uStack_30 = 2;
  uStack_20 = 0;
  dStack_c8 = (double)uVar1;
  auStack_18 = ZEXT816(0);
  uStack_c0 = 0;
  auStack_b8 = ZEXT816(0);
  uStack_a8 = 0x3001384fa;
  uStack_d0 = CONCAT71(uStack_2f,2);
  dStack_28 = dStack_c8;
  unnamed_function_7016(param1,&uStack_a8,&uStack_d0);
  if ((iRam001f541c == 0) || (iVar3 = *(int *)(iRam001f541c + 0x114), iVar3 == 0)) {
    puVar4 = (undefined4 *)export::_Znwm(0x34);
    *puVar4 = 0x1746f0;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
    uStack_58 = CONCAT44(puVar4,puVar4 + 3);
    unnamed_function_322(&uStack_58,0);
    iVar3 = 0x17ace4;
    iStack_34 = 0x17ace4;
    uStack_38 = 0x8da;
    uStack_40 = uVar1;
    pcVar6 = (char *)uStack_58;
    if (*(char *)uStack_58 == '\x01') {
      if (((char *)uStack_58)[1] == '\0') {
        unnamed_function_2304(&uStack_40,(uint)(byte)((char *)uStack_58)[2]);
      }
    }
    else {
      if (*(int *)((char *)uStack_58 + 0x14) == *(int *)((char *)uStack_58 + 0x18)) {
        puVar5 = (undefined8 *)unnamed_function_180((char *)uStack_58 + 0x10,&uStack_40);
      }
      else {
        puVar5 = (undefined8 *)
                 (*(int *)((char *)uStack_58 + 0x10) + *(int *)((char *)uStack_58 + 0x14) * 0x10);
        *(undefined4 *)((int)puVar5 + 0xc) = 0x17ace4;
        *(undefined4 *)(puVar5 + 1) = 0x8da;
        *puVar5 = CONCAT44(uStack_3c,uVar1);
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcVar6 + 0x14) = (int)puVar5 - *(int *)(pcVar6 + 0x10) >> 4;
      iVar3 = iStack_34;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(uStack_40);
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
  }
  else {
    uStack_5c = 4;
    uStack_60 = 0x1439bf;
    uStack_d8 = 0x4001439bf;
    pcVar6 = (char *)unnamed_function_7014(param2,&uStack_d8);
    uStack_61 = 0;
    auStack_6c[0] = 0;
    puVar5 = *(undefined8 **)(pcVar6 + 0x10);
    if (*pcVar6 != '\x03') {
      puVar5 = (undefined8 *)auStack_6c;
    }
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_58,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
    }
    else {
      iStack_50 = *(int *)(puVar5 + 1);
      uStack_58 = *puVar5;
    }
    uStack_7c = 7;
    uStack_80 = 0x135b91;
    uStack_e0 = 0x700135b91;
    param2_00 = unnamed_function_7014(param2,&uStack_e0);
    unnamed_function_2284(&iStack_78,param2_00);
    unnamed_function_3728(&pcStack_48,iVar3,&uStack_58,&iStack_78);
    pcVar6 = pcStack_48;
    iStack_84 = 0x17acf4;
    uStack_88 = 0x8db;
    uStack_90 = uVar1;
    if (*pcStack_48 == '\x01') {
      if (pcStack_48[1] == '\0') {
        unnamed_function_2304(&uStack_90,(uint)(byte)pcStack_48[2]);
      }
    }
    else {
      if (*(int *)(pcStack_48 + 0x14) == *(int *)(pcStack_48 + 0x18)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_48 + 0x10,&uStack_90);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_48 + 0x10) + *(int *)(pcStack_48 + 0x14) * 0x10);
        *puVar5 = CONCAT44(uStack_8c,uVar1);
        *(undefined4 *)(puVar5 + 1) = 0x8db;
        *(undefined4 *)((int)puVar5 + 0xc) = 0x17acf4;
        if (iRam0017acf8 != 0) {
          uStack_88 = 0;
          iStack_84 = 0x1743cc;
        }
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcVar6 + 0x14) = (int)puVar5 - *(int *)(pcVar6 + 0x10) >> 4;
    }
    iVar3 = 0x17ad04;
    iStack_94 = 0x17ad04;
    uStack_98 = 0x8dc;
    uStack_a0 = uVar1;
    if (*pcStack_48 == '\x01') {
      if (pcStack_48[1] == '\x01') {
        unnamed_function_2304(&uStack_a0,0);
      }
    }
    else {
      if (*(int *)(pcStack_48 + 0x20) == *(int *)(pcStack_48 + 0x24)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_48 + 0x1c,&uStack_a0);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_48 + 0x1c) + *(int *)(pcStack_48 + 0x20) * 0x10);
        *(undefined4 *)((int)puVar5 + 0xc) = 0x17ad04;
        *(undefined4 *)(puVar5 + 1) = 0x8dc;
        *puVar5 = CONCAT44(uStack_9c,uVar1);
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcStack_48 + 0x20) = (int)puVar5 - *(int *)(pcStack_48 + 0x1c) >> 4;
      iVar3 = iStack_94;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(uStack_a0);
    }
    if (*(uint *)(iStack_84 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(uStack_90);
    }
    if ((piStack_44 != (int *)0x0) &&
       (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar3 = piStack_44[2];
      if ((iVar3 == 0) || (piStack_44[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    iVar3 = iStack_78;
    if (iStack_78 != 0) {
      if (iStack_74 != 0) {
        iVar7 = iStack_74 * 0xc;
        do {
          iVar8 = iVar7 + iVar3;
          if (*(char *)(iVar8 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar8 + -0xc));
          }
          iVar7 = iVar7 + -0xc;
        } while (iVar7 != 0);
      }
      iStack_74 = (iVar3 - iStack_78) / 0xc;
      unnamed_function_14769(iStack_78);
    }
    if (iStack_50 < 0) {
      unnamed_function_14769((char *)uStack_58);
    }
  }
  return;
}



/* F2303   WASM index 2303  Address 0x8026e4b4 */

void unnamed_function_2303(undefined4 param1,byte *param2)

{
  unnamed_function_2304(param1,(uint)*param2);
  return;
}



/* F2304   WASM index 2304  Address 0x8026e4c2 */

void unnamed_function_2304(uint *param1,uint param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_158;
  undefined8 uStack_150;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  double dStack_b0;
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
  uStack_2c = 3;
  uStack_30 = 0x1384fa;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_d8 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_c8 = 0x3001384fa;
  uStack_f0 = CONCAT71(uStack_57,2);
  dStack_e8 = (double)*param1;
  uStack_e0 = 0;
  dStack_50 = dStack_e8;
  auStack_40 = auStack_d8;
  unnamed_function_7016(auStack_28,&uStack_c8,&uStack_f0);
  uStack_5c = 2;
  uStack_60 = 0x13c8de;
  uStack_88 = 1;
  uStack_80 = 0x3ff0000000000000;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_118 = 0x3ff0000000000000;
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_f8 = 0x20013c8de;
  uStack_120 = CONCAT71(uStack_87,1);
  unnamed_function_7016(auStack_28,&uStack_f8,&uStack_120);
  uStack_8c = 5;
  uStack_90 = 0x14147f;
  uStack_b8 = 1;
  dStack_148 = (double)param2;
  uStack_a8 = 0;
  auStack_a0 = ZEXT816(0);
  uStack_140 = 0;
  auStack_138 = ZEXT816(0);
  uStack_128 = 0x50014147f;
  uStack_150 = CONCAT71(uStack_b7,1);
  dStack_b0 = dStack_148;
  unnamed_function_7016(auStack_28,&uStack_128,&uStack_150);
  uStack_bc = 8;
  uStack_c0 = 0x14310d;
  uStack_158 = 0x80014310d;
  unnamed_function_6993(&uStack_158,auStack_28);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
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
  return;
}



/* F2305   WASM index 2305  Address 0x8026e841 */

void unnamed_function_2305(undefined4 param1,undefined4 param2)

{
  unnamed_function_2304(param1,0);
  return;
}



/* F2306_map_sfxListener   WASM index 2306  Address 0x8026e84c */

void unnamed_function_2306(undefined1 (*param1) [16],undefined4 param2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 *puVar3;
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
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  undefined8 uStack_80;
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
  
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x114) != 0)) {
    iVar2 = *(int *)(*(int *)(iRam001f541c + 0x114) + 0x34c);
    puVar3 = (undefined8 *)(iVar2 + 0x30);
    if (iVar2 == 0) {
      puVar3 = (undefined8 *)0x0;
    }
    if (puVar3 != (undefined8 *)0x0) {
      *(undefined8 *)(param1[1] + 8) = 0;
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 5;
      puVar1 = (undefined4 *)export::_Znwm(0x18);
      puVar1[5] = 0;
      *puVar1 = 0x174360;
      *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[2] + 4) = puVar1;
      *(undefined4 **)param1[2] = puVar1 + 3;
      uStack_30 = 2;
      uStack_4 = 1;
      uStack_8 = 0x12f853;
      uStack_20 = 0;
      auStack_18 = ZEXT816(0);
      uStack_b8 = *puVar3;
      uStack_b0 = 0;
      auStack_a8 = ZEXT816(0);
      uStack_c0 = CONCAT71(uStack_2f,2);
      uStack_98 = 0x10012f853;
      uStack_28 = uStack_b8;
      unnamed_function_7016(param1,&uStack_98,&uStack_c0);
      auStack_48 = ZEXT816(0);
      uStack_60 = 2;
      uStack_34 = 1;
      uStack_38 = 0x12f06b;
      uStack_50 = 0;
      uStack_e8 = puVar3[1];
      uStack_d0 = 0;
      uStack_e0 = 0;
      uStack_d8 = 0;
      uStack_f0 = CONCAT71(uStack_5f,2);
      uStack_c8 = 0x10012f06b;
      uStack_58 = uStack_e8;
      unnamed_function_7016(param1,&uStack_c8,&uStack_f0);
      auStack_78 = ZEXT816(0);
      uStack_90 = 2;
      uStack_64 = 1;
      uStack_68 = 0x12e198;
      uStack_80 = 0;
      uStack_118 = puVar3[2];
      uStack_100 = 0;
      uStack_110 = 0;
      uStack_108 = 0;
      uStack_120 = CONCAT71(uStack_8f,2);
      uStack_f8 = 0x10012e198;
      uStack_88 = uStack_118;
      unnamed_function_7016(param1,&uStack_f8,&uStack_120);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2307_map_scenePrefix   WASM index 2307  Address 0x8026eaed */

void unnamed_function_2307(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 param2_00;
  undefined4 param3_00;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  uStack_10 = 1;
  uStack_14 = 0x12f853;
  uStack_28 = 0x10012f853;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
  uStack_18 = 1;
  uStack_1c = 0x12f06b;
  uStack_30 = 0x10012f06b;
  param2_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param2_00 = 0;
  }
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
  param3_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param3_00 = 0;
  }
  unnamed_function_2458(&uStack_c,param2_00,param3_00);
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 3) = uStack_c;
  puVar2[5] = uStack_4;
  *(undefined4 **)(param1 + 0x10) = puVar2 + 3;
  return;
}



/* F2308_map_prewarmSfx   WASM index 2308  Address 0x8026ebf3 */

void unnamed_function_2308(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param2_00;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  if ((iRam001f541c != 0) && (iVar2 = *(int *)(iRam001f541c + 0x114), iVar2 != 0)) {
    uStack_14 = 4;
    uStack_18 = 0x1439bf;
    uStack_40 = 0x4001439bf;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_40);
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
    uStack_34 = 7;
    uStack_38 = 0x135b91;
    uStack_48 = 0x700135b91;
    param2_00 = unnamed_function_7014(param3,&uStack_48);
    unnamed_function_2284(&iStack_30,param2_00);
    unnamed_function_3727(iVar2,&uStack_10,&iStack_30);
    iVar2 = iStack_30;
    if (iStack_30 != 0) {
      if (iStack_2c != 0) {
        iVar4 = iStack_2c * 0xc;
        do {
          iVar5 = iVar2 + iVar4;
          if (*(char *)(iVar5 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar5 + -0xc));
          }
          iVar4 = iVar4 + -0xc;
        } while (iVar4 != 0);
      }
      iStack_2c = (iVar2 - iStack_30) / 0xc;
      unnamed_function_14769(iStack_30);
    }
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2309_map_cutVoice   WASM index 2309  Address 0x8026ed9f */

void unnamed_function_2309(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int param1_00;
  undefined8 *puVar2;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  if ((iRam001f541c != 0) && (param1_00 = *(int *)(iRam001f541c + 0x114), param1_00 != 0)) {
    uStack_18 = 0x12eab4;
    uStack_14 = 3;
    uStack_30 = 0x30012eab4;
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
    unnamed_function_3726(param1_00,&uStack_10);
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2310_map_dropVoice   WASM index 2310  Address 0x8026eea4 */

void unnamed_function_2310(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int param1_00;
  undefined8 *puVar2;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  if ((iRam001f541c != 0) && (param1_00 = *(int *)(iRam001f541c + 0x114), param1_00 != 0)) {
    uStack_18 = 0x12eab4;
    uStack_14 = 3;
    uStack_30 = 0x30012eab4;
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
    unnamed_function_3725(param1_00,&uStack_10);
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2311_map_dial   WASM index 2311  Address 0x8026efa9 */

void unnamed_function_2311(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  longlong *plVar4;
  int iVar5;
  byte *pbVar6;
  undefined1 (*pauVar7) [16];
  double param2_00;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if ((iRam001f541c == 0) || (iVar3 = *(int *)(iRam001f541c + 0x114), iVar3 == 0)) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    return;
  }
  uStack_14 = 1;
  uStack_18 = 0x13d00b;
  uStack_38 = 0x10013d00b;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_38);
  uStack_19 = 0;
  auStack_24[0] = 0;
  plVar4 = *(longlong **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    plVar4 = (longlong *)auStack_24;
  }
  if (*(char *)((int)plVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,(int)*plVar4,*(undefined4 *)((int)plVar4 + 4));
  }
  else {
    uStack_8 = (int)plVar4[1];
    uStack_10 = *plVar4;
  }
  uStack_28 = 1;
  uStack_2c = 0x1305f1;
  uStack_40 = 0x1001305f1;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_40);
  param2_00 = *(double *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    param2_00 = 0.0;
  }
  iVar8 = (int)uStack_8._3_1_;
  bVar1 = iVar8 < 0;
  iVar5 = uStack_10._4_4_;
  if (!bVar1) {
    iVar5 = iVar8;
  }
  uVar9 = SUB84(param2_00,0);
  uVar10 = (undefined4)((ulonglong)param2_00 >> 0x20);
  if (iVar5 == 8) {
    plVar4 = (longlong *)uStack_10;
    if (!bVar1) {
      plVar4 = &uStack_10;
    }
    if (*plVar4 != 0x74736944706f7270) goto code_r0x8026f132;
    if (param2_00 <= 0.0) {
      uVar9 = 0;
      uVar10 = 0x40790000;
    }
    *(ulonglong *)(iVar3 + 0x268) = CONCAT44(uVar10,uVar9);
  }
  else {
code_r0x8026f132:
    if ((bVar1 && uStack_10._4_4_ == 0xb) &&
       (*(longlong *)uStack_10 == 0x4470616d65736162 &&
        *(longlong *)((int)(longlong *)uStack_10 + 3) == 0x7473694470616d65)) {
      if (param2_00 <= 0.0) {
        uVar9 = (undefined4)uRam0018f658;
        uVar10 = (undefined4)((ulonglong)uRam0018f658 >> 0x20);
      }
      *(ulonglong *)(iVar3 + 600) = CONCAT44(uVar10,uVar9);
      pbVar6 = *(byte **)(iVar3 + 0x260);
      *(ulonglong *)(pbVar6 + 8) = CONCAT44(uVar10,uVar9);
      if ((*pbVar6 & 0xfe) == 2) {
        *(int *)(pbVar6 + 0x88) = (int)(double)CONCAT44(uVar10,uVar9);
      }
    }
    else {
      if (iVar5 == 10) {
        plVar4 = (longlong *)uStack_10;
        if (-1 < iVar8) {
          plVar4 = &uStack_10;
        }
        if (*plVar4 == 0x69446c6961746564 && (short)plVar4[1] == 0x7473) {
          if (param2_00 < 0.0) {
            uVar9 = 0;
            uVar10 = 0x40480000;
          }
          uRam001dd8b0 = CONCAT44(uVar10,uVar9);
          *(double *)(iRam001e2708 + 0x20) =
               (double)CONCAT44(uVar10,uVar9) * (double)CONCAT44(uVar10,uVar9);
          goto code_r0x8026f59b;
        }
      }
      if (bVar1 && uStack_10._4_4_ == 0xb) {
        if (*(longlong *)uStack_10 != 0x6c6f56636973756d ||
            *(longlong *)((int)(longlong *)uStack_10 + 3) != 0x656d756c6f566369)
        goto code_r0x8026f3e1;
        if (*(int *)(iVar3 + 0x34c) == 0) {
          pauVar7 = *(undefined1 (**) [16])(iVar3 + 0x354);
          if (pauVar7 == (undefined1 (*) [16])0x0) {
            pauVar7 = (undefined1 (*) [16])export::_Znwm(0x40);
            pauVar7[3] = ZEXT816(0);
            pauVar7[2] = ZEXT816(0);
            pauVar7[1] = ZEXT816(0);
            *pauVar7 = ZEXT816(0);
            *(undefined1 (**) [16])(iVar3 + 0x354) = pauVar7;
          }
          (*pauVar7)[8] = 1;
          *(double *)*pauVar7 = param2_00;
        }
        else {
          unnamed_function_2566(*(int *)(iVar3 + 0x34c),param2_00);
        }
      }
      else {
        if (((-1 < iVar8) || (uStack_10._4_4_ != 0xd)) ||
           (*(longlong *)uStack_10 != 0x56746e6569626d61 ||
            *(longlong *)((int)(longlong *)uStack_10 + 5) != 0x656d756c6f56746e)) {
code_r0x8026f3e1:
          if (iVar5 == 9) {
            plVar4 = (longlong *)uStack_10;
            if (-1 < iVar8) {
              plVar4 = &uStack_10;
            }
            if (*plVar4 == 0x6d756c6f56786673 && (char)plVar4[1] == 'e') {
              if (*(int *)(iVar3 + 0x34c) == 0) {
                pauVar7 = *(undefined1 (**) [16])(iVar3 + 0x354);
                if (pauVar7 == (undefined1 (*) [16])0x0) {
                  pauVar7 = (undefined1 (*) [16])export::_Znwm(0x40);
                  pauVar7[3] = ZEXT816(0);
                  pauVar7[2] = ZEXT816(0);
                  pauVar7[1] = ZEXT816(0);
                  *pauVar7 = ZEXT816(0);
                  *(undefined1 (**) [16])(iVar3 + 0x354) = pauVar7;
                }
                pauVar7[1][8] = 1;
                *(double *)pauVar7[1] = param2_00;
              }
              else {
                unnamed_function_2569(*(int *)(iVar3 + 0x34c),param2_00);
              }
              goto code_r0x8026f59b;
            }
          }
          else if (((iVar8 < 0) && (iVar5 == 0xb)) &&
                  (*(longlong *)uStack_10 == 0x6c6f566563696f76 &&
                   *(longlong *)((int)(longlong *)uStack_10 + 3) == 0x656d756c6f566563)) {
            if (*(int *)(iVar3 + 0x34c) == 0) {
              pauVar7 = *(undefined1 (**) [16])(iVar3 + 0x354);
              if (pauVar7 == (undefined1 (*) [16])0x0) {
                pauVar7 = (undefined1 (*) [16])export::_Znwm(0x40);
                pauVar7[3] = ZEXT816(0);
                pauVar7[2] = ZEXT816(0);
                pauVar7[1] = ZEXT816(0);
                *pauVar7 = ZEXT816(0);
                *(undefined1 (**) [16])(iVar3 + 0x354) = pauVar7;
              }
              pauVar7[3][8] = 1;
              *(double *)pauVar7[3] = param2_00;
            }
            else {
              unnamed_function_2568(*(int *)(iVar3 + 0x34c),param2_00);
            }
            goto code_r0x8026f59b;
          }
          *param1 = 1;
          *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
          *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
          goto code_r0x8026f612;
        }
        if (*(int *)(iVar3 + 0x34c) == 0) {
          pauVar7 = *(undefined1 (**) [16])(iVar3 + 0x354);
          if (pauVar7 == (undefined1 (*) [16])0x0) {
            pauVar7 = (undefined1 (*) [16])export::_Znwm(0x40);
            pauVar7[3] = ZEXT816(0);
            pauVar7[2] = ZEXT816(0);
            pauVar7[1] = ZEXT816(0);
            *pauVar7 = ZEXT816(0);
            *(undefined1 (**) [16])(iVar3 + 0x354) = pauVar7;
          }
          pauVar7[2][8] = 1;
          *(double *)pauVar7[2] = param2_00;
        }
        else {
          unnamed_function_2567(*(int *)(iVar3 + 0x34c),param2_00);
        }
      }
    }
  }
code_r0x8026f59b:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
code_r0x8026f612:
  if (uStack_8._3_1_ < '\0') {
    unnamed_function_14769((longlong *)uStack_10);
  }
  return;
}



/* F2312_map_sweepUnused   WASM index 2312  Address 0x8026f632 */

void unnamed_function_2312(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x114) != 0)) {
    unnamed_function_3647(param1,*(int *)(iRam001f541c + 0x114));
    return;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2313_map_stopAudio   WASM index 2313  Address 0x8026f68f */

void unnamed_function_2313(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x114) != 0)) {
    unnamed_function_3720(*(int *)(iRam001f541c + 0x114));
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2314_map_streamPending   WASM index 2314  Address 0x8026f6e9 */

void unnamed_function_2314(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x114) != 0)) {
    unnamed_function_3675(param1,*(int *)(iRam001f541c + 0x114));
    return;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2315_map_loadedCount   WASM index 2315  Address 0x8026f747 */

void unnamed_function_2315(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  double dVar5;
  int iVar6;
  int *piVar7;
  
  dVar5 = 0.0;
  if ((iRam001f541c != 0) && (iVar1 = *(int *)(iRam001f541c + 0x114), iVar1 != 0)) {
    if (*(int *)(iVar1 + 0x3c) == 0) {
      iVar1 = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x3c) * 0xd0;
      piVar3 = *(int **)(iVar1 + 0x38);
      iVar1 = 0;
      do {
        iVar6 = (int)*(char *)((int)piVar3 + 0xb);
        iVar4 = piVar3[1];
        if (-1 < iVar6) {
          iVar4 = iVar6;
        }
        if (iVar4 == 6) {
          piVar7 = (int *)*piVar3;
          if (-1 < iVar6) {
            piVar7 = piVar3;
          }
          iVar1 = iVar1 + (uint)(*piVar7 == 0x64616f6c && (short)piVar7[1] == 0x6465);
        }
        piVar3 = piVar3 + 0x34;
        iVar2 = iVar2 + -0xd0;
      } while (iVar2 != 0);
    }
    dVar5 = (double)iVar1;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar5;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F2316_map_memStats   WASM index 2316  Address 0x8026f822 */

void unnamed_function_2316(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  double dVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  double dVar22;
  undefined8 uStack_690;
  double dStack_688;
  undefined8 uStack_680;
  undefined1 auStack_678 [16];
  undefined8 uStack_668;
  undefined8 uStack_660;
  double dStack_658;
  undefined8 uStack_650;
  undefined1 auStack_648 [16];
  undefined8 uStack_638;
  undefined8 uStack_630;
  double dStack_628;
  undefined8 uStack_620;
  undefined1 auStack_618 [16];
  undefined8 uStack_608;
  undefined8 uStack_600;
  double dStack_5f8;
  undefined8 uStack_5f0;
  undefined1 auStack_5e8 [16];
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  double dStack_5c8;
  undefined8 uStack_5c0;
  undefined1 auStack_5b8 [16];
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  double dStack_598;
  undefined8 uStack_590;
  undefined1 auStack_588 [16];
  double dStack_578;
  undefined8 uStack_570;
  undefined1 auStack_568 [16];
  undefined1 auStack_558 [16];
  double dStack_548;
  undefined8 uStack_540;
  undefined1 auStack_538 [16];
  undefined1 auStack_528 [16];
  double dStack_518;
  undefined8 uStack_510;
  undefined1 auStack_508 [16];
  undefined1 auStack_4f8 [16];
  double dStack_4e8;
  undefined8 uStack_4e0;
  undefined1 auStack_4d8 [16];
  undefined1 auStack_4c8 [16];
  double dStack_4b8;
  undefined8 uStack_4b0;
  undefined1 auStack_4a8 [16];
  undefined1 auStack_498 [16];
  double dStack_488;
  undefined8 uStack_480;
  undefined1 auStack_478 [16];
  undefined1 auStack_468 [16];
  double dStack_458;
  undefined8 uStack_450;
  undefined1 auStack_448 [16];
  undefined1 auStack_438 [16];
  double dStack_428;
  undefined8 uStack_420;
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [16];
  undefined2 uStack_3f8;
  undefined1 uStack_3f6;
  char cStack_3f5;
  undefined4 uStack_3f4;
  undefined8 uStack_3e8;
  undefined1 auStack_3e0 [16];
  undefined1 auStack_3d0 [16];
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
  undefined8 uStack_318;
  undefined1 auStack_310 [16];
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  double dStack_2f0;
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  int *piStack_1f4;
  undefined4 uStack_1f0;
  int iStack_1ec;
  int *piStack_1e8;
  int *piStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined1 uStack_1d8;
  undefined7 uStack_1d7;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 uStack_1a8;
  undefined7 uStack_1a7;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 uStack_178;
  undefined7 uStack_177;
  undefined8 uStack_170;
  undefined8 uStack_168;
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
  undefined4 uStack_108;
  int *piStack_104;
  undefined8 uStack_100;
  int *piStack_f8;
  int *piStack_f4;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar19 = 0.0;
  dVar6 = 0.0;
  dVar22 = 0.0;
  dVar17 = 0.0;
  uVar20 = 0;
  if ((iRam001f541c != 0) && (iVar8 = *(int *)(iRam001f541c + 0x114), iVar8 != 0)) {
    if (*(int *)(iVar8 + 0x3c) != 0) {
      iVar15 = *(int *)(iVar8 + 0x3c) * 0xd0;
      piVar16 = *(int **)(iVar8 + 0x38);
      do {
        iVar14 = (int)*(char *)((int)piVar16 + 0xb);
        iVar13 = piVar16[1];
        if (-1 < iVar14) {
          iVar13 = iVar14;
        }
        if (iVar13 == 6) {
          piVar9 = (int *)*piVar16;
          if (-1 < iVar14) {
            piVar9 = piVar16;
          }
          if (*piVar9 == 0x64616f6c && (short)piVar9[1] == 0x6465) {
            dVar17 = dVar17 + *(double *)(piVar16 + 0x32);
          }
        }
        piVar16 = piVar16 + 0x34;
        iVar15 = iVar15 + -0xd0;
      } while (iVar15 != 0);
    }
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    puVar7[5] = 0;
    *puVar7 = 0x174360;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar7;
    *(undefined4 **)param1[2] = puVar7 + 3;
    uStack_4 = 7;
    uStack_8 = 0x135b91;
    unnamed_function_195(&uStack_30);
    uStack_210 = CONCAT44(uStack_4,uStack_8);
    uStack_238 = uStack_30;
    auStack_230 = auStack_28;
    auStack_220 = auStack_18;
    auVar21._4_12_ = auStack_18._4_12_;
    unnamed_function_7016(param1,&uStack_210,&uStack_238);
    uVar3 = uRam001e30ec;
    uStack_34 = 3;
    uStack_38 = 0x12f4d9;
    auVar21._0_4_ = 400;
    for (piVar16 = (int *)iRam001e30fc; piVar9 = piRam001e3124, piVar16 != (int *)0x0;
        piVar16 = (int *)*piVar16) {
      dVar6 = dVar6 + 1.0;
      iVar15 = unnamed_function_169(0x1e3108,piVar16 + 2);
      if (iVar15 == 0) {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = auVar21._8_8_;
        auVar21 = auVar2 << 0x40;
      }
      else {
        auVar21._0_8_ = *(undefined8 *)(iVar15 + 0x18);
      }
      dVar22 = dVar22 + auVar21._0_8_;
    }
    for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
      iVar15 = piVar9[5];
      uVar4 = auStack_408._0_8_;
      if (*(char *)(iVar15 + 0x10) == '\x01') {
        uStack_3f6 = 0;
        cStack_3f5 = '\n';
        bVar1 = false;
        auStack_408._8_8_ = uRam001431c2;
        uStack_3f8 = uRam001431ca;
        iVar13 = unnamed_function_172(iVar15 + 0x108,auStack_408 + 8);
        if (iVar13 != 0) {
          bVar1 = *(double *)(iVar13 + 0x18) != 0.0;
        }
        if (cStack_3f5 < '\0') {
          unnamed_function_14769(auStack_408._8_4_);
        }
        if ((bVar1) || (*(int *)(iVar15 + 0x30) == 0)) {
          dVar19 = dVar19 + FLOOR((double)*(int *)(iVar15 + 0x20) * (double)*(int *)(iVar15 + 0x24)
                                  * 0.67 + 0.5);
        }
        else {
          iVar13 = *(int *)(iVar15 + 0x2c);
          iVar14 = *(int *)(iVar15 + 0x30) * 0x14;
          uVar10 = iVar14 - 0x14;
          uVar11 = uVar10 / 0x14 + 1 & 7;
          iVar15 = iVar13;
          if (uVar11 != 0) {
            iVar12 = uVar11 * 0x14;
            iVar5 = iVar13;
            do {
              dVar19 = dVar19 + (double)*(uint *)(iVar5 + 4);
              iVar12 = iVar12 + -0x14;
              iVar15 = iVar5 + 0x14;
              iVar5 = iVar5 + 0x14;
            } while (iVar12 != 0);
          }
          if (0x8b < uVar10) {
            do {
              dVar19 = dVar19 + (double)*(uint *)(iVar15 + 4) + (double)*(uint *)(iVar15 + 0x18) +
                       (double)*(uint *)(iVar15 + 0x2c) + (double)*(uint *)(iVar15 + 0x40) +
                       (double)*(uint *)(iVar15 + 0x54) + (double)*(uint *)(iVar15 + 0x68) +
                       (double)*(uint *)(iVar15 + 0x7c) + (double)*(uint *)(iVar15 + 0x90);
              iVar15 = iVar15 + 0xa0;
            } while (iVar15 != iVar13 + iVar14);
          }
        }
      }
      else {
        iVar13 = *(int *)(iVar15 + 0x20);
        if (iVar13 != 0) {
          iVar14 = *(int *)(iVar15 + 0x24);
          auStack_408[0xc] = 0;
          auStack_408._8_4_ = 0x36316666;
          auStack_408._0_12_ = CONCAT48(auStack_408._8_4_,uVar4);
          cStack_3f5 = '\x04';
          iVar15 = unnamed_function_172(iVar15 + 0x108,auStack_408 + 8);
          if (iVar15 == 0) {
            dVar18 = 4.0;
          }
          else {
            dVar18 = 2.0;
            if (*(double *)(iVar15 + 0x18) == 0.0) {
              dVar18 = 4.0;
            }
          }
          if (cStack_3f5 < '\0') {
            unnamed_function_14769(auStack_408._8_4_);
          }
          dVar19 = dVar19 + FLOOR((double)iVar13 * (double)iVar14 * dVar18 * 1.34 + 0.5);
        }
      }
    }
    uStack_48 = 0;
    auStack_58 = ZEXT816(0);
    uStack_60 = 5;
    puStack_3c = (undefined4 *)export::_Znwm(0x18);
    puStack_3c[5] = 0;
    *puStack_3c = 0x174360;
    *(undefined1 (*) [16])(puStack_3c + 1) = ZEXT816(0);
    puStack_40 = puStack_3c + 3;
    auStack_408._0_8_ = 0x300000000;
    auStack_408._0_4_ = 0x1305fe;
    auStack_438[8] = 2;
    uStack_420 = 0;
    dStack_4e8 = (double)uVar3;
    auStack_418 = ZEXT816(0);
    uStack_4e0 = 0;
    auStack_4d8 = ZEXT816(0);
    auStack_4c8._0_8_ = auStack_408._0_8_;
    auStack_4f8._8_8_ = auStack_438._8_8_;
    dStack_428 = dStack_4e8;
    unnamed_function_7016(&uStack_60,auStack_4c8,auStack_4f8 + 8);
    auStack_438._0_8_ = 0x300000000;
    auStack_438._0_4_ = 0x130602;
    auStack_468[8] = 2;
    uStack_450 = 0;
    auStack_448 = ZEXT816(0);
    uStack_510 = 0;
    auStack_508 = ZEXT816(0);
    auStack_4f8._0_8_ = auStack_438._0_8_;
    auStack_528._8_8_ = auStack_468._8_8_;
    dStack_518 = dVar6;
    dStack_458 = dVar6;
    unnamed_function_7016(&uStack_60,auStack_4f8,auStack_528 + 8);
    auStack_468._0_8_ = 0x800000000;
    auStack_468._0_4_ = 0x135678;
    auStack_498[8] = 2;
    uStack_480 = 0;
    auStack_478 = ZEXT816(0);
    uStack_540 = 0;
    auStack_538 = ZEXT816(0);
    auStack_528._0_8_ = auStack_468._0_8_;
    auStack_558._8_8_ = auStack_498._8_8_;
    dStack_548 = dVar22;
    dStack_488 = dVar22;
    unnamed_function_7016(&uStack_60,auStack_528,auStack_558 + 8);
    auStack_498._0_8_ = 0x800000000;
    auStack_498._0_4_ = 0x13566f;
    auStack_4c8[8] = 2;
    uStack_4b0 = 0;
    auStack_4a8 = ZEXT816(0);
    uStack_570 = 0;
    auStack_568 = ZEXT816(0);
    auStack_558._0_8_ = auStack_498._0_8_;
    auStack_588._8_8_ = auStack_4c8._8_8_;
    dStack_578 = dVar19;
    dStack_4b8 = dVar19;
    unnamed_function_7016(&uStack_60,auStack_558,auStack_588 + 8);
    uStack_240 = CONCAT44(uStack_34,uStack_38);
    uStack_268 = CONCAT71(uStack_5f,uStack_60);
    auStack_260 = auStack_58;
    auStack_250._8_4_ = puStack_40;
    auStack_250._0_8_ = uStack_48;
    auStack_250._12_4_ = puStack_3c;
    unnamed_function_7016(param1,&uStack_240,&uStack_268);
    uStack_64 = 4;
    uStack_68 = 0x13d5b4;
    dVar6 = 0.0;
    dStack_598 = 0.0;
    for (piVar16 = piRam001e2bac; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
      iVar15 = piVar16[5];
      if (iVar15 != 0) {
        if (*(char *)(iVar15 + 0xb4) == '\x01') {
          dVar22 = (double)*(uint *)(iVar15 + 0xac);
        }
        else {
          dVar22 = (double)*(uint *)(iVar15 + 0x20) * 4.0;
        }
        dStack_598 = (double)*(uint *)(iVar15 + 0x50) * 4.0 +
                     (double)*(uint *)(iVar15 + 0x2c) * 4.0 +
                     dVar22 + (double)*(uint *)(iVar15 + 0x14) * 4.0 + dStack_598;
      }
      dVar6 = dVar6 + 1.0;
    }
    uStack_78 = 0;
    auStack_88 = ZEXT816(0);
    uStack_90 = 5;
    puStack_6c = (undefined4 *)export::_Znwm(0x18);
    puStack_6c[5] = 0;
    *puStack_6c = 0x174360;
    *(undefined1 (*) [16])(puStack_6c + 1) = ZEXT816(0);
    puStack_70 = puStack_6c + 3;
    uStack_3f4 = 5;
    uStack_3f8 = 0x188f;
    uStack_3f6 = 0x13;
    cStack_3f5 = 0;
    uStack_420 = CONCAT71(uStack_420._1_7_,2);
    auStack_418._8_8_ = 0;
    auStack_418._0_8_ = dVar6;
    auStack_408 = ZEXT816(0);
    auStack_568._8_8_ = 0;
    auStack_568._0_8_ = dVar6;
    auStack_558 = ZEXT816(0);
    dStack_548 = 1.06105972636542e-313;
    uStack_570 = uStack_420;
    unnamed_function_7016(&uStack_90,&dStack_548,&uStack_570);
    dStack_428 = 1.06106050718677e-313;
    uStack_450 = CONCAT71(uStack_450._1_7_,2);
    auStack_448._8_8_ = 0;
    auStack_448._0_8_ = dStack_598;
    auStack_438 = ZEXT816(0);
    uStack_590 = 0;
    auStack_588 = ZEXT816(0);
    dStack_578 = 1.06106050718677e-313;
    uStack_5a0 = uStack_450;
    unnamed_function_7016(&uStack_90,&dStack_578,&uStack_5a0);
    dStack_5c8 = 0.0;
    for (piVar16 = piRam001e2bac; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
      dVar6 = dStack_5c8;
      if ((piVar16[5] != 0) && (dVar6 = dStack_5c8 + 1.0, *(char *)(piVar16[5] + 0xc0) == '\0')) {
        dVar6 = dStack_5c8;
      }
      dStack_5c8 = dVar6;
    }
    dStack_458 = 1.48546318021224e-313;
    uStack_480 = CONCAT71(uStack_480._1_7_,2);
    auStack_478._8_8_ = 0;
    auStack_478._0_8_ = dStack_5c8;
    auStack_468 = ZEXT816(0);
    uStack_5c0 = 0;
    auStack_5b8 = ZEXT816(0);
    uStack_5a8 = 0x700146c30;
    uStack_5d0 = uStack_480;
    unnamed_function_7016(&uStack_90,&uStack_5a8,&uStack_5d0);
    if (piRam001e2bac == (int *)0x0) {
      dStack_5f8 = 0.0;
      dVar6 = 0.0;
    }
    else {
      dVar6 = 0.0;
      dStack_5f8 = 0.0;
      piVar16 = piRam001e2bac;
      do {
        iVar15 = piVar16[5];
        if (((iVar15 != 0) && (piVar16[6] != 0)) && (*(int *)(piVar16[6] + 4) == 0)) {
          dVar6 = dVar6 + (double)*(uint *)(iVar15 + 0x48) * 4.0 +
                          (double)*(uint *)(iVar15 + 0x54) * 4.0 +
                          (double)*(uint *)(iVar15 + 0x30) * 4.0 +
                          (double)*(uint *)(iVar15 + 0x18) * 4.0 +
                          (double)*(uint *)(iVar15 + 0x24) * 4.0 + (double)*(uint *)(iVar15 + 0xb0);
          dStack_5f8 = dStack_5f8 + 1.0;
        }
        piVar16 = (int *)*piVar16;
      } while (piVar16 != (int *)0x0);
    }
    dStack_488 = 1.27326351312262e-313;
    uStack_4b0 = CONCAT71(uStack_4b0._1_7_,2);
    auStack_4a8._8_8_ = 0;
    auStack_4a8._0_8_ = dStack_5f8;
    auStack_498 = ZEXT816(0);
    uStack_5f0 = 0;
    auStack_5e8 = ZEXT816(0);
    uStack_5d8 = 0x60014653b;
    uStack_600 = uStack_4b0;
    unnamed_function_7016(&uStack_90,&uStack_5d8,&uStack_600);
    dStack_4b8 = 2.33425799396935e-313;
    uStack_4e0 = CONCAT71(uStack_4e0._1_7_,2);
    auStack_4d8._8_8_ = 0;
    auStack_4d8._0_8_ = dVar6;
    auStack_4c8 = ZEXT816(0);
    uStack_620 = 0;
    auStack_618 = ZEXT816(0);
    uStack_608 = 0xb00135742;
    uStack_630 = uStack_4e0;
    dStack_628 = dVar6;
    unnamed_function_7016(&uStack_90,&uStack_608,&uStack_630);
    dStack_4e8 = 1.48545954067765e-313;
    uStack_510 = CONCAT71(uStack_510._1_7_,2);
    auStack_4f8 = ZEXT816(0);
    uStack_650 = 0;
    auStack_648 = ZEXT816(0);
    dStack_658 = (double)uRam001e2bc4;
    auStack_508._8_8_ = 0;
    auStack_508._0_8_ = dStack_658;
    uStack_638 = 0x700134c6f;
    uStack_660 = uStack_510;
    unnamed_function_7016(&uStack_90,&uStack_638,&uStack_660);
    dStack_518 = 1.06106036435239e-313;
    uStack_540 = CONCAT71(uStack_540._1_7_,2);
    auStack_528 = ZEXT816(0);
    uStack_680 = 0;
    auStack_678 = ZEXT816(0);
    dStack_688 = (double)uRam001e2bec;
    auStack_538._8_8_ = 0;
    auStack_538._0_8_ = dStack_688;
    uStack_668 = 0x500134b00;
    uStack_690 = uStack_540;
    unnamed_function_7016(&uStack_90,&uStack_668,&uStack_690);
    uStack_270 = CONCAT44(uStack_64,uStack_68);
    uStack_298 = CONCAT71(uStack_8f,uStack_90);
    auStack_290 = auStack_88;
    auStack_280._8_4_ = puStack_70;
    auStack_280._0_8_ = uStack_78;
    auStack_280._12_4_ = puStack_6c;
    unnamed_function_7016(param1,&uStack_270,&uStack_298);
    uStack_94 = 10;
    uStack_98 = 0x1356ec;
    if (*(int *)(iVar8 + 0x34c) != 0) {
      uVar20 = *(undefined8 *)(*(int *)(iVar8 + 0x34c) + 0x50);
    }
    uStack_c0 = 2;
    uStack_b0 = 0;
    auStack_a8 = ZEXT816(0);
    uStack_2a0 = 0xa001356ec;
    uStack_2b8 = 0;
    auStack_2b0 = ZEXT816(0);
    uStack_2c8 = CONCAT71(uStack_bf,2);
    uStack_2c0 = uVar20;
    uStack_b8 = uVar20;
    unnamed_function_7016(param1,&uStack_2a0,&uStack_2c8);
    uStack_c8 = 0x1356f7;
    uStack_f0 = 2;
    uStack_e0 = 0;
    auStack_d8 = ZEXT816(0);
    uStack_2e8 = 0;
    auStack_2e0 = ZEXT816(0);
    uStack_c4 = 0xc;
    uStack_2d0 = 0xc001356f7;
    uStack_2f8 = CONCAT71(uStack_ef,2);
    dStack_2f0 = dVar17;
    dStack_e8 = dVar17;
    unnamed_function_7016(param1,&uStack_2d0,&uStack_2f8);
    uStack_100 = 0;
    uStack_110 = 0;
    uStack_108 = 0;
    piStack_104 = (int *)0x0;
    uStack_118 = 5;
    piStack_f4 = (int *)export::_Znwm(0x18);
    piStack_f4[5] = 0;
    *piStack_f4 = 0x174360;
    *(undefined1 (*) [16])(piStack_f4 + 1) = ZEXT816(0);
    uStack_11c = 4;
    uStack_120 = 0x134d1c;
    uStack_148 = 2;
    uStack_138 = 0;
    auStack_310 = ZEXT816(0);
    uStack_320 = *(undefined8 *)(iVar8 + 0x368);
    piStack_f8 = piStack_f4 + 3;
    uStack_300 = 0x400134d1c;
    uStack_328 = CONCAT71(uStack_147,2);
    uStack_318 = 0;
    uStack_140 = uStack_320;
    auStack_130 = auStack_310;
    unnamed_function_7016(&uStack_118,&uStack_300,&uStack_328);
    auStack_160 = ZEXT816(0);
    uStack_178 = 2;
    uStack_14c = 3;
    uStack_150 = 0x12f4d9;
    uStack_168 = 0;
    uStack_350 = *(undefined8 *)(iVar8 + 0x370);
    uStack_338 = 0;
    uStack_348 = 0;
    uStack_340 = 0;
    uStack_358 = CONCAT71(uStack_177,2);
    uStack_330 = 0x30012f4d9;
    uStack_170 = uStack_350;
    unnamed_function_7016(&uStack_118,&uStack_330,&uStack_358);
    auStack_190 = ZEXT816(0);
    uStack_1a8 = 2;
    uStack_17c = 4;
    uStack_180 = 0x134689;
    uStack_198 = 0;
    uStack_380 = *(undefined8 *)(iVar8 + 0x378);
    uStack_368 = 0;
    uStack_378 = 0;
    uStack_370 = 0;
    uStack_388 = CONCAT71(uStack_1a7,2);
    uStack_360 = 0x400134689;
    uStack_1a0 = uStack_380;
    unnamed_function_7016(&uStack_118,&uStack_360,&uStack_388);
    auStack_1c0 = ZEXT816(0);
    uStack_1d8 = 2;
    uStack_1ac = 4;
    uStack_1b0 = 0x134c6a;
    uStack_1c8 = 0;
    uStack_3b0 = *(undefined8 *)(iVar8 + 0x380);
    uStack_398 = 0;
    uStack_3a8 = 0;
    uStack_3a0 = 0;
    uStack_3b8 = CONCAT71(uStack_1d7,2);
    uStack_390 = 0x400134c6a;
    uStack_1d0 = uStack_3b0;
    unnamed_function_7016(&uStack_118,&uStack_390,&uStack_3b8);
    uStack_1dc = 5;
    uStack_1e0 = 0x138cfc;
    uStack_3e8 = CONCAT71(uStack_117,uStack_118);
    uStack_200 = uStack_110;
    uStack_1f8 = uStack_108;
    piStack_1f4 = piStack_104;
    if (piStack_104 != (int *)0x0) {
      piStack_104[1] = piStack_104[1] + 1;
    }
    uStack_1f0 = (undefined4)uStack_100;
    iStack_1ec = (int)uStack_100._4_4_;
    if (uStack_100._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_100._4_4_ + 4) = *(int *)((int)uStack_100._4_4_ + 4) + 1;
    }
    piStack_1e8 = piStack_f8;
    piStack_1e4 = piStack_f4;
    if (piStack_f4 != (int *)0x0) {
      piStack_f4[1] = piStack_f4[1] + 1;
    }
    uStack_3c0 = 0x500138cfc;
    auStack_3e0._8_4_ = uStack_108;
    auStack_3e0._0_8_ = uStack_110;
    auStack_3e0._12_4_ = piStack_104;
    auStack_3d0._8_4_ = piStack_f8;
    auStack_3d0._0_8_ = uStack_100;
    auStack_3d0._12_4_ = piStack_f4;
    uStack_208 = uStack_3e8;
    unnamed_function_7016(param1,&uStack_3c0,&uStack_3e8);
    piVar16 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar8 = piStack_f4[1], piStack_f4[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = uStack_100._4_4_;
    if ((uStack_100._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar8 = piStack_104[1], piStack_104[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    return;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2317_map_memDetail   WASM index 2317  Address 0x80270c4e */

void unnamed_function_2317(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 auVar7 [16];
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  undefined8 uStack_800;
  double dStack_7f8;
  undefined8 uStack_7f0;
  undefined1 auStack_7e8 [16];
  undefined8 uStack_7d8;
  undefined8 uStack_7d0;
  double dStack_7c8;
  undefined8 uStack_7c0;
  undefined1 auStack_7b8 [16];
  undefined8 uStack_7a8;
  undefined8 uStack_7a0;
  double dStack_798;
  undefined8 uStack_790;
  undefined1 auStack_788 [16];
  undefined8 uStack_778;
  undefined8 uStack_770;
  double dStack_768;
  undefined8 uStack_760;
  undefined1 auStack_758 [16];
  undefined8 uStack_748;
  undefined8 uStack_740;
  double dStack_738;
  undefined8 uStack_730;
  undefined1 auStack_728 [16];
  undefined8 uStack_718;
  undefined8 uStack_710;
  double dStack_708;
  undefined8 uStack_700;
  undefined1 auStack_6f8 [16];
  undefined8 uStack_6e8;
  undefined1 uStack_6e0;
  undefined7 uStack_6df;
  double dStack_6d8;
  undefined8 uStack_6d0;
  undefined1 auStack_6c8 [16];
  undefined4 uStack_6b8;
  undefined4 uStack_6b4;
  undefined1 uStack_6b0;
  undefined7 uStack_6af;
  double dStack_6a8;
  undefined8 uStack_6a0;
  undefined1 auStack_698 [16];
  undefined4 uStack_688;
  undefined4 uStack_684;
  undefined1 uStack_680;
  undefined7 uStack_67f;
  double dStack_678;
  undefined8 uStack_670;
  undefined1 auStack_668 [16];
  undefined4 uStack_658;
  undefined4 uStack_654;
  undefined1 uStack_650;
  undefined7 uStack_64f;
  double dStack_648;
  undefined8 uStack_640;
  undefined1 auStack_638 [16];
  undefined4 uStack_628;
  undefined4 uStack_624;
  undefined1 uStack_620;
  undefined7 uStack_61f;
  double dStack_618;
  undefined8 uStack_610;
  undefined1 auStack_608 [16];
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined1 uStack_5f0;
  undefined7 uStack_5ef;
  double dStack_5e8;
  undefined8 uStack_5e0;
  undefined1 auStack_5d8 [16];
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined8 uStack_5b8;
  undefined1 auStack_5b0 [16];
  undefined1 auStack_5a0 [16];
  undefined8 uStack_590;
  undefined8 uStack_588;
  double dStack_580;
  undefined8 uStack_578;
  undefined1 auStack_570 [16];
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined1 auStack_540 [16];
  undefined8 uStack_530;
  undefined8 uStack_528;
  double dStack_520;
  undefined8 uStack_518;
  undefined1 auStack_510 [16];
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined1 auStack_4e0 [16];
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined1 auStack_4b0 [16];
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined1 auStack_480 [16];
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined1 auStack_450 [16];
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined1 auStack_420 [16];
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined1 auStack_3f0 [16];
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined1 auStack_3c0 [16];
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined1 auStack_360 [16];
  undefined8 uStack_350;
  undefined1 uStack_348;
  undefined7 uStack_347;
  undefined1 auStack_340 [16];
  undefined8 uStack_330;
  undefined4 *puStack_328;
  undefined4 *puStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined1 uStack_318;
  undefined7 uStack_317;
  double dStack_310;
  undefined8 uStack_308;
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
  double dStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined1 uStack_288;
  undefined7 uStack_287;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined1 uStack_258;
  undefined7 uStack_257;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined1 uStack_228;
  undefined7 uStack_227;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 uStack_1f8;
  undefined7 uStack_1f7;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 uStack_1c8;
  undefined7 uStack_1c7;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 uStack_198;
  undefined7 uStack_197;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 uStack_168;
  undefined7 uStack_167;
  undefined8 uStack_160;
  undefined8 uStack_158;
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
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 *puStack_d0;
  char cStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined1 *puStack_c0;
  undefined8 *puStack_bc;
  undefined8 *puStack_b8;
  undefined8 *puStack_b4;
  undefined8 *puStack_b0;
  undefined1 *puStack_ac;
  undefined8 *puStack_a8;
  undefined8 *puStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  int iStack_58;
  undefined4 uStack_50;
  undefined1 auStack_48 [8];
  int iStack_40;
  undefined4 uStack_38;
  undefined1 auStack_30 [8];
  int iStack_28;
  undefined4 uStack_20;
  undefined1 auStack_18 [8];
  int iStack_10;
  undefined4 uStack_8;
  undefined1 *puStack_4;
  
  dVar17 = 0.0;
  dVar22 = 0.0;
  dVar18 = 0.0;
  dVar20 = 0.0;
  dVar21 = 0.0;
  auVar7 = (undefined1  [16])0x0;
  if ((iRam001f541c != 0) && (iVar10 = *(int *)(iRam001f541c + 0x114), iVar10 != 0)) {
    _auStack_18 = ZEXT816(0);
    uStack_8 = 0x3f800000;
    _auStack_30 = ZEXT816(0);
    uStack_20 = 0x3f800000;
    _auStack_48 = ZEXT816(0);
    uStack_38 = 0x3f800000;
    _auStack_60 = ZEXT816(0);
    uStack_50 = 0x3f800000;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    puStack_a4 = &uStack_80;
    puStack_a8 = &uStack_90;
    puStack_ac = auStack_30;
    iVar11 = *(int *)(iVar10 + 0x38);
    puStack_b0 = &uStack_78;
    puStack_b4 = &uStack_68;
    puStack_b8 = &uStack_70;
    puStack_bc = &uStack_88;
    puStack_c0 = auStack_18;
    if (*(int *)(iVar10 + 0x3c) != 0) {
      iVar10 = iVar11 + *(int *)(iVar10 + 0x3c) * 0xd0;
      do {
        iVar15 = *(int *)(iVar11 + 0xc);
        if (iVar15 != 0) {
          iStack_c4 = 0x18f2e0;
          uStack_c8 = 0x1226;
          puStack_d0 = (undefined4 *)export::_Znwm(0x14);
          puStack_d0[4] = &puStack_ac;
          puStack_d0[3] = auStack_48;
          puStack_d0[2] = &puStack_c0;
          puStack_d0[1] = &uStack_98;
          *puStack_d0 = &uStack_a0;
          unnamed_function_6816(iVar15,&puStack_d0);
          if (*(uint *)(iStack_c4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_c4 + 4) * 4))(puStack_d0);
          }
        }
        iVar15 = *(int *)(iVar11 + 0x2c);
        if ((iVar15 != 0) && (*(int *)(iVar15 + 0x28) != 0)) {
          iVar12 = *(int *)(iVar15 + 0x28) << 3;
          piVar16 = *(int **)(iVar15 + 0x24);
          do {
            iVar15 = *piVar16;
            if (iVar15 != 0) {
              dVar19 = auVar7._8_8_;
              auVar7._0_8_ = auVar7._0_8_ + 1.0;
              auVar7._8_8_ = dVar19 + (double)(uint)(*(int *)(iVar15 + 0x120) +
                                                    *(int *)(iVar15 + 0x114)) * 4.0 + 616.0;
              if (*(int *)(iVar15 + 0x100) != 0) {
                puStack_4 = auStack_60;
                iStack_d4 = *(int *)(iVar15 + 0x100);
                unnamed_function_776(&puStack_d0,&puStack_4,&iStack_d4,&iStack_d4);
                if (cStack_cc == '\x01') {
                  iVar15 = *(int *)(*piVar16 + 0x100);
                  dVar22 = (double)(uint)(*(int *)(iVar15 + 0x24) + *(int *)(iVar15 + 0x18) +
                                          *(int *)(iVar15 + 0x30) + *(int *)(iVar15 + 0x54)) * 4.0 +
                           dVar22;
                }
              }
            }
            piVar16 = piVar16 + 2;
            iVar12 = iVar12 + -8;
          } while (iVar12 != 0);
        }
        piVar16 = *(int **)(iVar11 + 0x14);
        if ((piVar16 != (int *)0x0) && (iVar15 = piVar16[1], iVar15 != 0)) {
          piVar16 = (int *)*piVar16;
          uVar23 = iVar15 * 8 - 8;
          piVar9 = piVar16;
          if ((uVar23 & 8) == 0) {
            iVar12 = *piVar16;
            if (iVar12 != 0) {
              dVar17 = dVar17 + (double)*(uint *)(iVar12 + 0x88) + (double)*(uint *)(iVar12 + 0x88)
                                + (double)*(uint *)(iVar12 + 0x98);
            }
            piVar9 = piVar16 + 2;
          }
          if (uVar23 != 0) {
            do {
              iVar12 = *piVar9;
              if (iVar12 != 0) {
                dVar17 = dVar17 + (double)*(uint *)(iVar12 + 0x88) +
                                  (double)*(uint *)(iVar12 + 0x88) +
                                  (double)*(uint *)(iVar12 + 0x98);
              }
              iVar12 = piVar9[2];
              if (iVar12 != 0) {
                dVar17 = dVar17 + (double)*(uint *)(iVar12 + 0x88) +
                                  (double)*(uint *)(iVar12 + 0x88) +
                                  (double)*(uint *)(iVar12 + 0x98);
              }
              piVar9 = piVar9 + 4;
            } while (piVar9 != piVar16 + iVar15 * 2);
          }
        }
        iVar11 = iVar11 + 0xd0;
      } while (iVar11 != iVar10);
    }
    uVar5 = uStack_a0;
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar8 = (undefined4 *)export::_Znwm(0x18);
    puVar8[5] = 0;
    *puVar8 = 0x174360;
    *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar8;
    *(undefined4 **)param1[2] = puVar8 + 3;
    uStack_d8 = 7;
    uStack_dc = 0x13452e;
    uStack_108 = 2;
    uStack_f8 = 0;
    auStack_f0 = ZEXT816(0);
    uStack_368 = 0;
    auStack_360 = ZEXT816(0);
    uStack_350 = 0x70013452e;
    uStack_378 = CONCAT71(uStack_107,2);
    uStack_370 = uVar5;
    uStack_100 = uVar5;
    unnamed_function_7016(param1,&uStack_350,&uStack_378);
    uStack_10c = 6;
    uStack_110 = 0x135cbd;
    uStack_138 = 2;
    uStack_128 = 0;
    auStack_120 = ZEXT816(0);
    uStack_398 = 0;
    auStack_390 = ZEXT816(0);
    uStack_130 = uStack_98;
    uStack_3a0 = uStack_98;
    uStack_380 = 0x600135cbd;
    uStack_3a8 = CONCAT71(uStack_137,2);
    unnamed_function_7016(param1,&uStack_380,&uStack_3a8);
    uStack_13c = 5;
    uStack_140 = 0x134811;
    uStack_168 = 2;
    uStack_158 = 0;
    auStack_150 = ZEXT816(0);
    uStack_3c8 = 0;
    auStack_3c0 = ZEXT816(0);
    uStack_160 = uStack_88;
    uStack_3d0 = uStack_88;
    uStack_3b0 = 0x500134811;
    uStack_3d8 = CONCAT71(uStack_167,2);
    unnamed_function_7016(param1,&uStack_3b0,&uStack_3d8);
    uStack_16c = 9;
    uStack_170 = 0x1356d3;
    uStack_198 = 2;
    uStack_188 = 0;
    auStack_180 = ZEXT816(0);
    uStack_3f8 = 0;
    auStack_3f0 = ZEXT816(0);
    uStack_190 = uStack_68;
    uStack_400 = uStack_68;
    uStack_3e0 = 0x9001356d3;
    uStack_408 = CONCAT71(uStack_197,2);
    unnamed_function_7016(param1,&uStack_3e0,&uStack_408);
    uStack_19c = 10;
    uStack_1a0 = 0x13565a;
    uStack_1c8 = 2;
    uStack_1b8 = 0;
    auStack_1b0 = ZEXT816(0);
    uStack_428 = 0;
    auStack_420 = ZEXT816(0);
    uStack_1c0 = uStack_70;
    uStack_430 = uStack_70;
    uStack_410 = 0xa0013565a;
    uStack_438 = CONCAT71(uStack_1c7,2);
    unnamed_function_7016(param1,&uStack_410,&uStack_438);
    uStack_1cc = 0xd;
    uStack_1d0 = 0x13574e;
    uStack_1f8 = 2;
    uStack_1e8 = 0;
    auStack_1e0 = ZEXT816(0);
    uStack_458 = 0;
    auStack_450 = ZEXT816(0);
    uStack_1f0 = uStack_78;
    uStack_460 = uStack_78;
    uStack_440 = 0xd0013574e;
    uStack_468 = CONCAT71(uStack_1f7,2);
    unnamed_function_7016(param1,&uStack_440,&uStack_468);
    uStack_1fc = 8;
    uStack_200 = 0x135813;
    uStack_228 = 2;
    uStack_218 = 0;
    auStack_210 = ZEXT816(0);
    uStack_488 = 0;
    auStack_480 = ZEXT816(0);
    uStack_220 = uStack_90;
    uStack_490 = uStack_90;
    uStack_470 = 0x800135813;
    uStack_498 = CONCAT71(uStack_227,2);
    unnamed_function_7016(param1,&uStack_470,&uStack_498);
    uStack_22c = 0xb;
    uStack_230 = 0x13568c;
    uStack_258 = 2;
    uStack_248 = 0;
    auStack_240 = ZEXT816(0);
    uStack_4b8 = 0;
    auStack_4b0 = ZEXT816(0);
    uStack_250 = uStack_80;
    uStack_4c0 = uStack_80;
    uStack_4a0 = 0xb0013568c;
    uStack_4c8 = CONCAT71(uStack_257,2);
    unnamed_function_7016(param1,&uStack_4a0,&uStack_4c8);
    uStack_25c = 9;
    uStack_260 = 0x134981;
    uStack_288 = 2;
    uStack_4f0 = auVar7._0_8_;
    uStack_278 = 0;
    auStack_270 = ZEXT816(0);
    uStack_4e8 = 0;
    auStack_4e0 = ZEXT816(0);
    uStack_4d0 = 0x900134981;
    uStack_4f8 = CONCAT71(uStack_287,2);
    uStack_280 = uStack_4f0;
    unnamed_function_7016(param1,&uStack_4d0,&uStack_4f8);
    uStack_28c = 0xd;
    uStack_290 = 0x135716;
    uStack_2b8 = 2;
    uStack_2a8 = 0;
    auStack_2a0 = ZEXT816(0);
    uStack_518 = 0;
    auStack_510 = ZEXT816(0);
    uStack_500 = 0xd00135716;
    uStack_528 = CONCAT71(uStack_2b7,2);
    dStack_520 = dVar22;
    dStack_2b0 = dVar22;
    unnamed_function_7016(param1,&uStack_500,&uStack_528);
    uStack_2bc = 0xe;
    uStack_2c0 = 0x1356dd;
    uStack_2e8 = 2;
    uStack_2d8 = 0;
    auStack_2d0 = ZEXT816(0);
    uStack_548 = 0;
    auStack_540 = ZEXT816(0);
    uStack_530 = 0xe001356dd;
    uStack_558 = CONCAT71(uStack_2e7,2);
    uStack_550 = auVar7._8_8_;
    uStack_2e0 = auVar7._8_8_;
    unnamed_function_7016(param1,&uStack_530,&uStack_558);
    uStack_2ec = 0x12;
    uStack_2f0 = 0x1356b4;
    uStack_318 = 2;
    uStack_308 = 0;
    auStack_300 = ZEXT816(0);
    uStack_578 = 0;
    auStack_570 = ZEXT816(0);
    uStack_560 = 0x12001356b4;
    uStack_588 = CONCAT71(uStack_317,2);
    dStack_580 = dVar17;
    dStack_310 = dVar17;
    unnamed_function_7016(param1,&uStack_560,&uStack_588);
    uStack_31c = 7;
    uStack_320 = 0x14678c;
    dVar22 = 0.0;
    dVar19 = 0.0;
    dVar17 = 0.0;
    if (cRam001e25fc == '\0') {
      _auRam001e25e8 = ZEXT816(0);
      uRam001e25f8 = 0x3f800000;
      unnamed_function_14685(0x9d6);
      cRam001e25fc = '\x01';
    }
    for (piVar16 = (int *)auRam001e25e8._8_4_; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
      if ((piVar16[4] != 0) &&
         (piVar9 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar16[4]),
         piVar9 != (int *)0x0)) {
        iVar10 = piVar16[3];
        if (iVar10 != 0) {
          iVar11 = *(int *)(iVar10 + 0xc);
          if (iVar11 != 0) {
            dVar17 = dVar17 + (double)*(uint *)(iVar11 + 0x24) * 40.0 +
                              (double)*(uint *)(iVar11 + 0x68) * 56.0;
            dVar18 = dVar18 + (double)*(uint *)(iVar11 + 0x14);
            dVar19 = dVar19 + (double)*(uint *)(iVar11 + 0x20) + (double)*(uint *)(iVar11 + 0x68);
          }
          dVar20 = dVar20 + 1.0;
          uVar23 = *(uint *)(iVar10 + 0x18);
          dVar21 = dVar21 + (double)uVar23;
          if (uVar23 != 0) {
            iVar11 = *(int *)(iVar10 + 0x14);
            uVar13 = uVar23 * 0x18 - 0x18;
            uVar14 = uVar13 / 0x18 + 1 & 3;
            iVar10 = iVar11;
            if (uVar14 != 0) {
              iVar15 = uVar14 * 0x18;
              do {
                uVar14 = *(uint *)(iVar10 + 4);
                if (-1 < *(char *)(iVar10 + 0xb)) {
                  uVar14 = (int)*(char *)(iVar10 + 0xb);
                }
                dVar22 = dVar22 + (double)uVar14;
                iVar10 = iVar10 + 0x18;
                iVar15 = iVar15 + -0x18;
              } while (iVar15 != 0);
            }
            if (0x47 < uVar13) {
              do {
                uVar13 = *(uint *)(iVar10 + 4);
                if (-1 < *(char *)(iVar10 + 0xb)) {
                  uVar13 = (int)*(char *)(iVar10 + 0xb);
                }
                uVar14 = *(uint *)(iVar10 + 0x1c);
                if (-1 < *(char *)(iVar10 + 0x23)) {
                  uVar14 = (int)*(char *)(iVar10 + 0x23);
                }
                uVar24 = *(uint *)(iVar10 + 0x34);
                if (-1 < *(char *)(iVar10 + 0x3b)) {
                  uVar24 = (int)*(char *)(iVar10 + 0x3b);
                }
                uVar25 = *(uint *)(iVar10 + 0x4c);
                if (-1 < *(char *)(iVar10 + 0x53)) {
                  uVar25 = (int)*(char *)(iVar10 + 0x53);
                }
                dVar22 = dVar22 + (double)uVar13 + (double)uVar14 + (double)uVar24 + (double)uVar25;
                iVar10 = iVar10 + 0x60;
              } while (iVar10 != iVar11 + uVar23 * 0x18);
            }
          }
        }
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
    }
    uStack_330 = 0;
    auStack_340 = ZEXT816(0);
    uStack_348 = 5;
    puStack_324 = (undefined4 *)export::_Znwm(0x18);
    puStack_324[5] = 0;
    *puStack_324 = 0x174360;
    *(undefined1 (*) [16])(puStack_324 + 1) = ZEXT816(0);
    puStack_328 = puStack_324 + 3;
    uStack_5c4 = 7;
    uStack_5c8 = 0x135c40;
    uStack_5f0 = 2;
    uStack_5e0 = 0;
    auStack_5d8 = ZEXT816(0);
    uStack_700 = 0;
    auStack_6f8 = ZEXT816(0);
    uStack_6e8 = 0x700135c40;
    uStack_710 = CONCAT71(uStack_5ef,2);
    dStack_708 = dVar20;
    dStack_5e8 = dVar20;
    unnamed_function_7016(&uStack_348,&uStack_6e8,&uStack_710);
    uStack_5f4 = 7;
    uStack_5f8 = 0x13452e;
    uStack_620 = 2;
    uStack_610 = 0;
    auStack_608 = ZEXT816(0);
    uStack_730 = 0;
    auStack_728 = ZEXT816(0);
    uStack_718 = 0x70013452e;
    uStack_740 = CONCAT71(uStack_61f,2);
    dStack_738 = dVar19;
    dStack_618 = dVar19;
    unnamed_function_7016(&uStack_348,&uStack_718,&uStack_740);
    uStack_624 = 0xb;
    uStack_628 = 0x1356c7;
    uStack_650 = 2;
    uStack_640 = 0;
    auStack_638 = ZEXT816(0);
    uStack_760 = 0;
    auStack_758 = ZEXT816(0);
    uStack_748 = 0xb001356c7;
    uStack_770 = CONCAT71(uStack_64f,2);
    dStack_768 = dVar17;
    dStack_648 = dVar17;
    unnamed_function_7016(&uStack_348,&uStack_748,&uStack_770);
    uStack_654 = 5;
    uStack_658 = 0x13586a;
    uStack_680 = 2;
    uStack_670 = 0;
    auStack_668 = ZEXT816(0);
    uStack_790 = 0;
    auStack_788 = ZEXT816(0);
    uStack_778 = 0x50013586a;
    uStack_7a0 = CONCAT71(uStack_67f,2);
    dStack_798 = dVar18;
    dStack_678 = dVar18;
    unnamed_function_7016(&uStack_348,&uStack_778,&uStack_7a0);
    uStack_684 = 9;
    uStack_688 = 0x137d8e;
    uStack_6b0 = 2;
    uStack_6a0 = 0;
    auStack_698 = ZEXT816(0);
    uStack_7c0 = 0;
    auStack_7b8 = ZEXT816(0);
    uStack_7a8 = 0x900137d8e;
    uStack_7d0 = CONCAT71(uStack_6af,2);
    dStack_7c8 = dVar21;
    dStack_6a8 = dVar21;
    unnamed_function_7016(&uStack_348,&uStack_7a8,&uStack_7d0);
    uStack_6b4 = 8;
    uStack_6b8 = 0x1349c5;
    uStack_6e0 = 2;
    uStack_6d0 = 0;
    auStack_6c8 = ZEXT816(0);
    uStack_7f0 = 0;
    auStack_7e8 = ZEXT816(0);
    uStack_7d8 = 0x8001349c5;
    uStack_800 = CONCAT71(uStack_6df,2);
    dStack_7f8 = dVar22;
    dStack_6d8 = dVar22;
    unnamed_function_7016(&uStack_348,&uStack_7d8,&uStack_800);
    uStack_590 = CONCAT44(uStack_31c,uStack_320);
    uStack_5b8 = CONCAT71(uStack_347,uStack_348);
    auStack_5b0 = auStack_340;
    auStack_5a0._8_4_ = puStack_328;
    auStack_5a0._0_8_ = uStack_330;
    auStack_5a0._12_4_ = puStack_324;
    unnamed_function_7016(param1,&uStack_590,&uStack_5b8);
    piVar16 = (int *)iStack_58;
    while (piVar16 != (int *)0x0) {
      iVar10 = *piVar16;
      unnamed_function_14769(piVar16);
      piVar16 = (int *)iVar10;
    }
    uVar6 = auStack_60._0_4_;
    auVar1._12_4_ = 0;
    auVar1._0_12_ = stack0xffffffa4;
    _auStack_60 = auVar1 << 0x20;
    if (uVar6 != 0) {
      unnamed_function_14769(uVar6);
    }
    piVar16 = (int *)iStack_40;
    while (piVar16 != (int *)0x0) {
      iVar10 = *piVar16;
      unnamed_function_14769(piVar16);
      piVar16 = (int *)iVar10;
    }
    uVar6 = auStack_48._0_4_;
    auVar2._12_4_ = 0;
    auVar2._0_12_ = stack0xffffffbc;
    _auStack_48 = auVar2 << 0x20;
    if (uVar6 != 0) {
      unnamed_function_14769(uVar6);
    }
    piVar16 = (int *)iStack_28;
    while (piVar16 != (int *)0x0) {
      iVar10 = *piVar16;
      unnamed_function_14769(piVar16);
      piVar16 = (int *)iVar10;
    }
    uVar6 = auStack_30._0_4_;
    auVar3._12_4_ = 0;
    auVar3._0_12_ = stack0xffffffd4;
    _auStack_30 = auVar3 << 0x20;
    if (uVar6 != 0) {
      unnamed_function_14769(uVar6);
    }
    piVar16 = (int *)iStack_10;
    while (piVar16 != (int *)0x0) {
      iVar10 = *piVar16;
      unnamed_function_14769(piVar16);
      piVar16 = (int *)iVar10;
    }
    uVar6 = auStack_18._0_4_;
    auVar4._12_4_ = 0;
    auVar4._0_12_ = stack0xffffffec;
    _auStack_18 = auVar4 << 0x20;
    if (uVar6 != 0) {
      unnamed_function_14769(uVar6);
    }
    return;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2318_map_memo   WASM index 2318  Address 0x80271f9d */

void unnamed_function_2318(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  bool bVar2;
  double dVar3;
  double dVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  double dVar8;
  int *piVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  double dVar15;
  double dVar16;
  undefined8 *puVar17;
  int iVar18;
  double dVar19;
  undefined1 auVar20 [16];
  undefined8 uStack_618;
  double dStack_610;
  undefined8 uStack_608;
  undefined1 auStack_600 [16];
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined1 auStack_5e0 [16];
  undefined1 auStack_5d0 [16];
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  double dStack_5b0;
  undefined8 uStack_5a8;
  undefined1 auStack_5a0 [16];
  undefined8 uStack_590;
  undefined8 uStack_588;
  double dStack_580;
  undefined8 uStack_578;
  undefined1 auStack_570 [16];
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined1 auStack_540 [16];
  undefined8 uStack_530;
  undefined8 uStack_528;
  double dStack_520;
  undefined8 uStack_518;
  undefined1 auStack_510 [16];
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  double dStack_4f0;
  undefined8 uStack_4e8;
  undefined1 auStack_4e0 [16];
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  double dStack_4c0;
  undefined8 uStack_4b8;
  undefined1 auStack_4b0 [16];
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  double dStack_490;
  undefined8 uStack_488;
  undefined1 auStack_480 [16];
  undefined8 uStack_470;
  undefined8 uStack_468;
  double dStack_460;
  undefined8 uStack_458;
  undefined1 auStack_450 [16];
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined1 auStack_428 [16];
  undefined8 uStack_418;
  undefined1 auStack_410 [16];
  undefined1 auStack_400 [16];
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined1 auStack_3c0 [16];
  undefined1 auStack_3b0 [16];
  undefined8 uStack_3a0;
  undefined1 auStack_398 [16];
  undefined1 auStack_388 [16];
  undefined8 uStack_378;
  undefined1 auStack_370 [16];
  undefined1 auStack_360 [16];
  undefined8 uStack_350;
  undefined1 uStack_348;
  undefined7 uStack_347;
  double dStack_340;
  undefined8 uStack_338;
  undefined1 auStack_330 [16];
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined4 uStack_308;
  int *piStack_304;
  undefined4 uStack_300;
  int iStack_2fc;
  undefined4 uStack_2f8;
  int iStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined1 uStack_2e8;
  undefined7 uStack_2e7;
  double dStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined1 uStack_2b8;
  undefined7 uStack_2b7;
  double dStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined1 uStack_288;
  undefined7 uStack_287;
  undefined8 uStack_280;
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
  undefined1 uStack_198;
  undefined7 uStack_197;
  double dStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 uStack_118;
  undefined7 uStack_117;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined8 uStack_c0;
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
  undefined8 uStack_70;
  undefined4 uStack_68;
  int *piStack_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [12];
  undefined8 **ppuStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [16];
  undefined8 *puStack_24;
  undefined8 uStack_20;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  dVar15 = 0.0;
  dVar8 = 0.0;
  dVar16 = 0.0;
  uRam001e25c8 = 0;
  dStack_8 = 0.0;
  dStack_10 = 0.0;
  dStack_18 = 0.0;
  uStack_20 = 0;
  puVar17 = &uStack_20;
  piVar14 = (int *)iRam001e2584;
  do {
    puStack_24 = puVar17;
    if (piVar14 == (int *)0x0) {
      _auStack_38 = ZEXT816(0);
      uStack_48 = 0;
      uStack_40 = 0;
      piStack_3c = (int *)0x0;
      uVar5 = (uint)ppuStack_50 >> 8;
      ppuStack_50 = (undefined8 **)CONCAT31((int3)uVar5,4);
      puVar12 = (undefined4 *)export::_Znwm(0x18);
      puVar12[5] = 0;
      *puVar12 = 0x1743b8;
      *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
      auStack_34._0_4_ = puVar12;
      auStack_38 = (undefined1  [4])(puVar12 + 3);
      while (puVar17 != &uStack_20) {
        _auStack_60 = ZEXT816(0);
        uStack_70 = 0;
        uStack_68 = 0;
        piStack_64 = (int *)0x0;
        uStack_78 = 4;
        puVar12 = (undefined4 *)export::_Znwm(0x18);
        puVar12[5] = 0;
        *puVar12 = 0x1743b8;
        *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
        uStack_90 = 0;
        uStack_88 = 0;
        uStack_80 = 0;
        uStack_a0 = 2;
        dStack_98 = (double)*(int *)(puVar17 + 2);
        auStack_5c._0_4_ = puVar12;
        auStack_60 = (undefined1  [4])(puVar12 + 3);
        uStack_350 = 0;
        auStack_360 = ZEXT816(0);
        auStack_370._1_7_ = uStack_9f;
        auStack_370[0] = 2;
        auStack_370._8_8_ = dStack_98;
        unnamed_function_7013(&uStack_78,auStack_370);
        uStack_b8 = 0;
        uStack_c0 = puVar17[3];
        uStack_b0 = 0;
        uStack_a8 = 0;
        uStack_c8 = 2;
        auStack_388 = ZEXT816(0);
        auStack_398._1_7_ = uStack_c7;
        auStack_398[0] = 2;
        auStack_398._8_8_ = uStack_c0;
        uStack_378 = 0;
        unnamed_function_7013(&uStack_78,auStack_398);
        uStack_e0 = 0;
        uStack_e8 = puVar17[4];
        uStack_d8 = 0;
        uStack_d0 = 0;
        uStack_f0 = 2;
        auStack_3b0 = ZEXT816(0);
        auStack_3c0._1_7_ = uStack_ef;
        auStack_3c0[0] = 2;
        auStack_3c0._8_8_ = uStack_e8;
        uStack_3a0 = 0;
        unnamed_function_7013(&uStack_78,auStack_3c0);
        uStack_108 = 0;
        uStack_100 = 0;
        uStack_f8 = 0;
        uStack_118 = 2;
        uStack_110 = puVar17[5];
        auStack_3d8 = ZEXT816(0);
        uStack_3c8 = 0;
        auStack_3e8._1_7_ = uStack_117;
        auStack_3e8[0] = 2;
        auStack_3e8._8_8_ = uStack_110;
        unnamed_function_7013(&uStack_78,auStack_3e8);
        uStack_130 = 0;
        uStack_128 = 0;
        uStack_120 = 0;
        uStack_140 = 2;
        uStack_138 = puVar17[6];
        auStack_400 = ZEXT816(0);
        uStack_3f0 = 0;
        auStack_410._1_7_ = uStack_13f;
        auStack_410[0] = 2;
        auStack_410._8_8_ = uStack_138;
        unnamed_function_7013(&uStack_78,auStack_410);
        auStack_438._1_7_ = uStack_77;
        auStack_438[0] = uStack_78;
        auStack_438._8_8_ = uStack_70;
        uStack_158 = uStack_68;
        piStack_154 = piStack_64;
        if (piStack_64 != (int *)0x0) {
          piStack_64[1] = piStack_64[1] + 1;
        }
        uStack_150 = auStack_60;
        iStack_14c = auStack_5c._0_4_;
        if (auStack_5c._0_4_ != 0) {
          *(int *)(auStack_5c._0_4_ + 4) = *(int *)(auStack_5c._0_4_ + 4) + 1;
        }
        uStack_148 = auStack_5c._4_4_;
        iStack_144 = auStack_5c._8_4_;
        if (auStack_5c._8_4_ != 0) {
          *(int *)(auStack_5c._8_4_ + 4) = *(int *)(auStack_5c._8_4_ + 4) + 1;
        }
        uStack_418 = auStack_60._8_8_;
        auStack_428._4_4_ = piStack_64;
        auStack_428._0_4_ = uStack_68;
        auStack_428._8_4_ = auStack_60;
        auStack_428._12_4_ = auStack_5c._0_4_;
        auStack_168 = auStack_438;
        unnamed_function_7013(&ppuStack_50,auStack_438);
        uVar6 = auStack_5c._8_4_;
        if (((int *)auStack_5c._8_4_ != (int *)0x0) &&
           (iVar18 = *(int *)(auStack_5c._8_4_ + 4), *(int *)(auStack_5c._8_4_ + 4) = iVar18 + -1,
           iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c._8_4_ + 8) * 4))(auStack_5c._8_4_);
          iVar18 = *(int *)(uVar6 + 8);
          if ((iVar18 == 0) || (*(int *)(uVar6 + 8) = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
          }
        }
        uVar6 = auStack_5c._0_4_;
        if (((int *)auStack_5c._0_4_ != (int *)0x0) &&
           (iVar18 = *(int *)(auStack_5c._0_4_ + 4), *(int *)(auStack_5c._0_4_ + 4) = iVar18 + -1,
           iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c._0_4_ + 8) * 4))(auStack_5c._0_4_);
          iVar18 = *(int *)(uVar6 + 8);
          if ((iVar18 == 0) || (*(int *)(uVar6 + 8) = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
          }
        }
        piVar14 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar18 = piStack_64[1], piStack_64[1] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar18 = piVar14[2];
          if ((iVar18 == 0) || (piVar14[2] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        puVar11 = puVar17;
        puVar7 = *(undefined8 **)((int)puVar17 + 4);
        if (*(undefined8 **)((int)puVar17 + 4) == (undefined8 *)0x0) {
          do {
            puVar17 = *(undefined8 **)(puVar11 + 1);
            bVar2 = puVar11 != *(undefined8 **)puVar17;
            puVar11 = puVar17;
          } while (bVar2);
        }
        else {
          do {
            puVar17 = puVar7;
            puVar7 = *(undefined8 **)puVar17;
          } while (*(undefined8 **)puVar17 != (undefined8 *)0x0);
        }
      }
      *(undefined8 *)(param1 + 0x18) = 0;
      *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
      *param1 = 5;
      puVar12 = (undefined4 *)export::_Znwm(0x18);
      puVar12[5] = 0;
      *puVar12 = 0x174360;
      *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
      *(undefined4 **)(param1 + 0x24) = puVar12;
      *(undefined4 **)(param1 + 0x20) = puVar12 + 3;
      uStack_16c = 6;
      uStack_170 = 0x1344fb;
      uStack_198 = 2;
      uStack_188 = 0;
      auStack_180 = ZEXT816(0);
      uStack_458 = 0;
      auStack_450 = ZEXT816(0);
      uStack_440 = 0x6001344fb;
      uStack_468 = CONCAT71(uStack_197,2);
      dStack_460 = dVar15;
      dStack_190 = dVar15;
      unnamed_function_7016(param1,&uStack_440,&uStack_468);
      uStack_19c = 6;
      uStack_1a0 = 0x135634;
      uStack_1c8 = 2;
      uStack_1b8 = 0;
      auStack_1b0 = ZEXT816(0);
      uStack_488 = 0;
      auStack_480 = ZEXT816(0);
      uStack_470 = 0x600135634;
      uStack_498 = CONCAT71(uStack_1c7,2);
      dStack_490 = dVar16;
      dStack_1c0 = dVar16;
      unnamed_function_7016(param1,&uStack_470,&uStack_498);
      uStack_1cc = 5;
      uStack_1d0 = 0x135d35;
      uStack_1f8 = 2;
      uStack_1e8 = 0;
      auStack_1e0 = ZEXT816(0);
      uStack_4b8 = 0;
      auStack_4b0 = ZEXT816(0);
      dStack_1f0 = dStack_18;
      dStack_4c0 = dStack_18;
      uStack_4a0 = 0x500135d35;
      uStack_4c8 = CONCAT71(uStack_1f7,2);
      unnamed_function_7016(param1,&uStack_4a0,&uStack_4c8);
      uStack_1fc = 9;
      uStack_200 = 0x135738;
      uStack_228 = 2;
      uStack_218 = 0;
      auStack_210 = ZEXT816(0);
      uStack_4e8 = 0;
      auStack_4e0 = ZEXT816(0);
      dStack_220 = dStack_8;
      dStack_4f0 = dStack_8;
      uStack_4d0 = 0x900135738;
      uStack_4f8 = CONCAT71(uStack_227,2);
      unnamed_function_7016(param1,&uStack_4d0,&uStack_4f8);
      uStack_22c = 10;
      uStack_230 = 0x13575c;
      uStack_258 = 2;
      uStack_248 = 0;
      auStack_240 = ZEXT816(0);
      uStack_518 = 0;
      auStack_510 = ZEXT816(0);
      dStack_250 = dStack_10;
      dStack_520 = dStack_10;
      uStack_500 = 0xa0013575c;
      uStack_528 = CONCAT71(uStack_257,2);
      unnamed_function_7016(param1,&uStack_500,&uStack_528);
      uStack_25c = 9;
      uStack_260 = 0x135665;
      uStack_288 = 2;
      uStack_278 = 0;
      auStack_270 = ZEXT816(0);
      uStack_548 = 0;
      auStack_540 = ZEXT816(0);
      uStack_280 = uRam001e25c8;
      uStack_550 = uRam001e25c8;
      uStack_530 = 0x900135665;
      uStack_558 = CONCAT71(uStack_287,2);
      unnamed_function_7016(param1,&uStack_530,&uStack_558);
      uStack_28c = 8;
      uStack_290 = 0x1361b8;
      uStack_2b8 = 2;
      uStack_2a8 = 0;
      auStack_2a0 = ZEXT816(0);
      uStack_578 = 0;
      auStack_570 = ZEXT816(0);
      uStack_560 = 0x8001361b8;
      uStack_588 = CONCAT71(uStack_2b7,2);
      dStack_580 = dVar8;
      dStack_2b0 = dVar8;
      unnamed_function_7016(param1,&uStack_560,&uStack_588);
      uStack_2bc = 5;
      uStack_2c0 = 0x1341f6;
      uStack_2e8 = 2;
      uStack_2d8 = 0;
      auStack_2d0 = ZEXT816(0);
      uStack_5a8 = 0;
      auStack_5a0 = ZEXT816(0);
      dStack_5b0 = (double)uRam001e2588;
      uStack_590 = 0x5001341f6;
      uStack_5b8 = CONCAT71(uStack_2e7,2);
      dStack_2e0 = dStack_5b0;
      unnamed_function_7016(param1,&uStack_590,&uStack_5b8);
      uStack_2ec = 7;
      uStack_2f0 = 0x1347e4;
      uStack_5e8 = CONCAT44(uStack_4c,ppuStack_50);
      uStack_310 = uStack_48;
      uStack_308 = uStack_40;
      piStack_304 = piStack_3c;
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
      uStack_300 = auStack_38;
      iStack_2fc = auStack_34._0_4_;
      if (auStack_34._0_4_ != 0) {
        *(int *)(auStack_34._0_4_ + 4) = *(int *)(auStack_34._0_4_ + 4) + 1;
      }
      uStack_2f8 = auStack_34._4_4_;
      iStack_2f4 = auStack_34._8_4_;
      if (auStack_34._8_4_ != 0) {
        *(int *)(auStack_34._8_4_ + 4) = *(int *)(auStack_34._8_4_ + 4) + 1;
      }
      uStack_5c0 = 0x7001347e4;
      auStack_5e0._8_4_ = uStack_40;
      auStack_5e0._0_8_ = uStack_48;
      auStack_5e0._12_4_ = piStack_3c;
      auStack_5d0 = _auStack_38;
      uStack_318 = uStack_5e8;
      unnamed_function_7016(param1,&uStack_5c0,&uStack_5e8);
      uStack_31c = 7;
      uStack_320 = 0x135c40;
      uStack_348 = 2;
      uStack_338 = 0;
      auStack_330 = ZEXT816(0);
      uStack_608 = 0;
      auStack_600 = ZEXT816(0);
      dStack_610 = (double)uRam001e259c;
      uStack_5f0 = 0x700135c40;
      uStack_618 = CONCAT71(uStack_347,2);
      dStack_340 = dStack_610;
      unnamed_function_7016(param1,&uStack_5f0,&uStack_618);
      uVar6 = auStack_34._8_4_;
      if (((int *)auStack_34._8_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_34._8_4_ + 4), *(int *)(auStack_34._8_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._8_4_ + 8) * 4))(auStack_34._8_4_);
        iVar18 = *(int *)(uVar6 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar6 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      uVar6 = auStack_34._0_4_;
      if (((int *)auStack_34._0_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_34._0_4_ + 4), *(int *)(auStack_34._0_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._0_4_ + 8) * 4))(auStack_34._0_4_);
        iVar18 = *(int *)(uVar6 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar6 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      piVar14 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar18 = piStack_3c[1], piStack_3c[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar18 = piVar14[2];
        if ((iVar18 == 0) || (piVar14[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      ppuStack_50 = &puStack_24;
      unnamed_function_2490(&ppuStack_50,(undefined8 *)uStack_20);
      return;
    }
    if ((piVar14[4] != 0) &&
       (piVar9 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar14[4]),
       piVar9 != (int *)0x0)) {
      iVar18 = piVar14[3];
      if (iVar18 != 0) {
        dVar15 = dVar15 + 1.0;
        dVar3 = dStack_18;
        dVar4 = dStack_10;
        for (piVar13 = (int *)piVar14[7]; dStack_18 = dVar3, dStack_10 = dVar4,
            piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
          dVar19 = dVar8;
          if (piVar13[4] != 0) {
            dVar19 = dStack_8 + 40.0;
            dStack_8 = dVar19;
            unnamed_function_2489(piVar13[4],&dStack_8,&dStack_10,&dStack_18);
            cVar1 = *(char *)(piVar13[4] + 0x25);
            iVar10 = unnamed_function_1653(iVar18,*(double *)(piVar13 + 2));
            if (iVar10 == 0) {
              iVar10 = -1;
            }
            else {
              iVar10 = *(int *)(iVar10 + 0xc);
            }
            puVar17 = &uStack_20;
            puVar11 = (undefined8 *)uStack_20;
            while (puVar7 = puVar17, puVar11 != (undefined8 *)0x0) {
              while (puVar17 = puVar11, *(int *)(puVar17 + 2) <= iVar10) {
                if (*(int *)(puVar17 + 2) == iVar10) goto code_r0x80272174;
                puVar11 = *(undefined8 **)((int)puVar17 + 4);
                if (*(undefined8 **)((int)puVar17 + 4) == (undefined8 *)0x0) {
                  puVar7 = (undefined8 *)((int)puVar17 + 4);
                  goto code_r0x802720f2;
                }
              }
              puVar11 = *(undefined8 **)puVar17;
            }
code_r0x802720f2:
            puVar11 = (undefined8 *)export::_Znwm(0x38);
            *(undefined1 (*) [16])(puVar11 + 3) = ZEXT816(0);
            *(undefined1 (*) [16])(puVar11 + 5) = ZEXT816(0);
            *puVar11 = 0;
            *(undefined8 **)puVar7 = puVar11;
            *(int *)(puVar11 + 2) = iVar10;
            *(undefined8 **)(puVar11 + 1) = puVar17;
            puVar17 = *(undefined8 **)puStack_24;
            if (*(undefined8 **)puStack_24 == (undefined8 *)0x0) {
              puVar17 = puStack_24;
            }
            puStack_24 = puVar17;
            unnamed_function_395((undefined8 *)uStack_20,puVar11);
            uStack_20 = CONCAT44(uStack_20._4_4_ + 1,(undefined8 *)uStack_20);
            puVar17 = puVar11;
code_r0x80272174:
            dVar16 = dVar16 + 1.0;
            puVar17[6] = (double)puVar17[6] + (dStack_10 - dVar4);
            auVar20._0_8_ = SUB168(*(undefined1 (*) [16])(puVar17 + 3),0) + 1.0;
            auVar20._8_8_ = SUB168(*(undefined1 (*) [16])(puVar17 + 3),8) + (dStack_18 - dVar3);
            *(undefined1 (*) [16])(puVar17 + 3) = auVar20;
            puVar17[5] = (double)puVar17[5] + (dStack_8 - dVar19) + 40.0;
            dVar19 = dVar8 + 1.0;
            if (cVar1 == '\0') {
              dVar19 = dVar8;
            }
          }
          dVar8 = dVar19;
          dVar3 = dStack_18;
          dVar4 = dStack_10;
        }
      }
      iVar18 = piVar9[1];
      piVar9[1] = iVar18 + -1;
      if (iVar18 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar18 = piVar9[2];
        if ((iVar18 == 0) || (piVar9[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
    }
    piVar14 = (int *)*piVar14;
    puVar17 = puStack_24;
  } while( true );
}



/* F2319_map_water_setQuality   WASM index 2319  Address 0x80272f84 */

void unnamed_function_2319(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_30;
  undefined1 uStack_28;
  char cStack_25;
  undefined8 *puStack_1c;
  int aiStack_18 [2];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar3 = unnamed_function_7014(param3,&uStack_10);
  uVar3 = unnamed_function_7010(uVar3);
  bRam001ddf40 = (byte)uVar3;
  if (iRam001e318c != 0) {
    iVar4 = iRam001e318c << 3;
    piVar2 = piRam001e3188;
    do {
      bVar1 = bRam001ddf40;
      uStack_28 = 0;
      uStack_30 = 0x7974696c61755175;
      cStack_25 = '\b';
      puStack_1c = &uStack_30;
      unnamed_function_945(aiStack_18,*piVar2 + 0x1b0,&puStack_1c);
      *(double *)(*(int *)(aiStack_18[0] + 0x1c) + 8) = (double)bVar1;
      if (cStack_25 < '\0') {
        unnamed_function_14769((undefined4)uStack_30);
      }
      piVar2 = piVar2 + 2;
      iVar4 = iVar4 + -8;
    } while (iVar4 != 0);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2320_map_overlay_configure   WASM index 2320  Address 0x802730b2 */

void unnamed_function_2320(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  unnamed_function_3049(param3);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2321_map_overlay_isEditor   WASM index 2321  Address 0x802730f1 */

void unnamed_function_2321(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  byte bVar1;
  
  bVar1 = bRam001e2c68;
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)bVar1;
  return;
}



/* F2322_map_overlay_isEditorDong   WASM index 2322  Address 0x8027312d */

void unnamed_function_2322(undefined1 *param1,undefined4 param2,undefined4 param3)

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
  
  uStack_14 = 6;
  uStack_18 = 0x12f216;
  uStack_30 = 0x60012f216;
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
  uVar2 = unnamed_function_3073(&uStack_10);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F2323_map_grass_setSoft   WASM index 2323  Address 0x8027320c */

void unnamed_function_2323(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar1 = unnamed_function_7014(param3,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  uRam001dd8b8 = (undefined1)uVar1;
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2324   WASM index 2324  Address 0x80273284 */

/* WARNING: Type propagation algorithm not settling */

undefined4 unnamed_function_2324(int *param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int aiStack_18 [2];
  char cStack_10;
  int aiStack_8 [2];
  
  if (*param1 == 0) {
    uVar4 = 0;
  }
  else {
    if (cRam001e2448 == '\0') {
      _auRam001e2434 = ZEXT816(0);
      uRam001e2444 = 0x3f800000;
      unnamed_function_14685(0x8fa);
      cRam001e2448 = '\x01';
    }
    if ((0x1000 < uRam001e2440) && ((uRam001e2440 & 0x3ff) == 0)) {
      piVar3 = (int *)auRam001e2434._8_4_;
      while (piVar3 != (int *)0x0) {
        if ((piVar3[4] == 0) || (*(int *)(piVar3[4] + 4) == -1)) {
          iVar2 = *piVar3;
          unnamed_function_170(aiStack_18,0x1e2434,piVar3);
          iVar1 = aiStack_18[0];
          aiStack_18[0] = 0;
          piVar3 = (int *)iVar2;
          if (iVar1 != 0) {
            if (((cStack_10 == '\x01') && (piVar5 = *(int **)(iVar1 + 0x10), piVar5 != (int *)0x0))
               && ((iVar2 = piVar5[2], iVar2 == 0 || (piVar5[2] = iVar2 + -1, iVar2 == 0)))) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
            unnamed_function_14769(iVar1);
          }
        }
        else {
          piVar3 = (int *)*piVar3;
        }
      }
    }
    aiStack_8[0] = *param1 + 0xc;
    aiStack_8[1] = 0x1e2434;
    unnamed_function_516(aiStack_18,aiStack_8 + 1,aiStack_8[0],aiStack_8);
    iVar1 = *param1;
    iVar2 = param1[1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    }
    *(int *)(aiStack_18[0] + 0xc) = iVar1;
    piVar3 = *(int **)(aiStack_18[0] + 0x10);
    *(int *)(aiStack_18[0] + 0x10) = iVar2;
    if ((piVar3 != (int *)0x0) &&
       ((iVar1 = piVar3[2], iVar1 == 0 || (piVar3[2] = iVar1 + -1, iVar1 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
    uVar4 = *(undefined4 *)(*param1 + 0xc);
  }
  return uVar4;
}



/* F2325   WASM index 2325  Address 0x80273440 */

void unnamed_function_2325(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e243c;
  iVar3 = iRam001e2434;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e2434 = iVar3;
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e2434;
  }
  iRam001e2434 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F2326   WASM index 2326  Address 0x802734bd */

void unnamed_function_2326(int *param1,uint param2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int aiStack_c [2];
  char cStack_4;
  
  if (param2 == 0) {
    param1[0] = 0;
    param1[1] = 0;
  }
  else {
    if (cRam001e2448 == '\0') {
      _uRam001e2434 = ZEXT816(0);
      uRam001e2444 = 0x3f800000;
      unnamed_function_14685(0x8fa);
      cRam001e2448 = '\x01';
    }
    if ((uRam001e2434._4_4_ != 0) && (iRam001e2440 != 0)) {
      uVar4 = uRam001e2434._4_4_ - 1 & param2;
      uVar6 = popcnt(uRam001e2434._4_4_);
      if ((1 < uVar6) && (uVar4 = param2, uRam001e2434._4_4_ <= param2)) {
        uVar4 = param2 % uRam001e2434._4_4_;
      }
      piVar2 = *(int **)((int)uRam001e2434 + uVar4 * 4);
      if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
        do {
          uVar5 = piVar2[1];
          if (param2 == uVar5) {
            if (piVar2[2] == param2) {
              *param1 = 0;
              if (piVar2[4] == 0) {
                param1[1] = 0;
              }
              else {
                iVar1 = export::_ZNSt3__219__shared_weak_count4lockEv(piVar2[4]);
                param1[1] = iVar1;
                if ((iVar1 != 0) && (iVar1 = piVar2[3], *param1 = iVar1, iVar1 != 0)) {
                  return;
                }
              }
              unnamed_function_170(aiStack_c,0x1e2434,piVar2);
              iVar1 = aiStack_c[0];
              aiStack_c[0] = 0;
              if (iVar1 == 0) {
                return;
              }
              if (((cStack_4 == '\x01') && (piVar2 = *(int **)(iVar1 + 0x10), piVar2 != (int *)0x0))
                 && ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
              }
              unnamed_function_14769(iVar1);
              return;
            }
          }
          else {
            if (uVar6 < 2) {
              uVar5 = uVar5 & uRam001e2434._4_4_ - 1;
            }
            else if (uRam001e2434._4_4_ <= uVar5) {
              uVar5 = uVar5 % uRam001e2434._4_4_;
            }
            if (uVar5 != uVar4) break;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
    }
    param1[0] = 0;
    param1[1] = 0;
  }
  return;
}



/* F2327   WASM index 2327  Address 0x80273698 */

int unnamed_function_2327(undefined4 *param1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int aiStack_18 [2];
  int *piStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  aiStack_18[0] = unnamed_function_2324(param1);
  if (aiStack_18[0] != 0) {
    if (cRam001e2460 == '\0') {
      auRam001e244c = ZEXT816(0);
      uRam001e245c = 0x3f800000;
      unnamed_function_14685(0x8fb);
      cRam001e2460 = '\x01';
    }
    piStack_10 = aiStack_18;
    uStack_4 = 0x1e244c;
    unnamed_function_516(aiStack_c,&uStack_4,piStack_10,&piStack_10);
    uVar1 = *param1;
    iVar2 = param1[1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    *(undefined4 *)(aiStack_c[0] + 0xc) = uVar1;
    piVar3 = *(int **)(aiStack_c[0] + 0x10);
    *(int *)(aiStack_c[0] + 0x10) = iVar2;
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  return aiStack_18[0];
}



/* F2328   WASM index 2328  Address 0x802737bd */

void unnamed_function_2328(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e2454;
  iVar3 = iRam001e244c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e244c = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e244c;
  }
  iRam001e244c = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F2329   WASM index 2329  Address 0x80273860 */

void unnamed_function_2329(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = param1;
  if (cRam001e2460 == '\0') {
    auRam001e244c = ZEXT816(0);
    uRam001e245c = 0x3f800000;
    unnamed_function_14685(0x8fb);
    cRam001e2460 = '\x01';
  }
  unnamed_function_518(0x1e244c,&uStack_4);
  return;
}



/* F2330_scene_group   WASM index 2330  Address 0x802738cf */

void unnamed_function_2330(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  char *pcVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *param1_00;
  undefined8 *param2_00;
  int iVar5;
  int param3_00;
  undefined8 uStack_20;
  int iStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_539(&iStack_8);
  uStack_c = 4;
  uStack_10 = 0x1439bf;
  uStack_20 = 0x4001439bf;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_20);
  puVar4 = (undefined8 *)0x1c0b90;
  if (*pcVar2 == '\x03') {
    puVar4 = *(undefined8 **)(pcVar2 + 0x10);
  }
  param1_00 = (undefined8 *)(iStack_8 + 0x14);
  if (puVar4 != param1_00) {
    iVar5 = (int)*(char *)((int)puVar4 + 0xb);
    if (*(char *)(iStack_8 + 0x1f) < '\0') {
      param2_00 = *(undefined8 **)puVar4;
      if (-1 < iVar5) {
        param2_00 = puVar4;
      }
      param3_00 = *(int *)((int)puVar4 + 4);
      if (-1 < iVar5) {
        param3_00 = iVar5;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,param2_00,param3_00);
    }
    else if (iVar5 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
    }
    else {
      *(undefined4 *)(iStack_8 + 0x1c) = *(undefined4 *)(puVar4 + 1);
      *param1_00 = *puVar4;
    }
  }
  piVar1 = piStack_4;
  iStack_18 = iStack_8;
  piStack_14 = piStack_4;
  if (piStack_4 == (int *)0x0) {
    uVar3 = unnamed_function_2327(&iStack_18);
    *(undefined8 *)(param1 + 0x10) = 0;
    *param1 = 2;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(double *)(param1 + 8) = (double)uVar3;
  }
  else {
    piStack_4[1] = piStack_4[1] + 1;
    uVar3 = unnamed_function_2327(&iStack_18);
    *(undefined8 *)(param1 + 0x10) = 0;
    *param1 = 2;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(double *)(param1 + 8) = (double)uVar3;
    iVar5 = piVar1[1];
    piVar1[1] = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2331_scene_release   WASM index 2331  Address 0x80273ad1 */

void unnamed_function_2331(undefined1 (*param1) [16],undefined4 param2,char *param3)

{
  undefined4 uStack_4;
  
  uStack_4 = (undefined4)(longlong)*(double *)(param3 + 8);
  if (1 < (byte)(*param3 - 1U)) {
    uStack_4 = 0;
  }
  if (cRam001e2460 == '\0') {
    auRam001e244c = ZEXT816(0);
    uRam001e245c = 0x3f800000;
    unnamed_function_14685(0x8fb);
    cRam001e2460 = '\x01';
  }
  unnamed_function_518(0x1e244c,&uStack_4);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2332_scene_add   WASM index 2332  Address 0x80273b8d */

void unnamed_function_2332(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uVar2 = 0;
  uStack_c = 6;
  uStack_10 = 0x131e61;
  uStack_28 = 0x600131e61;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
  uVar3 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar3 = 0;
  }
  unnamed_function_2326(&iStack_8,uVar3);
  uStack_1c = 5;
  uStack_20 = 0x146515;
  uStack_30 = 0x500146515;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
  uVar3 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar3 = 0;
  }
  unnamed_function_2326(&iStack_18,uVar3);
  if ((iStack_8 != 0) && (iStack_18 != 0)) {
    unnamed_function_6805(iStack_8,&iStack_18);
    uVar2 = 0x3ff0000000000000;
    if (iStack_18 == 0) {
      uVar2 = 0;
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar2;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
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



/* F2333_scene_remove   WASM index 2333  Address 0x80273d3f */

void unnamed_function_2333(undefined1 (*param1) [16],undefined4 param2,char *param3)

{
  undefined4 param2_00;
  int iVar1;
  int iStack_8;
  int *piStack_4;
  
  param2_00 = (undefined4)(longlong)*(double *)(param3 + 8);
  if (1 < (byte)(*param3 - 1U)) {
    param2_00 = 0;
  }
  unnamed_function_2326(&iStack_8,param2_00);
  if (iStack_8 != 0) {
    unnamed_function_6807(iStack_8);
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



/* F2334_scene_set   WASM index 2334  Address 0x80273e10 */

void unnamed_function_2334(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  char cVar10;
  char cVar11;
  undefined8 uVar5;
  undefined8 uVar6;
  double param2_00;
  double param3_00;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 uVar12;
  int *piVar13;
  int *param2_01;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int param3_01;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  double param4;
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
  int iStack_8;
  int *piStack_4;
  
  uStack_c = 1;
  uStack_10 = 0x13daef;
  uStack_b0 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_b0);
  uVar3 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar3 = 0;
  }
  unnamed_function_2326(&iStack_8,uVar3);
  if (iStack_8 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_14 = 1;
    uStack_18 = 0x139109;
    uStack_b8 = 0x100139109;
    iVar2 = unnamed_function_7015(param3,&uStack_b8);
    if (iVar2 != 0) {
      uStack_1c = 1;
      uStack_20 = 0x139109;
      uStack_c0 = 0x100139109;
      uVar3 = unnamed_function_7014(param3,&uStack_c0);
      pcVar1 = (char *)unnamed_function_7012(uVar3,0);
      cVar10 = *pcVar1;
      uVar7 = *(undefined8 *)(pcVar1 + 8);
      pcVar1 = (char *)unnamed_function_7012(uVar3,1);
      uVar8 = *(undefined8 *)(pcVar1 + 8);
      cVar11 = *pcVar1;
      pcVar1 = (char *)unnamed_function_7012(uVar3,2);
      uVar9 = *(undefined8 *)(pcVar1 + 8);
      if (1 < (byte)(cVar10 - 1U)) {
        uVar7 = 0;
      }
      *(undefined8 *)(iStack_8 + 0x30) = uVar7;
      if (1 < (byte)(cVar11 - 1U)) {
        uVar8 = 0;
      }
      *(undefined8 *)(iStack_8 + 0x38) = uVar8;
      if (1 < (byte)(*pcVar1 - 1U)) {
        uVar9 = 0;
      }
      *(undefined8 *)(iStack_8 + 0x40) = uVar9;
    }
    uStack_24 = 1;
    uStack_28 = 0x138509;
    uStack_c8 = 0x100138509;
    iVar2 = unnamed_function_7015(param3,&uStack_c8);
    if (iVar2 != 0) {
      uStack_2c = 1;
      uStack_30 = 0x138509;
      uStack_d0 = 0x100138509;
      uVar3 = unnamed_function_7014(param3,&uStack_d0);
      puVar4 = (undefined8 *)unnamed_function_7012(uVar3,0);
      uStack_34 = 1;
      uStack_38 = 0x138509;
      uVar9 = puVar4[1];
      uVar7 = *puVar4;
      uStack_d8 = 0x100138509;
      uVar3 = unnamed_function_7014(param3,&uStack_d8);
      pcVar1 = (char *)unnamed_function_7012(uVar3,1);
      uStack_3c = 1;
      uStack_40 = 0x138509;
      cVar10 = *pcVar1;
      uVar8 = *(undefined8 *)(pcVar1 + 8);
      uStack_e0 = 0x100138509;
      uVar3 = unnamed_function_7014(param3,&uStack_e0);
      pcVar1 = (char *)unnamed_function_7012(uVar3,2);
      uStack_44 = 1;
      uStack_48 = 0x138509;
      cVar11 = *pcVar1;
      uVar5 = *(undefined8 *)(pcVar1 + 8);
      uStack_e8 = 0x100138509;
      uVar3 = unnamed_function_7014(param3,&uStack_e8);
      pcVar1 = (char *)unnamed_function_7012(uVar3,3);
      uVar6 = *(undefined8 *)(pcVar1 + 8);
      auVar14[0] = (char)uVar7 + -1;
      auVar14[1] = cVar10 + -1;
      auVar14[2] = cVar11 + -1;
      auVar14[3] = *pcVar1 + -1;
      auVar14[4] = (char)((ulonglong)uVar7 >> 0x20) + -1;
      auVar14[5] = (char)((ulonglong)uVar7 >> 0x28) + -1;
      auVar14[6] = (char)((ulonglong)uVar7 >> 0x30) + -1;
      auVar14[7] = (char)((ulonglong)uVar7 >> 0x38) + -1;
      auVar14[8] = 0xff;
      auVar14[9] = 0xff;
      auVar14[10] = 0xff;
      auVar14[0xb] = 0xff;
      auVar14[0xc] = 0xff;
      auVar14[0xd] = 0xff;
      auVar14[0xe] = 0xff;
      auVar14[0xf] = 0xff;
      auVar16._8_8_ = 0x202020202020202;
      auVar16._0_8_ = 0x202020202020202;
      auVar14 = i8x16_lt_u(auVar16,auVar14);
      auVar15 = i16x8_extend_low_i8x16_s(auVar14);
      auVar15 = i32x4_extend_low_i16x8_s(auVar15);
      auVar15 = i64x2_extend_low_i32x4_s(auVar15);
      auVar17._8_8_ = uVar8;
      auVar17._0_8_ = uVar9;
      *(undefined1 (*) [16])(iStack_8 + 0x48) = auVar15 & auVar17;
      uVar12 = auVar14[0];
      auVar15[2] = uVar12;
      auVar15._0_2_ = auVar14._2_2_;
      auVar15[3] = uVar12;
      auVar15[4] = uVar12;
      auVar15[5] = uVar12;
      auVar15[6] = uVar12;
      auVar15[7] = uVar12;
      auVar15[8] = uVar12;
      auVar15[9] = uVar12;
      auVar15[10] = uVar12;
      auVar15[0xb] = uVar12;
      auVar15[0xc] = uVar12;
      auVar15[0xd] = uVar12;
      auVar15[0xe] = uVar12;
      auVar15[0xf] = uVar12;
      auVar15 = i16x8_extend_low_i8x16_s(auVar15);
      auVar15 = i32x4_extend_low_i16x8_s(auVar15);
      auVar15 = i64x2_extend_low_i32x4_s(auVar15);
      auVar18._8_8_ = uVar6;
      auVar18._0_8_ = uVar5;
      *(undefined1 (*) [16])(iStack_8 + 0x58) = auVar15 & auVar18;
    }
    uStack_4c = 1;
    uStack_50 = 0x13848a;
    uStack_f0 = 0x10013848a;
    iVar2 = unnamed_function_7015(param3,&uStack_f0);
    if (iVar2 != 0) {
      uStack_54 = 1;
      uStack_58 = 0x13848a;
      uStack_f8 = 0x10013848a;
      uVar3 = unnamed_function_7014(param3,&uStack_f8);
      pcVar1 = (char *)unnamed_function_7012(uVar3,0);
      uStack_5c = 1;
      uStack_60 = 0x13848a;
      param2_00 = *(double *)(pcVar1 + 8);
      cVar10 = *pcVar1;
      uStack_100 = 0x10013848a;
      uVar3 = unnamed_function_7014(param3,&uStack_100);
      pcVar1 = (char *)unnamed_function_7012(uVar3,1);
      uStack_64 = 1;
      uStack_68 = 0x13848a;
      param3_00 = *(double *)(pcVar1 + 8);
      uStack_108 = 0x10013848a;
      if (1 < (byte)(cVar10 - 1U)) {
        param2_00 = 0.0;
      }
      if (1 < (byte)(*pcVar1 - 1U)) {
        param3_00 = 0.0;
      }
      uVar3 = unnamed_function_7014(param3,&uStack_108);
      pcVar1 = (char *)unnamed_function_7012(uVar3,2);
      param4 = *(double *)(pcVar1 + 8);
      if (1 < (byte)(*pcVar1 - 1U)) {
        param4 = 0.0;
      }
      unnamed_function_4133(iStack_8 + 0x48,param2_00,param3_00,param4,0);
    }
    uStack_6c = 1;
    uStack_70 = 0x136f05;
    uStack_110 = 0x100136f05;
    iVar2 = unnamed_function_7015(param3,&uStack_110);
    if (iVar2 != 0) {
      uStack_74 = 1;
      uStack_78 = 0x136f05;
      uStack_118 = 0x100136f05;
      uVar3 = unnamed_function_7014(param3,&uStack_118);
      pcVar1 = (char *)unnamed_function_7012(uVar3,0);
      cVar10 = *pcVar1;
      uVar7 = *(undefined8 *)(pcVar1 + 8);
      pcVar1 = (char *)unnamed_function_7012(uVar3,1);
      uVar8 = *(undefined8 *)(pcVar1 + 8);
      cVar11 = *pcVar1;
      pcVar1 = (char *)unnamed_function_7012(uVar3,2);
      uVar9 = *(undefined8 *)(pcVar1 + 8);
      if (1 < (byte)(cVar10 - 1U)) {
        uVar7 = 0;
      }
      *(undefined8 *)(iStack_8 + 0x68) = uVar7;
      if (1 < (byte)(cVar11 - 1U)) {
        uVar8 = 0;
      }
      *(undefined8 *)(iStack_8 + 0x70) = uVar8;
      if (1 < (byte)(*pcVar1 - 1U)) {
        uVar9 = 0;
      }
      *(undefined8 *)(iStack_8 + 0x78) = uVar9;
    }
    uStack_7c = 7;
    uStack_80 = 0x14467c;
    uStack_120 = 0x70014467c;
    iVar2 = unnamed_function_7015(param3,&uStack_120);
    if (iVar2 != 0) {
      uStack_84 = 7;
      uStack_88 = 0x14467c;
      uStack_128 = 0x70014467c;
      uVar3 = unnamed_function_7014(param3,&uStack_128);
      uVar3 = unnamed_function_7010(uVar3);
      *(char *)(iStack_8 + 0x1f0) = (char)uVar3;
    }
    uStack_8c = 0xb;
    uStack_90 = 0x137f22;
    uStack_130 = 0xb00137f22;
    iVar2 = unnamed_function_7015(param3,&uStack_130);
    if (iVar2 != 0) {
      uStack_94 = 0xb;
      uStack_98 = 0x137f22;
      uStack_138 = 0xb00137f22;
      pcVar1 = (char *)unnamed_function_7014(param3,&uStack_138);
      uVar7 = *(undefined8 *)(pcVar1 + 8);
      if (1 < (byte)(*pcVar1 - 1U)) {
        uVar7 = 0;
      }
      *(undefined8 *)(iStack_8 + 0x1f8) = uVar7;
    }
    uStack_9c = 4;
    uStack_a0 = 0x1439bf;
    uStack_140 = 0x4001439bf;
    iVar2 = unnamed_function_7015(param3,&uStack_140);
    if (iVar2 != 0) {
      uStack_a4 = 4;
      uStack_a8 = 0x1439bf;
      uStack_148 = 0x4001439bf;
      puVar4 = (undefined8 *)(iStack_8 + 0x14);
      pcVar1 = (char *)unnamed_function_7014(param3,&uStack_148);
      piVar13 = (int *)0x1c0b90;
      if (*pcVar1 == '\x03') {
        piVar13 = *(int **)(pcVar1 + 0x10);
      }
      if ((int *)puVar4 != piVar13) {
        iVar2 = (int)*(char *)((int)piVar13 + 0xb);
        if (*(char *)(iStack_8 + 0x1f) < '\0') {
          param2_01 = (int *)*piVar13;
          if (-1 < iVar2) {
            param2_01 = piVar13;
          }
          param3_01 = piVar13[1];
          if (-1 < iVar2) {
            param3_01 = iVar2;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar4,param2_01,param3_01);
        }
        else if (iVar2 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar4,*piVar13,piVar13[1]);
        }
        else {
          *(int *)(iStack_8 + 0x1c) = piVar13[2];
          *puVar4 = *(undefined8 *)piVar13;
        }
      }
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2335_scene_get   WASM index 2335  Address 0x8027457e */

void unnamed_function_2335(undefined1 (*param1) [16],undefined4 param2,char *param3)

{
  undefined4 *puVar1;
  undefined4 param2_00;
  int iVar2;
  undefined1 auStack_3a0 [16];
  undefined8 uStack_390;
  undefined1 auStack_388 [16];
  undefined8 uStack_378;
  undefined8 uStack_370;
  double dStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
  undefined8 uStack_318;
  undefined8 uStack_310;
  ulonglong uStack_308;
  undefined8 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined8 uStack_268;
  ulonglong uStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [8];
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [8];
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  int *piStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  param2_00 = (undefined4)(longlong)*(double *)(param3 + 8);
  if (1 < (byte)(*param3 - 1U)) {
    param2_00 = 0;
  }
  unnamed_function_2326(&iStack_a8,param2_00);
  iVar2 = iStack_a8;
  if (iStack_a8 == 0) {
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
    uStack_ac = 1;
    uStack_b0 = 0x139109;
    auStack_d0 = ZEXT816(0);
    _auStack_c0 = ZEXT816(0);
    uStack_d8 = 4;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    puVar1[5] = 0;
    *puVar1 = 0x1743b8;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    uStack_28 = 2;
    auStack_c0._4_4_ = puVar1;
    uStack_18 = 0;
    auStack_10 = ZEXT816(0);
    uStack_140 = *(undefined8 *)(iVar2 + 0x30);
    uStack_138 = 0;
    auStack_130 = ZEXT816(0);
    auStack_c0._0_4_ = puVar1 + 3;
    uStack_148 = CONCAT71(uStack_27,2);
    dStack_20 = (double)uStack_140;
    unnamed_function_7013(&uStack_d8,&uStack_148);
    uStack_50 = 2;
    uStack_40 = 0;
    auStack_38 = ZEXT816(0);
    uStack_168 = *(undefined8 *)(iVar2 + 0x38);
    uStack_160 = 0;
    auStack_158 = ZEXT816(0);
    uStack_170 = CONCAT71(uStack_4f,2);
    uStack_48 = uStack_168;
    unnamed_function_7013(&uStack_d8,&uStack_170);
    uStack_78 = CONCAT71(uStack_78._1_7_,2);
    uStack_68 = 0;
    auStack_60 = ZEXT816(0);
    uStack_190 = *(undefined8 *)(iVar2 + 0x40);
    uStack_188 = 0;
    auStack_180 = ZEXT816(0);
    uStack_198 = uStack_78;
    uStack_70 = uStack_190;
    unnamed_function_7013(&uStack_d8,&uStack_198);
    uStack_1a0 = CONCAT44(uStack_ac,uStack_b0);
    uStack_1c8 = CONCAT71(uStack_d7,uStack_d8);
    auStack_1c0 = auStack_d0;
    auStack_1b0 = _auStack_c0;
    unnamed_function_7016(param1,&uStack_1a0,&uStack_1c8);
    uStack_dc = 1;
    uStack_e0 = 0x138509;
    auStack_100 = ZEXT816(0);
    _auStack_f0 = ZEXT816(0);
    uStack_108 = 4;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    puVar1[5] = 0;
    *puVar1 = 0x1743b8;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    uStack_28 = 2;
    auStack_f0._4_4_ = puVar1;
    uStack_18 = 0;
    auStack_10 = ZEXT816(0);
    uStack_1e8 = *(undefined8 *)(iVar2 + 0x48);
    uStack_1e0 = 0;
    auStack_1d8 = ZEXT816(0);
    auStack_f0._0_4_ = puVar1 + 3;
    uStack_1f0 = CONCAT71(uStack_27,2);
    dStack_20 = (double)uStack_1e8;
    unnamed_function_7013(&uStack_108,&uStack_1f0);
    uStack_50 = 2;
    uStack_40 = 0;
    auStack_38 = ZEXT816(0);
    uStack_210 = *(undefined8 *)(iVar2 + 0x50);
    uStack_208 = 0;
    auStack_200 = ZEXT816(0);
    uStack_218 = CONCAT71(uStack_4f,2);
    uStack_48 = uStack_210;
    unnamed_function_7013(&uStack_108,&uStack_218);
    uStack_78 = CONCAT71(uStack_78._1_7_,2);
    uStack_68 = 0;
    auStack_60 = ZEXT816(0);
    uStack_238 = *(undefined8 *)(iVar2 + 0x58);
    uStack_230 = 0;
    auStack_228 = ZEXT816(0);
    uStack_240 = uStack_78;
    uStack_70 = uStack_238;
    unnamed_function_7013(&uStack_108,&uStack_240);
    uStack_a0 = 2;
    _auStack_88 = ZEXT816(0);
    uStack_260 = *(ulonglong *)(iVar2 + 0x60);
    auStack_98._8_8_ = 0;
    auStack_98._0_8_ = uStack_260;
    uStack_258 = 0;
    auStack_250 = ZEXT816(0);
    uStack_268 = CONCAT71(uStack_9f,2);
    unnamed_function_7013(&uStack_108,&uStack_268);
    uStack_270 = CONCAT44(uStack_dc,uStack_e0);
    uStack_298 = CONCAT71(uStack_107,uStack_108);
    auStack_290 = auStack_100;
    auStack_280 = _auStack_f0;
    unnamed_function_7016(param1,&uStack_270,&uStack_298);
    uStack_10c = 1;
    uStack_110 = 0x136f05;
    auStack_98 = ZEXT816(0);
    _auStack_88 = ZEXT816(0);
    uStack_a0 = 4;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    puVar1[5] = 0;
    *puVar1 = 0x1743b8;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    uStack_28 = 2;
    auStack_88._4_4_ = puVar1;
    uStack_18 = 0;
    auStack_10 = ZEXT816(0);
    uStack_2b8 = *(undefined8 *)(iVar2 + 0x68);
    uStack_2b0 = 0;
    auStack_2a8 = ZEXT816(0);
    auStack_88._0_4_ = puVar1 + 3;
    uStack_2c0 = CONCAT71(uStack_27,2);
    dStack_20 = (double)uStack_2b8;
    unnamed_function_7013(&uStack_a0,&uStack_2c0);
    uStack_50 = 2;
    uStack_40 = 0;
    auStack_38 = ZEXT816(0);
    uStack_2e0 = *(undefined8 *)(iVar2 + 0x70);
    uStack_2d8 = 0;
    auStack_2d0 = ZEXT816(0);
    uStack_2e8 = CONCAT71(uStack_4f,2);
    uStack_48 = uStack_2e0;
    unnamed_function_7013(&uStack_a0,&uStack_2e8);
    uStack_78 = CONCAT71(uStack_78._1_7_,2);
    uStack_68 = 0;
    auStack_60 = ZEXT816(0);
    uStack_308 = *(ulonglong *)(iVar2 + 0x78);
    uStack_300 = 0;
    auStack_2f8 = ZEXT816(0);
    uStack_310 = uStack_78;
    uStack_70 = uStack_308;
    unnamed_function_7013(&uStack_a0,&uStack_310);
    uStack_318 = CONCAT44(uStack_10c,uStack_110);
    uStack_340 = CONCAT71(uStack_9f,uStack_a0);
    auStack_338 = auStack_98;
    auStack_328 = _auStack_88;
    unnamed_function_7016(param1,&uStack_318,&uStack_340);
    auStack_10 = ZEXT816(0);
    uStack_28 = 1;
    uStack_114 = 7;
    uStack_118 = 0x14467c;
    uStack_18 = 0;
    uStack_350 = 0;
    uStack_358 = 0;
    uStack_360 = 0;
    uStack_370 = CONCAT71(uStack_27,1);
    uStack_348 = 0x70014467c;
    dStack_368 = (double)*(byte *)(iStack_a8 + 0x1f0);
    dStack_20 = dStack_368;
    unnamed_function_7016(param1,&uStack_348,&uStack_370);
    uStack_11c = 4;
    uStack_120 = 0x1439bf;
    if (*(char *)(iStack_a8 + 0x1f) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_78,*(undefined4 *)(iStack_a8 + 0x14),*(undefined4 *)(iStack_a8 + 0x18));
    }
    else {
      uStack_70 = CONCAT44(uStack_70._4_4_,*(undefined4 *)(iStack_a8 + 0x1c));
      uStack_78 = *(undefined8 *)(iStack_a8 + 0x14);
    }
    uStack_48 = 0;
    uStack_50 = 3;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    *puVar1 = 0x174328;
    *(undefined8 *)(puVar1 + 1) = 0;
    puVar1[5] = (undefined4)uStack_70;
    *(undefined8 *)(puVar1 + 3) = uStack_78;
    auStack_388 = ZEXT816(0);
    uStack_40 = CONCAT44(puVar1,puVar1 + 3);
    uStack_78 = 0;
    uStack_70 = uStack_70 & 0xffffffff00000000;
    auStack_3a0._1_7_ = uStack_4f;
    auStack_3a0[0] = uStack_50;
    auStack_3a0._8_8_ = uStack_48;
    uStack_378 = CONCAT44(uStack_11c,uStack_120);
    uStack_390 = uStack_40;
    auStack_38 = auStack_388;
    unnamed_function_7016(param1,&uStack_378,auStack_3a0);
    if (uStack_70._3_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_78);
    }
  }
  if ((piStack_a4 != (int *)0x0) && (iVar2 = piStack_a4[1], piStack_a4[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar2 = piStack_a4[2];
    if ((iVar2 == 0) || (piStack_a4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(piStack_a4);
    }
  }
  return;
}



/* F2336_scene_world   WASM index 2336  Address 0x80274fa2 */

void unnamed_function_2336(undefined1 (*param1) [16],undefined4 param2,char *param3)

{
  undefined4 *puVar1;
  undefined4 param2_00;
  int iVar2;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  undefined8 uStack_280;
  undefined8 uStack_278;
  ulonglong uStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 auStack_158 [2];
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  ulonglong uStack_110;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [8];
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [8];
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  int *piStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  param2_00 = (undefined4)(longlong)*(double *)(param3 + 8);
  if (1 < (byte)(*param3 - 1U)) {
    param2_00 = 0;
  }
  unnamed_function_2326(&iStack_a8,param2_00);
  if (iStack_a8 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    unnamed_function_6803(iStack_a8,1,0);
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    puVar1[5] = 0;
    *puVar1 = 0x174360;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar1;
    *(undefined4 **)param1[2] = puVar1 + 3;
    uStack_ac = 1;
    uStack_b0 = 0x139109;
    unnamed_function_6813(&uStack_a0,iStack_a8);
    auStack_d0 = ZEXT816(0);
    _auStack_c0 = ZEXT816(0);
    uStack_d8 = 4;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    puVar1[5] = 0;
    *puVar1 = 0x1743b8;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    uStack_28 = 2;
    auStack_c0._4_4_ = puVar1;
    uStack_18 = 0;
    auStack_10 = ZEXT816(0);
    uStack_148 = 0;
    auStack_140 = ZEXT816(0);
    auStack_c0._0_4_ = puVar1 + 3;
    auStack_158[0] = CONCAT71(uStack_27,2);
    unnamed_function_7013(&uStack_d8,auStack_158);
    uStack_50 = 2;
    uStack_40 = 0;
    auStack_38 = ZEXT816(0);
    uStack_170 = 0;
    auStack_168 = ZEXT816(0);
    uStack_48 = auStack_98._0_8_;
    uStack_178 = auStack_98._0_8_;
    uStack_180 = CONCAT71(uStack_4f,2);
    unnamed_function_7013(&uStack_d8,&uStack_180);
    uStack_78 = 2;
    uStack_68 = 0;
    auStack_60 = ZEXT816(0);
    uStack_198 = 0;
    auStack_190 = ZEXT816(0);
    uStack_70 = auStack_98._8_8_;
    uStack_1a0 = auStack_98._8_8_;
    uStack_1a8 = CONCAT71(uStack_77,2);
    unnamed_function_7013(&uStack_d8,&uStack_1a8);
    uStack_1b0 = CONCAT44(uStack_ac,uStack_b0);
    uStack_1d8 = CONCAT71(uStack_d7,uStack_d8);
    auStack_1d0 = auStack_d0;
    auStack_1c0 = _auStack_c0;
    unnamed_function_7016(param1,&uStack_1b0,&uStack_1d8);
    uStack_dc = 1;
    uStack_e0 = 0x138509;
    unnamed_function_6803(iStack_a8,1,0);
    uStack_358 = 0;
    auStack_368 = ZEXT816(0);
    uStack_128 = 0;
    auStack_120 = ZEXT816(0);
    uStack_110 = 0x3ff0000000000000;
    uStack_370 = 0;
    uStack_380 = 0;
    uStack_378 = 0;
    unnamed_function_4141(iStack_a8 + 0x118,auStack_368,&uStack_128,&uStack_380);
    auStack_100 = ZEXT816(0);
    _auStack_f0 = ZEXT816(0);
    uStack_108 = 4;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    puVar1[5] = 0;
    *puVar1 = 0x1743b8;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    uStack_28 = 2;
    auStack_f0._4_4_ = puVar1;
    uStack_18 = 0;
    auStack_10 = ZEXT816(0);
    uStack_1f8 = uStack_128;
    uStack_1f0 = 0;
    auStack_1e8 = ZEXT816(0);
    auStack_f0._0_4_ = puVar1 + 3;
    uStack_20 = uStack_128;
    uStack_200 = CONCAT71(uStack_27,2);
    unnamed_function_7013(&uStack_108,&uStack_200);
    uStack_50 = 2;
    uStack_40 = 0;
    auStack_38 = ZEXT816(0);
    uStack_218 = 0;
    auStack_210 = ZEXT816(0);
    uStack_48 = auStack_120._0_8_;
    uStack_220 = auStack_120._0_8_;
    uStack_228 = CONCAT71(uStack_4f,2);
    unnamed_function_7013(&uStack_108,&uStack_228);
    uStack_78 = 2;
    uStack_68 = 0;
    auStack_60 = ZEXT816(0);
    uStack_240 = 0;
    auStack_238 = ZEXT816(0);
    uStack_70 = auStack_120._8_8_;
    uStack_248 = auStack_120._8_8_;
    uStack_250 = CONCAT71(uStack_77,2);
    unnamed_function_7013(&uStack_108,&uStack_250);
    uStack_a0 = 2;
    _auStack_88 = ZEXT816(0);
    uStack_268 = 0;
    auStack_260 = ZEXT816(0);
    auStack_98._8_8_ = 0;
    auStack_98._0_8_ = uStack_110;
    uStack_270 = uStack_110;
    uStack_278 = CONCAT71(uStack_9f,2);
    unnamed_function_7013(&uStack_108,&uStack_278);
    uStack_280 = CONCAT44(uStack_dc,uStack_e0);
    uStack_2a8 = CONCAT71(uStack_107,uStack_108);
    auStack_2a0 = auStack_100;
    auStack_290 = _auStack_f0;
    unnamed_function_7016(param1,&uStack_280,&uStack_2a8);
    uStack_12c = 1;
    uStack_130 = 0x136f05;
    unnamed_function_6803(iStack_a8,1,0);
    uStack_128 = 0;
    auStack_120 = ZEXT816(0);
    uStack_358 = 0;
    auStack_368 = ZEXT816(0);
    uStack_378 = 0;
    uStack_388 = 0;
    uStack_380 = 0;
    uStack_370 = 0x3ff0000000000000;
    unnamed_function_4141(iStack_a8 + 0x118,auStack_368,&uStack_388,&uStack_128);
    auStack_98 = ZEXT816(0);
    _auStack_88 = ZEXT816(0);
    uStack_a0 = 4;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    puVar1[5] = 0;
    *puVar1 = 0x1743b8;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    uStack_28 = 2;
    auStack_88._4_4_ = puVar1;
    uStack_18 = 0;
    auStack_10 = ZEXT816(0);
    uStack_2c8 = uStack_128;
    uStack_2c0 = 0;
    auStack_2b8 = ZEXT816(0);
    auStack_88._0_4_ = puVar1 + 3;
    uStack_20 = uStack_128;
    uStack_2d0 = CONCAT71(uStack_27,2);
    unnamed_function_7013(&uStack_a0,&uStack_2d0);
    uStack_50 = 2;
    uStack_40 = 0;
    auStack_38 = ZEXT816(0);
    uStack_2e8 = 0;
    auStack_2e0 = ZEXT816(0);
    uStack_48 = auStack_120._0_8_;
    uStack_2f0 = auStack_120._0_8_;
    uStack_2f8 = CONCAT71(uStack_4f,2);
    unnamed_function_7013(&uStack_a0,&uStack_2f8);
    uStack_78 = 2;
    uStack_68 = 0;
    auStack_60 = ZEXT816(0);
    uStack_310 = 0;
    auStack_308 = ZEXT816(0);
    uStack_70 = auStack_120._8_8_;
    uStack_318 = auStack_120._8_8_;
    uStack_320 = CONCAT71(uStack_77,2);
    unnamed_function_7013(&uStack_a0,&uStack_320);
    uStack_328 = CONCAT44(uStack_12c,uStack_130);
    uStack_350 = CONCAT71(uStack_9f,uStack_a0);
    auStack_348 = auStack_98;
    auStack_338 = _auStack_88;
    unnamed_function_7016(param1,&uStack_328,&uStack_350);
  }
  if ((piStack_a4 != (int *)0x0) && (iVar2 = piStack_a4[1], piStack_a4[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar2 = piStack_a4[2];
    if ((iVar2 == 0) || (piStack_a4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(piStack_a4);
    }
  }
  return;
}



/* F2337_scene_find   WASM index 2337  Address 0x80275949 */

void unnamed_function_2337(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uStack_c = 1;
  uStack_10 = 0x13daef;
  uStack_28 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
  uVar5 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar5 = 0;
  }
  unnamed_function_2326(&iStack_8,uVar5);
  if (iStack_8 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_14 = 4;
    uStack_18 = 0x1439bf;
    uStack_30 = 0x4001439bf;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
    uVar5 = 0x1c0b90;
    if (*pcVar1 == '\x03') {
      uVar5 = *(undefined4 *)(pcVar1 + 0x10);
    }
    iVar2 = unnamed_function_6818(iStack_8,uVar5);
    if (iVar2 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      uStack_20 = *(undefined4 *)(iVar2 + 4);
      if ((*(int *)(iVar2 + 8) == 0) ||
         (piVar3 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar2 + 8)),
         piStack_1c = piVar3, piVar3 == (int *)0x0)) {
        unnamed_function_546();
        do {
          halt_trap();
        } while( true );
      }
      uVar4 = unnamed_function_2324(&uStack_20);
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 2;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(double *)(*param1 + 8) = (double)uVar4;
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



/* F2338_scene_children   WASM index 2338  Address 0x80275b65 */

void unnamed_function_2338(undefined1 *param1,undefined4 param2,char *param3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 param2_00;
  int iVar4;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  int *piStack_4;
  
  param2_00 = (undefined4)(longlong)*(double *)(param3 + 8);
  if (1 < (byte)(*param3 - 1U)) {
    param2_00 = 0;
  }
  unnamed_function_2326(&iStack_8,param2_00);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  if ((iStack_8 != 0) && (*(int *)(iStack_8 + 0x28) != 0)) {
    iVar3 = *(int *)(iStack_8 + 0x28) << 3;
    iVar4 = *(int *)(iStack_8 + 0x24);
    do {
      uVar2 = unnamed_function_2324(iVar4);
      uStack_20 = 0;
      uStack_18 = 0;
      uStack_10 = 0;
      uStack_30 = 2;
      dStack_28 = (double)uVar2;
      auStack_48 = ZEXT816(0);
      uStack_38 = 0;
      auStack_58._1_7_ = uStack_2f;
      auStack_58[0] = 2;
      auStack_58._8_8_ = dStack_28;
      unnamed_function_7013(param1,auStack_58);
      iVar4 = iVar4 + 8;
      iVar3 = iVar3 + -8;
    } while (iVar3 != 0);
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



/* F2339_tblsrc_ask   WASM index 2339  Address 0x80275d0b */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffb0 : 0x802760c6 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_2339(undefined1 *param1,undefined4 param2)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  ulonglong *puVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined2 uVar15;
  undefined4 auStack_d8 [2];
  undefined4 uStack_d0;
  int iStack_cc;
  undefined1 auStack_c8 [4];
  int *piStack_c4;
  longlong lStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  char cStack_35;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_30 = 0x3001384fa;
  uStack_78 = 0x3001384fa;
  pcVar6 = (char *)unnamed_function_7014(param2,&uStack_78);
  uStack_58 = 0x138a35;
  cStack_35 = '\x06';
  uStack_40 = uRam00147bb6;
  uStack_3c = uRam00147bba;
  uStack_3a = 0;
  uStack_54 = 2;
  lVar2 = (longlong)*(double *)(pcVar6 + 8);
  uVar13 = (undefined1)lVar2;
  uVar14 = (undefined1)((ulonglong)lVar2 >> 8);
  uVar15 = (undefined2)((ulonglong)lVar2 >> 0x10);
  if (1 < (byte)(*pcVar6 - 1U)) {
    uVar13 = 0;
    uVar14 = 0;
    uVar15 = 0;
  }
  uStack_34 = CONCAT22(uVar15,CONCAT11(uVar14,uVar13));
  uStack_80 = 0x200138a35;
  pcVar6 = (char *)unnamed_function_7014(param2,&uStack_80);
  uStack_28._0_4_ = (uint)(uint3)uStack_28;
  uStack_30 = uStack_30 & 0xffffffffffffff00;
  plVar10 = *(longlong **)(pcVar6 + 0x10);
  if (*pcVar6 != '\x03') {
    plVar10 = &uStack_30;
  }
  if (*(char *)((int)plVar10 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,(int)*plVar10,*(undefined4 *)((int)plVar10 + 4));
  }
  else {
    uStack_48 = (int)plVar10[1];
    uStack_50 = *plVar10;
  }
  uStack_5c = 4;
  uStack_60 = 0x1353f1;
  uStack_88 = 0x4001353f1;
  uVar7 = unnamed_function_7014(param2,&uStack_88);
  pcVar6 = (char *)unnamed_function_7012(uVar7,0);
  cVar1 = *pcVar6;
  if (cVar1 == '\0') {
    uVar3 = (ulonglong)uStack_70 >> 0x20;
    uStack_70 = CONCAT44((uint)uVar3 & 0xffffff00,0x6c6c756e);
    uStack_68 = CONCAT13(4,(undefined3)uStack_68);
  }
  else if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\x03')) {
    unnamed_function_3920(&uStack_70,pcVar6);
  }
  else {
    puVar11 = (undefined8 *)0x1c0b90;
    if (*pcVar6 == '\x03') {
      puVar11 = *(undefined8 **)(pcVar6 + 0x10);
    }
    if (*(char *)((int)puVar11 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_70,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
    }
    else {
      uStack_68 = *(int *)(puVar11 + 1);
      uStack_70 = *puVar11;
    }
  }
  iVar8 = CONCAT22(uStack_48._3_1_ >> 7,(short)uStack_48._3_1_);
  iVar4 = (int)uStack_50;
  if (iVar8 == 4) {
    if ((int)uStack_50 == 0x74786574) {
      uVar7 = unnamed_function_7012(uVar7,1);
      unnamed_function_2343(&uStack_30,uVar7);
      unnamed_function_3803(&uStack_8,&uStack_70,&uStack_30);
      unnamed_function_2342(&uStack_40,&uStack_8);
      unnamed_function_523(&uStack_8);
      unnamed_function_2344(&uStack_30);
      goto code_r0x80276586;
    }
  }
  else if (iVar8 == 5) {
    if ((int)uStack_50 == 0x654b7962 && uStack_50._4_1_ == 'y') {
      pcVar6 = (char *)unnamed_function_7012(uVar7,1);
      cVar1 = *pcVar6;
      if (cVar1 == '\0') {
        uStack_30._4_4_ = (int *)((uint)(uStack_30 >> 0x20) & 0xffffff00);
        uStack_30 = CONCAT44(uStack_30._4_4_,0x6c6c756e);
        uStack_28._0_4_ = CONCAT13(4,(uint3)uStack_28);
      }
      else if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\x03')) {
        unnamed_function_3920(&uStack_30,pcVar6);
      }
      else {
        puVar12 = (ulonglong *)0x1c0b90;
        if (*pcVar6 == '\x03') {
          puVar12 = *(ulonglong **)(pcVar6 + 0x10);
        }
        if (*(char *)((int)puVar12 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_30,(int)*puVar12,*(undefined4 *)((int)puVar12 + 4));
        }
        else {
          uStack_28 = (double)CONCAT44(uStack_28._4_4_,(int)puVar12[1]);
          uStack_30 = *puVar12;
        }
      }
      unnamed_function_3788(&uStack_8,&uStack_70,&uStack_30);
      unnamed_function_2342(&uStack_40,&uStack_8);
      if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar8 = piStack_4[2];
        if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if (uStack_28._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_30);
      }
      goto code_r0x80276586;
    }
  }
  else if (iVar8 == 6) {
    if ((int)uStack_50 == 0x614e7962 && uStack_50._4_2_ == 0x656d) {
      uVar7 = unnamed_function_7012(uVar7,1);
      unnamed_function_2343(&uStack_30,uVar7);
      unnamed_function_3795(&uStack_8,&uStack_70,&uStack_30);
      unnamed_function_2342(&uStack_40,&uStack_8);
      if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar8 = piStack_4[2];
        if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if (*(uint *)(auStack_18._0_4_ + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(auStack_18._0_4_ + 4) * 4))(uStack_28._4_4_);
      }
      if (uStack_28._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_30);
      }
      goto code_r0x80276586;
    }
  }
  else if (iVar8 == 7) {
    if (iVar4 == 0x65766f63 && uStack_50._3_4_ == 0x64657265) {
      unnamed_function_3787(auStack_c8,&uStack_70);
      iStack_cc = 0x18f45c;
      uStack_d0 = 0x1294;
      unnamed_function_2896(&uStack_30,auStack_c8,auStack_d8);
      if (*(uint *)(iStack_cc + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_cc + 4) * 4))(auStack_d8[0]);
      }
      if ((piStack_c4 != (int *)0x0) &&
         (iVar8 = piStack_c4[1], piStack_c4[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
        iVar8 = piStack_c4[2];
        if ((iVar8 == 0) || (piStack_c4[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(piStack_c4);
        }
      }
      unnamed_function_2341(&uStack_40,&uStack_30);
      piVar5 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar8 = piVar5[2];
        if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      goto code_r0x80276586;
    }
  }
  else if (iVar8 == 8) {
    if (uStack_50 == 0x74736566696e616d) {
      unnamed_function_3785(&uStack_30);
      unnamed_function_2340(&uStack_40,&uStack_30);
      piVar5 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar8 = piVar5[2];
        if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      goto code_r0x80276586;
    }
    if (uStack_50 == 0x6465796f6c706564) {
      unnamed_function_3785(auStack_c8);
      iStack_cc = 0x18f44c;
      uStack_d0 = 0x1293;
      unnamed_function_2896(&uStack_30,auStack_c8,auStack_d8);
      if (*(uint *)(iStack_cc + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_cc + 4) * 4))(auStack_d8[0]);
      }
      if ((piStack_c4 != (int *)0x0) &&
         (iVar8 = piStack_c4[1], piStack_c4[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
        iVar8 = piStack_c4[2];
        if ((iVar8 == 0) || (piStack_c4[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(piStack_c4);
        }
      }
      unnamed_function_2341(&uStack_40,&uStack_30);
      piVar5 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar8 = piVar5[2];
        if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      goto code_r0x80276586;
    }
  }
  iVar8 = unnamed_function_677(&uStack_50,0x12eab8);
  if (iVar8 == 0) {
    iVar8 = unnamed_function_677(&uStack_50,0x14147f);
    if (iVar8 == 0) {
      export::
      _ZNSt3__2plIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_12basic_stringIT_T0_T1_EEPKS6_RKS9_
                (&uStack_30,0x16dc2d,&uStack_50);
      unnamed_function_2346(&uStack_40,&uStack_30);
      if (uStack_28._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_30);
      }
    }
    else {
      uVar7 = unnamed_function_7012(uVar7,1);
      unnamed_function_2345(&uStack_30,uVar7);
      unnamed_function_3807(&uStack_8,&uStack_70,&uStack_30);
      unnamed_function_2342(&uStack_40,&uStack_8);
      unnamed_function_523(&uStack_8);
      if (uStack_28._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_30);
      }
    }
  }
  else {
    uVar7 = unnamed_function_7012(uVar7,1);
    unnamed_function_2345(&uStack_30,uVar7);
    unnamed_function_3805(&uStack_8,&uStack_70,&uStack_30);
    unnamed_function_2342(&uStack_40,&uStack_8);
    unnamed_function_523(&uStack_8);
    if (uStack_28._3_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_30);
    }
  }
code_r0x80276586:
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT216(0);
  *param1 = 5;
  puVar9 = (undefined4 *)export::_Znwm(0x18);
  puVar9[5] = 0;
  *puVar9 = 0x174360;
  *(undefined1 (*) [16])(puVar9 + 1) = ZEXT216(0);
  *(undefined4 **)(param1 + 0x24) = puVar9;
  *(undefined4 **)(param1 + 0x20) = puVar9 + 3;
  piStack_4 = (int *)0x3;
  uStack_8 = 0x1384fa;
  uStack_30 = CONCAT71(uStack_30._1_7_,2);
  uStack_20 = 0;
  dStack_b0 = (double)CONCAT22(uVar15,CONCAT11(uVar14,uVar13));
  auStack_18 = ZEXT216(0);
  uStack_a8 = 0;
  auStack_a0 = ZEXT216(0);
  uStack_90 = 0x3001384fa;
  lStack_b8 = uStack_30;
  uStack_28 = dStack_b0;
  unnamed_function_7016(param1,&uStack_90,&lStack_b8);
  if (uStack_68 < 0) {
    unnamed_function_14769((undefined4)uStack_70);
  }
  if (uStack_48 < 0) {
    unnamed_function_14769((int)uStack_50);
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(uStack_40);
  }
  return;
}



/* F2340   WASM index 2340  Address 0x802766d7 */

void unnamed_function_2340(undefined8 *param1,undefined4 *param2)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 uStack_34;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 uStack_14;
  undefined8 *puStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  int iStack_4;
  
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_18 = *(int *)(param1 + 1);
    uStack_20 = *param1;
  }
  iStack_4 = 0x17ae94;
  uStack_8 = 0x905;
  uVar4 = *(undefined4 *)((int)param1 + 0xc);
  uStack_14 = uVar4;
  puStack_10 = (undefined8 *)export::_Znwm(0x10);
  if (iStack_18 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_10,(undefined4)uStack_20,uStack_20._4_4_);
    uVar4 = uStack_14;
  }
  else {
    *(int *)(puStack_10 + 1) = iStack_18;
    *puStack_10 = uStack_20;
  }
  *(undefined4 *)((int)puStack_10 + 0xc) = uVar4;
  pcVar3 = (char *)*param2;
  if (*pcVar3 == '\x01') {
    if (pcVar3[1] == '\0') {
      (**(code **)((ulonglong)uStack_8 * 4))(&puStack_10,pcVar3 + 8);
    }
  }
  else {
    if (*(int *)(pcVar3 + 0x40) == *(int *)(pcVar3 + 0x44)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcVar3 + 0x3c,&puStack_10);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcVar3 + 0x3c) + *(int *)(pcVar3 + 0x40) * 0x10);
      *puVar2 = CONCAT44(uStack_c,puStack_10);
      *(uint *)(puVar2 + 1) = uStack_8;
      *(int *)((int)puVar2 + 0xc) = iStack_4;
      if (*(int *)(iStack_4 + 4) != 0) {
        uStack_8 = 0;
        iStack_4 = 0x1743cc;
      }
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar3 + 0x40) = (int)puVar2 - *(int *)(pcVar3 + 0x3c) >> 4;
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_38 = *(int *)(param1 + 1);
    uStack_40 = *param1;
  }
  iStack_24 = 0x17aea4;
  uStack_28 = 0x906;
  uVar4 = *(undefined4 *)((int)param1 + 0xc);
  uStack_34 = uVar4;
  puStack_30 = (undefined8 *)export::_Znwm(0x10);
  if (iStack_38 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_30,(undefined4)uStack_40,uStack_40._4_4_);
    uVar4 = uStack_34;
  }
  else {
    *(int *)(puStack_30 + 1) = iStack_38;
    *puStack_30 = uStack_40;
  }
  *(undefined4 *)((int)puStack_30 + 0xc) = uVar4;
  pcVar3 = (char *)*param2;
  if (*pcVar3 == '\x01') {
    iVar1 = 0x17aea4;
    if (pcVar3[1] == '\x01') {
      unnamed_function_2346(puStack_30,pcVar3 + 0x30);
    }
  }
  else {
    if (*(int *)(pcVar3 + 0x4c) == *(int *)(pcVar3 + 0x50)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcVar3 + 0x48,&puStack_30);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcVar3 + 0x48) + *(int *)(pcVar3 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x17aea4;
      *puVar2 = CONCAT44(uStack_2c,puStack_30);
      *(undefined4 *)(puVar2 + 1) = 0x906;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar3 + 0x4c) = (int)puVar2 - *(int *)(pcVar3 + 0x48) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(puStack_10);
  }
  if (iStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F2341   WASM index 2341  Address 0x802769e3 */

void unnamed_function_2341(undefined8 *param1,undefined4 *param2)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 uStack_34;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 uStack_14;
  undefined8 *puStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  int iStack_4;
  
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_18 = *(int *)(param1 + 1);
    uStack_20 = *param1;
  }
  iStack_4 = 0x17aeb4;
  uStack_8 = 0x907;
  uVar4 = *(undefined4 *)((int)param1 + 0xc);
  uStack_14 = uVar4;
  puStack_10 = (undefined8 *)export::_Znwm(0x10);
  if (iStack_18 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_10,(undefined4)uStack_20,uStack_20._4_4_);
    uVar4 = uStack_14;
  }
  else {
    *(int *)(puStack_10 + 1) = iStack_18;
    *puStack_10 = uStack_20;
  }
  *(undefined4 *)((int)puStack_10 + 0xc) = uVar4;
  pcVar3 = (char *)*param2;
  if (*pcVar3 == '\x01') {
    if (pcVar3[1] == '\0') {
      (**(code **)((ulonglong)uStack_8 * 4))(&puStack_10,pcVar3 + 2);
    }
  }
  else {
    if (*(int *)(pcVar3 + 0x14) == *(int *)(pcVar3 + 0x18)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcVar3 + 0x10,&puStack_10);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcVar3 + 0x10) + *(int *)(pcVar3 + 0x14) * 0x10);
      *puVar2 = CONCAT44(uStack_c,puStack_10);
      *(uint *)(puVar2 + 1) = uStack_8;
      *(int *)((int)puVar2 + 0xc) = iStack_4;
      if (*(int *)(iStack_4 + 4) != 0) {
        uStack_8 = 0;
        iStack_4 = 0x1743cc;
      }
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar3 + 0x14) = (int)puVar2 - *(int *)(pcVar3 + 0x10) >> 4;
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_38 = *(int *)(param1 + 1);
    uStack_40 = *param1;
  }
  iStack_24 = 0x17aec4;
  uStack_28 = 0x908;
  uVar4 = *(undefined4 *)((int)param1 + 0xc);
  uStack_34 = uVar4;
  puStack_30 = (undefined8 *)export::_Znwm(0x10);
  if (iStack_38 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_30,(undefined4)uStack_40,uStack_40._4_4_);
    uVar4 = uStack_34;
  }
  else {
    *(int *)(puStack_30 + 1) = iStack_38;
    *puStack_30 = uStack_40;
  }
  *(undefined4 *)((int)puStack_30 + 0xc) = uVar4;
  pcVar3 = (char *)*param2;
  if (*pcVar3 == '\x01') {
    iVar1 = 0x17aec4;
    if (pcVar3[1] == '\x01') {
      unnamed_function_2346(puStack_30,pcVar3 + 4);
    }
  }
  else {
    if (*(int *)(pcVar3 + 0x20) == *(int *)(pcVar3 + 0x24)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcVar3 + 0x1c,&puStack_30);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcVar3 + 0x1c) + *(int *)(pcVar3 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x17aec4;
      *puVar2 = CONCAT44(uStack_2c,puStack_30);
      *(undefined4 *)(puVar2 + 1) = 0x908;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar3 + 0x20) = (int)puVar2 - *(int *)(pcVar3 + 0x1c) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(puStack_10);
  }
  if (iStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F2342   WASM index 2342  Address 0x80276cee */

void unnamed_function_2342(undefined8 *param1,undefined4 *param2)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 uStack_34;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 uStack_14;
  undefined8 *puStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  int iStack_4;
  
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_18 = *(int *)(param1 + 1);
    uStack_20 = *param1;
  }
  iStack_4 = 0x17aee0;
  uStack_8 = 0x909;
  uVar4 = *(undefined4 *)((int)param1 + 0xc);
  uStack_14 = uVar4;
  puStack_10 = (undefined8 *)export::_Znwm(0x10);
  if (iStack_18 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_10,(undefined4)uStack_20,uStack_20._4_4_);
    uVar4 = uStack_14;
  }
  else {
    *(int *)(puStack_10 + 1) = iStack_18;
    *puStack_10 = uStack_20;
  }
  *(undefined4 *)((int)puStack_10 + 0xc) = uVar4;
  pcVar3 = (char *)*param2;
  if (*pcVar3 == '\x01') {
    if (pcVar3[1] == '\0') {
      (**(code **)((ulonglong)uStack_8 * 4))(&puStack_10,pcVar3 + 8);
    }
  }
  else {
    if (*(int *)(pcVar3 + 0x58) == *(int *)(pcVar3 + 0x5c)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcVar3 + 0x54,&puStack_10);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcVar3 + 0x54) + *(int *)(pcVar3 + 0x58) * 0x10);
      *puVar2 = CONCAT44(uStack_c,puStack_10);
      *(uint *)(puVar2 + 1) = uStack_8;
      *(int *)((int)puVar2 + 0xc) = iStack_4;
      if (*(int *)(iStack_4 + 4) != 0) {
        uStack_8 = 0;
        iStack_4 = 0x1743cc;
      }
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar3 + 0x58) = (int)puVar2 - *(int *)(pcVar3 + 0x54) >> 4;
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_38 = *(int *)(param1 + 1);
    uStack_40 = *param1;
  }
  iStack_24 = 0x17aef0;
  uStack_28 = 0x90a;
  uVar4 = *(undefined4 *)((int)param1 + 0xc);
  uStack_34 = uVar4;
  puStack_30 = (undefined8 *)export::_Znwm(0x10);
  if (iStack_38 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_30,(undefined4)uStack_40,uStack_40._4_4_);
    uVar4 = uStack_34;
  }
  else {
    *(int *)(puStack_30 + 1) = iStack_38;
    *puStack_30 = uStack_40;
  }
  *(undefined4 *)((int)puStack_30 + 0xc) = uVar4;
  pcVar3 = (char *)*param2;
  if (*pcVar3 == '\x01') {
    iVar1 = 0x17aef0;
    if (pcVar3[1] == '\x01') {
      unnamed_function_2346(puStack_30,pcVar3 + 0x48);
    }
  }
  else {
    if (*(int *)(pcVar3 + 100) == *(int *)(pcVar3 + 0x68)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcVar3 + 0x60,&puStack_30);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcVar3 + 0x60) + *(int *)(pcVar3 + 100) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x17aef0;
      *puVar2 = CONCAT44(uStack_2c,puStack_30);
      *(undefined4 *)(puVar2 + 1) = 0x90a;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar3 + 100) = (int)puVar2 - *(int *)(pcVar3 + 0x60) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(puStack_10);
  }
  if (iStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F2343   WASM index 2343  Address 0x80276ffc */

void unnamed_function_2343(undefined8 *param1,char *param2)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 uStack_18;
  undefined4 uStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  *(undefined4 *)(param1 + 3) = 0x1743cc;
  *(undefined4 *)((int)param1 + 0x14) = 0x170;
  cVar3 = *param2;
  if (cVar3 == '\x05') {
    uStack_c = 6;
    uStack_10 = 0x14565c;
    uStack_18 = 0x60014565c;
    pcVar2 = (char *)unnamed_function_7014(param2,&uStack_18);
    if (*pcVar2 == '\x03') {
      unnamed_function_2363(&uStack_10,param2);
      auVar1._4_4_ = uStack_c;
      auVar1._0_4_ = uStack_10;
      auVar1._8_4_ = uStack_8;
      auVar1._12_4_ = uStack_4;
      *(undefined1 (*) [16])((int)param1 + 0xc) = auVar1;
      return;
    }
    cVar3 = *param2;
  }
  if (cVar3 == '\0') {
    uStack_c = uStack_c & 0xffffff00;
    uStack_10 = 0x6c6c756e;
    uStack_8 = CONCAT13(4,(undefined3)uStack_8);
  }
  else if (((cVar3 == '\x01') || (cVar3 == '\x02')) || (cVar3 != '\x03')) {
    unnamed_function_3920(&uStack_10,param2);
  }
  else {
    puVar4 = (undefined8 *)0x1c0b90;
    if (*param2 == '\x03') {
      puVar4 = *(undefined8 **)(param2 + 0x10);
    }
    if (*(char *)((int)puVar4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
    }
    else {
      uStack_8 = *(undefined4 *)(puVar4 + 1);
      uStack_10 = (undefined4)*puVar4;
      uStack_c = (uint)((ulonglong)*puVar4 >> 0x20);
    }
  }
  *(undefined4 *)(param1 + 1) = uStack_8;
  *param1 = CONCAT44(uStack_c,uStack_10);
  return;
}



/* F2344   WASM index 2344  Address 0x80277123 */

void unnamed_function_2344(undefined4 *param1)

{
  if (*(uint *)(param1[6] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[6] + 4) * 4))(param1[3]);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return;
}



/* F2345   WASM index 2345  Address 0x80277158 */

void unnamed_function_2345(undefined8 *param1,char *param2)

{
  char cVar1;
  undefined8 *puVar2;
  
  cVar1 = *param2;
  if (cVar1 == '\0') {
    *(undefined1 *)((int)param1 + 4) = 0;
    *(undefined4 *)param1 = 0x6c6c756e;
    *(undefined1 *)((int)param1 + 0xb) = 4;
    return;
  }
  if (((cVar1 != '\x01') && (cVar1 != '\x02')) && (cVar1 == '\x03')) {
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
  unnamed_function_3920(param1,param2);
  return;
}



/* F2346   WASM index 2346  Address 0x802771d5 */

void unnamed_function_2346(int *param1,undefined8 *param2)

{
  undefined4 uVar1;
  undefined4 ****ppppuVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  double dStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined4 ***pppuStack_dc;
  uint uStack_d8;
  undefined4 uStack_d4;
  undefined4 ***pppuStack_d0;
  uint uStack_cc;
  undefined8 uStack_c8;
  int iStack_c0;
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
  undefined1 auStack_80 [16];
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
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 3;
  uStack_30 = 0x1384fa;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_f8 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_e8 = 0x3001384fa;
  uStack_110 = CONCAT71(uStack_57,2);
  dStack_108 = (double)(uint)param1[3];
  uStack_100 = 0;
  dStack_50 = dStack_108;
  auStack_40 = auStack_f8;
  unnamed_function_7016(auStack_28,&uStack_e8,&uStack_110);
  uStack_5c = 2;
  uStack_60 = 0x13c8de;
  uStack_88 = 1;
  auStack_80 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
  auStack_138 = ZEXT816(0);
  auStack_128 = ZEXT816(0);
  uStack_118 = 0x20013c8de;
  uStack_140 = CONCAT71(uStack_87,1);
  unnamed_function_7016(auStack_28,&uStack_118,&uStack_140);
  uStack_8c = 5;
  uStack_90 = 0x137202;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_c0 = *(int *)(param2 + 1);
    uStack_c8 = *param2;
  }
  uStack_b0 = 0;
  uStack_b8 = 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  puStack_a4[5] = iStack_c0;
  *(undefined8 *)(puStack_a4 + 3) = uStack_c8;
  auStack_158 = ZEXT816(0);
  puStack_a8 = puStack_a4 + 3;
  uStack_c8 = 0;
  iStack_c0 = 0;
  auStack_170._1_7_ = uStack_b7;
  auStack_170[0] = uStack_b8;
  auStack_170._8_8_ = uStack_b0;
  uStack_148 = CONCAT44(uStack_8c,uStack_90);
  uStack_160 = CONCAT44(puStack_a4,puStack_a8);
  auStack_a0 = auStack_158;
  unnamed_function_7016(auStack_28,&uStack_148,auStack_170);
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  iVar6 = (int)*(char *)((int)param1 + 0xb);
  iVar7 = param1[1];
  if (-1 < iVar6) {
    iVar7 = iVar6;
  }
  uVar3 = iVar7 + 5;
  if (uVar3 < 0x7fffffef) {
    piVar4 = (int *)*param1;
    if (uVar3 < 0xb) {
      uStack_d4 = CONCAT13((char)uVar3,(undefined3)uStack_d4);
      ppppuVar2 = &pppuStack_dc;
    }
    else {
      ppppuVar2 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_d4 = (uVar3 & 0x7ffffff0) + 0x80000010;
      pppuStack_dc = ppppuVar2;
      uStack_d8 = uVar3;
    }
    if (iVar7 != 0) {
      if (-1 < iVar6) {
        piVar4 = param1;
      }
      memory_copy(0,0,iVar7,piVar4,ppppuVar2);
    }
    puVar5 = (undefined4 *)((int)ppppuVar2 + iVar7);
    *(undefined1 *)((int)puVar5 + 5) = 0;
    *(undefined1 *)(puVar5 + 1) = uRam00143139;
    *puVar5 = uRam00143135;
    pppuStack_d0 = pppuStack_dc;
    uStack_cc = uStack_d8;
    if (-1 < uStack_d4._3_1_) {
      pppuStack_d0 = &pppuStack_dc;
      uStack_cc = (int)uStack_d4._3_1_;
    }
    uStack_178 = CONCAT44(uStack_cc,pppuStack_d0);
    unnamed_function_6993(&uStack_178,auStack_28);
    if (uStack_d4 < 0) {
      unnamed_function_14769(pppuStack_dc);
    }
    piVar4 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar7 = piVar4[2];
      if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar7 = piVar4[2];
      if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar1 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar7 = *(int *)(uVar1 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F2347_mdlsrc_ask   WASM index 2347  Address 0x802776e5 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffb8 : 0x80277aa7 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_2347(undefined1 *param1,undefined4 param2)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 param2_00;
  undefined4 *puVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  ulonglong *puVar11;
  int iVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined2 uVar15;
  undefined4 auStack_e8 [2];
  undefined4 uStack_e0;
  int iStack_dc;
  undefined1 auStack_d8 [4];
  int *piStack_d4;
  longlong lStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  int iStack_78;
  undefined1 auStack_70 [4];
  int *piStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined1 uStack_32;
  char cStack_2d;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  uStack_28 = 0x3001384fa;
  uStack_88 = 0x3001384fa;
  pcVar6 = (char *)unnamed_function_7014(param2,&uStack_88);
  uStack_50 = 0x138a35;
  cStack_2d = '\x06';
  uStack_38 = uRam00147baf;
  uStack_34 = uRam00147bb3;
  uStack_32 = 0;
  uStack_4c = 2;
  lVar2 = (longlong)*(double *)(pcVar6 + 8);
  uVar13 = (undefined1)lVar2;
  uVar14 = (undefined1)((ulonglong)lVar2 >> 8);
  uVar15 = (undefined2)((ulonglong)lVar2 >> 0x10);
  if (1 < (byte)(*pcVar6 - 1U)) {
    uVar13 = 0;
    uVar14 = 0;
    uVar15 = 0;
  }
  uStack_2c = CONCAT22(uVar15,CONCAT11(uVar14,uVar13));
  uStack_90 = 0x200138a35;
  pcVar6 = (char *)unnamed_function_7014(param2,&uStack_90);
  uStack_20._0_4_ = (uint)(uint3)uStack_20;
  uStack_28 = uStack_28 & 0xffffffffffffff00;
  plVar9 = *(longlong **)(pcVar6 + 0x10);
  if (*pcVar6 != '\x03') {
    plVar9 = &uStack_28;
  }
  if (*(char *)((int)plVar9 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_48,(int)*plVar9,*(undefined4 *)((int)plVar9 + 4));
  }
  else {
    uStack_40 = (int)plVar9[1];
    uStack_48 = *plVar9;
  }
  uStack_54 = 4;
  uStack_58 = 0x1353f1;
  uStack_98 = 0x4001353f1;
  uVar7 = unnamed_function_7014(param2,&uStack_98);
  pcVar6 = (char *)unnamed_function_7012(uVar7,0);
  cVar1 = *pcVar6;
  if (cVar1 == '\0') {
    uVar3 = (ulonglong)uStack_68 >> 0x20;
    uStack_68 = CONCAT44((uint)uVar3 & 0xffffff00,0x6c6c756e);
    uStack_60 = CONCAT13(4,(undefined3)uStack_60);
  }
  else if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\x03')) {
    unnamed_function_3920(&uStack_68,pcVar6);
  }
  else {
    puVar10 = (undefined8 *)0x1c0b90;
    if (*pcVar6 == '\x03') {
      puVar10 = *(undefined8 **)(pcVar6 + 0x10);
    }
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_68,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
    }
    else {
      uStack_60 = *(int *)(puVar10 + 1);
      uStack_68 = *puVar10;
    }
  }
  iVar12 = CONCAT22(uStack_40._3_1_ >> 7,(short)uStack_40._3_1_);
  iVar5 = (int)uStack_48;
  if (iVar12 == 5) {
    if ((int)uStack_48 == 0x654b7962 && uStack_48._4_1_ == 'y') {
      pcVar6 = (char *)unnamed_function_7012(uVar7,1);
      cVar1 = *pcVar6;
      if (cVar1 == '\0') {
        uStack_28._4_4_ = (int *)((uint)(uStack_28 >> 0x20) & 0xffffff00);
        uStack_28 = CONCAT44(uStack_28._4_4_,0x6c6c756e);
        uStack_20._0_4_ = CONCAT13(4,(uint3)uStack_20);
      }
      else if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\x03')) {
        unnamed_function_3920(&uStack_28,pcVar6);
      }
      else {
        puVar11 = (ulonglong *)0x1c0b90;
        if (*pcVar6 == '\x03') {
          puVar11 = *(ulonglong **)(pcVar6 + 0x10);
        }
        if (*(char *)((int)puVar11 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_28,(int)*puVar11,*(undefined4 *)((int)puVar11 + 4));
        }
        else {
          uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)puVar11[1]);
          uStack_28 = *puVar11;
        }
      }
      pcVar6 = (char *)unnamed_function_7012(uVar7,2);
      cVar1 = *pcVar6;
      if (cVar1 == '\0') {
        iStack_78 = 0;
        uStack_80 = 0;
      }
      else if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\x03')) {
        unnamed_function_3920(&uStack_80,pcVar6);
      }
      else {
        puVar10 = (undefined8 *)0x1c0b90;
        if (*pcVar6 == '\x03') {
          puVar10 = *(undefined8 **)(pcVar6 + 0x10);
        }
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_80,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
        }
        else {
          iStack_78 = *(int *)(puVar10 + 1);
          uStack_80 = *puVar10;
        }
      }
      unnamed_function_2907(auStack_70,&uStack_68,&uStack_28,&uStack_80);
      unnamed_function_2348(&uStack_38,auStack_70);
      if ((piStack_6c != (int *)0x0) &&
         (iVar12 = piStack_6c[1], piStack_6c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar12 = piStack_6c[2];
        if ((iVar12 == 0) || (piStack_6c[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
        }
      }
      if (iStack_78 < 0) {
        unnamed_function_14769((undefined4)uStack_80);
      }
      if (uStack_20._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_28);
      }
      goto code_r0x80278006;
    }
    if ((int)uStack_48 == 0x65646f6d && uStack_48._4_1_ == 'l') {
      param2_00 = unnamed_function_7012(uVar7,1);
      unnamed_function_2349(&uStack_28,param2_00);
      uVar7 = unnamed_function_7012(uVar7,2);
      unnamed_function_2349(&uStack_80,uVar7);
      unnamed_function_2909(auStack_70,&uStack_68,&uStack_28,&uStack_80);
      unnamed_function_2348(&uStack_38,auStack_70);
      unnamed_function_523(auStack_70);
      if (iStack_78 < 0) {
        unnamed_function_14769((undefined4)uStack_80);
      }
      if (uStack_20._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_28);
      }
      goto code_r0x80278006;
    }
  }
  else if (iVar12 == 6) {
    if ((int)uStack_48 == 0x74537962 && uStack_48._4_2_ == 0x6d65) {
      pcVar6 = (char *)unnamed_function_7012(uVar7,1);
      cVar1 = *pcVar6;
      if (cVar1 == '\0') {
        uStack_28._4_4_ = (int *)((uint)(uStack_28 >> 0x20) & 0xffffff00);
        uStack_28 = CONCAT44(uStack_28._4_4_,0x6c6c756e);
        uStack_20._0_4_ = CONCAT13(4,(uint3)uStack_20);
      }
      else if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\x03')) {
        unnamed_function_3920(&uStack_28,pcVar6);
      }
      else {
        puVar11 = (ulonglong *)0x1c0b90;
        if (*pcVar6 == '\x03') {
          puVar11 = *(ulonglong **)(pcVar6 + 0x10);
        }
        if (*(char *)((int)puVar11 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_28,(int)*puVar11,*(undefined4 *)((int)puVar11 + 4));
        }
        else {
          uStack_20 = (double)CONCAT44(uStack_20._4_4_,(int)puVar11[1]);
          uStack_28 = *puVar11;
        }
      }
      unnamed_function_2902(&uStack_80,&uStack_68,&uStack_28);
      unnamed_function_2348(&uStack_38,&uStack_80);
      piVar4 = uStack_80._4_4_;
      if ((uStack_80._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
        iVar12 = piVar4[2];
        if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      if (uStack_20._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_28);
      }
      goto code_r0x80278006;
    }
  }
  else if (iVar12 == 7) {
    if (iVar5 == 0x65766f63 && uStack_48._3_4_ == 0x64657265) {
      unnamed_function_2897(auStack_d8,&uStack_68);
      iStack_dc = 0x18bc88;
      uStack_e0 = 0xc52;
      unnamed_function_2896(&uStack_28,auStack_d8,auStack_e8);
      if (*(uint *)(iStack_dc + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_dc + 4) * 4))(auStack_e8[0]);
      }
      if ((piStack_d4 != (int *)0x0) &&
         (iVar12 = piStack_d4[1], piStack_d4[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
        iVar12 = piStack_d4[2];
        if ((iVar12 == 0) || (piStack_d4[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(piStack_d4);
        }
      }
      unnamed_function_2341(&uStack_38,&uStack_28);
      piVar4 = uStack_28._4_4_;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar12 = piVar4[2];
        if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      goto code_r0x80278006;
    }
  }
  else if (iVar12 == 8) {
    if (uStack_48 == 0x74736566696e616d) {
      unnamed_function_2890(&uStack_28);
      unnamed_function_2340(&uStack_38,&uStack_28);
      piVar4 = uStack_28._4_4_;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar12 = piVar4[2];
        if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      goto code_r0x80278006;
    }
    if (uStack_48 == 0x6465796f6c706564) {
      unnamed_function_2890(auStack_d8);
      iStack_dc = 0x18bc78;
      uStack_e0 = 0xc4f;
      unnamed_function_2896(&uStack_28,auStack_d8,auStack_e8);
      if (*(uint *)(iStack_dc + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_dc + 4) * 4))(auStack_e8[0]);
      }
      if ((piStack_d4 != (int *)0x0) &&
         (iVar12 = piStack_d4[1], piStack_d4[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
        iVar12 = piStack_d4[2];
        if ((iVar12 == 0) || (piStack_d4[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(piStack_d4);
        }
      }
      unnamed_function_2341(&uStack_38,&uStack_28);
      piVar4 = uStack_28._4_4_;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar12 = piVar4[2];
        if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      goto code_r0x80278006;
    }
  }
  export::_ZNSt3__2plIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_12basic_stringIT_T0_T1_EEPKS6_RKS9_
            (&uStack_28,0x16dc19,&uStack_48);
  unnamed_function_2346(&uStack_38,&uStack_28);
  if (uStack_20._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_28);
  }
code_r0x80278006:
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT216(0);
  *param1 = 5;
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  puVar8[5] = 0;
  *puVar8 = 0x174360;
  *(undefined1 (*) [16])(puVar8 + 1) = ZEXT216(0);
  *(undefined4 **)(param1 + 0x24) = puVar8;
  *(undefined4 **)(param1 + 0x20) = puVar8 + 3;
  uStack_80 = 0x3001384fa;
  uStack_28 = CONCAT71(uStack_28._1_7_,2);
  uStack_18 = 0;
  dStack_c0 = (double)CONCAT22(uVar15,CONCAT11(uVar14,uVar13));
  auStack_10 = ZEXT216(0);
  uStack_b8 = 0;
  auStack_b0 = ZEXT216(0);
  uStack_a0 = 0x3001384fa;
  lStack_c8 = uStack_28;
  uStack_20 = dStack_c0;
  unnamed_function_7016(param1,&uStack_a0,&lStack_c8);
  if (uStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  if (uStack_40 < 0) {
    unnamed_function_14769((int)uStack_48);
  }
  if (cStack_2d < '\0') {
    unnamed_function_14769(uStack_38);
  }
  return;
}



/* F2348   WASM index 2348  Address 0x80278157 */

void unnamed_function_2348(undefined8 *param1,undefined4 *param2)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 uStack_34;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 uStack_14;
  undefined8 *puStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  int iStack_4;
  
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_18 = *(int *)(param1 + 1);
    uStack_20 = *param1;
  }
  iStack_4 = 0x17afa8;
  uStack_8 = 0x90b;
  uVar4 = *(undefined4 *)((int)param1 + 0xc);
  uStack_14 = uVar4;
  puStack_10 = (undefined8 *)export::_Znwm(0x10);
  if (iStack_18 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_10,(undefined4)uStack_20,uStack_20._4_4_);
    uVar4 = uStack_14;
  }
  else {
    *(int *)(puStack_10 + 1) = iStack_18;
    *puStack_10 = uStack_20;
  }
  *(undefined4 *)((int)puStack_10 + 0xc) = uVar4;
  pcVar3 = (char *)*param2;
  if (*pcVar3 == '\x01') {
    if (pcVar3[1] == '\0') {
      (**(code **)((ulonglong)uStack_8 * 4))(&puStack_10,pcVar3 + 8);
    }
  }
  else {
    if (*(int *)(pcVar3 + 0x40) == *(int *)(pcVar3 + 0x44)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcVar3 + 0x3c,&puStack_10);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcVar3 + 0x3c) + *(int *)(pcVar3 + 0x40) * 0x10);
      *puVar2 = CONCAT44(uStack_c,puStack_10);
      *(uint *)(puVar2 + 1) = uStack_8;
      *(int *)((int)puVar2 + 0xc) = iStack_4;
      if (*(int *)(iStack_4 + 4) != 0) {
        uStack_8 = 0;
        iStack_4 = 0x1743cc;
      }
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar3 + 0x40) = (int)puVar2 - *(int *)(pcVar3 + 0x3c) >> 4;
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_38 = *(int *)(param1 + 1);
    uStack_40 = *param1;
  }
  iStack_24 = 0x17afb8;
  uStack_28 = 0x90c;
  uVar4 = *(undefined4 *)((int)param1 + 0xc);
  uStack_34 = uVar4;
  puStack_30 = (undefined8 *)export::_Znwm(0x10);
  if (iStack_38 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_30,(undefined4)uStack_40,uStack_40._4_4_);
    uVar4 = uStack_34;
  }
  else {
    *(int *)(puStack_30 + 1) = iStack_38;
    *puStack_30 = uStack_40;
  }
  *(undefined4 *)((int)puStack_30 + 0xc) = uVar4;
  pcVar3 = (char *)*param2;
  if (*pcVar3 == '\x01') {
    iVar1 = 0x17afb8;
    if (pcVar3[1] == '\x01') {
      unnamed_function_2346(puStack_30,pcVar3 + 0x30);
    }
  }
  else {
    if (*(int *)(pcVar3 + 0x4c) == *(int *)(pcVar3 + 0x50)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcVar3 + 0x48,&puStack_30);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcVar3 + 0x48) + *(int *)(pcVar3 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x17afb8;
      *puVar2 = CONCAT44(uStack_2c,puStack_30);
      *(undefined4 *)(puVar2 + 1) = 0x90c;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar3 + 0x4c) = (int)puVar2 - *(int *)(pcVar3 + 0x48) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(puStack_10);
  }
  if (iStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F2349   WASM index 2349  Address 0x80278462 */

void unnamed_function_2349(undefined8 *param1,char *param2)

{
  char cVar1;
  undefined8 *puVar2;
  
  cVar1 = *param2;
  if (cVar1 == '\0') {
    *(undefined4 *)(param1 + 1) = 0;
    *param1 = 0;
    return;
  }
  if (((cVar1 != '\x01') && (cVar1 != '\x02')) && (cVar1 == '\x03')) {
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
  unnamed_function_3920(param1,param2);
  return;
}



/* F2350_mshsrc_ask   WASM index 2350  Address 0x802784d4 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffb0 : 0x802788b9 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_2350(undefined1 *param1,undefined4 param2)

{
  char cVar1;
  undefined2 uVar2;
  longlong lVar3;
  undefined4 param3;
  ulonglong uVar4;
  int iVar5;
  undefined4 param2_00;
  undefined4 param2_01;
  int iVar6;
  double param3_00;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  int *piVar12;
  int *param1_00;
  int iVar13;
  ulonglong *puVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  undefined4 auStack_188 [2];
  undefined4 uStack_180;
  int iStack_17c;
  undefined1 auStack_178 [4];
  int *piStack_174;
  longlong lStack_168;
  double dStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  int iStack_118;
  undefined4 uStack_114;
  undefined8 *puStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  int iStack_104;
  undefined8 uStack_100;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined8 *puStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  int iStack_e4;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 *puStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  int iStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 *puStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 *puStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  int iStack_84;
  undefined8 *puStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  char *pcStack_8;
  int *piStack_4;
  
  uStack_30 = 0x3001384fa;
  uStack_128 = 0x3001384fa;
  pcVar7 = (char *)unnamed_function_7014(param2,&uStack_128);
  uStack_58 = 0x138a35;
  uStack_38 = CONCAT13(6,(undefined3)uStack_38);
  uStack_40 = uRam00147bbd;
  uStack_3c = uRam00147bc1;
  uStack_3a = 0;
  uStack_54 = 2;
  lVar3 = (longlong)*(double *)(pcVar7 + 8);
  uVar15 = (undefined1)lVar3;
  uVar17 = (undefined1)((ulonglong)lVar3 >> 8);
  uVar19 = (undefined2)((ulonglong)lVar3 >> 0x10);
  if (1 < (byte)(*pcVar7 - 1U)) {
    uVar15 = 0;
    uVar17 = 0;
    uVar19 = 0;
  }
  uVar2 = CONCAT11(uVar17,uVar15);
  uStack_34 = CONCAT22(uVar19,CONCAT11(uVar17,uVar15));
  uStack_130 = 0x200138a35;
  pcVar7 = (char *)unnamed_function_7014(param2,&uStack_130);
  uStack_28._0_4_ = (uint)(uint3)uStack_28;
  uStack_30 = uStack_30 & 0xffffffffffffff00;
  plVar10 = *(longlong **)(pcVar7 + 0x10);
  if (*pcVar7 != '\x03') {
    plVar10 = &uStack_30;
  }
  if (*(char *)((int)plVar10 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,(int)*plVar10,*(undefined4 *)((int)plVar10 + 4));
  }
  else {
    uStack_48 = (int)plVar10[1];
    uStack_50 = *plVar10;
  }
  uStack_5c = 4;
  uStack_60 = 0x1353f1;
  uStack_138 = 0x4001353f1;
  uVar8 = unnamed_function_7014(param2,&uStack_138);
  pcVar7 = (char *)unnamed_function_7012(uVar8,0);
  cVar1 = *pcVar7;
  if (cVar1 == '\0') {
    uVar4 = (ulonglong)uStack_70 >> 0x20;
    uStack_70 = CONCAT44((uint)uVar4 & 0xffffff00,0x6c6c756e);
    uStack_68 = CONCAT13(4,(undefined3)uStack_68);
  }
  else if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\x03')) {
    unnamed_function_3920(&uStack_70,pcVar7);
  }
  else {
    puVar11 = (undefined8 *)0x1c0b90;
    if (*pcVar7 == '\x03') {
      puVar11 = *(undefined8 **)(pcVar7 + 0x10);
    }
    if (*(char *)((int)puVar11 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_70,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
    }
    else {
      uStack_68 = *(int *)(puVar11 + 1);
      uStack_70 = *puVar11;
    }
  }
  iVar6 = uStack_38;
  param2_00 = uStack_40;
  param3 = CONCAT13(uStack_39,CONCAT12(uStack_3a,uStack_3c));
  iVar13 = CONCAT22(uStack_48._3_1_ >> 7,(short)uStack_48._3_1_);
  iVar5 = (int)uStack_50;
  if (iVar13 == 4) {
    if ((int)uStack_50 == 0x6873656d) {
      param3_00 = NAN;
      pcVar7 = (char *)unnamed_function_7012(uVar8,1);
      if (*pcVar7 == '\x02') {
        param3_00 = *(double *)(pcVar7 + 8);
      }
      else if (*pcVar7 == '\x03') {
        piVar12 = (int *)0x1c0b90;
        if (*pcVar7 == '\x03') {
          piVar12 = *(int **)(pcVar7 + 0x10);
        }
        param1_00 = (int *)*piVar12;
        if (-1 < *(char *)((int)piVar12 + 0xb)) {
          param1_00 = piVar12;
        }
        param3_00 = unnamed_function_14765(param1_00,0);
      }
      unnamed_function_2983(&uStack_30,&uStack_70,param3_00);
      iVar13 = uStack_38;
      param2_01 = uStack_40;
      iStack_74 = 0x17b008;
      uStack_78 = 0x90d;
      uVar8 = CONCAT13(uStack_39,CONCAT12(uStack_3a,uStack_3c));
      puStack_80 = (undefined8 *)export::_Znwm(0x10);
      if (iVar13 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_80,param2_01,uVar8);
      }
      else {
        *(int *)(puStack_80 + 1) = uStack_38;
        *puStack_80 = CONCAT17(uStack_39,CONCAT16(uStack_3a,CONCAT24(uStack_3c,uStack_40)));
      }
      *(uint *)((int)puStack_80 + 0xc) = CONCAT22(uVar19,uVar2);
      pcVar7 = (char *)uStack_30;
      if (*(char *)uStack_30 == '\x01') {
        if (((char *)uStack_30)[1] == '\0') {
          (**(code **)((ulonglong)uStack_78 * 4))(&puStack_80,(char *)uStack_30 + 4);
        }
      }
      else {
        if (*(int *)((char *)uStack_30 + 0x1c) == *(int *)((char *)uStack_30 + 0x20)) {
          uVar8 = unnamed_function_180((char *)uStack_30 + 0x18,&puStack_80);
          uVar16 = (undefined1)uVar8;
          uVar18 = (undefined1)((uint)uVar8 >> 8);
          uVar20 = (undefined2)((uint)uVar8 >> 0x10);
        }
        else {
          puVar11 = (undefined8 *)
                    (*(int *)((char *)uStack_30 + 0x18) + *(int *)((char *)uStack_30 + 0x1c) * 0x10)
          ;
          *puVar11 = CONCAT44(uStack_7c,puStack_80);
          *(uint *)(puVar11 + 1) = uStack_78;
          *(int *)((int)puVar11 + 0xc) = iStack_74;
          if (*(int *)(iStack_74 + 4) != 0) {
            uStack_78 = 0;
            iStack_74 = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
          uVar16 = SUB41(puVar11,0);
          uVar18 = (undefined1)((uint)puVar11 >> 8);
          uVar20 = (undefined2)((uint)puVar11 >> 0x10);
        }
        *(int *)(pcVar7 + 0x1c) =
             CONCAT22(uVar20,CONCAT11(uVar18,uVar16)) - *(int *)(pcVar7 + 0x18) >> 4;
      }
      if (iVar6 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_a0,param2_00,param3);
      }
      else {
        uStack_98 = uStack_38;
        uStack_a0 = CONCAT17(uStack_39,CONCAT16(uStack_3a,CONCAT24(uStack_3c,uStack_40)));
      }
      iStack_84 = 0x17b018;
      uStack_88 = 0x90e;
      uStack_94 = CONCAT22(uVar19,uVar2);
      puStack_90 = (undefined8 *)export::_Znwm(0x10);
      if ((short)(uStack_98._3_1_ >> 7) < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_90,(undefined4)uStack_a0,uStack_a0._4_4_);
        uVar15 = (undefined1)uStack_94;
        uVar17 = (undefined1)((uint)uStack_94 >> 8);
        uVar20 = (short)((uint)uStack_94 >> 0x10);
      }
      else {
        *(int *)(puStack_90 + 1) = uStack_98;
        *puStack_90 = uStack_a0;
        uVar20 = uVar19;
      }
      *(uint *)((int)puStack_90 + 0xc) = CONCAT22(uVar20,CONCAT11(uVar17,uVar15));
      pcVar7 = (char *)uStack_30;
      if (*(char *)uStack_30 == '\x01') {
        if (((char *)uStack_30)[1] == '\x01') {
          (**(code **)((ulonglong)uStack_88 * 4))(&puStack_90,(char *)uStack_30 + 0xc);
        }
      }
      else {
        if (*(int *)((char *)uStack_30 + 0x28) == *(int *)((char *)uStack_30 + 0x2c)) {
          uVar8 = unnamed_function_180((char *)uStack_30 + 0x24,&puStack_90);
          uVar15 = (undefined1)uVar8;
          uVar17 = (undefined1)((uint)uVar8 >> 8);
          uVar20 = (undefined2)((uint)uVar8 >> 0x10);
        }
        else {
          puVar11 = (undefined8 *)
                    (*(int *)((char *)uStack_30 + 0x24) + *(int *)((char *)uStack_30 + 0x28) * 0x10)
          ;
          *puVar11 = CONCAT44(uStack_8c,puStack_90);
          *(uint *)(puVar11 + 1) = uStack_88;
          *(int *)((int)puVar11 + 0xc) = iStack_84;
          if (*(int *)(iStack_84 + 4) != 0) {
            uStack_88 = 0;
            iStack_84 = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
          uVar15 = SUB41(puVar11,0);
          uVar17 = (undefined1)((uint)puVar11 >> 8);
          uVar20 = (undefined2)((uint)puVar11 >> 0x10);
        }
        *(int *)(pcVar7 + 0x28) =
             CONCAT22(uVar20,CONCAT11(uVar17,uVar15)) - *(int *)(pcVar7 + 0x24) >> 4;
      }
      if (*(uint *)(iStack_84 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(puStack_90);
      }
      if (uStack_98 < 0) {
        unnamed_function_14769((undefined4)uStack_a0);
      }
      if (*(uint *)(iStack_74 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(puStack_80);
      }
      if (iVar13 < 0) {
        unnamed_function_14769(param2_01);
      }
      piVar12 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar13 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      goto code_r0x802794ef;
    }
  }
  else if (iVar13 == 5) {
    if ((int)uStack_50 == 0x654b7962 && uStack_50._4_1_ == 'y') {
      uVar8 = unnamed_function_7012(uVar8,1);
      unnamed_function_2345(&uStack_30,uVar8);
      unnamed_function_2986(&pcStack_8,&uStack_70,&uStack_30,0);
      if (iVar6 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_100,param2_00,param3);
      }
      else {
        iStack_f8 = uStack_38;
        uStack_100 = CONCAT17(uStack_39,CONCAT16(uStack_3a,CONCAT24(uStack_3c,uStack_40)));
      }
      uStack_f4 = CONCAT22(uVar19,uVar2);
      iStack_e4 = 0x17b028;
      uStack_e8 = 0x90f;
      puStack_f0 = (undefined8 *)export::_Znwm(0x10);
      if (iStack_f8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_f0,(undefined4)uStack_100,uStack_100._4_4_);
      }
      else {
        *(int *)(puStack_f0 + 1) = iStack_f8;
        *puStack_f0 = uStack_100;
      }
      pcVar7 = pcStack_8;
      *(undefined4 *)((int)puStack_f0 + 0xc) = uStack_f4;
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\0') {
          (**(code **)((ulonglong)uStack_e8 * 4))(&puStack_f0,pcStack_8 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x2c) == *(int *)(pcStack_8 + 0x30)) {
          uVar8 = unnamed_function_180(pcStack_8 + 0x28,&puStack_f0);
          uVar15 = (undefined1)uVar8;
          uVar17 = (undefined1)((uint)uVar8 >> 8);
          uVar20 = (undefined2)((uint)uVar8 >> 0x10);
        }
        else {
          puVar11 = (undefined8 *)(*(int *)(pcStack_8 + 0x28) + *(int *)(pcStack_8 + 0x2c) * 0x10);
          *puVar11 = CONCAT44(uStack_ec,puStack_f0);
          *(uint *)(puVar11 + 1) = uStack_e8;
          *(int *)((int)puVar11 + 0xc) = iStack_e4;
          if (*(int *)(iStack_e4 + 4) != 0) {
            uStack_e8 = 0;
            iStack_e4 = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
          uVar15 = SUB41(puVar11,0);
          uVar17 = (undefined1)((uint)puVar11 >> 8);
          uVar20 = (undefined2)((uint)puVar11 >> 0x10);
        }
        *(int *)(pcVar7 + 0x2c) =
             CONCAT22(uVar20,CONCAT11(uVar17,uVar15)) - *(int *)(pcVar7 + 0x28) >> 4;
      }
      if (iVar6 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_120,param2_00,param3);
      }
      else {
        iStack_118 = uStack_38;
        uStack_120 = CONCAT17(uStack_39,CONCAT16(uStack_3a,CONCAT24(uStack_3c,uStack_40)));
      }
      uStack_114 = CONCAT22(uVar19,uVar2);
      iStack_104 = 0x17b018;
      uStack_108 = 0x90e;
      puStack_110 = (undefined8 *)export::_Znwm(0x10);
      if (iStack_118 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_110,(undefined4)uStack_120,uStack_120._4_4_);
      }
      else {
        *(int *)(puStack_110 + 1) = iStack_118;
        *puStack_110 = uStack_120;
      }
      *(undefined4 *)((int)puStack_110 + 0xc) = uStack_114;
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\x01') {
          (**(code **)((ulonglong)uStack_108 * 4))(&puStack_110,pcStack_8 + 0x1c);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x38) == *(int *)(pcStack_8 + 0x3c)) {
          uVar8 = unnamed_function_180(pcStack_8 + 0x34,&puStack_110);
          uVar15 = (undefined1)uVar8;
          uVar17 = (undefined1)((uint)uVar8 >> 8);
          uVar20 = (undefined2)((uint)uVar8 >> 0x10);
        }
        else {
          puVar11 = (undefined8 *)(*(int *)(pcStack_8 + 0x34) + *(int *)(pcStack_8 + 0x38) * 0x10);
          *puVar11 = CONCAT44(uStack_10c,puStack_110);
          *(uint *)(puVar11 + 1) = uStack_108;
          *(int *)((int)puVar11 + 0xc) = iStack_104;
          if (*(int *)(iStack_104 + 4) != 0) {
            uStack_108 = 0;
            iStack_104 = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
          uVar15 = SUB41(puVar11,0);
          uVar17 = (undefined1)((uint)puVar11 >> 8);
          uVar20 = (undefined2)((uint)puVar11 >> 0x10);
        }
        *(int *)(pcStack_8 + 0x38) =
             CONCAT22(uVar20,CONCAT11(uVar17,uVar15)) - *(int *)(pcStack_8 + 0x34) >> 4;
      }
      if (*(uint *)(iStack_104 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_104 + 4) * 4))(puStack_110);
      }
      if (iStack_118 < 0) {
        unnamed_function_14769((undefined4)uStack_120);
      }
      if (*(uint *)(iStack_e4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_e4 + 4) * 4))(puStack_f0);
      }
      if (iStack_f8 < 0) {
        unnamed_function_14769((undefined4)uStack_100);
      }
      unnamed_function_523(&pcStack_8);
      if (uStack_28._3_1_ < '\0') {
        unnamed_function_14769((char *)uStack_30);
      }
      goto code_r0x802794ef;
    }
  }
  else if (iVar13 == 6) {
    if ((int)uStack_50 == 0x74537962 && uStack_50._4_2_ == 0x6d65) {
      pcVar7 = (char *)unnamed_function_7012(uVar8,1);
      cVar1 = *pcVar7;
      if (cVar1 == '\0') {
        uStack_30._4_4_ = (int *)((uint)(uStack_30 >> 0x20) & 0xffffff00);
        uStack_30 = CONCAT44(uStack_30._4_4_,0x6c6c756e);
        uStack_28._0_4_ = CONCAT13(4,(uint3)uStack_28);
      }
      else if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\x03')) {
        unnamed_function_3920(&uStack_30,pcVar7);
      }
      else {
        puVar14 = (ulonglong *)0x1c0b90;
        if (*pcVar7 == '\x03') {
          puVar14 = *(ulonglong **)(pcVar7 + 0x10);
        }
        if (*(char *)((int)puVar14 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_30,(int)*puVar14,*(undefined4 *)((int)puVar14 + 4));
        }
        else {
          uStack_28 = (double)CONCAT44(uStack_28._4_4_,(int)puVar14[1]);
          uStack_30 = *puVar14;
        }
      }
      unnamed_function_2986(&pcStack_8,&uStack_70,&uStack_30,1);
      if (iVar6 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_c0,param2_00,param3);
      }
      else {
        uStack_b8 = uStack_38;
        uStack_c0 = CONCAT17(uStack_39,CONCAT16(uStack_3a,CONCAT24(uStack_3c,uStack_40)));
      }
      iStack_a4 = 0x17b028;
      uStack_a8 = 0x90f;
      uStack_b4 = CONCAT22(uVar19,uVar2);
      puStack_b0 = (undefined8 *)export::_Znwm(0x10);
      if ((short)(uStack_b8._3_1_ >> 7) < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_b0,(undefined4)uStack_c0,uStack_c0._4_4_);
        uVar16 = (char)uStack_b4;
        uVar18 = (char)((uint)uStack_b4 >> 8);
        uVar20 = (short)((uint)uStack_b4 >> 0x10);
      }
      else {
        *(int *)(puStack_b0 + 1) = uStack_b8;
        *puStack_b0 = uStack_c0;
        uVar16 = uVar15;
        uVar18 = uVar17;
        uVar20 = uVar19;
      }
      pcVar7 = pcStack_8;
      *(uint *)((int)puStack_b0 + 0xc) = CONCAT22(uVar20,CONCAT11(uVar18,uVar16));
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\0') {
          (**(code **)((ulonglong)uStack_a8 * 4))(&puStack_b0,pcStack_8 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x2c) == *(int *)(pcStack_8 + 0x30)) {
          uVar8 = unnamed_function_180(pcStack_8 + 0x28,&puStack_b0);
          uVar16 = (undefined1)uVar8;
          uVar18 = (undefined1)((uint)uVar8 >> 8);
          uVar20 = (undefined2)((uint)uVar8 >> 0x10);
        }
        else {
          puVar11 = (undefined8 *)(*(int *)(pcStack_8 + 0x28) + *(int *)(pcStack_8 + 0x2c) * 0x10);
          *puVar11 = CONCAT44(uStack_ac,puStack_b0);
          *(uint *)(puVar11 + 1) = uStack_a8;
          *(int *)((int)puVar11 + 0xc) = iStack_a4;
          if (*(int *)(iStack_a4 + 4) != 0) {
            uStack_a8 = 0;
            iStack_a4 = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
          uVar16 = SUB41(puVar11,0);
          uVar18 = (undefined1)((uint)puVar11 >> 8);
          uVar20 = (undefined2)((uint)puVar11 >> 0x10);
        }
        *(int *)(pcVar7 + 0x2c) =
             CONCAT22(uVar20,CONCAT11(uVar18,uVar16)) - *(int *)(pcVar7 + 0x28) >> 4;
      }
      if (iVar6 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_e0,param2_00,param3);
      }
      else {
        uStack_d8 = uStack_38;
        uStack_e0 = CONCAT17(uStack_39,CONCAT16(uStack_3a,CONCAT24(uStack_3c,uStack_40)));
      }
      iStack_c4 = 0x17b018;
      uStack_c8 = 0x90e;
      uStack_d4 = CONCAT22(uVar19,uVar2);
      puStack_d0 = (undefined8 *)export::_Znwm(0x10);
      if ((short)(uStack_d8._3_1_ >> 7) < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_d0,(undefined4)uStack_e0,uStack_e0._4_4_);
        uVar15 = (undefined1)uStack_d4;
        uVar17 = (undefined1)((uint)uStack_d4 >> 8);
        uVar20 = (short)((uint)uStack_d4 >> 0x10);
      }
      else {
        *(int *)(puStack_d0 + 1) = uStack_d8;
        *puStack_d0 = uStack_e0;
        uVar20 = uVar19;
      }
      *(uint *)((int)puStack_d0 + 0xc) = CONCAT22(uVar20,CONCAT11(uVar17,uVar15));
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\x01') {
          (**(code **)((ulonglong)uStack_c8 * 4))(&puStack_d0,pcStack_8 + 0x1c);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x38) == *(int *)(pcStack_8 + 0x3c)) {
          uVar8 = unnamed_function_180(pcStack_8 + 0x34,&puStack_d0);
          uVar15 = (undefined1)uVar8;
          uVar17 = (undefined1)((uint)uVar8 >> 8);
          uVar20 = (undefined2)((uint)uVar8 >> 0x10);
        }
        else {
          puVar11 = (undefined8 *)(*(int *)(pcStack_8 + 0x34) + *(int *)(pcStack_8 + 0x38) * 0x10);
          *puVar11 = CONCAT44(uStack_cc,puStack_d0);
          *(uint *)(puVar11 + 1) = uStack_c8;
          *(int *)((int)puVar11 + 0xc) = iStack_c4;
          if (*(int *)(iStack_c4 + 4) != 0) {
            uStack_c8 = 0;
            iStack_c4 = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
          uVar15 = SUB41(puVar11,0);
          uVar17 = (undefined1)((uint)puVar11 >> 8);
          uVar20 = (undefined2)((uint)puVar11 >> 0x10);
        }
        *(int *)(pcStack_8 + 0x38) =
             CONCAT22(uVar20,CONCAT11(uVar17,uVar15)) - *(int *)(pcStack_8 + 0x34) >> 4;
      }
      if (*(uint *)(iStack_c4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_c4 + 4) * 4))(puStack_d0);
      }
      if (uStack_d8 < 0) {
        unnamed_function_14769((undefined4)uStack_e0);
      }
      if (*(uint *)(iStack_a4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_a4 + 4) * 4))(puStack_b0);
      }
      if (uStack_b8 < 0) {
        unnamed_function_14769((undefined4)uStack_c0);
      }
      if ((piStack_4 != (int *)0x0) &&
         (iVar13 = piStack_4[1], piStack_4[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar13 = piStack_4[2];
        if ((iVar13 == 0) || (piStack_4[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if (uStack_28._3_1_ < '\0') {
        unnamed_function_14769((char *)uStack_30);
      }
      goto code_r0x802794ef;
    }
  }
  else if (iVar13 == 7) {
    if (iVar5 == 0x65766f63 && uStack_50._3_4_ == 0x64657265) {
      unnamed_function_2979(&uStack_30,&uStack_70);
      unnamed_function_2341(&uStack_40,&uStack_30);
      piVar12 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar13 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      goto code_r0x802794ef;
    }
  }
  else if (iVar13 == 8) {
    if (uStack_50 == 0x74736566696e616d) {
      unnamed_function_2977(&uStack_30);
      unnamed_function_2340(&uStack_40,&uStack_30);
      piVar12 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar13 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      goto code_r0x802794ef;
    }
    if (uStack_50 == 0x6465796f6c706564) {
      unnamed_function_2977(auStack_178);
      iStack_17c = 0x18c1c4;
      uStack_180 = 0xd0e;
      unnamed_function_2896(&uStack_30,auStack_178,auStack_188);
      if (*(uint *)(iStack_17c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_17c + 4) * 4))(auStack_188[0]);
      }
      if ((piStack_174 != (int *)0x0) &&
         (iVar13 = piStack_174[1], piStack_174[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
        iVar13 = piStack_174[2];
        if ((iVar13 == 0) || (piStack_174[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_174 + 0x10) * 4))(piStack_174);
        }
      }
      unnamed_function_2341(&uStack_40,&uStack_30);
      piVar12 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar13 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      goto code_r0x802794ef;
    }
  }
  export::_ZNSt3__2plIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_12basic_stringIT_T0_T1_EEPKS6_RKS9_
            (&uStack_30,0x16dc41,&uStack_50);
  unnamed_function_2346(&uStack_40,&uStack_30);
  if (uStack_28._3_1_ < '\0') {
    unnamed_function_14769((char *)uStack_30);
  }
code_r0x802794ef:
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT216(0);
  *param1 = 5;
  puVar9 = (undefined4 *)export::_Znwm(0x18);
  puVar9[5] = 0;
  *puVar9 = 0x174360;
  *(undefined1 (*) [16])(puVar9 + 1) = ZEXT216(0);
  *(undefined4 **)(param1 + 0x24) = puVar9;
  *(undefined4 **)(param1 + 0x20) = puVar9 + 3;
  piStack_4 = (int *)0x3;
  pcStack_8 = (char *)0x1384fa;
  uStack_30 = CONCAT71(uStack_30._1_7_,2);
  uStack_20 = 0;
  dStack_160 = (double)CONCAT22(uVar19,uVar2);
  auStack_18 = ZEXT216(0);
  uStack_158 = 0;
  auStack_150 = ZEXT216(0);
  uStack_140 = 0x3001384fa;
  lStack_168 = uStack_30;
  uStack_28 = dStack_160;
  unnamed_function_7016(param1,&uStack_140,&lStack_168);
  if (iVar6 < 0) {
    unnamed_function_14769(param2_00);
    unnamed_function_14769(param2_00);
  }
  if (uStack_68 < 0) {
    unnamed_function_14769((undefined4)uStack_70);
  }
  if (uStack_48 < 0) {
    unnamed_function_14769((int)uStack_50);
  }
  if (uStack_38 < 0) {
    unnamed_function_14769(uStack_40);
  }
  return;
}



/* F2351   WASM index 2351  Address 0x80279660 */

void unnamed_function_2351(undefined4 *param1,undefined4 param2)

{
  undefined8 uStack_10;
  int iStack_8;
  
  iStack_8 = 0;
  uStack_10 = 0;
  unnamed_function_2393(*param1,param2,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F2352   WASM index 2352  Address 0x802796a8 */

void unnamed_function_2352(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2346(*param1,param2);
  return;
}



/* F2353   WASM index 2353  Address 0x802796b6 */

void unnamed_function_2353(undefined4 *param1,char *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  if (*param2 == '\x01') {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    unnamed_function_2364(*param1,auStack_28,1);
    piVar2 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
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
  }
  else {
    unnamed_function_2393(*param1,param2 + 4,param2 + 0xc);
  }
  return;
}



/* F2354_sndsrc_ask   WASM index 2354  Address 0x80279831 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffb0 : 0x80279aed */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_2354(undefined1 *param1,undefined4 param2)

{
  char cVar1;
  undefined2 uVar2;
  longlong lVar3;
  undefined4 param3;
  int *piVar4;
  int iVar5;
  undefined4 param2_00;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *param1_00;
  int iVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  int iStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined8 uStack_1e0;
  int iStack_1d8;
  undefined8 uStack_1c8;
  int iStack_1c0;
  undefined8 uStack_1bc;
  int iStack_1b4;
  undefined8 uStack_1b0;
  uint uStack_1a8;
  uint *puStack_1a4;
  char *pcStack_1a0;
  int *piStack_19c;
  int iStack_198;
  undefined1 auStack_194 [4];
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  int iStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined8 *apuStack_100 [2];
  undefined4 uStack_f8;
  int iStack_f4;
  undefined8 uStack_f0;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  int iStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  uStack_30 = 0x1384fa;
  piStack_2c = (int *)0x3;
  uStack_138 = 0x3001384fa;
  pcVar7 = (char *)unnamed_function_7014(param2,&uStack_138);
  uStack_58 = 0x138a35;
  uStack_38 = CONCAT13(6,(undefined3)uStack_38);
  uStack_40 = uRam00147bc4;
  uStack_3c = uRam00147bc8;
  uStack_3a = 0;
  uStack_54 = 2;
  lVar3 = (longlong)*(double *)(pcVar7 + 8);
  uVar18 = (undefined1)lVar3;
  uVar19 = (undefined1)((ulonglong)lVar3 >> 8);
  uVar20 = (undefined2)((ulonglong)lVar3 >> 0x10);
  if (1 < (byte)(*pcVar7 - 1U)) {
    uVar18 = 0;
    uVar19 = 0;
    uVar20 = 0;
  }
  uVar2 = CONCAT11(uVar19,uVar18);
  uVar13 = CONCAT22(uVar20,uVar2);
  uStack_34 = CONCAT22(uVar20,CONCAT11(uVar19,uVar18));
  uStack_140 = 0x200138a35;
  pcVar7 = (char *)unnamed_function_7014(param2,&uStack_140);
  uStack_28._0_4_ = (uint)(uint3)uStack_28;
  uStack_30 = uStack_30 & 0xffffff00;
  puVar15 = *(uint **)(pcVar7 + 0x10);
  if (*pcVar7 != '\x03') {
    puVar15 = &uStack_30;
  }
  if (*(char *)((int)puVar15 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,*puVar15,puVar15[1]);
  }
  else {
    uStack_48 = puVar15[2];
    uStack_50 = *(longlong *)puVar15;
  }
  uStack_5c = 4;
  uStack_60 = 0x1353f1;
  uStack_148 = 0x4001353f1;
  uVar8 = unnamed_function_7014(param2,&uStack_148);
  pcVar7 = (char *)unnamed_function_7012(uVar8,0);
  cVar1 = *pcVar7;
  if (cVar1 == '\0') {
    uStack_70._4_4_ = (uint)((ulonglong)uStack_70 >> 0x20) & 0xffffff00;
    uStack_70 = CONCAT44(uStack_70._4_4_,0x6c6c756e);
    uStack_68 = CONCAT13(4,(undefined3)uStack_68);
  }
  else if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\x03')) {
    unnamed_function_3920(&uStack_70,pcVar7);
  }
  else {
    puVar12 = (undefined8 *)0x1c0b90;
    if (*pcVar7 == '\x03') {
      puVar12 = *(undefined8 **)(pcVar7 + 0x10);
    }
    if (*(char *)((int)puVar12 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_70,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
    }
    else {
      uStack_68 = *(int *)(puVar12 + 1);
      uStack_70 = *puVar12;
    }
  }
  iVar6 = uStack_38;
  param2_00 = uStack_40;
  param3 = CONCAT13(uStack_39,CONCAT12(uStack_3a,uStack_3c));
  iVar10 = CONCAT22(uStack_48._3_1_ >> 7,(short)uStack_48._3_1_);
  iVar5 = (int)uStack_50;
  if (iVar10 == 4) {
    if ((int)uStack_50 == 0x7379656b) {
      uStack_188._0_4_ = CONCAT13(9,(undefined3)uStack_188);
      uStack_190 = uRam00139920;
      uStack_188 = CONCAT71((int7)(uStack_188 >> 8),uRam00139928) & 0xffffffffffff00ff;
      unnamed_function_3575(&uStack_30,&uStack_70,&uStack_190,0x1e2ea8);
      unnamed_function_2340(&uStack_40,&uStack_30);
      piVar4 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar10 = piVar4[2];
        if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      goto code_r0x8027a9be;
    }
  }
  else if (iVar10 == 5) {
    if ((int)uStack_50 == 0x6c617473 && uStack_50._4_1_ == 'e') {
      unnamed_function_3590(&uStack_30,&uStack_70);
      unnamed_function_2341(&uStack_40,&uStack_30);
      piVar4 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar10 = piVar4[2];
        if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      goto code_r0x8027a9be;
    }
    if ((int)uStack_50 == 0x654b7962 && uStack_50._4_1_ == 'y') {
      uVar8 = unnamed_function_7012(uVar8,1);
      unnamed_function_2345(&uStack_30,uVar8);
      unnamed_function_3573(&uStack_188,&uStack_70);
      uStack_190 = 0x18e8780000116d;
      unnamed_function_2896(&pcStack_1a0,&uStack_188,&iStack_198);
      if (*(uint *)(uStack_190._4_4_ + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(uStack_190._4_4_ + 4) * 4))(iStack_198);
      }
      piVar4 = uStack_188._4_4_;
      if ((uStack_188._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_188._4_4_[1], uStack_188._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_188._4_4_ + 8) * 4))(uStack_188._4_4_);
        iVar10 = piVar4[2];
        if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      if (uStack_68 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_1c8,(undefined4)uStack_70,uStack_70._4_4_);
      }
      else {
        iStack_1c0 = uStack_68;
        uStack_1c8 = uStack_70;
      }
      if (uStack_28._3_1_ < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_1bc,uStack_30,piStack_2c);
      }
      else {
        iStack_1b4 = (uint)uStack_28;
        uStack_1bc = CONCAT44(piStack_2c,uStack_30);
      }
      puStack_1a4 = (uint *)0x18eb34;
      uStack_1a8 = 0x1187;
      puVar12 = (undefined8 *)export::_Znwm(0x18);
      if (iStack_1c0 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar12,(undefined4)uStack_1c8,uStack_1c8._4_4_);
      }
      else {
        *(int *)(puVar12 + 1) = iStack_1c0;
        *puVar12 = uStack_1c8;
      }
      if (iStack_1b4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  ((undefined8 *)((int)puVar12 + 0xc),(undefined4)uStack_1bc,uStack_1bc._4_4_);
      }
      else {
        *(int *)((int)puVar12 + 0x14) = iStack_1b4;
        *(undefined8 *)((int)puVar12 + 0xc) = uStack_1bc;
      }
      uStack_1b0 = CONCAT44(uStack_1b0._4_4_,puVar12);
      puVar11 = (undefined4 *)export::_Znwm(0x3c);
      puVar15 = puStack_1a4;
      uVar16 = uStack_1a8;
      *(undefined1 (*) [16])(puVar11 + 0xb) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar11 + 7) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar11 + 3) = ZEXT216(0);
      *(undefined8 *)(puVar11 + 1) = 1;
      *puVar11 = 0x18e954;
      puVar14 = puVar11 + 3;
      uVar8 = uStack_1b0._4_4_;
      uVar9 = (undefined4)uStack_1b0;
      puStack_8 = puVar14;
      puStack_4 = puVar11;
      if (*puStack_1a4 != 0) {
        uVar9 = (**(code **)((ulonglong)*puStack_1a4 * 4))((undefined4)uStack_1b0);
      }
      iVar10 = 0x18eac4;
      iStack_1e4 = 0x18eac4;
      uStack_1e8 = 0x1189;
      puStack_1f0 = (undefined4 *)export::_Znwm(0x18);
      pcVar7 = pcStack_1a0;
      puStack_1f0[3] = uVar8;
      puStack_1f0[2] = uVar9;
      puStack_1f0[1] = puVar11;
      *puStack_1f0 = puVar14;
      puStack_1f0[5] = puVar15;
      puStack_1f0[4] = uVar16;
      uVar16 = puVar15[1];
      if (*pcStack_1a0 == '\x01') {
        if (pcStack_1a0[1] == '\0') {
          unnamed_function_3599(puStack_1f0,pcStack_1a0 + 2);
        }
      }
      else {
        if (*(int *)(pcStack_1a0 + 0x14) == *(int *)(pcStack_1a0 + 0x18)) {
          uVar8 = unnamed_function_180(pcStack_1a0 + 0x10,&puStack_1f0);
          uVar18 = (undefined1)uVar8;
          uVar19 = (undefined1)((uint)uVar8 >> 8);
          uVar21 = (undefined2)((uint)uVar8 >> 0x10);
        }
        else {
          puVar12 = (undefined8 *)
                    (*(int *)(pcStack_1a0 + 0x10) + *(int *)(pcStack_1a0 + 0x14) * 0x10);
          *puVar12 = CONCAT44(uStack_1ec,puStack_1f0);
          *(undefined4 *)(puVar12 + 1) = uStack_1e8;
          *(int *)((int)puVar12 + 0xc) = iStack_1e4;
          if (*(int *)(iStack_1e4 + 4) != 0) {
            uStack_1e8 = 0;
            iStack_1e4 = 0x1743cc;
          }
          puVar12 = puVar12 + 2;
          uVar18 = SUB41(puVar12,0);
          uVar19 = (undefined1)((uint)puVar12 >> 8);
          uVar21 = (undefined2)((uint)puVar12 >> 0x10);
        }
        *(int *)(pcVar7 + 0x14) =
             CONCAT22(uVar21,CONCAT11(uVar19,uVar18)) - *(int *)(pcVar7 + 0x10) >> 4;
        iVar10 = iStack_1e4;
      }
      if (*(uint *)(iVar10 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(puStack_1f0);
      }
      puVar17 = (uint *)0x1743cc;
      if (uVar16 == 0) {
        puVar17 = puVar15;
      }
      if (puVar17[1] != 0) {
        (**(code **)((ulonglong)puVar17[1] * 4))(uVar9);
      }
      puVar11[1] = puVar11[1] + 1;
      iVar10 = 0x18ead4;
      iStack_1f4 = 0x18ead4;
      uStack_1f8 = 0x118a;
      param1_00 = (undefined4 *)export::_Znwm(8);
      param1_00[1] = puVar11;
      *param1_00 = puVar14;
      puStack_200 = param1_00;
      if (*pcStack_1a0 == '\x01') {
        if (pcStack_1a0[1] == '\x01') {
          if (pcStack_1a0[0xf] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_1e0,*(undefined4 *)(pcStack_1a0 + 4),*(undefined4 *)(pcStack_1a0 + 8)
                      );
          }
          else {
            iStack_1d8 = *(int *)(pcStack_1a0 + 0xc);
            uStack_1e0 = *(undefined8 *)(pcStack_1a0 + 4);
          }
          unnamed_function_275(param1_00,&uStack_1e0);
          if (iStack_1d8 < 0) {
            unnamed_function_14769((undefined4)uStack_1e0);
          }
        }
      }
      else {
        if (*(int *)(pcStack_1a0 + 0x20) == *(int *)(pcStack_1a0 + 0x24)) {
          uVar8 = unnamed_function_180(pcStack_1a0 + 0x1c,&puStack_200);
          uVar18 = (undefined1)uVar8;
          uVar19 = (undefined1)((uint)uVar8 >> 8);
          uVar21 = (undefined2)((uint)uVar8 >> 0x10);
        }
        else {
          puVar12 = (undefined8 *)
                    (*(int *)(pcStack_1a0 + 0x1c) + *(int *)(pcStack_1a0 + 0x20) * 0x10);
          *(undefined4 *)((int)puVar12 + 0xc) = 0x18ead4;
          *puVar12 = CONCAT44(uStack_1fc,param1_00);
          *(undefined4 *)(puVar12 + 1) = 0x118a;
          iStack_1f4 = 0x1743cc;
          uStack_1f8 = 0;
          puVar12 = puVar12 + 2;
          uVar18 = SUB41(puVar12,0);
          uVar19 = (undefined1)((uint)puVar12 >> 8);
          uVar21 = (undefined2)((uint)puVar12 >> 0x10);
        }
        *(int *)(pcStack_1a0 + 0x20) =
             CONCAT22(uVar21,CONCAT11(uVar19,uVar18)) - *(int *)(pcStack_1a0 + 0x1c) >> 4;
        iVar10 = iStack_1f4;
      }
      if (*(uint *)(iVar10 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(puStack_200);
      }
      if (puStack_1a4[1] != 0) {
        (**(code **)((ulonglong)puStack_1a4[1] * 4))((undefined4)uStack_1b0);
      }
      if (iStack_1b4 < 0) {
        unnamed_function_14769((undefined4)uStack_1bc);
      }
      if (iStack_1c0 < 0) {
        unnamed_function_14769((undefined4)uStack_1c8);
      }
      piVar4 = piStack_19c;
      if ((piStack_19c != (int *)0x0) &&
         (iVar10 = piStack_19c[1], piStack_19c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
        iVar10 = piVar4[2];
        if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      if (iVar6 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_90,param2_00,param3);
      }
      else {
        iStack_88 = uStack_38;
        uStack_90 = CONCAT17(uStack_39,CONCAT16(uStack_3a,CONCAT24(uStack_3c,uStack_40)));
      }
      uStack_84 = CONCAT22(uVar20,uVar2);
      puVar14 = (undefined4 *)unnamed_function_2355(auStack_80,&uStack_90);
      uVar8 = unnamed_function_2356(&puStack_8,puVar14);
      if (iVar6 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_b0,param2_00,param3);
      }
      else {
        iStack_a8 = uStack_38;
        uStack_b0 = CONCAT17(uStack_39,CONCAT16(uStack_3a,CONCAT24(uStack_3c,uStack_40)));
      }
      uStack_a4 = uVar13;
      puVar11 = (undefined4 *)unnamed_function_2357(auStack_a0,&uStack_b0);
      unnamed_function_2358(uVar8,puVar11);
      if (*(uint *)(puVar11[3] + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(puVar11[3] + 4) * 4))(*puVar11);
      }
      if (iStack_a8 < 0) {
        unnamed_function_14769((undefined4)uStack_b0);
      }
      if (*(uint *)(puVar14[3] + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(puVar14[3] + 4) * 4))(*puVar14);
      }
      if (iStack_88 < 0) {
        unnamed_function_14769((undefined4)uStack_90);
      }
      unnamed_function_523(&puStack_8);
      if (uStack_28._3_1_ < '\0') {
        unnamed_function_14769(uStack_30);
      }
      goto code_r0x8027a9be;
    }
  }
  else if (iVar10 != 6) {
    if (iVar10 == 7) {
      if (iVar5 == 0x65766f63 && uStack_50._3_4_ == 0x64657265) {
        unnamed_function_3572(&uStack_30,&uStack_70);
        unnamed_function_2341(&uStack_40,&uStack_30);
        piVar4 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar10 = piVar4[2];
          if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        goto code_r0x8027a9be;
      }
    }
    else if (iVar10 == 8) {
      if (uStack_50 == 0x74736566696e616d) {
        unnamed_function_3570(&uStack_30);
        unnamed_function_2340(&uStack_40,&uStack_30);
        piVar4 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar10 = piVar4[2];
          if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        goto code_r0x8027a9be;
      }
    }
    else if ((iVar10 == 9) && (uStack_50 == 0x73694d7473757274 && (char)uStack_48 == 's')) {
      unnamed_function_3595(&uStack_30,&uStack_70);
      unnamed_function_2341(&uStack_40,&uStack_30);
      piVar4 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar10 = piVar4[2];
        if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      goto code_r0x8027a9be;
    }
  }
  iVar10 = unnamed_function_677(&uStack_50,0x13d8af);
  if (iVar10 == 0) {
    iVar10 = unnamed_function_677(&uStack_50,0x1376ea);
    if (iVar10 == 0) {
      iVar10 = unnamed_function_677(&uStack_50,0x12eaf3);
      if (iVar10 == 0) {
        iVar10 = unnamed_function_677(&uStack_50,0x13b45f);
        if (iVar10 == 0) {
          export::
          _ZNSt3__2plIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_12basic_stringIT_T0_T1_EEPKS6_RKS9_
                    (&uStack_30,0x16dc55,&uStack_50);
          unnamed_function_2346(&uStack_40,&uStack_30);
          if (uStack_28._3_1_ < '\0') {
            unnamed_function_14769(uStack_30);
          }
        }
        else {
          uVar8 = unnamed_function_7012(uVar8,1);
          unnamed_function_2345(&uStack_30,uVar8);
          unnamed_function_3584(&puStack_8,&uStack_70,&uStack_30);
          uStack_104 = CONCAT22(uVar20,uVar2);
          uStack_108 = uStack_38;
          uStack_110 = CONCAT17(uStack_39,CONCAT16(uStack_3a,CONCAT24(uStack_3c,uStack_40)));
          iStack_f4 = 0x17b088;
          uStack_f8 = 0x914;
          apuStack_100[0] = (undefined8 *)export::_Znwm(0x10);
          if ((short)(uStack_108._3_1_ >> 7) < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (apuStack_100[0],(undefined4)uStack_110,uStack_110._4_4_);
          }
          else {
            *(int *)(apuStack_100[0] + 1) = uStack_108;
            *apuStack_100[0] = uStack_110;
          }
          *(undefined4 *)((int)apuStack_100[0] + 0xc) = uStack_104;
          uVar8 = unnamed_function_2356(&puStack_8,apuStack_100);
          if (iVar6 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_130,param2_00,param3);
          }
          else {
            iStack_128 = uStack_38;
            uStack_130 = CONCAT17(uStack_39,CONCAT16(uStack_3a,CONCAT24(uStack_3c,uStack_40)));
          }
          uStack_124 = uVar13;
          puVar14 = (undefined4 *)unnamed_function_2357(auStack_120,&uStack_130);
          unnamed_function_2358(uVar8,puVar14);
          if (*(uint *)(puVar14[3] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar14[3] + 4) * 4))(*puVar14);
          }
          if (iStack_128 < 0) {
            unnamed_function_14769((undefined4)uStack_130);
          }
          if (*(uint *)(iStack_f4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_f4 + 4) * 4))(apuStack_100[0]);
          }
          if (uStack_108 < 0) {
            unnamed_function_14769((undefined4)uStack_110);
          }
          unnamed_function_523(&puStack_8);
          if (uStack_28._3_1_ < '\0') {
            unnamed_function_14769(uStack_30);
          }
        }
      }
      else {
        uVar13 = unnamed_function_7012(uVar8,1);
        unnamed_function_2345(&uStack_30,uVar13);
        unnamed_function_3577(&puStack_8,&uStack_70,&uStack_30);
        unnamed_function_2359(&uStack_40,&puStack_8);
        unnamed_function_523(&puStack_8);
        if (uStack_28._3_1_ < '\0') {
          unnamed_function_14769(uStack_30);
        }
      }
    }
    else {
      uVar13 = unnamed_function_7012(uVar8,1);
      unnamed_function_2345(&uStack_30,uVar13);
      puVar12 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar12 + 0xb) = 0;
      *puVar12 = CONCAT17((undefined1)uRam0013a41f,uRam0013a418);
      *(undefined4 *)((int)puVar12 + 7) = uRam0013a41f;
      uStack_188 = 0x800000100000000b;
      uStack_190 = CONCAT44(puVar12,(int *)uStack_190);
      unnamed_function_3575(auStack_194,&uStack_70,(int)&uStack_190 + 4,0x1e2ebc);
      unnamed_function_14769(puVar12);
      if (uStack_28._3_1_ < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_1b0,uStack_30,piStack_2c);
      }
      else {
        uStack_1a8 = (uint)uStack_28;
        uStack_1b0 = CONCAT44(piStack_2c,uStack_30);
      }
      iStack_198 = 0x18e8d4;
      piStack_19c = (int *)0x1173;
      puStack_1a4 = (uint *)export::_Znwm(0xc);
      if ((int)uStack_1a8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_1a4,(undefined4)uStack_1b0,uStack_1b0._4_4_);
      }
      else {
        puStack_1a4[2] = uStack_1a8;
        *(undefined8 *)puStack_1a4 = uStack_1b0;
      }
      unnamed_function_3579(&puStack_8,auStack_194,&puStack_1a4);
      if (*(uint *)(iStack_198 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_198 + 4) * 4))(puStack_1a4);
      }
      if ((int)uStack_1a8 < 0) {
        unnamed_function_14769((undefined4)uStack_1b0);
      }
      piVar4 = (int *)uStack_190;
      if (((int *)uStack_190 != (int *)0x0) &&
         (iVar10 = ((int *)uStack_190)[1], ((int *)uStack_190)[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uStack_190 + 8) * 4))((int *)uStack_190);
        iVar10 = piVar4[2];
        if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      unnamed_function_2359(&uStack_40,&puStack_8);
      unnamed_function_523(&puStack_8);
      if (uStack_28._3_1_ < '\0') {
        unnamed_function_14769(uStack_30);
      }
    }
  }
  else {
    uVar8 = unnamed_function_7012(uVar8,1);
    unnamed_function_3586(&uStack_30,&uStack_70,uVar8);
    if (iVar6 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_d0,param2_00,param3);
    }
    else {
      iStack_c8 = uStack_38;
      uStack_d0 = CONCAT17(uStack_39,CONCAT16(uStack_3a,CONCAT24(uStack_3c,uStack_40)));
    }
    uStack_c4 = CONCAT22(uVar20,uVar2);
    puVar14 = (undefined4 *)unnamed_function_2355(auStack_c0,&uStack_d0);
    uVar8 = unnamed_function_2356(&uStack_30,puVar14);
    if (iVar6 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_f0,param2_00,param3);
    }
    else {
      iStack_e8 = uStack_38;
      uStack_f0 = CONCAT17(uStack_39,CONCAT16(uStack_3a,CONCAT24(uStack_3c,uStack_40)));
    }
    uStack_e4 = uVar13;
    puVar11 = (undefined4 *)unnamed_function_2357(auStack_e0,&uStack_f0);
    unnamed_function_2358(uVar8,puVar11);
    if (*(uint *)(puVar11[3] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(puVar11[3] + 4) * 4))(*puVar11);
    }
    if (iStack_e8 < 0) {
      unnamed_function_14769((undefined4)uStack_f0);
    }
    if (*(uint *)(puVar14[3] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(puVar14[3] + 4) * 4))(*puVar14);
    }
    if (iStack_c8 < 0) {
      unnamed_function_14769((undefined4)uStack_d0);
    }
    unnamed_function_523(&uStack_30);
  }
code_r0x8027a9be:
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT216(0);
  *param1 = 5;
  puVar14 = (undefined4 *)export::_Znwm(0x18);
  puVar14[5] = 0;
  *puVar14 = 0x174360;
  *(undefined1 (*) [16])(puVar14 + 1) = ZEXT216(0);
  *(undefined4 **)(param1 + 0x24) = puVar14;
  *(undefined4 **)(param1 + 0x20) = puVar14 + 3;
  puStack_4 = (undefined4 *)0x3;
  puStack_8 = (undefined4 *)0x1384fa;
  uStack_30 = CONCAT31(uStack_30._1_3_,2);
  uStack_20 = 0;
  dStack_170 = (double)CONCAT22(uVar20,uVar2);
  auStack_18 = ZEXT216(0);
  uStack_168 = 0;
  auStack_160 = ZEXT216(0);
  uStack_150 = 0x3001384fa;
  uStack_178 = CONCAT44(piStack_2c,uStack_30);
  uStack_28 = dStack_170;
  unnamed_function_7016(param1,&uStack_150,&uStack_178);
  if (iVar6 < 0) {
    unnamed_function_14769(param2_00);
    unnamed_function_14769(param2_00);
  }
  if (uStack_68 < 0) {
    unnamed_function_14769((undefined4)uStack_70);
  }
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((int)uStack_50);
  }
  if (uStack_38 < 0) {
    unnamed_function_14769(uStack_40);
  }
  return;
}



/* F2355   WASM index 2355  Address 0x8027ab2f */

int * unnamed_function_2355(int *param1,undefined8 *param2)

{
  undefined8 *param1_00;
  
  param1[3] = 0x17b048;
  param1[2] = 0x910;
  param1_00 = (undefined8 *)export::_Znwm(0x10);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param2 + 1);
    *param1_00 = *param2;
  }
  *(undefined4 *)((int)param1_00 + 0xc) = *(undefined4 *)((int)param2 + 0xc);
  *param1 = (int)param1_00;
  return param1;
}



/* F2356   WASM index 2356  Address 0x8027ab94 */

undefined4 * unnamed_function_2356(undefined4 *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\x01') {
    if (pcVar2[1] == '\0') {
      (**(code **)((ulonglong)*(uint *)(param2 + 1) * 4))(param2,pcVar2 + 4);
      return param1;
    }
  }
  else {
    if (*(int *)(pcVar2 + 0x1c) == *(int *)(pcVar2 + 0x20)) {
      puVar1 = (undefined8 *)unnamed_function_180(pcVar2 + 0x18,param2);
    }
    else {
      puVar1 = (undefined8 *)(*(int *)(pcVar2 + 0x18) + *(int *)(pcVar2 + 0x1c) * 0x10);
      *puVar1 = *param2;
      *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param2 + 1);
      iVar3 = *(int *)((int)param2 + 0xc);
      *(int *)((int)puVar1 + 0xc) = iVar3;
      if (*(int *)(iVar3 + 4) != 0) {
        *(undefined4 *)(param2 + 1) = 0;
        *(undefined4 *)((int)param2 + 0xc) = 0x1743cc;
      }
      puVar1 = puVar1 + 2;
    }
    *(int *)(pcVar2 + 0x1c) = (int)puVar1 - *(int *)(pcVar2 + 0x18) >> 4;
  }
  return param1;
}



/* F2357   WASM index 2357  Address 0x8027ac3d */

int * unnamed_function_2357(int *param1,undefined8 *param2)

{
  undefined8 *param1_00;
  
  param1[3] = 0x17b058;
  param1[2] = 0x911;
  param1_00 = (undefined8 *)export::_Znwm(0x10);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param2 + 1);
    *param1_00 = *param2;
  }
  *(undefined4 *)((int)param1_00 + 0xc) = *(undefined4 *)((int)param2 + 0xc);
  *param1 = (int)param1_00;
  return param1;
}



/* F2358   WASM index 2358  Address 0x8027aca2 */

void unnamed_function_2358(undefined4 *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\x01') {
    if (pcVar2[1] == '\x01') {
      (**(code **)((ulonglong)*(uint *)(param2 + 1) * 4))(param2,pcVar2 + 0xc);
      return;
    }
  }
  else {
    if (*(int *)(pcVar2 + 0x28) == *(int *)(pcVar2 + 0x2c)) {
      puVar1 = (undefined8 *)unnamed_function_180(pcVar2 + 0x24,param2);
    }
    else {
      puVar1 = (undefined8 *)(*(int *)(pcVar2 + 0x24) + *(int *)(pcVar2 + 0x28) * 0x10);
      *puVar1 = *param2;
      *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param2 + 1);
      iVar3 = *(int *)((int)param2 + 0xc);
      *(int *)((int)puVar1 + 0xc) = iVar3;
      if (*(int *)(iVar3 + 4) != 0) {
        *(undefined4 *)(param2 + 1) = 0;
        *(undefined4 *)((int)param2 + 0xc) = 0x1743cc;
      }
      puVar1 = puVar1 + 2;
    }
    *(int *)(pcVar2 + 0x28) = (int)puVar1 - *(int *)(pcVar2 + 0x24) >> 4;
  }
  return;
}



/* F2359   WASM index 2359  Address 0x8027ad4b */

void unnamed_function_2359(undefined8 *param1,undefined4 *param2)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 uStack_34;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 uStack_14;
  undefined8 *puStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  int iStack_4;
  
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_18 = *(int *)(param1 + 1);
    uStack_20 = *param1;
  }
  iStack_4 = 0x17b068;
  uStack_8 = 0x912;
  uVar4 = *(undefined4 *)((int)param1 + 0xc);
  uStack_14 = uVar4;
  puStack_10 = (undefined8 *)export::_Znwm(0x10);
  if (iStack_18 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_10,(undefined4)uStack_20,uStack_20._4_4_);
    uVar4 = uStack_14;
  }
  else {
    *(int *)(puStack_10 + 1) = iStack_18;
    *puStack_10 = uStack_20;
  }
  *(undefined4 *)((int)puStack_10 + 0xc) = uVar4;
  pcVar3 = (char *)*param2;
  if (*pcVar3 == '\x01') {
    if (pcVar3[1] == '\0') {
      (**(code **)((ulonglong)uStack_8 * 4))(&puStack_10,pcVar3 + 8);
    }
  }
  else {
    if (*(int *)(pcVar3 + 0x48) == *(int *)(pcVar3 + 0x4c)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcVar3 + 0x44,&puStack_10);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcVar3 + 0x44) + *(int *)(pcVar3 + 0x48) * 0x10);
      *puVar2 = CONCAT44(uStack_c,puStack_10);
      *(uint *)(puVar2 + 1) = uStack_8;
      *(int *)((int)puVar2 + 0xc) = iStack_4;
      if (*(int *)(iStack_4 + 4) != 0) {
        uStack_8 = 0;
        iStack_4 = 0x1743cc;
      }
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar3 + 0x48) = (int)puVar2 - *(int *)(pcVar3 + 0x44) >> 4;
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_38 = *(int *)(param1 + 1);
    uStack_40 = *param1;
  }
  iStack_24 = 0x17b078;
  uStack_28 = 0x913;
  uVar4 = *(undefined4 *)((int)param1 + 0xc);
  uStack_34 = uVar4;
  puStack_30 = (undefined8 *)export::_Znwm(0x10);
  if (iStack_38 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_30,(undefined4)uStack_40,uStack_40._4_4_);
    uVar4 = uStack_34;
  }
  else {
    *(int *)(puStack_30 + 1) = iStack_38;
    *puStack_30 = uStack_40;
  }
  *(undefined4 *)((int)puStack_30 + 0xc) = uVar4;
  pcVar3 = (char *)*param2;
  if (*pcVar3 == '\x01') {
    iVar1 = 0x17b078;
    if (pcVar3[1] == '\x01') {
      unnamed_function_2346(puStack_30,pcVar3 + 0x38);
    }
  }
  else {
    if (*(int *)(pcVar3 + 0x54) == *(int *)(pcVar3 + 0x58)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcVar3 + 0x50,&puStack_30);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcVar3 + 0x50) + *(int *)(pcVar3 + 0x54) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x17b078;
      *puVar2 = CONCAT44(uStack_2c,puStack_30);
      *(undefined4 *)(puVar2 + 1) = 0x913;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar3 + 0x54) = (int)puVar2 - *(int *)(pcVar3 + 0x50) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(puStack_10);
  }
  if (iStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F2360   WASM index 2360  Address 0x8027b057 */

void unnamed_function_2360(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2364(*param1,param2,0);
  return;
}



/* F2361   WASM index 2361  Address 0x8027b067 */

void unnamed_function_2361(undefined4 *param1,byte *param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_28 [8];
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  uStack_18 = 0;
  auStack_28[0] = 1;
  _auStack_10 = ZEXT816(0);
  dStack_20 = (double)*param2;
  unnamed_function_2364(*param1,auStack_28,0);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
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
  piVar1 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2362   WASM index 2362  Address 0x8027b1bc */

void unnamed_function_2362(undefined4 *param1,char *param2)

{
  char cVar1;
  int *piVar2;
  undefined4 param1_00;
  int iVar3;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  param1_00 = *param1;
  cVar1 = *param2;
  if (cVar1 == '\0') {
    piStack_8 = (int *)0x0;
    piStack_4 = (int *)0x0;
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    puStack_28 = (undefined1 *)0x0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    unnamed_function_2364(param1_00,&puStack_28,1);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  else if (cVar1 == '\x01') {
    piStack_8 = (int *)0x0;
    piStack_4 = (int *)0x0;
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    puStack_28 = (undefined1 *)0x0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    unnamed_function_2364(param1_00,&puStack_28,0);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  else if (cVar1 == '\x02') {
    if (param2[0xf] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_58,*(undefined4 *)(param2 + 4),*(undefined4 *)(param2 + 8));
    }
    else {
      uStack_50 = CONCAT44(uStack_50._4_4_,*(undefined4 *)(param2 + 0xc));
      uStack_58 = *(undefined8 *)(param2 + 4);
    }
    uStack_20 = 0;
    uStack_1c = 0;
    puStack_28 = (undefined1 *)CONCAT31(puStack_28._1_3_,3);
    piStack_14 = (int *)export::_Znwm(0x18);
    *piStack_14 = 0x174328;
    piStack_14[1] = 0;
    piStack_14[2] = 0;
    *(undefined8 *)(piStack_14 + 3) = uStack_58;
    piStack_14[5] = (int)uStack_50;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    piStack_8 = (int *)0x0;
    piStack_4 = (int *)0x0;
    uStack_58 = 0;
    uStack_50 = uStack_50 & 0xffffffff00000000;
    piStack_18 = piStack_14 + 3;
    unnamed_function_2364(param1_00,&puStack_28,0);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (uStack_50._3_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_58);
    }
  }
  else if (cVar1 == '\x03') {
    unnamed_function_2364(param1_00,param2 + 0x10,0);
  }
  else if (cVar1 == '\x04') {
    uStack_20 = 0;
    puStack_28 = (undefined1 *)0x0;
    uStack_24 = 0;
    uStack_58 = CONCAT44(uStack_58._4_4_,&puStack_28);
    if (*(int *)(param2 + 0x38) == 0) {
      puStack_28 = (undefined1 *)export::_Znwm(1);
      *puStack_28 = 0x4e;
      uStack_24 = 1;
      uStack_20 = 1;
    }
    else {
      unnamed_function_2366(&uStack_58,*(int *)(param2 + 0x38));
    }
    unnamed_function_2367(param1_00,&puStack_28);
    if (puStack_28 != (undefined1 *)0x0) {
      uStack_24 = 0;
      unnamed_function_14769(puStack_28);
    }
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_20 = 0;
    uStack_1c = 0;
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    puStack_28 = (undefined1 *)CONCAT31(puStack_28._1_3_,5);
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 4;
    uStack_30 = 0x13010f;
    uStack_58 = CONCAT71(uStack_58._1_7_,1);
    auStack_70 = ZEXT816(0);
    uStack_48 = 0;
    uStack_50 = 0x3ff0000000000000;
    piStack_8 = piStack_4 + 3;
    uStack_80 = 0x3ff0000000000000;
    uStack_78 = 0;
    uStack_60 = 0x40013010f;
    uStack_88 = uStack_58;
    auStack_40 = auStack_70;
    unnamed_function_7016(&puStack_28,&uStack_60,&uStack_88);
    unnamed_function_2364(param1_00,&puStack_28,0);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F2363   WASM index 2363  Address 0x8027b8df */

void unnamed_function_2363(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 param2_00;
  int *param1_00;
  int iVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_44 [11];
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [24];
  
  uStack_1c = 6;
  uStack_20 = 0x14565c;
  uStack_50 = 0x60014565c;
  pcVar1 = (char *)unnamed_function_7014(param2,&uStack_50);
  param2_00 = 0x1c0b90;
  if (*pcVar1 == '\x03') {
    param2_00 = *(undefined4 *)(pcVar1 + 0x10);
  }
  uStack_34 = 5;
  uStack_38 = 0x1354f7;
  uStack_58 = 0x5001354f7;
  pcVar1 = (char *)unnamed_function_7014(param2,&uStack_58);
  uStack_39 = 0;
  auStack_44[0] = 0;
  puVar2 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar2 = (undefined8 *)auStack_44;
  }
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
  }
  else {
    iStack_28 = *(int *)(puVar2 + 1);
    uStack_30 = *puVar2;
  }
  puVar2 = (undefined8 *)unnamed_function_2369(auStack_18,param2_00,&uStack_30);
  piVar3 = (int *)export::_Znwm(0x24);
  *piVar3 = 0x17af24;
  piVar3[1] = 0;
  piVar3[2] = 0;
  param1_00 = piVar3 + 3;
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
  }
  else {
    piVar3[5] = *(int *)(puVar2 + 1);
    *(undefined8 *)param1_00 = *puVar2;
  }
  *(undefined1 *)((int)piVar3 + 0x1a) = *(undefined1 *)((int)puVar2 + 0xe);
  *(undefined2 *)(piVar3 + 6) = *(undefined2 *)((int)puVar2 + 0xc);
  piVar3[7] = *(int *)(puVar2 + 2);
  iVar5 = *(int *)((int)puVar2 + 0x14);
  piVar3[8] = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  param1[3] = 0x17af68;
  param1[2] = 0x915;
  piVar3[1] = piVar3[1] + 1;
  puVar4 = (undefined4 *)export::_Znwm(8);
  puVar4[1] = piVar3;
  *puVar4 = param1_00;
  *param1 = puVar4;
  iVar5 = piVar3[1];
  piVar3[1] = iVar5 + -1;
  if (iVar5 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)((int)puVar2 + 0x14);
  if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    unnamed_function_14769(*(undefined4 *)puVar2);
  }
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  return;
}



/* F2364   WASM index 2364  Address 0x8027bb57 */

void unnamed_function_2364(int *param1,undefined1 (*param2) [16],int param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 ****ppppuVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  double dStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined4 ***pppuStack_fc;
  uint uStack_f8;
  undefined4 uStack_f4;
  undefined4 ***pppuStack_f0;
  uint uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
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
  uStack_2c = 3;
  uStack_30 = 0x1384fa;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_118 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_108 = 0x3001384fa;
  uStack_130 = CONCAT71(uStack_57,2);
  dStack_128 = (double)(uint)param1[3];
  uStack_120 = 0;
  dStack_50 = dStack_128;
  auStack_40 = auStack_118;
  unnamed_function_7016(auStack_28,&uStack_108,&uStack_130);
  uStack_5c = 2;
  uStack_60 = 0x13c8de;
  uStack_88 = 1;
  uStack_80 = 0x3ff0000000000000;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_158 = 0x3ff0000000000000;
  uStack_150 = 0;
  auStack_148 = ZEXT816(0);
  uStack_138 = 0x20013c8de;
  uStack_160 = CONCAT71(uStack_87,1);
  unnamed_function_7016(auStack_28,&uStack_138,&uStack_160);
  uStack_8c = 5;
  uStack_90 = 0x14147f;
  uStack_b8 = SUB168(*param2,0);
  uStack_b0 = SUB168(*param2,8);
  uStack_a8 = *(undefined4 *)param2[1];
  iStack_a4 = *(int *)(param2[1] + 4);
  if (iStack_a4 != 0) {
    *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
  }
  uStack_a0 = *(undefined4 *)(param2[1] + 8);
  iStack_9c = *(int *)(param2[1] + 0xc);
  uVar1 = *(undefined8 *)(param2[1] + 8);
  if (iStack_9c != 0) {
    *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
  }
  uStack_98 = *(undefined4 *)param2[2];
  iStack_94 = *(int *)(param2[2] + 4);
  if (iStack_94 != 0) {
    *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
  }
  uStack_168 = 0x50014147f;
  uStack_190 = uStack_b8;
  auStack_188._8_4_ = uStack_a8;
  auStack_188._0_8_ = uStack_b0;
  auStack_188._12_4_ = iStack_a4;
  auStack_178._8_4_ = uStack_98;
  auStack_178._0_8_ = uVar1;
  auStack_178._12_4_ = iStack_94;
  unnamed_function_7016(auStack_28,&uStack_168,&uStack_190);
  if (param3 != 0) {
    uStack_bc = 5;
    uStack_c0 = 0x140bab;
    uStack_e8 = 1;
    uStack_d8 = 0;
    uStack_e0 = 0x3ff0000000000000;
    auStack_d0 = ZEXT816(0);
    uStack_1b8 = 0x3ff0000000000000;
    uStack_1b0 = 0;
    auStack_1a8 = ZEXT816(0);
    uStack_198 = 0x500140bab;
    uStack_1c0 = CONCAT71(uStack_e7,1);
    unnamed_function_7016(auStack_28,&uStack_198,&uStack_1c0);
  }
  iVar7 = (int)*(char *)((int)param1 + 0xb);
  iVar8 = param1[1];
  if (-1 < iVar7) {
    iVar8 = iVar7;
  }
  uVar4 = iVar8 + 5;
  if (uVar4 < 0x7fffffef) {
    piVar5 = (int *)*param1;
    if (uVar4 < 0xb) {
      uStack_f4 = CONCAT13((char)uVar4,(undefined3)uStack_f4);
      ppppuVar3 = &pppuStack_fc;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_f4 = (uVar4 & 0x7ffffff0) + 0x80000010;
      pppuStack_fc = ppppuVar3;
      uStack_f8 = uVar4;
    }
    if (iVar8 != 0) {
      if (-1 < iVar7) {
        piVar5 = param1;
      }
      memory_copy(0,0,iVar8,piVar5,ppppuVar3);
    }
    puVar6 = (undefined4 *)((int)ppppuVar3 + iVar8);
    *(undefined1 *)((int)puVar6 + 5) = 0;
    *(undefined1 *)(puVar6 + 1) = uRam00143139;
    *puVar6 = uRam00143135;
    pppuStack_f0 = pppuStack_fc;
    uStack_ec = uStack_f8;
    if (-1 < uStack_f4._3_1_) {
      pppuStack_f0 = &pppuStack_fc;
      uStack_ec = (int)uStack_f4._3_1_;
    }
    uStack_1c8 = CONCAT44(uStack_ec,pppuStack_f0);
    unnamed_function_6993(&uStack_1c8,auStack_28);
    if (uStack_f4 < 0) {
      unnamed_function_14769(pppuStack_fc);
    }
    piVar5 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar8 = piVar5[2];
      if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar8 = piVar5[2];
      if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar2 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar8 = *(int *)(uVar2 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F2365   WASM index 2365  Address 0x8027c0cf */

undefined8 * unnamed_function_2365(undefined8 *param1)

{
  undefined8 *param1_00;
  
  param1_00 = (undefined8 *)export::_Znwm(0x10);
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
  return param1_00;
}



/* F2366   WASM index 2366  Address 0x8027c11b */

void unnamed_function_2366(int *param1,ulonglong *param2)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  int *piVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  undefined1 uStack_15;
  undefined1 *puStack_14;
  undefined1 **ppuStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uVar7 = 0;
  uVar2 = 1;
  cVar1 = *(char *)((int)param2 + 0x24);
  if (cVar1 == '\0') {
    uStack_15 = 0x78;
    piVar8 = (int *)*param1;
    puStack_14 = (undefined1 *)(*piVar8 + piVar8[1]);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = 0x78;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
  }
  else if (cVar1 == '\x01') {
    uStack_15 = 0x6e;
    piVar8 = (int *)*param1;
    puStack_14 = (undefined1 *)(*piVar8 + piVar8[1]);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = 0x6e;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    uVar13 = *param2;
    do {
      piVar8 = (int *)*param1;
      uStack_15 = (undefined1)(uVar13 >> (uVar7 & 0x3f));
      puStack_14 = (undefined1 *)(piVar8[1] + *piVar8);
      puStack_c = &uStack_15;
      ppuStack_10 = &puStack_14;
      if (piVar8[1] == piVar8[2]) {
        uStack_8 = piVar8;
        unnamed_function_637(&ppuStack_10);
      }
      else {
        *puStack_14 = uStack_15;
        puStack_14 = puStack_14 + 1;
      }
      piVar8[1] = (int)puStack_14 - *piVar8;
      uVar7 = uVar7 + 8;
    } while (uVar7 != 0x40);
  }
  else if (cVar1 == '\x02') {
    uStack_15 = 0x73;
    piVar8 = (int *)*param1;
    puStack_14 = (undefined1 *)(*piVar8 + piVar8[1]);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    uStack_8 = piVar8;
    if (piVar8[1] == piVar8[2]) {
      unnamed_function_637(&ppuStack_10);
      puVar9 = puStack_14;
    }
    else {
      *puStack_14 = 0x73;
      puVar9 = puStack_14 + 1;
    }
    piVar8[1] = (int)puVar9 - *piVar8;
    iVar10 = *(int *)((int)param2 + 0x14);
    if (iVar10 == 0) {
      iVar10 = 0x1786f8;
    }
    unnamed_function_2368(param1,iVar10);
  }
  else if (cVar1 == '\x03') {
    uStack_15 = 0x6f;
    piVar8 = (int *)*param1;
    puStack_14 = (undefined1 *)(*piVar8 + piVar8[1]);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = 0x6f;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    piVar8 = (int *)*param1;
    uStack_15 = 2;
    puStack_14 = (undefined1 *)(piVar8[1] + *piVar8);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = 2;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    piVar8 = (int *)*param1;
    uStack_15 = 0;
    puStack_14 = (undefined1 *)(piVar8[1] + *piVar8);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = 0;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    piVar8 = (int *)*param1;
    uStack_15 = 0;
    puStack_14 = (undefined1 *)(piVar8[1] + *piVar8);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = 0;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    piVar8 = (int *)*param1;
    uStack_15 = 0;
    puStack_14 = (undefined1 *)(piVar8[1] + *piVar8);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    uStack_8 = piVar8;
    if (piVar8[1] == piVar8[2]) {
      unnamed_function_637(&ppuStack_10);
      puVar9 = puStack_14;
    }
    else {
      *puStack_14 = 0;
      puVar9 = puStack_14 + 1;
    }
    piVar8[1] = (int)puVar9 - *piVar8;
    uStack_8._3_1_ = '\x06';
    ppuStack_10 = ppuRam00147984;
    puStack_c = (undefined1 *)(CONCAT22((short)((uint)puStack_c >> 0x10),uRam00147988) & 0xff00ffff)
    ;
    unnamed_function_2368(param1,&ppuStack_10);
    if (uStack_8._3_1_ < '\0') {
      unnamed_function_14769(ppuStack_10);
    }
    uStack_15 = 0x6e;
    piVar8 = (int *)*param1;
    puStack_14 = (undefined1 *)(*piVar8 + piVar8[1]);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = 0x6e;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    uVar13 = param2[1];
    do {
      piVar8 = (int *)*param1;
      uStack_15 = (undefined1)((ulonglong)(double)(int)uVar13 >> (uVar7 & 0x3f));
      puStack_14 = (undefined1 *)(piVar8[1] + *piVar8);
      puStack_c = &uStack_15;
      ppuStack_10 = &puStack_14;
      uStack_8 = piVar8;
      if (piVar8[1] == piVar8[2]) {
        unnamed_function_637(&ppuStack_10);
        puVar9 = puStack_14;
      }
      else {
        *puStack_14 = uStack_15;
        puVar9 = puStack_14 + 1;
      }
      piVar8[1] = (int)puVar9 - *piVar8;
      uVar7 = uVar7 + 8;
    } while (uVar7 != 0x40);
    uStack_8._3_1_ = '\x06';
    ppuStack_10 = ppuRam00147968;
    puStack_c = (undefined1 *)(CONCAT22((short)((uint)puStack_c >> 0x10),uRam0014796c) & 0xff00ffff)
    ;
    unnamed_function_2368(param1,&ppuStack_10);
    if (uStack_8._3_1_ < '\0') {
      unnamed_function_14769(ppuStack_10);
    }
    uStack_15 = 0x6e;
    piVar8 = (int *)*param1;
    puStack_14 = (undefined1 *)(*piVar8 + piVar8[1]);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = 0x6e;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    uVar13 = *(ulonglong *)((int)param2 + 0xc);
    uVar7 = 0;
    do {
      piVar8 = (int *)*param1;
      uStack_15 = (undefined1)(uVar13 >> (uVar7 & 0x3f));
      puStack_14 = (undefined1 *)(piVar8[1] + *piVar8);
      puStack_c = &uStack_15;
      ppuStack_10 = &puStack_14;
      if (piVar8[1] == piVar8[2]) {
        uStack_8 = piVar8;
        unnamed_function_637(&ppuStack_10);
      }
      else {
        *puStack_14 = uStack_15;
        puStack_14 = puStack_14 + 1;
      }
      piVar8[1] = (int)puStack_14 - *piVar8;
      uVar7 = uVar7 + 8;
    } while (uVar7 != 0x40);
  }
  else if (cVar1 == '\x04') {
    uStack_15 = 0x6f;
    piVar8 = (int *)*param1;
    puStack_14 = (undefined1 *)(*piVar8 + piVar8[1]);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = 0x6f;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    piVar8 = (int *)*param1;
    if (*(int *)((int)param2 + 0x1c) == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = *(undefined4 *)(*(int *)((int)param2 + 0x1c) + 4);
    }
    uStack_15 = (undefined1)uVar11;
    puStack_14 = (undefined1 *)(piVar8[1] + *piVar8);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = uStack_15;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    piVar8 = (int *)*param1;
    uStack_15 = (undefined1)((uint)uVar11 >> 8);
    puStack_14 = (undefined1 *)(piVar8[1] + *piVar8);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = uStack_15;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    piVar8 = (int *)*param1;
    uStack_15 = (undefined1)((uint)uVar11 >> 0x10);
    puStack_14 = (undefined1 *)(piVar8[1] + *piVar8);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = uStack_15;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    piVar8 = (int *)*param1;
    uStack_15 = (undefined1)((uint)uVar11 >> 0x18);
    puStack_14 = (undefined1 *)(piVar8[1] + *piVar8);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    uStack_8 = piVar8;
    if (piVar8[1] == piVar8[2]) {
      unnamed_function_637(&ppuStack_10);
      puVar9 = puStack_14;
    }
    else {
      *puStack_14 = uStack_15;
      puVar9 = puStack_14 + 1;
    }
    piVar8[1] = (int)puVar9 - *piVar8;
    piVar8 = *(int **)((int)param2 + 0x1c);
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)0x1786ec;
    }
    if (piVar8[1] != 0) {
      puVar3 = (undefined4 *)*piVar8;
      puVar4 = puVar3 + piVar8[1] * 0xc;
      do {
        unnamed_function_2368(param1,*puVar3);
        unnamed_function_2366(param1,(ulonglong *)(puVar3 + 2));
        puVar3 = puVar3 + 0xc;
      } while (puVar3 != puVar4);
    }
  }
  else if (cVar1 == '\x05') {
    uStack_15 = 0x61;
    piVar8 = (int *)*param1;
    puStack_14 = (undefined1 *)(*piVar8 + piVar8[1]);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = 0x61;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    piVar8 = (int *)*param1;
    if ((int)param2[4] == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = *(undefined4 *)((int)param2[4] + 4);
    }
    uStack_15 = (undefined1)uVar11;
    puStack_14 = (undefined1 *)(piVar8[1] + *piVar8);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = uStack_15;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    piVar8 = (int *)*param1;
    uStack_15 = (undefined1)((uint)uVar11 >> 8);
    puStack_14 = (undefined1 *)(piVar8[1] + *piVar8);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = uStack_15;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    piVar8 = (int *)*param1;
    uStack_15 = (undefined1)((uint)uVar11 >> 0x10);
    puStack_14 = (undefined1 *)(piVar8[1] + *piVar8);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = uStack_15;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    piVar8 = (int *)*param1;
    uStack_15 = (undefined1)((uint)uVar11 >> 0x18);
    puStack_14 = (undefined1 *)(piVar8[1] + *piVar8);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    uStack_8 = piVar8;
    if (piVar8[1] == piVar8[2]) {
      unnamed_function_637(&ppuStack_10);
      puVar9 = puStack_14;
    }
    else {
      *puStack_14 = uStack_15;
      puVar9 = puStack_14 + 1;
    }
    piVar8[1] = (int)puVar9 - *piVar8;
    piVar8 = *(int **)(param2 + 4);
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)0x17aed4;
    }
    if (piVar8[1] != 0) {
      iVar5 = piVar8[1] * 0x28;
      iVar10 = *piVar8;
      do {
        unnamed_function_2366(param1,(ulonglong *)iVar10);
        iVar10 = iVar10 + 0x28;
        iVar5 = iVar5 + -0x28;
      } while (iVar5 != 0);
    }
  }
  else {
    if (cVar1 != '\x06') {
      if (cVar1 == '\a') {
        uVar2 = 2;
      }
      else if (cVar1 == '\b') {
        uVar2 = 3;
      }
      else if (cVar1 == '\t') {
        uVar2 = 4;
      }
      else {
        uVar2 = 5;
      }
    }
    uStack_15 = 0x74;
    piVar8 = (int *)*param1;
    puStack_14 = (undefined1 *)(*piVar8 + piVar8[1]);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = 0x74;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    piVar8 = (int *)*param1;
    puStack_14 = (undefined1 *)(*piVar8 + piVar8[1]);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_15 = uVar2;
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = uVar2;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    iVar10 = 0;
    uVar12 = 0;
    uVar6 = *(byte *)((int)param2 + 0x24) - 6 & 0xff;
    if (uVar6 < 5) {
      uVar6 = (uint)*(byte *)(uVar6 + 0x17b0e8);
      if ((int)param2[3] == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(uint *)((int)param2[3] + 8) & 0x7fffffff;
      }
      uVar14 = ctz(uVar6);
      uVar12 = uVar12 >> (uVar14 & 0x1f);
      iVar10 = uVar6 * uVar12;
    }
    piVar8 = (int *)*param1;
    uStack_15 = (undefined1)uVar12;
    puStack_14 = (undefined1 *)(piVar8[1] + *piVar8);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = uStack_15;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    piVar8 = (int *)*param1;
    uStack_15 = (undefined1)(uVar12 >> 8);
    puStack_14 = (undefined1 *)(piVar8[1] + *piVar8);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = uStack_15;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    piVar8 = (int *)*param1;
    uStack_15 = (undefined1)(uVar12 >> 0x10);
    puStack_14 = (undefined1 *)(piVar8[1] + *piVar8);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (piVar8[1] == piVar8[2]) {
      uStack_8 = piVar8;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = uStack_15;
      puStack_14 = puStack_14 + 1;
    }
    piVar8[1] = (int)puStack_14 - *piVar8;
    piVar8 = (int *)*param1;
    uStack_15 = (undefined1)(uVar12 >> 0x18);
    puStack_14 = (undefined1 *)(piVar8[1] + *piVar8);
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    uStack_8 = piVar8;
    if (piVar8[1] == piVar8[2]) {
      unnamed_function_637(&ppuStack_10);
      puVar9 = puStack_14;
    }
    else {
      *puStack_14 = uStack_15;
      puVar9 = puStack_14 + 1;
    }
    piVar8[1] = (int)puVar9 - *piVar8;
    if (*(int **)(param2 + 3) == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = **(int **)(param2 + 3);
    }
    if (iVar10 != 0) {
      piVar8 = (int *)*param1;
      unnamed_function_1591(piVar8,*piVar8 + piVar8[1],iVar5,iVar5 + iVar10,iVar10);
    }
  }
  return;
}



/* F2367   WASM index 2367  Address 0x8027d15a */

void unnamed_function_2367(int *param1,undefined4 *param2)

{
  undefined4 ****param8;
  undefined8 uVar1;
  undefined8 *puVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_40;
  undefined4 ***pppuStack_34;
  uint uStack_30;
  char cStack_29;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 *puStack_8;
  int iStack_4;
  
  iVar7 = (int)*(char *)((int)param1 + 0xb);
  iVar8 = param1[1];
  if (-1 < iVar7) {
    iVar8 = iVar7;
  }
  uVar3 = iVar8 + 7;
  if (0x7fffffee < uVar3) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  piVar4 = (int *)*param1;
  if (uVar3 < 0xb) {
    uStack_20 = CONCAT13((char)uVar3,(undefined3)uStack_20);
    puVar2 = &uStack_28;
  }
  else {
    puVar2 = (undefined8 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
    uStack_20 = (uVar3 & 0x7ffffff0) + 0x80000010;
    uStack_28 = CONCAT44(uVar3,puVar2);
  }
  if (iVar8 != 0) {
    if (-1 < iVar7) {
      piVar4 = param1;
    }
    memory_copy(0,0,iVar8,piVar4,puVar2);
  }
  puVar5 = (undefined4 *)(iVar8 + (int)puVar2);
  *(undefined1 *)((int)puVar5 + 7) = 0;
  *(uint *)((int)puVar5 + 3) = CONCAT31(uRam00169570,uRam0016956c._3_1_);
  *puVar5 = uRam0016956c;
  export::_ZNSt3__29to_stringEm(&pppuStack_34,param1[3]);
  param8 = (undefined4 ****)pppuStack_34;
  if (-1 < cStack_29) {
    uStack_30 = (int)cStack_29;
    param8 = &pppuStack_34;
  }
  iVar8 = (uStack_20 & 0x7fffffff) - 1;
  iVar7 = (int)uStack_20._3_1_;
  if (-1 < iVar7) {
    iVar8 = 10;
  }
  iVar6 = uStack_28._4_4_;
  if (-1 < iVar7) {
    iVar6 = iVar7;
  }
  if ((uint)(iVar8 - iVar6) < uStack_30) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_28,iVar8,(uStack_30 + iVar6) - iVar8,iVar6,iVar6,0,uStack_30,param8);
  }
  else if (uStack_30 != 0) {
    puVar2 = (undefined8 *)uStack_28;
    if (-1 < iVar7) {
      puVar2 = &uStack_28;
    }
    if (uStack_30 != 0) {
      memory_copy(0,0,uStack_30,param8,iVar6 + (int)puVar2);
    }
    iVar6 = uStack_30 + iVar6;
    if ((int)uStack_20 < 0) {
      uStack_28 = CONCAT44(iVar6,(undefined8 *)uStack_28);
    }
    else {
      uStack_20 = CONCAT13((char)iVar6,(undefined3)uStack_20) & 0x7fffffff;
    }
    *(undefined1 *)(iVar6 + (int)puVar2) = 0;
  }
  uVar3 = uStack_20;
  uStack_10 = uStack_20;
  uStack_18 = uStack_28;
  uVar1 = uStack_18;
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
  uStack_40 = CONCAT44(iStack_4,puStack_8);
  uStack_18 = uVar1;
  uStack_10 = uVar3;
  unnamed_function_6994(&uStack_40,*param2,param2[1]);
  if ((int)uStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  if (cStack_29 < '\0') {
    unnamed_function_14769(pppuStack_34);
  }
  if ((int)uStack_20 < 0) {
    unnamed_function_14769((undefined8 *)uStack_28);
  }
  return;
}



/* F2368   WASM index 2368  Address 0x8027d3c3 */

void unnamed_function_2368(int *param1,undefined4 *param2)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 *param3;
  int iVar3;
  int param5;
  undefined1 uStack_15;
  undefined1 *puStack_14;
  undefined1 **ppuStack_10;
  undefined1 *puStack_c;
  int *piStack_8;
  
  piVar1 = (int *)*param1;
  iVar3 = param2[1];
  if (-1 < *(char *)((int)param2 + 0xb)) {
    iVar3 = (int)*(char *)((int)param2 + 0xb);
  }
  uStack_15 = (undefined1)iVar3;
  puStack_14 = (undefined1 *)(piVar1[1] + *piVar1);
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  if (piVar1[1] == piVar1[2]) {
    piStack_8 = piVar1;
    unnamed_function_637(&ppuStack_10);
  }
  else {
    *puStack_14 = uStack_15;
    puStack_14 = puStack_14 + 1;
  }
  piVar1[1] = (int)puStack_14 - *piVar1;
  piVar1 = (int *)*param1;
  uStack_15 = (undefined1)((uint)iVar3 >> 8);
  puStack_14 = (undefined1 *)(piVar1[1] + *piVar1);
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  if (piVar1[1] == piVar1[2]) {
    piStack_8 = piVar1;
    unnamed_function_637(&ppuStack_10);
  }
  else {
    *puStack_14 = uStack_15;
    puStack_14 = puStack_14 + 1;
  }
  piVar1[1] = (int)puStack_14 - *piVar1;
  piVar1 = (int *)*param1;
  uStack_15 = (undefined1)((uint)iVar3 >> 0x10);
  puStack_14 = (undefined1 *)(piVar1[1] + *piVar1);
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  if (piVar1[1] == piVar1[2]) {
    piStack_8 = piVar1;
    unnamed_function_637(&ppuStack_10);
  }
  else {
    *puStack_14 = uStack_15;
    puStack_14 = puStack_14 + 1;
  }
  piVar1[1] = (int)puStack_14 - *piVar1;
  piVar1 = (int *)*param1;
  uStack_15 = (undefined1)((uint)iVar3 >> 0x18);
  puStack_14 = (undefined1 *)(piVar1[1] + *piVar1);
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  piStack_8 = piVar1;
  if (piVar1[1] == piVar1[2]) {
    unnamed_function_637(&ppuStack_10);
    puVar2 = puStack_14;
  }
  else {
    *puStack_14 = uStack_15;
    puVar2 = puStack_14 + 1;
  }
  piVar1[1] = (int)puVar2 - *piVar1;
  piVar1 = (int *)*param1;
  iVar3 = (int)*(char *)((int)param2 + 0xb);
  param3 = (undefined4 *)*param2;
  if (-1 < iVar3) {
    param3 = param2;
  }
  param5 = param2[1];
  if (-1 < iVar3) {
    param5 = iVar3;
  }
  unnamed_function_2199(piVar1,*piVar1 + piVar1[1],param3,(int)param3 + param5,param5);
  return;
}



/* F2369   WASM index 2369  Address 0x8027d60a */

undefined8 * unnamed_function_2369(undefined8 *param1,undefined8 *param2,char *param3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined8 uStack_c;
  int iStack_4;
  
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
    *param1 = *param2;
  }
  param1[2] = 0;
  *(undefined1 *)((int)param1 + 0xe) = 0;
  *(undefined2 *)((int)param1 + 0xc) = 0;
  uVar6 = (uint)param3[0xb];
  uVar2 = *(uint *)(param3 + 4);
  if (-1 < (int)uVar6) {
    uVar2 = uVar6;
  }
  if (uVar2 != 0) {
    pcVar3 = *(char **)param3;
    if (-1 < (int)uVar6) {
      pcVar3 = param3;
    }
    pcVar4 = pcVar3;
    if ((uVar2 & 1) != 0) {
      cVar1 = *pcVar3;
      if (cVar1 == 'i') {
        *(undefined1 *)((int)param1 + 0xc) = 1;
      }
      else if (((cVar1 != 'j') && (cVar1 != 'k')) && (cVar1 != 'l')) {
        if (cVar1 == 'm') {
          *(undefined1 *)((int)param1 + 0xd) = 1;
        }
        else if ((((cVar1 != 'n') && (cVar1 != 'o')) &&
                 ((cVar1 != 'p' && ((cVar1 != 'q' && (cVar1 != 'r')))))) && (cVar1 == 's')) {
          *(undefined1 *)((int)param1 + 0xe) = 1;
        }
      }
      pcVar4 = pcVar3 + 1;
    }
    if (uVar2 != 1) {
      do {
        cVar1 = *pcVar4;
        if (cVar1 == 'i') {
          *(undefined1 *)((int)param1 + 0xc) = 1;
        }
        else if (((cVar1 != 'j') && (cVar1 != 'k')) && (cVar1 != 'l')) {
          if (cVar1 == 'm') {
            *(undefined1 *)((int)param1 + 0xd) = 1;
          }
          else if (((cVar1 != 'n') && (cVar1 != 'o')) &&
                  (((cVar1 != 'p' && ((cVar1 != 'q' && (cVar1 != 'r')))) && (cVar1 == 's')))) {
            *(undefined1 *)((int)param1 + 0xe) = 1;
          }
        }
        cVar1 = pcVar4[1];
        if (cVar1 == 'i') {
          *(undefined1 *)((int)param1 + 0xc) = 1;
        }
        else if (((cVar1 != 'j') && (cVar1 != 'k')) && (cVar1 != 'l')) {
          if (cVar1 == 'm') {
            *(undefined1 *)((int)param1 + 0xd) = 1;
          }
          else if ((((cVar1 != 'n') && (cVar1 != 'o')) &&
                   ((cVar1 != 'p' && ((cVar1 != 'q' && (cVar1 != 'r')))))) && (cVar1 == 's')) {
            *(undefined1 *)((int)param1 + 0xe) = 1;
          }
        }
        pcVar4 = pcVar4 + 2;
      } while (pcVar4 != pcVar3 + uVar2);
    }
  }
  iStack_4 = 0;
  unnamed_function_2370(&uStack_c,param1,&iStack_4);
  iVar7 = (int)uStack_c;
  *(int *)(param1 + 2) = (int)uStack_c;
  piVar5 = *(int **)((int)param1 + 0x14);
  *(int **)((int)param1 + 0x14) = uStack_c._4_4_;
  uStack_c = 0;
  if (piVar5 != (int *)0x0) {
    iVar7 = piVar5[1];
    piVar5[1] = iVar7 + -1;
    if (iVar7 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_c._4_4_;
    if ((uStack_c._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_c._4_4_[1], uStack_c._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c._4_4_ + 8) * 4))(uStack_c._4_4_);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar7 = *(int *)(param1 + 2);
  }
  if (iVar7 != 0) {
    iVar7 = *(int *)((int)param1 + 4);
    if (-1 < *(char *)((int)param1 + 0xb)) {
      iVar7 = (int)*(char *)((int)param1 + 0xb);
    }
    if (iStack_4 == iVar7) {
      return param1;
    }
  }
  piVar5 = *(int **)((int)param1 + 0x14);
  param1[2] = 0;
  if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return param1;
}



/* F2370   WASM index 2370  Address 0x8027d8d8 */

void unnamed_function_2370(undefined8 *param1,undefined4 *param2,uint *param3)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iStack_1c;
  int *piStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  
  piVar1 = (int *)export::_Znwm(0x30);
  *piVar1 = 0x17af08;
  piVar1[1] = 0;
  piVar1[2] = 0;
  *(undefined1 (*) [16])(piVar1 + 3) = ZEXT816(0);
  piVar1[7] = 0;
  piVar1[10] = 0;
  piVar1[0xb] = 0;
  piVar1[8] = -1;
  piVar1[9] = 0;
  unnamed_function_2372(&iStack_1c,param2,param3);
  if (iStack_1c == 0) {
    *param1 = 0;
  }
  else {
    piStack_14 = (int *)(piVar1[9] + piVar1[10] * 8);
    piStack_8 = piVar1 + 9;
    uStack_10 = CONCAT44(&iStack_1c,&piStack_14);
    if (piVar1[10] == piVar1[0xb]) {
      unnamed_function_509(&uStack_10);
      piVar6 = piStack_14;
    }
    else {
      *piStack_14 = iStack_1c;
      piStack_14[1] = (int)piStack_18;
      if (piStack_18 != (int *)0x0) {
        piStack_18[1] = piStack_18[1] + 1;
      }
      piVar6 = piStack_14 + 2;
    }
    puVar7 = (undefined4 *)piVar1[9];
    iVar4 = (int)piVar6 - (int)puVar7 >> 3;
    piVar1[10] = iVar4;
    uVar2 = *param3;
    uVar8 = (uint)*(char *)((int)param2 + 0xb);
    uVar5 = param2[1];
    if (-1 < (int)uVar8) {
      uVar5 = uVar8;
    }
    if (uVar2 < uVar5) {
      puVar3 = (undefined4 *)*param2;
      if (-1 < (int)uVar8) {
        puVar3 = param2;
      }
      if (*(char *)((int)puVar3 + uVar2) == '|') {
        do {
          *param3 = uVar2 + 1;
          unnamed_function_2372(&uStack_10,param2,param3);
          piVar6 = piStack_18;
          piStack_18 = uStack_10._4_4_;
          iStack_1c = (int)uStack_10;
          uStack_10 = 0;
          if (piVar6 != (int *)0x0) {
            iVar4 = piVar6[1];
            piVar6[1] = iVar4 + -1;
            if (iVar4 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
              iVar4 = piVar6[2];
              if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = uStack_10._4_4_;
            if ((uStack_10._4_4_ != (int *)0x0) &&
               (iVar4 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
              iVar4 = piVar6[2];
              if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
          }
          if (iStack_1c == 0) {
            *param1 = 0;
            goto code_r0x8027dc2a;
          }
          piStack_14 = (int *)(piVar1[9] + piVar1[10] * 8);
          uStack_10 = CONCAT44(&iStack_1c,&piStack_14);
          piStack_8 = piVar1 + 9;
          if (piVar1[10] == piVar1[0xb]) {
            unnamed_function_509(&uStack_10);
            piVar6 = piStack_14;
          }
          else {
            *piStack_14 = iStack_1c;
            piStack_14[1] = (int)piStack_18;
            if (piStack_18 != (int *)0x0) {
              piStack_18[1] = piStack_18[1] + 1;
            }
            piVar6 = piStack_14 + 2;
          }
          puVar7 = (undefined4 *)piVar1[9];
          iVar4 = (int)piVar6 - (int)puVar7 >> 3;
          piVar1[10] = iVar4;
          uVar2 = *param3;
          uVar8 = (uint)*(char *)((int)param2 + 0xb);
          uVar5 = param2[1];
          if (-1 < (int)uVar8) {
            uVar5 = uVar8;
          }
          if (uVar5 <= uVar2) break;
          puVar3 = (undefined4 *)*param2;
          if (-1 < (int)uVar8) {
            puVar3 = param2;
          }
        } while (*(char *)((int)puVar3 + uVar2) == '|');
      }
    }
    if (iVar4 == 1) {
      piVar6 = (int *)puVar7[1];
      *(int **)((int)param1 + 4) = piVar6;
      *(undefined4 *)param1 = *puVar7;
      if (piVar6 == (int *)0x0) goto code_r0x8027dc2a;
    }
    else {
      *(int **)((int)param1 + 4) = piVar1;
      *(int **)param1 = piVar1 + 3;
      piVar6 = piVar1;
    }
    piVar6[1] = piVar6[1] + 1;
  }
code_r0x8027dc2a:
  piVar6 = piStack_18;
  if ((piStack_18 != (int *)0x0) && (iVar4 = piStack_18[1], piStack_18[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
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



/* F2371   WASM index 2371  Address 0x8027dcd1 */

undefined4 unnamed_function_2371(undefined4 *param1,int param2)

{
  uint param4;
  int iVar1;
  int param1_00;
  uint uVar2;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  param1_00 = *(int *)*param1;
  if (*(int *)(param1_00 + 0x10) != 0) {
    param4 = 0;
    do {
      iStack_4 = 0x17af58;
      uStack_8 = 0x916;
      iVar1 = unnamed_function_2380
                        (param1_00,*(undefined4 *)(param1_00 + 0x10),param2,param4,auStack_10);
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
      }
      if (iVar1 != 0) {
        return iVar1;
      }
      param4 = param4 + 1;
      uVar2 = *(uint *)(param2 + 4);
      if (-1 < *(char *)(param2 + 0xb)) {
        uVar2 = (int)*(char *)(param2 + 0xb);
      }
    } while (param4 <= uVar2);
  }
  return 0;
}



/* F2372   WASM index 2372  Address 0x8027dd65 */

void unnamed_function_2372(undefined4 *param1,undefined4 *param2,uint *param3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  char *pcVar14;
  int *piVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  undefined2 *puVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  undefined2 uStack_46;
  undefined2 *puStack_44;
  undefined2 **ppuStack_40;
  undefined2 *puStack_3c;
  int *piStack_38;
  int iStack_28;
  int *piStack_24;
  undefined8 uStack_1c;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  piVar6 = (int *)export::_Znwm(0x30);
  *(undefined1 (*) [16])(piVar6 + 3) = ZEXT816(0);
  *piVar6 = 0x17af08;
  piVar6[1] = 0;
  piVar6[2] = 0;
  piVar6[7] = 0;
  piVar6[10] = 0;
  piVar6[0xb] = 0;
  piVar6[8] = -1;
  piVar6[9] = 0;
  *(undefined1 *)(piVar6 + 3) = 1;
  uVar10 = param1[1];
  uVar11 = *param1;
code_r0x8027dde9:
  uVar12 = *param3;
  uVar25 = (uint)*(char *)((int)param2 + 0xb);
  uVar18 = param2[1];
  if (-1 < (int)uVar25) {
    uVar18 = uVar25;
  }
  if (uVar18 <= uVar12) {
code_r0x8027e8cf:
    param1[1] = piVar6;
    *param1 = piVar6 + 3;
    return;
  }
  puVar13 = (undefined4 *)*param2;
  puVar7 = puVar13;
  if (-1 < (int)uVar25) {
    puVar7 = param2;
  }
  if ((*(char *)((int)puVar7 + uVar12) == '|') || (*(char *)((int)puVar7 + uVar12) == ')'))
  goto code_r0x8027e8cf;
  puVar7 = puVar13;
  if (-1 < (int)uVar25) {
    puVar7 = param2;
  }
  cVar2 = *(char *)((int)puVar7 + uVar12);
  if (cVar2 == '$') {
    *param3 = uVar12 + 1;
    puVar7 = (undefined4 *)export::_Znwm(0x30);
    *(undefined1 (*) [16])(puVar7 + 3) = ZEXT816(0);
    *puVar7 = 0x17af08;
    *(undefined8 *)(puVar7 + 1) = 0;
    puVar7[7] = 0;
    *(undefined8 *)(puVar7 + 10) = 0;
    *(undefined8 *)(puVar7 + 8) = 0xffffffff;
    *(undefined1 *)(puVar7 + 3) = 6;
    uStack_1c = CONCAT44(puVar7,puVar7 + 3);
    goto code_r0x8027e6e7;
  }
  if (((cVar2 == '%') || (cVar2 == '&')) || (cVar2 == '\'')) goto code_r0x8027e66c;
  if (cVar2 == '(') {
    *param3 = uVar12 + 1;
    uVar25 = (uint)*(char *)((int)param2 + 0xb);
    uVar18 = param2[1];
    if (-1 < (int)uVar25) {
      uVar18 = uVar25;
    }
    if (uVar12 + 2 < uVar18) {
      puVar7 = (undefined4 *)*param2;
      if (-1 < (int)uVar25) {
        puVar7 = param2;
      }
      if (*(char *)(uVar12 + 1 + (int)puVar7) == '?') {
        if (*(char *)(uVar12 + 2 + (int)puVar7) != ':') {
          uStack_1c = 0;
          goto code_r0x8027e6e7;
        }
        *param3 = uVar12 + 3;
      }
    }
    unnamed_function_2370(&iStack_28,param2,param3);
    if (iStack_28 == 0) {
code_r0x8027df4e:
      uStack_1c = 0;
    }
    else {
      uVar12 = *param3;
      uVar25 = (uint)*(char *)((int)param2 + 0xb);
      uVar18 = param2[1];
      if (-1 < (int)uVar25) {
        uVar18 = uVar25;
      }
      if (uVar18 <= uVar12) goto code_r0x8027df4e;
      puVar7 = (undefined4 *)*param2;
      if (-1 < (int)uVar25) {
        puVar7 = param2;
      }
      if (*(char *)((int)puVar7 + uVar12) != ')') goto code_r0x8027df4e;
      *param3 = uVar12 + 1;
      unnamed_function_2373(&uStack_1c,10);
      unnamed_function_2374((int)uStack_1c + 0x18,&iStack_28);
    }
    piVar8 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar24 = piStack_24[1], piStack_24[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar24 = piVar8[2];
      if ((iVar24 == 0) || (piVar8[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
  }
  else if (cVar2 == ')') {
code_r0x8027e66c:
    *param3 = uVar12 + 1;
    puVar7 = (undefined4 *)export::_Znwm(0x30);
    *(undefined1 (*) [16])(puVar7 + 3) = ZEXT816(0);
    *puVar7 = 0x17af08;
    *(undefined8 *)(puVar7 + 1) = 0;
    puVar7[7] = 0;
    *(undefined8 *)(puVar7 + 10) = 0;
    *(undefined8 *)(puVar7 + 8) = 0xffffffff;
    *(undefined1 *)(puVar7 + 3) = 2;
    *(char *)((int)puVar7 + 0xd) = cVar2;
    uStack_1c = CONCAT44(puVar7,puVar7 + 3);
  }
  else {
    if ((cVar2 != '*') && (cVar2 != '+')) {
      if ((cVar2 != ',') && (cVar2 != '-')) {
        if (cVar2 == '.') {
          *param3 = uVar12 + 1;
          puVar7 = (undefined4 *)export::_Znwm(0x30);
          *(undefined1 (*) [16])(puVar7 + 3) = ZEXT816(0);
          *puVar7 = 0x17af08;
          *(undefined8 *)(puVar7 + 1) = 0;
          puVar7[7] = 0;
          *(undefined8 *)(puVar7 + 10) = 0;
          *(undefined8 *)(puVar7 + 8) = 0xffffffff;
          *(undefined1 *)(puVar7 + 3) = 3;
          uStack_1c = CONCAT44(puVar7,puVar7 + 3);
          goto code_r0x8027e6e7;
        }
        if (((((cVar2 != '/') && (cVar2 != '0')) &&
             ((cVar2 != '1' &&
              (((((cVar2 != '2' && (cVar2 != '3')) && (cVar2 != '4')) &&
                ((cVar2 != '5' && (cVar2 != '6')))) && (cVar2 != '7')))))) &&
            ((cVar2 != '8' && (cVar2 != '9')))) &&
           ((cVar2 != ':' &&
            ((((cVar2 != ';' && (cVar2 != '<')) && (cVar2 != '=')) && (cVar2 != '>')))))) {
          if (cVar2 == '?') goto code_r0x8027e519;
          if ((((((cVar2 != '@') && (cVar2 != 'A')) &&
                ((cVar2 != 'B' && ((cVar2 != 'C' && (cVar2 != 'D')))))) &&
               ((cVar2 != 'E' && (((cVar2 != 'F' && (cVar2 != 'G')) && (cVar2 != 'H')))))) &&
              (((cVar2 != 'I' && (cVar2 != 'J')) &&
               (((cVar2 != 'K' && ((cVar2 != 'L' && (cVar2 != 'M')))) && (cVar2 != 'N')))))) &&
             (((((((cVar2 != 'O' && (cVar2 != 'P')) && (cVar2 != 'Q')) &&
                 ((cVar2 != 'R' && (cVar2 != 'S')))) &&
                ((cVar2 != 'T' && ((cVar2 != 'U' && (cVar2 != 'V')))))) && (cVar2 != 'W')) &&
              (((cVar2 != 'X' && (cVar2 != 'Y')) && (cVar2 != 'Z')))))) {
            if (cVar2 == '[') {
              uVar25 = 0;
              piVar8 = (int *)export::_Znwm(0x30);
              *(undefined1 (*) [16])(piVar8 + 3) = ZEXT816(0);
              uVar17 = *param3;
              uVar20 = uVar17 + 1;
              *param3 = uVar20;
              *piVar8 = 0x17af08;
              piVar8[1] = 0;
              piVar8[2] = 0;
              piVar8[7] = 0;
              piVar8[10] = 0;
              piVar8[0xb] = 0;
              piVar8[8] = -1;
              piVar8[9] = 0;
              *(undefined1 *)(piVar8 + 3) = 4;
              uVar18 = param2[1];
              uVar26 = (uint)*(char *)((int)param2 + 0xb);
              uVar12 = uVar18;
              if (-1 < (int)uVar26) {
                uVar12 = uVar26;
              }
              if (uVar20 < uVar12) {
                puVar7 = (undefined4 *)*param2;
                if (-1 < (int)uVar26) {
                  puVar7 = param2;
                }
                if (*(char *)((int)puVar7 + uVar20) == '^') {
                  uVar20 = uVar17 + 2;
                  *param3 = uVar20;
                  *(undefined1 *)((int)piVar8 + 0xe) = 1;
                  uVar26 = (uint)*(byte *)((int)param2 + 0xb);
                  uVar18 = param2[1];
                }
              }
              uVar12 = (uint)((char)uVar26 < '\0');
              if (uVar12 == 0) {
                uVar18 = uVar26;
              }
              if (uVar20 < uVar18) {
                do {
                  puVar7 = (undefined4 *)*param2;
                  if (uVar12 == 0) {
                    puVar7 = param2;
                  }
                  if (*(char *)((int)puVar7 + uVar20) == ']') {
                    uStack_1c = CONCAT44(piVar8,piVar8 + 3);
                    *param3 = uVar20 + 1;
                    goto code_r0x8027e6e7;
                  }
                  uVar12 = uVar20 + 1;
                  if (*(char *)((int)puVar7 + uVar20) == '\\') {
                    if (uVar18 <= uVar12) break;
                    bVar5 = *(byte *)((int)puVar7 + uVar12);
                    uVar26 = (uint)bVar5;
                    uVar12 = uVar20 + 2;
                    *param3 = uVar12;
                    uVar20 = (uint)(char)bVar5;
                    uVar18 = 8;
                    if (uVar26 == 0x62) goto code_r0x8027e1c1;
                    if ((uVar26 == 99) ||
                       ((uVar26 != 100 &&
                        (((((uVar26 == 0x65 || (uVar26 == 0x66)) ||
                           ((uVar26 == 0x67 ||
                            (((uVar26 == 0x68 || (uVar26 == 0x69)) || (uVar26 == 0x6a)))))) ||
                          (((uVar26 == 0x6b || (uVar26 == 0x6c)) ||
                           ((uVar26 == 0x6d ||
                            (((uVar26 == 0x6e || (uVar26 == 0x6f)) ||
                             ((uVar26 == 0x70 || ((uVar26 == 0x71 || (uVar26 == 0x72)))))))))))) ||
                         ((uVar26 != 0x73 &&
                          ((((uVar26 == 0x74 || (uVar26 == 0x75)) || (uVar26 == 0x76)) ||
                           (uVar26 != 0x77)))))))))) {
                      uVar12 = uVar20 << 0x1f | uVar20 - 0x30 >> 1;
                      uVar18 = uVar20;
                      if ((uVar12 < 0x24) && ((0xe88000001U >> ((ulonglong)uVar12 & 0x3f) & 1) != 0)
                         ) {
                        uVar18 = (uint)*(byte *)(uVar12 + 0x17b0ed);
                      }
                    }
                    else {
                      unnamed_function_2376(piVar8 + 3,uVar20);
                      uVar18 = uVar25;
                    }
                    if ((0x13 < uVar26 - 100) ||
                       (uVar25 = uVar18, (1 << (uVar26 - 100 & 0x1f) & 0x88001U) == 0)) {
                      uVar12 = *param3;
                      goto code_r0x8027e1c1;
                    }
                  }
                  else {
                    *param3 = uVar12;
                    puVar7 = (undefined4 *)*param2;
                    if (-1 < *(char *)((int)param2 + 0xb)) {
                      puVar7 = param2;
                    }
                    uVar18 = (uint)*(byte *)((int)puVar7 + uVar20);
code_r0x8027e1c1:
                    cVar2 = (char)uVar18;
                    uVar20 = uVar12 + 1;
                    uVar26 = (uint)*(char *)((int)param2 + 0xb);
                    uVar25 = param2[1];
                    if (-1 < (int)uVar26) {
                      uVar25 = uVar26;
                    }
                    cVar4 = cVar2;
                    if (uVar20 < uVar25) {
                      puVar7 = (undefined4 *)*param2;
                      if (-1 < (int)uVar26) {
                        puVar7 = param2;
                      }
                      if ((*(char *)((int)puVar7 + uVar12) == '-') &&
                         (*(char *)(uVar20 + (int)puVar7) != ']')) {
                        *param3 = uVar20;
                        uVar25 = uVar12 + 2;
                        puVar7 = (undefined4 *)*param2;
                        if (-1 < *(char *)((int)param2 + 0xb)) {
                          puVar7 = param2;
                        }
                        if (*(char *)((int)puVar7 + uVar20) == '\\') {
                          uVar26 = (uint)*(char *)((int)param2 + 0xb);
                          uVar20 = param2[1];
                          if (-1 < (int)uVar26) {
                            uVar20 = uVar26;
                          }
                          if (uVar20 <= uVar25) break;
                          puVar7 = (undefined4 *)*param2;
                          if (-1 < (int)uVar26) {
                            puVar7 = param2;
                          }
                          cVar4 = *(char *)((int)puVar7 + uVar25);
                          uVar25 = (int)cVar4 << 0x1f | (int)cVar4 - 0x30U >> 1;
                          if ((uVar25 < 0x24) &&
                             ((0xe88000001U >> ((ulonglong)uVar25 & 0x3f) & 1) != 0)) {
                            cVar4 = *(char *)(uVar25 + 0x17b0ed);
                          }
                          *param3 = uVar12 + 3;
                        }
                        else {
                          *param3 = uVar25;
                          puVar7 = (undefined4 *)*param2;
                          if (-1 < *(char *)((int)param2 + 0xb)) {
                            puVar7 = param2;
                          }
                          cVar4 = *(char *)((int)puVar7 + uVar20);
                        }
                      }
                    }
                    uStack_46 = CONCAT11(cVar4,cVar2);
                    puStack_44 = (undefined2 *)(piVar8[4] + piVar8[5] * 2);
                    puStack_3c = &uStack_46;
                    ppuStack_40 = &puStack_44;
                    piStack_38 = piVar8 + 4;
                    if (piVar8[5] == piVar8[6]) {
                      unnamed_function_2377(&ppuStack_40);
                      puVar19 = puStack_44;
                    }
                    else {
                      *puStack_44 = uStack_46;
                      puVar19 = puStack_44 + 1;
                    }
                    piVar8[5] = (int)puVar19 - piVar8[4] >> 1;
                    uVar25 = uVar18;
                  }
                  uVar26 = (uint)*(char *)((int)param2 + 0xb);
                  uVar12 = uVar26 >> 0x1f;
                  uVar20 = *param3;
                  uVar18 = param2[1];
                  if (-1 < (int)uVar26) {
                    uVar18 = uVar26;
                  }
                } while (uVar20 < uVar18);
              }
              uStack_1c = 0;
              iVar24 = piVar8[1];
              piVar8[1] = iVar24 + -1;
              if (iVar24 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
                iVar24 = piVar8[2];
                if ((iVar24 == 0) || (piVar8[2] = iVar24 + -1, iVar24 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                }
              }
            }
            else if (cVar2 == '\\') {
              uVar25 = (uint)*(char *)((int)param2 + 0xb);
              uVar18 = param2[1];
              if (-1 < (int)uVar25) {
                uVar18 = uVar25;
              }
              if (uVar12 + 1 < uVar18) {
                if (-1 < (int)uVar25) {
                  puVar13 = param2;
                }
                bVar5 = *(byte *)((int)puVar13 + uVar12 + 1);
                *param3 = uVar12 + 2;
                if (bVar5 == 0x42) {
                  unnamed_function_2373(&uStack_1c,8);
                }
                else if (bVar5 == 0x62) {
                  unnamed_function_2373(&uStack_1c,7);
                }
                else if ((bVar5 == 0x44) ||
                        (((((bVar5 != 0x45 && (bVar5 != 0x46)) &&
                           ((bVar5 != 0x47 &&
                            (((bVar5 != 0x48 && (bVar5 != 0x49)) && (bVar5 != 0x4a)))))) &&
                          (((bVar5 != 0x4b && (bVar5 != 0x4c)) &&
                           ((bVar5 != 0x4d &&
                            (((bVar5 != 0x4e && (bVar5 != 0x4f)) &&
                             ((bVar5 != 0x50 && ((bVar5 != 0x51 && (bVar5 != 0x52)))))))))))) &&
                         ((bVar5 == 0x53 ||
                          ((((bVar5 != 0x54 && (bVar5 != 0x55)) && (bVar5 != 0x56)) &&
                           ((bVar5 == 0x57 ||
                            ((((bVar5 != 0x58 && (bVar5 != 0x59)) &&
                              ((((bVar5 != 0x5a && ((bVar5 != 0x5b && (bVar5 != 0x5c)))) &&
                                ((bVar5 != 0x5d &&
                                 ((((bVar5 != 0x5e && (bVar5 != 0x5f)) && (bVar5 != 0x60)) &&
                                  ((bVar5 != 0x61 && (bVar5 != 0x62)))))))) && (bVar5 != 99)))) &&
                             ((bVar5 == 100 ||
                              (((((bVar5 != 0x65 && (bVar5 != 0x66)) &&
                                 ((bVar5 != 0x67 &&
                                  (((bVar5 != 0x68 && (bVar5 != 0x69)) && (bVar5 != 0x6a)))))) &&
                                ((bVar5 != 0x6b && (bVar5 != 0x6c)))) &&
                               (((bVar5 != 0x6d &&
                                 (((bVar5 != 0x6e && (bVar5 != 0x6f)) &&
                                  ((bVar5 != 0x70 && ((bVar5 != 0x71 && (bVar5 != 0x72)))))))) &&
                                ((bVar5 == 0x73 ||
                                 ((((bVar5 != 0x74 && (bVar5 != 0x75)) && (bVar5 != 0x76)) &&
                                  (bVar5 == 0x77)))))))))))))))))))))) {
                  unnamed_function_2373(&uStack_1c,4);
                  bVar16 = bVar5 + 0x20;
                  if (0x5a < bVar5) {
                    bVar16 = bVar5;
                  }
                  unnamed_function_2376((int)uStack_1c,(int)(char)bVar16);
                  bVar3 = true;
                  if ((bVar5 != 0x44) &&
                     ((((bVar5 == 0x45 || (bVar5 == 0x46)) ||
                       ((bVar5 == 0x47 || ((bVar5 == 0x48 || (bVar5 == 0x49)))))) ||
                      (((bVar5 == 0x4a ||
                        (((((((bVar5 == 0x4b || (bVar5 == 0x4c)) || (bVar5 == 0x4d)) ||
                            ((bVar5 == 0x4e || (bVar5 == 0x4f)))) || (bVar5 == 0x50)) ||
                          ((bVar5 == 0x51 || (bVar5 == 0x52)))) ||
                         ((bVar5 == 0x53 ||
                          (((bVar5 == 0x54 || (bVar5 == 0x55)) || (bVar5 == 0x56)))))))) ||
                       (bVar3 = true, bVar5 != 0x57)))))) {
                    bVar3 = bVar5 == 0x53;
                  }
                  *(bool *)((int)uStack_1c + 2) = bVar3;
                }
                else {
                  unnamed_function_2373(&uStack_1c,2);
                  uVar18 = (int)(char)bVar5 << 0x1f | (int)(char)bVar5 - 0x30U >> 1;
                  if ((uVar18 < 0x24) && ((0xe88000001U >> ((ulonglong)uVar18 & 0x3f) & 1) != 0)) {
                    bVar5 = *(byte *)(uVar18 + 0x17b0ed);
                  }
                  *(byte *)((int)uStack_1c + 1) = bVar5;
                }
              }
              else {
                uStack_1c = 0;
              }
            }
            else {
              if ((cVar2 == ']') || (cVar2 != '^')) goto code_r0x8027e66c;
              *param3 = uVar12 + 1;
              puVar7 = (undefined4 *)export::_Znwm(0x30);
              *(undefined1 (*) [16])(puVar7 + 3) = ZEXT816(0);
              *puVar7 = 0x17af08;
              *(undefined8 *)(puVar7 + 1) = 0;
              puVar7[7] = 0;
              *(undefined8 *)(puVar7 + 10) = 0;
              *(undefined8 *)(puVar7 + 8) = 0xffffffff;
              *(undefined1 *)(puVar7 + 3) = 5;
              uStack_1c = CONCAT44(puVar7,puVar7 + 3);
            }
            goto code_r0x8027e6e7;
          }
        }
      }
      goto code_r0x8027e66c;
    }
code_r0x8027e519:
    uStack_1c = 0;
  }
code_r0x8027e6e7:
  iVar24 = (int)uStack_1c;
  if ((int)uStack_1c != 0) {
    uVar12 = *param3;
    uVar25 = (uint)*(char *)((int)param2 + 0xb);
    bVar3 = -1 < (int)uVar25;
    uVar18 = param2[1];
    if (bVar3) {
      uVar18 = uVar25;
    }
    if (uVar18 <= uVar12) goto code_r0x8027eacf;
    iVar23 = 0;
    iVar22 = -1;
    puVar7 = (undefined4 *)*param2;
    puVar13 = puVar7;
    if (bVar3) {
      puVar13 = param2;
    }
    cVar2 = *(char *)((int)puVar13 + uVar12);
    if (cVar2 == '*') {
code_r0x8027e8e0:
      uVar12 = uVar12 + 1;
      *param3 = uVar12;
      goto code_r0x8027e8ef;
    }
    if (cVar2 == '+') {
      iVar23 = 1;
      goto code_r0x8027e8e0;
    }
    if (((((cVar2 != ',') && (cVar2 != '-')) && (cVar2 != '.')) &&
        ((((((cVar2 != '/' && (cVar2 != '0')) &&
            ((cVar2 != '1' && ((cVar2 != '2' && (cVar2 != '3')))))) && (cVar2 != '4')) &&
          (((cVar2 != '5' && (cVar2 != '6')) && (cVar2 != '7')))) &&
         ((cVar2 != '8' && (cVar2 != '9')))))) &&
       ((((cVar2 != ':' && ((cVar2 != ';' && (cVar2 != '<')))) && (cVar2 != '=')) && (cVar2 != '>'))
       )) {
      if (cVar2 == '?') {
        iVar22 = 1;
        iVar23 = 0;
        goto code_r0x8027e8e0;
      }
      if ((cVar2 == '{') && (uVar12 + 1 < uVar18)) {
        puVar13 = puVar7;
        if (bVar3) {
          puVar13 = param2;
        }
        pcVar14 = (char *)((int)puVar13 + uVar12 + 1);
        if ((('/' < *pcVar14) && (iVar22 = (int)*pcVar14, iVar22 < 0x3a)) && (uVar12 + 2 != uVar18))
        {
          do {
            iVar23 = iVar22 + -0x30;
            pcVar14 = (char *)((int)puVar13 + uVar12 + 2);
            if ((*pcVar14 < '0') || (iVar22 = (int)*pcVar14, 0x39 < iVar22)) {
              pcVar14 = (char *)((int)puVar13 + uVar12 + 2);
              if (*pcVar14 == '}') {
                uVar12 = uVar12 + 3;
                iVar22 = iVar23;
                goto code_r0x8027e8b2;
              }
              if ((*pcVar14 == ',') && (uVar20 = uVar12 + 3, uVar20 < uVar18)) {
                iVar22 = -1;
                if (*(char *)((int)puVar13 + uVar12 + 3) < '0') goto code_r0x8027e89e;
                if (-1 < (int)uVar25) {
                  puVar7 = param2;
                }
                iVar21 = 0;
                goto code_r0x8027e85a;
              }
              break;
            }
            iVar22 = iVar23 * 10 + iVar22;
            uVar12 = uVar12 + 1;
          } while (uVar18 - 2 != uVar12);
        }
      }
    }
    goto code_r0x8027eacf;
  }
  uVar10 = 0;
  uVar11 = 0;
  goto code_r0x8027eb60;
  while( true ) {
    if (uVar20 - uVar18 == -1) goto code_r0x8027eacf;
    uVar12 = uVar20 + 1;
    iVar22 = (int)*(char *)(uVar20 + (int)puVar7) + iVar21 * 10 + -0x30;
    iVar1 = uVar20 + 1;
    uVar20 = uVar12;
    iVar21 = iVar22;
    if (*(char *)((int)puVar13 + iVar1) < '0') break;
code_r0x8027e85a:
    if ('9' < *(char *)(uVar20 + (int)puVar7)) break;
  }
code_r0x8027e89e:
  if (*(char *)(uVar20 + (int)puVar13) == '}') {
    uVar12 = uVar20 + 1;
code_r0x8027e8b2:
    *param3 = uVar12;
    if (iVar23 != -2) {
code_r0x8027e8ef:
      uVar25 = (uint)*(char *)((int)param2 + 0xb);
      uVar18 = param2[1];
      if (-1 < (int)uVar25) {
        uVar18 = uVar25;
      }
      if (uVar12 < uVar18) {
        puVar7 = (undefined4 *)*param2;
        if (-1 < (int)uVar25) {
          puVar7 = param2;
        }
        if (*(char *)((int)puVar7 + uVar12) == '?') {
          *param3 = uVar12 + 1;
        }
      }
      piVar8 = (int *)export::_Znwm(0x30);
      *(undefined1 (*) [16])(piVar8 + 3) = ZEXT816(0);
      *piVar8 = 0x17af08;
      piVar8[1] = 0;
      piVar8[2] = 0;
      iVar21 = 0;
      piVar8[0xb] = 0;
      piVar8[9] = 0;
      piVar8[10] = 0;
      piVar8[8] = iVar22;
      piVar8[7] = iVar23;
      *(undefined1 *)(piVar8 + 3) = 9;
      piVar9 = (int *)export::_Znwm(8);
      *piVar9 = iVar24;
      piVar9[1] = (int)uStack_1c._4_4_;
      if (uStack_1c._4_4_ == (int *)0x0) {
        iVar23 = 0;
      }
      else {
        *(int *)((int)uStack_1c._4_4_ + 4) = *(int *)((int)uStack_1c._4_4_ + 4) + 1;
        iVar21 = piVar8[9];
        iVar23 = piVar8[10];
      }
      iVar22 = iVar23 * 8;
      piVar15 = piVar9 + iVar23 * -2;
      if (iVar22 != 0) {
        memory_copy(0,0,iVar22,iVar21,piVar15);
      }
      piVar8[0xb] = 1;
      piVar8[10] = iVar22 + 8 >> 3;
      piVar8[9] = (int)piVar15;
      if (iVar21 != 0) {
        unnamed_function_14769(iVar21);
        piVar15 = (int *)piVar8[9];
      }
      piVar8[1] = piVar8[1] + 1;
      piVar8[10] = (int)piVar9 + (8 - (int)piVar15) >> 3;
      piVar9 = uStack_1c._4_4_;
      uStack_1c = CONCAT44(piVar8,piVar8 + 3);
      if ((piVar9 != (int *)0x0) && (iVar23 = piVar9[1], piVar9[1] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar23 = piVar9[2];
        if ((iVar23 == 0) || (piVar9[2] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      iVar23 = piVar8[1];
      piVar8[1] = iVar23 + -1;
      if (iVar23 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar23 = piVar8[2];
        if ((iVar23 == 0) || (piVar8[2] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
    }
  }
code_r0x8027eacf:
  puStack_14 = (undefined4 *)(piVar6[9] + piVar6[10] * 8);
  puStack_c = &uStack_1c;
  ppuStack_10 = &puStack_14;
  piStack_8 = piVar6 + 9;
  if (piVar6[10] == piVar6[0xb]) {
    unnamed_function_509(&ppuStack_10);
    puVar7 = puStack_14;
  }
  else {
    *puStack_14 = (int)uStack_1c;
    puStack_14[1] = uStack_1c._4_4_;
    if (uStack_1c._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_1c._4_4_ + 4) = *(int *)((int)uStack_1c._4_4_ + 4) + 1;
    }
    puVar7 = puStack_14 + 2;
  }
  piVar6[10] = (int)puVar7 - piVar6[9] >> 3;
code_r0x8027eb60:
  piVar8 = uStack_1c._4_4_;
  if ((uStack_1c._4_4_ != (int *)0x0) &&
     (iVar23 = uStack_1c._4_4_[1], uStack_1c._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1c._4_4_ + 8) * 4))(uStack_1c._4_4_);
    iVar23 = piVar8[2];
    if ((iVar23 == 0) || (piVar8[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if (iVar24 == 0) {
    *param1 = uVar11;
    param1[1] = uVar10;
    iVar24 = piVar6[1];
    piVar6[1] = iVar24 + -1;
    if (iVar24 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar24 = piVar6[2];
      if ((iVar24 == 0) || (piVar6[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    return;
  }
  goto code_r0x8027dde9;
}



/* F2373   WASM index 2373  Address 0x8027ec18 */

void unnamed_function_2373(undefined4 *param1,undefined4 param2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)export::_Znwm(0x30);
  *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
  *puVar1 = 0x17af08;
  *(undefined8 *)(puVar1 + 1) = 0;
  puVar1[7] = 0;
  *(undefined8 *)(puVar1 + 10) = 0;
  *(undefined8 *)(puVar1 + 8) = 0xffffffff;
  param1[1] = puVar1;
  *(undefined1 *)(puVar1 + 3) = (undefined1)param2;
  *param1 = puVar1 + 3;
  return;
}



/* F2374   WASM index 2374  Address 0x8027ec7d */

void unnamed_function_2374(int *param1,undefined4 *param2)

{
  int iVar1;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  puStack_14 = (undefined4 *)(*param1 + param1[1] * 8);
  ppuStack_10 = &puStack_14;
  if (param1[1] == param1[2]) {
    puStack_c = param2;
    piStack_8 = param1;
    unnamed_function_509(&ppuStack_10);
  }
  else {
    *puStack_14 = *param2;
    iVar1 = param2[1];
    puStack_14[1] = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    puStack_14 = puStack_14 + 2;
  }
  param1[1] = (int)puStack_14 - *param1 >> 3;
  return;
}



/* F2375   WASM index 2375  Address 0x8027ed1e */

void unnamed_function_2375(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 0x24);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x28) != 0) {
      iVar2 = *(int *)(param1 + 0x28) << 3;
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
      iVar2 = *(int *)(param1 + 0x24);
    }
    *(int *)(param1 + 0x28) = iVar1 - iVar2 >> 3;
    unnamed_function_14769(iVar2);
  }
  if (*(int *)(param1 + 0x10) != 0) {
    *(undefined4 *)(param1 + 0x14) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x10));
  }
  return;
}



/* F2376   WASM index 2376  Address 0x8027edea */

void unnamed_function_2376(int param1,int param2)

{
  int iVar1;
  int iVar2;
  undefined2 uStack_16;
  undefined2 *puStack_14;
  undefined2 **ppuStack_10;
  undefined2 *puStack_c;
  int iStack_8;
  
  if (param2 == 100) {
    uStack_16 = 0x3930;
    puStack_14 = (undefined2 *)(*(int *)(param1 + 4) + *(int *)(param1 + 8) * 2);
    iStack_8 = param1 + 4;
    puStack_c = &uStack_16;
    ppuStack_10 = &puStack_14;
    if (*(int *)(param1 + 0xc) == *(int *)(param1 + 8)) {
      unnamed_function_2377(&ppuStack_10);
    }
    else {
      *puStack_14 = 0x3930;
      puStack_14 = puStack_14 + 1;
    }
    *(int *)(param1 + 8) = (int)puStack_14 - *(int *)(param1 + 4) >> 1;
  }
  else if (((((((param2 != 0x65) && (param2 != 0x66)) && (param2 != 0x67)) &&
             ((param2 != 0x68 && (param2 != 0x69)))) &&
            ((param2 != 0x6a && ((param2 != 0x6b && (param2 != 0x6c)))))) && (param2 != 0x6d)) &&
          ((((param2 != 0x6e && (param2 != 0x6f)) && (param2 != 0x70)) &&
           ((param2 != 0x71 && (param2 != 0x72)))))) {
    if (param2 == 0x73) {
      uStack_16 = 0x2020;
      puStack_14 = (undefined2 *)(*(int *)(param1 + 4) + *(int *)(param1 + 8) * 2);
      puStack_c = &uStack_16;
      ppuStack_10 = &puStack_14;
      if (*(int *)(param1 + 0xc) == *(int *)(param1 + 8)) {
        iStack_8 = param1 + 4;
        unnamed_function_2377(&ppuStack_10);
      }
      else {
        *puStack_14 = 0x2020;
        puStack_14 = puStack_14 + 1;
      }
      iVar2 = (int)puStack_14 - *(int *)(param1 + 4) >> 1;
      *(int *)(param1 + 8) = iVar2;
      uStack_16 = 0xd09;
      puStack_c = &uStack_16;
      ppuStack_10 = &puStack_14;
      if (*(int *)(param1 + 0xc) == iVar2) {
        iStack_8 = param1 + 4;
        unnamed_function_2377(&ppuStack_10);
      }
      else {
        *puStack_14 = 0xd09;
        puStack_14 = puStack_14 + 1;
      }
      *(int *)(param1 + 8) = (int)puStack_14 - *(int *)(param1 + 4) >> 1;
    }
    else if (((param2 != 0x74) && (param2 != 0x75)) && ((param2 != 0x76 && (param2 == 0x77)))) {
      uStack_16 = 0x7a61;
      puStack_14 = (undefined2 *)(*(int *)(param1 + 4) + *(int *)(param1 + 8) * 2);
      iVar2 = param1 + 4;
      puStack_c = &uStack_16;
      ppuStack_10 = &puStack_14;
      if (*(int *)(param1 + 8) == *(int *)(param1 + 0xc)) {
        iStack_8 = iVar2;
        unnamed_function_2377(&ppuStack_10);
      }
      else {
        *puStack_14 = 0x7a61;
        puStack_14 = puStack_14 + 1;
      }
      iVar1 = (int)puStack_14 - *(int *)(param1 + 4) >> 1;
      *(int *)(param1 + 8) = iVar1;
      uStack_16 = 0x5a41;
      puStack_c = &uStack_16;
      ppuStack_10 = &puStack_14;
      if (iVar1 == *(int *)(param1 + 0xc)) {
        iStack_8 = iVar2;
        unnamed_function_2377(&ppuStack_10);
      }
      else {
        *puStack_14 = 0x5a41;
        puStack_14 = puStack_14 + 1;
      }
      iVar1 = (int)puStack_14 - *(int *)(param1 + 4) >> 1;
      *(int *)(param1 + 8) = iVar1;
      uStack_16 = 0x3930;
      puStack_c = &uStack_16;
      ppuStack_10 = &puStack_14;
      if (iVar1 == *(int *)(param1 + 0xc)) {
        iStack_8 = iVar2;
        unnamed_function_2377(&ppuStack_10);
      }
      else {
        *puStack_14 = 0x3930;
        puStack_14 = puStack_14 + 1;
      }
      iVar1 = (int)puStack_14 - *(int *)(param1 + 4) >> 1;
      *(int *)(param1 + 8) = iVar1;
      uStack_16 = 0x5f5f;
      puStack_c = &uStack_16;
      ppuStack_10 = &puStack_14;
      if (iVar1 == *(int *)(param1 + 0xc)) {
        iStack_8 = iVar2;
        unnamed_function_2377(&ppuStack_10);
      }
      else {
        *puStack_14 = 0x5f5f;
        puStack_14 = puStack_14 + 1;
      }
      *(int *)(param1 + 8) = (int)puStack_14 - *(int *)(param1 + 4) >> 1;
    }
  }
  return;
}



/* F2377   WASM index 2377  Address 0x8027f158 */

void unnamed_function_2377(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  int param1_00;
  uint uVar7;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if ((int)uVar3 < 0) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  puVar4 = (undefined2 *)param1[1];
  uVar7 = piVar1[2] << 1;
  if (uVar7 <= uVar3) {
    uVar7 = uVar3;
  }
  uVar5 = 0x7fffffff;
  if ((uint)piVar1[2] < 0x3fffffff) {
    uVar5 = uVar7;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if ((int)uVar5 < 0) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 << 1);
  }
  iVar2 = iVar2 * 2;
  *(undefined2 *)(iVar6 + iVar2) = *puVar4;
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
  *(undefined2 **)*param1 = (undefined2 *)(iVar6 + iVar2) + 1;
  return;
}



/* F2378   WASM index 2378  Address 0x8027f21a */

void unnamed_function_2378(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x20);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
  }
  return;
}



/* F2379   WASM index 2379  Address 0x8027f28d */

undefined4 unnamed_function_2379(undefined4 param1,undefined4 param2)

{
  return 1;
}



/* F2380   WASM index 2380  Address 0x8027f293 */

undefined4 unnamed_function_2380(int param1,char *param2,int *param3,uint param4,int param5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  byte *pbVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  char cVar15;
  bool bVar16;
  uint uVar17;
  bool bVar18;
  uint uVar19;
  int *apiStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  cVar4 = '\0';
  for (; cVar15 = *param2, cVar15 == '\n'; param2 = (char *)**(undefined4 **)(param2 + 0x18)) {
  }
  if (cVar15 == '\0') {
    if (*(int *)(param2 + 0x1c) != 0) {
      puVar12 = *(undefined4 **)(param2 + 0x18);
      iVar13 = *(int *)(param2 + 0x1c) * 8;
      do {
        iVar13 = iVar13 + -8;
        iVar5 = unnamed_function_2380(param1,(char *)*puVar12,param3,param4,param5);
        if (iVar5 != 0) {
          return iVar5;
        }
        puVar12 = puVar12 + 2;
      } while (iVar13 != 0);
    }
    return 0;
  }
  if (cVar15 == '\x01') {
    if (*(int *)(param2 + 0x1c) == 0) {
      uVar14 = (**(code **)((ulonglong)*(uint *)(param5 + 8) * 4))(param5,param4);
    }
    else {
      uVar14 = **(undefined4 **)(param2 + 0x18);
      iStack_4 = 0x17af38;
      uStack_8 = 0x917;
      apiStack_10[0] = (int *)export::_Znwm(0x14);
      apiStack_10[0][4] = param5;
      apiStack_10[0][3] = (int)param3;
      apiStack_10[0][2] = 0;
      apiStack_10[0][1] = (int)param2;
      *apiStack_10[0] = param1;
      uVar14 = unnamed_function_2380(param1,(char *)uVar14,param3,param4,(int)apiStack_10);
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apiStack_10[0]);
      }
    }
    return uVar14;
  }
  if (cVar15 == '\x02') {
    bVar16 = -1 < *(char *)((int)param3 + 0xb);
    uVar17 = param3[1];
    if (bVar16) {
      uVar17 = (int)*(char *)((int)param3 + 0xb);
    }
    if (uVar17 <= param4) {
      return 0;
    }
    cVar4 = param2[1];
    piVar11 = (int *)*param3;
    if (bVar16) {
      piVar11 = param3;
    }
    if (cVar4 != *(char *)((int)piVar11 + param4)) {
      if (*(char *)(param1 + 0xc) != '\x01') {
        return 0;
      }
      piVar11 = (int *)*param3;
      if (bVar16) {
        piVar11 = param3;
      }
      cVar15 = *(char *)((int)piVar11 + param4);
      cVar6 = cVar15 + ' ';
      if (0x19 < (byte)(cVar15 + 0xbfU)) {
        cVar6 = cVar15;
      }
      cVar15 = cVar4 + ' ';
      if (0x19 < (byte)(cVar4 + 0xbfU)) {
        cVar15 = cVar4;
      }
      if (cVar6 != cVar15) {
        return 0;
      }
    }
  }
  else if (cVar15 == '\x03') {
    bVar16 = -1 < *(char *)((int)param3 + 0xb);
    uVar17 = param3[1];
    if (bVar16) {
      uVar17 = (int)*(char *)((int)param3 + 0xb);
    }
    if (uVar17 <= param4) {
      return 0;
    }
    if (*(char *)(param1 + 0xe) == '\0') {
      piVar11 = (int *)*param3;
      if (bVar16) {
        piVar11 = param3;
      }
      if (*(char *)((int)piVar11 + param4) == '\n') {
        return 0;
      }
      piVar11 = (int *)*param3;
      if (bVar16) {
        piVar11 = param3;
      }
      if (*(char *)((int)piVar11 + param4) == '\r') {
        return 0;
      }
    }
  }
  else {
    if (cVar15 != '\x04') {
      if (cVar15 == '\x05') {
        if (param4 != 0) {
          if (*(char *)(param1 + 0xd) != '\x01') {
            return 0;
          }
          bVar16 = -1 < *(char *)((int)param3 + 0xb);
          piVar11 = (int *)*param3;
          if (bVar16) {
            piVar11 = param3;
          }
          if (*(char *)((param4 - 1) + (int)piVar11) != '\n') {
            piVar11 = (int *)*param3;
            if (bVar16) {
              piVar11 = param3;
            }
            if (*(char *)((int)piVar11 + (param4 - 1)) != '\r') {
              return 0;
            }
          }
        }
      }
      else if (cVar15 == '\x06') {
        uVar19 = (uint)*(char *)((int)param3 + 0xb);
        uVar17 = param3[1];
        if (-1 < (int)uVar19) {
          uVar17 = uVar19;
        }
        if (param4 != uVar17) {
          if (*(char *)(param1 + 0xd) != '\x01') {
            return 0;
          }
          piVar11 = (int *)*param3;
          if (-1 < (int)uVar19) {
            piVar11 = param3;
          }
          if ((*(char *)((int)piVar11 + param4) != '\n') &&
             (*(char *)((int)piVar11 + param4) != '\r')) {
            return 0;
          }
        }
      }
      else {
        if ((cVar15 != '\a') && (cVar15 != '\b')) {
          if (cVar15 != '\t') {
            return 0;
          }
          if ((*(int *)(param2 + 0x14) != 0) &&
             ((param4 != 0xffffffff || (0 < *(int *)(param2 + 0x10))))) {
            uVar14 = **(undefined4 **)(param2 + 0x18);
            iStack_4 = 0x17af48;
            uStack_8 = 0x918;
            apiStack_10[0] = (int *)export::_Znwm(0x18);
            apiStack_10[0][5] = param5;
            apiStack_10[0][4] = param4;
            apiStack_10[0][3] = (int)param3;
            apiStack_10[0][2] = 0;
            apiStack_10[0][1] = (int)param2;
            *apiStack_10[0] = param1;
            iVar13 = unnamed_function_2380(param1,(char *)uVar14,param3,param4,(int)apiStack_10);
            if (*(uint *)(iStack_4 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apiStack_10[0]);
            }
            if (iVar13 != 0) {
              return 1;
            }
          }
          if (*(int *)(param2 + 0x10) < 1) {
            uVar14 = (**(code **)((ulonglong)*(uint *)(param5 + 8) * 4))(param5,param4);
          }
          else {
            uVar14 = 0;
          }
          return uVar14;
        }
        if (param4 == 0) {
          bVar16 = false;
        }
        else {
          piVar11 = (int *)*param3;
          if (-1 < *(char *)((int)param3 + 0xb)) {
            piVar11 = param3;
          }
          bVar1 = *(byte *)((int)piVar11 + (param4 - 1));
          bVar16 = bVar1 == 0x5f ||
                   ((byte)(bVar1 - 0x30) < 10 || (byte)((bVar1 & 0xdf) + 0xbf) < 0x1a);
        }
        uVar19 = (uint)*(char *)((int)param3 + 0xb);
        uVar17 = param3[1];
        if (-1 < (int)uVar19) {
          uVar17 = uVar19;
        }
        if (param4 < uVar17) {
          piVar11 = (int *)*param3;
          if (-1 < (int)uVar19) {
            piVar11 = param3;
          }
          bVar1 = *(byte *)((int)piVar11 + param4);
          bVar18 = bVar1 == 0x5f ||
                   ((byte)(bVar1 - 0x30) < 10 || (byte)((bVar1 & 0xdf) + 0xbf) < 0x1a);
        }
        else {
          bVar18 = false;
        }
        if ((cVar15 != '\a') == (bVar16 != bVar18)) {
          return 0;
        }
      }
      uVar14 = (**(code **)((ulonglong)*(uint *)(param5 + 8) * 4))(param5,param4);
      return uVar14;
    }
    uVar19 = (uint)*(char *)((int)param3 + 0xb);
    uVar17 = param3[1];
    if (-1 < (int)uVar19) {
      uVar17 = uVar19;
    }
    if (uVar17 <= param4) {
      return 0;
    }
    if (*(int *)(param2 + 8) != 0) {
      pbVar9 = *(byte **)(param2 + 4);
      pbVar10 = pbVar9 + *(int *)(param2 + 8) * 2;
      piVar11 = (int *)*param3;
      if (-1 < (int)uVar19) {
        piVar11 = param3;
      }
      bVar1 = *(byte *)((int)piVar11 + param4);
      bVar7 = bVar1 - 0x20;
      if (0x19 < (byte)(bVar1 + 0x9f)) {
        bVar7 = bVar1;
      }
      bVar8 = bVar1 + 0x20;
      if (0x19 < (byte)(bVar1 + 0xbf)) {
        bVar8 = bVar1;
      }
      do {
        cVar4 = '\x01';
        bVar2 = *pbVar9;
        bVar3 = pbVar9[1];
        if ((bVar2 <= bVar1 && bVar1 <= bVar3) ||
           (((*(byte *)(param1 + 0xc) & 1) != 0 &&
            ((bVar2 <= bVar8 && bVar8 <= bVar3 || ((bVar2 <= bVar7 && (bVar7 <= bVar3))))))))
        goto code_r0x8027f47c;
        pbVar9 = pbVar9 + 2;
      } while (pbVar9 != pbVar10);
      cVar4 = '\0';
    }
code_r0x8027f47c:
    if (param2[2] == cVar4) {
      return 0;
    }
  }
  uVar14 = (**(code **)((ulonglong)*(uint *)(param5 + 8) * 4))(param5,param4 + 1);
  return uVar14;
}



/* F2381   WASM index 2381  Address 0x8027f7bb */

undefined4 unnamed_function_2381(int *param1,undefined4 param2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 param1_00;
  undefined4 param3;
  int iVar5;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar1 = (undefined4 *)*param1;
  iVar2 = puVar1[4];
  iVar3 = puVar1[2] + 1;
  iVar5 = puVar1[1];
  if (iVar3 == *(int *)(iVar5 + 0x1c)) {
    uVar4 = (**(code **)((ulonglong)*(uint *)(iVar2 + 8) * 4))(iVar2,param2);
  }
  else {
    uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x18) + iVar3 * 8);
    param1_00 = *puVar1;
    param3 = puVar1[3];
    iStack_4 = 0x17af38;
    uStack_8 = 0x917;
    apuStack_10[0] = (undefined4 *)export::_Znwm(0x14);
    apuStack_10[0][4] = iVar2;
    apuStack_10[0][3] = param3;
    apuStack_10[0][2] = iVar3;
    apuStack_10[0][1] = iVar5;
    *apuStack_10[0] = param1_00;
    uVar4 = unnamed_function_2380(param1_00,uVar4,param3,param2,apuStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
    }
  }
  return uVar4;
}



/* F2382   WASM index 2382  Address 0x8027f88f */

undefined4 unnamed_function_2382(int *param1,int param2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 param3;
  undefined4 param2_00;
  int iVar6;
  undefined4 *apuStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  int iStack_4;
  
  puVar2 = (undefined4 *)*param1;
  uVar3 = *puVar2;
  if (param2 == puVar2[4]) {
    iVar4 = puVar2[2];
    iVar6 = puVar2[1];
    if (*(int *)(iVar6 + 0x10) <= iVar4) {
      return 0;
    }
  }
  else {
    iVar4 = puVar2[2];
    iVar6 = puVar2[1];
  }
  iVar5 = puVar2[5];
  param3 = puVar2[3];
  iVar4 = iVar4 + 1;
  iStack_4 = param2;
  if ((*(int *)(iVar6 + 0x14) < 0 || iVar4 < *(int *)(iVar6 + 0x14)) &&
     ((param2 != puVar2[4] || (iVar4 < *(int *)(iVar6 + 0x10))))) {
    param2_00 = **(undefined4 **)(iVar6 + 0x18);
    iStack_14 = 0x17af48;
    uStack_18 = 0x918;
    apuStack_20[0] = (undefined4 *)export::_Znwm(0x18);
    apuStack_20[0][5] = iVar5;
    apuStack_20[0][4] = param2;
    apuStack_20[0][3] = param3;
    apuStack_20[0][2] = iVar4;
    apuStack_20[0][1] = iVar6;
    *apuStack_20[0] = uVar3;
    iVar1 = unnamed_function_2380(uVar3,param2_00,param3,param2,apuStack_20);
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(apuStack_20[0]);
    }
    if (iVar1 != 0) {
      return 1;
    }
  }
  if (iVar4 < *(int *)(iVar6 + 0x10)) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)((ulonglong)*(uint *)(iVar5 + 8) * 4))(iVar5,param2);
  }
  return uVar3;
}



/* F2383   WASM index 2383  Address 0x8027f9dc */

undefined1 (*) [16] unnamed_function_2383(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x14);
  *(undefined4 *)pauVar1[1] = *(undefined4 *)param1[1];
  *pauVar1 = *param1;
  return pauVar1;
}



/* F2384   WASM index 2384  Address 0x8027f9fe */

undefined1 (*) [16] unnamed_function_2384(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x18);
  *(undefined8 *)pauVar1[1] = *(undefined8 *)param1[1];
  *pauVar1 = *param1;
  return pauVar1;
}



/* F2385_tblsrc_setTableMounts   WASM index 2385  Address 0x8027fa20 */

void unnamed_function_2385(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar1 = unnamed_function_7014(param3,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  uRam001ddf00 = (undefined1)uVar1;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F2386_tblsrc_mayMount   WASM index 2386  Address 0x8027fa96 */

void unnamed_function_2386(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  int iVar4;
  int iStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_30 = 0x4001439bf;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar3 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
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
  uVar1 = 1;
  if (cRam001ddf00 == '\x01') {
    unnamed_function_2529(0x1e2fb0,&uStack_10);
  }
  else {
    unnamed_function_2511(&iStack_38,&uStack_10);
    if ((piStack_34 != (int *)0x0) &&
       (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar4 = piStack_34[2];
      if ((iVar4 == 0) || (piStack_34[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
      }
    }
    uVar1 = 1;
    if (iStack_38 == 0) {
      unnamed_function_2529(0x1e2fbc,&uStack_10);
      uVar1 = 0;
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F2387_tblsrc_mountStats   WASM index 2387  Address 0x8027fc1e */

void unnamed_function_2387(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined8 uStack_170;
  double dStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  int iStack_88;
  int iStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  int iStack_58;
  int iStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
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
  piStack_8 = piStack_4 + 3;
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  piStack_3c = (int *)0x0;
  uStack_50 = 5;
  piStack_2c = (int *)export::_Znwm(0x18);
  piStack_2c[5] = 0;
  *piStack_2c = 0x174360;
  *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
  piStack_30 = piStack_2c + 3;
  if (iRam001e2fb4 != 0) {
    iVar3 = iRam001e2fb4 << 4;
    uStack_70 = 0;
    uStack_80 = 2;
    auStack_68 = ZEXT816(0);
    piVar1 = piRam001e2fb0;
    do {
      iVar4 = (int)*(char *)((int)piVar1 + 0xb);
      iStack_54 = piVar1[1];
      if (-1 < iVar4) {
        iStack_54 = iVar4;
      }
      iStack_58 = *piVar1;
      if (-1 < iVar4) {
        iStack_58 = (int)piVar1;
      }
      auStack_128 = auStack_68;
      uStack_130 = uStack_70;
      uStack_140 = CONCAT71(uStack_7f,uStack_80);
      dStack_138 = (double)piVar1[3];
      uStack_118 = CONCAT44(iStack_54,iStack_58);
      piVar1 = piVar1 + 4;
      dStack_78 = dStack_138;
      unnamed_function_7016(&uStack_28,&uStack_118,&uStack_140);
      iVar3 = iVar3 + -0x10;
    } while (iVar3 != 0);
  }
  if (iRam001e2fc0 != 0) {
    iVar3 = iRam001e2fc0 << 4;
    uStack_a0 = 0;
    uStack_b0 = 2;
    auStack_98 = ZEXT816(0);
    piVar1 = piRam001e2fbc;
    do {
      iVar4 = (int)*(char *)((int)piVar1 + 0xb);
      iStack_84 = piVar1[1];
      if (-1 < iVar4) {
        iStack_84 = iVar4;
      }
      iStack_88 = *piVar1;
      if (-1 < iVar4) {
        iStack_88 = (int)piVar1;
      }
      auStack_158 = auStack_98;
      uStack_160 = uStack_a0;
      uStack_170 = CONCAT71(uStack_af,uStack_b0);
      dStack_168 = (double)piVar1[3];
      uStack_148 = CONCAT44(iStack_84,iStack_88);
      piVar1 = piVar1 + 4;
      dStack_a8 = dStack_168;
      unnamed_function_7016(&uStack_50,&uStack_148,&uStack_170);
      iVar3 = iVar3 + -0x10;
    } while (iVar3 != 0);
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  uStack_b4 = 6;
  uStack_b8 = 0x134299;
  uStack_1a0 = CONCAT71(uStack_27,uStack_28);
  uStack_d8 = uStack_20;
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
  uStack_178 = 0x600134299;
  auStack_198._8_4_ = uStack_18;
  auStack_198._0_8_ = uStack_20;
  auStack_198._12_4_ = piStack_14;
  auStack_188._8_4_ = piStack_8;
  auStack_188._0_8_ = uStack_10;
  auStack_188._12_4_ = piStack_4;
  uStack_e0 = uStack_1a0;
  unnamed_function_7016(param1,&uStack_178,&uStack_1a0);
  uStack_e4 = 7;
  uStack_e8 = 0x1468e7;
  uStack_1d0 = CONCAT71(uStack_4f,uStack_50);
  uStack_108 = uStack_48;
  uStack_100 = uStack_40;
  piStack_fc = piStack_3c;
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_f8 = (undefined4)uStack_38;
  iStack_f4 = (int)uStack_38._4_4_;
  if (uStack_38._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_38._4_4_ + 4) = *(int *)((int)uStack_38._4_4_ + 4) + 1;
  }
  piStack_f0 = piStack_30;
  piStack_ec = piStack_2c;
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  uStack_1a8 = 0x7001468e7;
  auStack_1c8._8_4_ = uStack_40;
  auStack_1c8._0_8_ = uStack_48;
  auStack_1c8._12_4_ = piStack_3c;
  auStack_1b8._8_4_ = piStack_30;
  auStack_1b8._0_8_ = uStack_38;
  auStack_1b8._12_4_ = piStack_2c;
  uStack_110 = uStack_1d0;
  unnamed_function_7016(param1,&uStack_1a8,&uStack_1d0);
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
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
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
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
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2388   WASM index 2388  Address 0x80280317 */

void unnamed_function_2388(undefined4 *param1,int *param2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 param1_00;
  int iVar3;
  undefined8 uStack_1e0;
  double dStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  int iStack_e8;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined8 uStack_d8;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int *piStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  iVar3 = *param2;
  if (iVar3 == 0) {
    uStack_8 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_28 = 0;
    uStack_27 = 0;
    uStack_20 = 0;
    unnamed_function_2364(param1_00,&uStack_28,1);
    piVar1 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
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
  else if ((iVar3 == 1) || (iVar3 != 2)) {
    uStack_8 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_28 = 0;
    uStack_27 = 0;
    uStack_20 = 0;
    unnamed_function_2364(param1_00,&uStack_28,0);
    piVar1 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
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
  else {
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x174360;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    uStack_8 = CONCAT44(puVar2,puVar2 + 3);
    uStack_38 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    uStack_50 = 5;
    piStack_2c = (int *)export::_Znwm(0x18);
    piStack_2c[5] = 0;
    *piStack_2c = 0x174360;
    *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
    uStack_54 = 6;
    uStack_58 = 0x147968;
    uStack_80 = 2;
    uStack_70 = 0;
    auStack_138 = ZEXT816(0);
    uStack_148 = *(undefined8 *)(param2 + 4);
    piStack_30 = piStack_2c + 3;
    uStack_128 = 0x600147968;
    uStack_150 = CONCAT71(uStack_7f,2);
    uStack_140 = 0;
    uStack_78 = uStack_148;
    auStack_68 = auStack_138;
    unnamed_function_7016(&uStack_50,&uStack_128,&uStack_150);
    uStack_84 = 3;
    uStack_88 = 0x140ba7;
    uStack_180 = CONCAT71(uStack_4f,uStack_50);
    uStack_a8 = uStack_48;
    uStack_a0 = uStack_40;
    piStack_9c = piStack_3c;
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    uStack_98 = (undefined4)uStack_38;
    iStack_94 = (int)uStack_38._4_4_;
    if (uStack_38._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_38._4_4_ + 4) = *(int *)((int)uStack_38._4_4_ + 4) + 1;
    }
    piStack_90 = piStack_30;
    piStack_8c = piStack_2c;
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
    }
    uStack_158 = 0x300140ba7;
    auStack_178._8_4_ = uStack_40;
    auStack_178._0_8_ = uStack_48;
    auStack_178._12_4_ = piStack_3c;
    auStack_168._8_4_ = piStack_30;
    auStack_168._0_8_ = uStack_38;
    auStack_168._12_4_ = piStack_2c;
    uStack_b0 = uStack_180;
    unnamed_function_7016(&uStack_28,&uStack_158,&uStack_180);
    uStack_b4 = 6;
    uStack_b8 = 0x144557;
    if (*(char *)((int)param2 + 0x23) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_f0,param2[6],param2[7]);
    }
    else {
      iStack_e8 = param2[8];
      uStack_f0 = *(undefined8 *)(param2 + 6);
    }
    uStack_d8 = 0;
    uStack_e0 = 3;
    puStack_cc = (undefined4 *)export::_Znwm(0x18);
    *puStack_cc = 0x174328;
    *(undefined8 *)(puStack_cc + 1) = 0;
    puStack_cc[5] = iStack_e8;
    *(undefined8 *)(puStack_cc + 3) = uStack_f0;
    auStack_198 = ZEXT816(0);
    puStack_d0 = puStack_cc + 3;
    uStack_f0 = 0;
    iStack_e8 = 0;
    auStack_1b0._1_7_ = uStack_df;
    auStack_1b0[0] = uStack_e0;
    auStack_1b0._8_8_ = uStack_d8;
    uStack_188 = CONCAT44(uStack_b4,uStack_b8);
    uStack_1a0 = CONCAT44(puStack_cc,puStack_d0);
    auStack_c8 = auStack_198;
    unnamed_function_7016(&uStack_28,&uStack_188,auStack_1b0);
    if (iStack_e8 < 0) {
      unnamed_function_14769((undefined4)uStack_f0);
    }
    uStack_120 = 1;
    uStack_f4 = 6;
    uStack_f8 = 0x14701f;
    uStack_110 = 0;
    auStack_108 = ZEXT816(0);
    auStack_1c8 = ZEXT816(0);
    uStack_1d0 = 0;
    dStack_1d8 = (double)*(byte *)(param2 + 9);
    uStack_1e0 = CONCAT71(uStack_11f,1);
    uStack_1b8 = 0x60014701f;
    dStack_118 = dStack_1d8;
    unnamed_function_7016(&uStack_28,&uStack_1b8,&uStack_1e0);
    unnamed_function_2364(param1_00,&uStack_28,0);
    piVar1 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_38._4_4_;
    if ((uStack_38._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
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
    piVar1 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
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
  return;
}



/* F2389_mdlsrc_setEnabled   WASM index 2389  Address 0x80280c08 */

void unnamed_function_2389(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar1 = unnamed_function_7014(param3,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  uRam001ddb08 = (undefined1)uVar1;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F2390_mdlsrc_setModelMounts   WASM index 2390  Address 0x80280c7d */

void unnamed_function_2390(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar1 = unnamed_function_7014(param3,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  uRam001ddb09 = (undefined1)uVar1;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F2391_mdlsrc_mayMount   WASM index 2391  Address 0x80280cf3 */

void unnamed_function_2391(undefined1 *param1,undefined4 param2,undefined4 param3)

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
  
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_30 = 0x4001439bf;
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
  uVar2 = unnamed_function_2915(&uStack_10);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F2392_mdlsrc_mountStats   WASM index 2392  Address 0x80280dd3 */

void unnamed_function_2392(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined8 uStack_170;
  double dStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  int *piStack_88;
  int iStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  int *piStack_58;
  int iStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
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
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  piStack_3c = (int *)0x0;
  uStack_50 = 5;
  piStack_2c = (int *)export::_Znwm(0x18);
  piStack_2c[5] = 0;
  *piStack_2c = 0x174360;
  *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
  piStack_30 = piStack_2c + 3;
  if (piRam001e2b84 != (int *)0x0) {
    uStack_70 = 0;
    uStack_80 = 2;
    auStack_68 = ZEXT816(0);
    piVar2 = piRam001e2b84;
    do {
      iVar3 = (int)*(char *)((int)piVar2 + 0x13);
      iStack_54 = piVar2[3];
      if (-1 < iVar3) {
        iStack_54 = iVar3;
      }
      piStack_58 = (int *)piVar2[2];
      if (-1 < iVar3) {
        piStack_58 = piVar2 + 2;
      }
      auStack_128 = auStack_68;
      uStack_130 = uStack_70;
      uStack_140 = CONCAT71(uStack_7f,uStack_80);
      dStack_138 = (double)piVar2[5];
      uStack_118 = CONCAT44(iStack_54,piStack_58);
      dStack_78 = dStack_138;
      unnamed_function_7016(&uStack_28,&uStack_118,&uStack_140);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  if (piRam001e2b98 != (int *)0x0) {
    uStack_a0 = 0;
    uStack_b0 = 2;
    auStack_98 = ZEXT816(0);
    piVar2 = piRam001e2b98;
    do {
      iVar3 = (int)*(char *)((int)piVar2 + 0x13);
      iStack_84 = piVar2[3];
      if (-1 < iVar3) {
        iStack_84 = iVar3;
      }
      piStack_88 = (int *)piVar2[2];
      if (-1 < iVar3) {
        piStack_88 = piVar2 + 2;
      }
      auStack_158 = auStack_98;
      uStack_160 = uStack_a0;
      uStack_170 = CONCAT71(uStack_af,uStack_b0);
      dStack_168 = (double)piVar2[5];
      uStack_148 = CONCAT44(iStack_84,piStack_88);
      dStack_a8 = dStack_168;
      unnamed_function_7016(&uStack_50,&uStack_148,&uStack_170);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  uStack_b4 = 6;
  uStack_b8 = 0x134299;
  uStack_1a0 = CONCAT71(uStack_27,uStack_28);
  uStack_d8 = uStack_20;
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
  uStack_178 = 0x600134299;
  auStack_198._8_4_ = uStack_18;
  auStack_198._0_8_ = uStack_20;
  auStack_198._12_4_ = piStack_14;
  auStack_188._8_4_ = piStack_8;
  auStack_188._0_8_ = uStack_10;
  auStack_188._12_4_ = piStack_4;
  uStack_e0 = uStack_1a0;
  unnamed_function_7016(param1,&uStack_178,&uStack_1a0);
  uStack_e4 = 7;
  uStack_e8 = 0x1468e7;
  uStack_1d0 = CONCAT71(uStack_4f,uStack_50);
  uStack_108 = uStack_48;
  uStack_100 = uStack_40;
  piStack_fc = piStack_3c;
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_f8 = (undefined4)uStack_38;
  iStack_f4 = (int)uStack_38._4_4_;
  if (uStack_38._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_38._4_4_ + 4) = *(int *)((int)uStack_38._4_4_ + 4) + 1;
  }
  piStack_f0 = piStack_30;
  piStack_ec = piStack_2c;
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  uStack_1a8 = 0x7001468e7;
  auStack_1c8._8_4_ = uStack_40;
  auStack_1c8._0_8_ = uStack_48;
  auStack_1c8._12_4_ = piStack_3c;
  auStack_1b8._8_4_ = piStack_30;
  auStack_1b8._0_8_ = uStack_38;
  auStack_1b8._12_4_ = piStack_2c;
  uStack_110 = uStack_1d0;
  unnamed_function_7016(param1,&uStack_1a8,&uStack_1d0);
  piVar2 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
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
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F2393   WASM index 2393  Address 0x80281490 */

void unnamed_function_2393(undefined4 param1,undefined4 *param2,char *param3)

{
  undefined1 **ppuVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  char *pcVar17;
  undefined1 *puVar18;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 *puStack_44;
  ulonglong uStack_40;
  char **ppcStack_38;
  char *pcStack_34;
  undefined1 **ppuStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined1 **ppuStack_c;
  char cStack_5;
  char *pcStack_4;
  
  pcVar3 = (char *)*param2;
  if (pcVar3 == (char *)0x0) {
    uStack_18 = 0;
    uStack_28 = 0;
    piStack_24 = (int *)0x0;
    uStack_20 = 0;
    piStack_1c = (int *)0x0;
    ppcStack_38 = (char **)0x0;
    pcStack_34 = (char *)0x0;
    ppuStack_30 = (undefined1 **)0x0;
    uStack_2c = 0;
    unnamed_function_2364(param1,&ppcStack_38,0);
    piVar7 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  else {
    ppuStack_c = &puStack_44;
    puStack_44 = (undefined1 *)export::_Znwm(1);
    *puStack_44 = 0x4d;
    uStack_40 = 0x100000001;
    pcVar17 = pcVar3 + 4;
    if (*pcVar3 == '\0') {
      pcVar17 = param3;
    }
    unnamed_function_2368(&ppuStack_c,pcVar17);
    ppuVar1 = ppuStack_c;
    iVar4 = *(int *)(pcVar3 + 0x10);
    iVar14 = *(int *)(pcVar3 + 0x14);
    cStack_5 = (char)iVar14;
    pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
    ppuStack_30 = ppuStack_c;
    pcStack_34 = &cStack_5;
    ppcStack_38 = &pcStack_4;
    if (ppuStack_c[1] == ppuStack_c[2]) {
      unnamed_function_637(&ppcStack_38);
    }
    else {
      *pcStack_4 = cStack_5;
      pcStack_4 = pcStack_4 + 1;
    }
    ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
    ppuVar1 = ppuStack_c;
    cStack_5 = (char)((uint)iVar14 >> 8);
    pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
    ppuStack_30 = ppuStack_c;
    pcStack_34 = &cStack_5;
    ppcStack_38 = &pcStack_4;
    if (ppuStack_c[1] == ppuStack_c[2]) {
      unnamed_function_637(&ppcStack_38);
    }
    else {
      *pcStack_4 = cStack_5;
      pcStack_4 = pcStack_4 + 1;
    }
    ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
    ppuVar1 = ppuStack_c;
    cStack_5 = (char)((uint)iVar14 >> 0x10);
    pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
    ppuStack_30 = ppuStack_c;
    pcStack_34 = &cStack_5;
    ppcStack_38 = &pcStack_4;
    if (ppuStack_c[1] == ppuStack_c[2]) {
      unnamed_function_637(&ppcStack_38);
    }
    else {
      *pcStack_4 = cStack_5;
      pcStack_4 = pcStack_4 + 1;
    }
    ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
    ppuVar1 = ppuStack_c;
    cStack_5 = (char)((uint)iVar14 >> 0x18);
    pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
    ppuStack_30 = ppuStack_c;
    pcStack_34 = &cStack_5;
    ppcStack_38 = &pcStack_4;
    if (ppuStack_c[1] == ppuStack_c[2]) {
      unnamed_function_637(&ppcStack_38);
      pcVar17 = pcStack_4;
    }
    else {
      *pcStack_4 = cStack_5;
      pcVar17 = pcStack_4 + 1;
    }
    ppuVar1[1] = pcVar17 + -(int)*ppuVar1;
    iVar14 = iVar14 * 4;
    if (iVar14 != 0) {
      unnamed_function_1591(ppuStack_c,*ppuStack_c + (int)ppuStack_c[1],iVar4,iVar14 + iVar4,iVar14)
      ;
    }
    ppuVar1 = ppuStack_c;
    if (pcVar3[0xb4] == '\x01') {
      cStack_5 = '\x02';
      pcStack_4 = *ppuStack_c + (int)ppuStack_c[1];
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[2] == ppuStack_c[1]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = '\x02';
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      uVar15 = *(undefined4 *)(pcVar3 + 0xac);
      cStack_5 = (char)uVar15;
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = cStack_5;
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      cStack_5 = (char)((uint)uVar15 >> 8);
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = cStack_5;
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      cStack_5 = (char)((uint)uVar15 >> 0x10);
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = cStack_5;
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      cStack_5 = (char)((uint)uVar15 >> 0x18);
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
        pcVar17 = pcStack_4;
      }
      else {
        *pcStack_4 = cStack_5;
        pcVar17 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcVar17 + -(int)*ppuVar1;
      iVar4 = *(int *)(pcVar3 + 0xac);
      if (iVar4 != 0) {
        unnamed_function_1591
                  (ppuStack_c,*ppuStack_c + (int)ppuStack_c[1],*(int *)(pcVar3 + 0xa8),
                   iVar4 + *(int *)(pcVar3 + 0xa8),iVar4);
      }
    }
    else if (pcVar3[0x70] == '\x01') {
      cStack_5 = '\x01';
      pcStack_4 = *ppuStack_c + (int)ppuStack_c[1];
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[2] == ppuStack_c[1]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = '\x01';
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      iVar4 = *(int *)(pcVar3 + 0x1c);
      iVar14 = *(int *)(pcVar3 + 0x20);
      cStack_5 = (char)iVar14;
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = cStack_5;
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      cStack_5 = (char)((uint)iVar14 >> 8);
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = cStack_5;
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      cStack_5 = (char)((uint)iVar14 >> 0x10);
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = cStack_5;
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      cStack_5 = (char)((uint)iVar14 >> 0x18);
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
        pcVar17 = pcStack_4;
      }
      else {
        *pcStack_4 = cStack_5;
        pcVar17 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcVar17 + -(int)*ppuVar1;
      iVar14 = iVar14 * 4;
      if (iVar14 != 0) {
        unnamed_function_1591
                  (ppuStack_c,*ppuStack_c + (int)ppuStack_c[1],iVar4,iVar14 + iVar4,iVar14);
      }
    }
    else {
      cStack_5 = '\0';
      pcStack_4 = *ppuStack_c + (int)ppuStack_c[1];
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[2] == ppuStack_c[1]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = '\0';
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
    }
    ppuVar1 = ppuStack_c;
    cStack_5 = pcVar3[0x71];
    pcStack_4 = *ppuStack_c + (int)ppuStack_c[1];
    ppuStack_30 = ppuStack_c;
    pcStack_34 = &cStack_5;
    ppcStack_38 = &pcStack_4;
    if (ppuStack_c[1] == ppuStack_c[2]) {
      unnamed_function_637(&ppcStack_38);
    }
    else {
      *pcStack_4 = cStack_5;
      pcStack_4 = pcStack_4 + 1;
    }
    ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
    ppuVar1 = ppuStack_c;
    if (pcVar3[0x71] == '\x01') {
      iVar4 = *(int *)(pcVar3 + 0x28);
      iVar14 = *(int *)(pcVar3 + 0x2c);
      cStack_5 = (char)iVar14;
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = cStack_5;
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      cStack_5 = (char)((uint)iVar14 >> 8);
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = cStack_5;
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      cStack_5 = (char)((uint)iVar14 >> 0x10);
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = cStack_5;
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      cStack_5 = (char)((uint)iVar14 >> 0x18);
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
        pcVar17 = pcStack_4;
      }
      else {
        *pcStack_4 = cStack_5;
        pcVar17 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcVar17 + -(int)*ppuVar1;
      iVar14 = iVar14 * 4;
      if (iVar14 != 0) {
        unnamed_function_1591
                  (ppuStack_c,*ppuStack_c + (int)ppuStack_c[1],iVar4,iVar14 + iVar4,iVar14);
      }
    }
    ppuVar1 = ppuStack_c;
    iVar4 = *(int *)(pcVar3 + 0x44);
    cStack_5 = iVar4 != 0;
    pcStack_4 = *ppuStack_c + (int)ppuStack_c[1];
    ppuStack_30 = ppuStack_c;
    pcStack_34 = &cStack_5;
    ppcStack_38 = &pcStack_4;
    if (ppuStack_c[1] == ppuStack_c[2]) {
      unnamed_function_637(&ppcStack_38);
    }
    else {
      *pcStack_4 = cStack_5;
      pcStack_4 = pcStack_4 + 1;
    }
    ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
    ppuVar1 = ppuStack_c;
    if (iVar4 != 0) {
      iVar4 = *(int *)(pcVar3 + 0x40);
      iVar14 = *(int *)(pcVar3 + 0x44);
      cStack_5 = (char)iVar14;
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = cStack_5;
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      cStack_5 = (char)((uint)iVar14 >> 8);
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = cStack_5;
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      cStack_5 = (char)((uint)iVar14 >> 0x10);
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = cStack_5;
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      cStack_5 = (char)((uint)iVar14 >> 0x18);
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
        pcVar17 = pcStack_4;
      }
      else {
        *pcStack_4 = cStack_5;
        pcVar17 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcVar17 + -(int)*ppuVar1;
      iVar14 = iVar14 * 4;
      if (iVar14 != 0) {
        unnamed_function_1591
                  (ppuStack_c,*ppuStack_c + (int)ppuStack_c[1],iVar4,iVar14 + iVar4,iVar14);
      }
      ppuVar1 = ppuStack_c;
      uVar15 = *(undefined4 *)(pcVar3 + 0x38);
      cStack_5 = (char)uVar15;
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = cStack_5;
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      cStack_5 = (char)((uint)uVar15 >> 8);
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = cStack_5;
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      cStack_5 = (char)((uint)uVar15 >> 0x10);
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = cStack_5;
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      cStack_5 = (char)((uint)uVar15 >> 0x18);
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
        pcVar17 = pcStack_4;
      }
      else {
        *pcStack_4 = cStack_5;
        pcVar17 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcVar17 + -(int)*ppuVar1;
      iVar4 = *(int *)(pcVar3 + 0x38) * 2;
      if (iVar4 != 0) {
        unnamed_function_1591
                  (ppuStack_c,*ppuStack_c + (int)ppuStack_c[1],*(int *)(pcVar3 + 0x34),
                   iVar4 + *(int *)(pcVar3 + 0x34),iVar4);
      }
    }
    ppuVar1 = ppuStack_c;
    cStack_5 = pcVar3[0x72];
    pcStack_4 = *ppuStack_c + (int)ppuStack_c[1];
    ppuStack_30 = ppuStack_c;
    pcStack_34 = &cStack_5;
    ppcStack_38 = &pcStack_4;
    if (ppuStack_c[1] == ppuStack_c[2]) {
      unnamed_function_637(&ppcStack_38);
    }
    else {
      *pcStack_4 = cStack_5;
      pcStack_4 = pcStack_4 + 1;
    }
    ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
    ppuVar1 = ppuStack_c;
    if (pcVar3[0x72] == '\x01') {
      uVar15 = *(undefined4 *)(pcVar3 + 0x50);
      cStack_5 = (char)uVar15;
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = cStack_5;
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      cStack_5 = (char)((uint)uVar15 >> 8);
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = cStack_5;
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      cStack_5 = (char)((uint)uVar15 >> 0x10);
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
      }
      else {
        *pcStack_4 = cStack_5;
        pcStack_4 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
      ppuVar1 = ppuStack_c;
      cStack_5 = (char)((uint)uVar15 >> 0x18);
      pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
      ppuStack_30 = ppuStack_c;
      pcStack_34 = &cStack_5;
      ppcStack_38 = &pcStack_4;
      if (ppuStack_c[1] == ppuStack_c[2]) {
        unnamed_function_637(&ppcStack_38);
        pcVar17 = pcStack_4;
      }
      else {
        *pcStack_4 = cStack_5;
        pcVar17 = pcStack_4 + 1;
      }
      ppuVar1[1] = pcVar17 + -(int)*ppuVar1;
      iVar4 = *(int *)(pcVar3 + 0x50) * 4;
      if (iVar4 != 0) {
        unnamed_function_1591
                  (ppuStack_c,*ppuStack_c + (int)ppuStack_c[1],*(int *)(pcVar3 + 0x4c),
                   iVar4 + *(int *)(pcVar3 + 0x4c),iVar4);
      }
    }
    ppuVar1 = ppuStack_c;
    uVar15 = *(undefined4 *)(pcVar3 + 0x5c);
    cStack_5 = (char)uVar15;
    pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
    ppuStack_30 = ppuStack_c;
    pcStack_34 = &cStack_5;
    ppcStack_38 = &pcStack_4;
    if (ppuStack_c[1] == ppuStack_c[2]) {
      unnamed_function_637(&ppcStack_38);
    }
    else {
      *pcStack_4 = cStack_5;
      pcStack_4 = pcStack_4 + 1;
    }
    ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
    ppuVar1 = ppuStack_c;
    cStack_5 = (char)((uint)uVar15 >> 8);
    pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
    ppuStack_30 = ppuStack_c;
    pcStack_34 = &cStack_5;
    ppcStack_38 = &pcStack_4;
    if (ppuStack_c[1] == ppuStack_c[2]) {
      unnamed_function_637(&ppcStack_38);
    }
    else {
      *pcStack_4 = cStack_5;
      pcStack_4 = pcStack_4 + 1;
    }
    ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
    ppuVar1 = ppuStack_c;
    cStack_5 = (char)((uint)uVar15 >> 0x10);
    pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
    ppuStack_30 = ppuStack_c;
    pcStack_34 = &cStack_5;
    ppcStack_38 = &pcStack_4;
    if (ppuStack_c[1] == ppuStack_c[2]) {
      unnamed_function_637(&ppcStack_38);
    }
    else {
      *pcStack_4 = cStack_5;
      pcStack_4 = pcStack_4 + 1;
    }
    ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
    ppuVar1 = ppuStack_c;
    cStack_5 = (char)((uint)uVar15 >> 0x18);
    pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
    ppuStack_30 = ppuStack_c;
    pcStack_34 = &cStack_5;
    ppcStack_38 = &pcStack_4;
    if (ppuStack_c[1] == ppuStack_c[2]) {
      unnamed_function_637(&ppcStack_38);
      pcVar17 = pcStack_4;
    }
    else {
      *pcStack_4 = cStack_5;
      pcVar17 = pcStack_4 + 1;
    }
    ppuVar1[1] = pcVar17 + -(int)*ppuVar1;
    if (*(int *)(pcVar3 + 0x5c) != 0) {
      puVar5 = *(uint **)(pcVar3 + 0x58);
      puVar6 = puVar5 + *(int *)(pcVar3 + 0x5c) * 3;
      do {
        uVar9 = *puVar5;
        uVar2 = 0;
        do {
          ppuVar1 = ppuStack_c;
          puVar10 = ppuStack_c[1];
          uVar13 = (undefined1)(uVar9 >> (uVar2 & 0x1f));
          if (puVar10 == ppuStack_c[2]) {
            puVar11 = puVar10 + 1;
            if ((int)puVar11 < 0) goto code_r0x8028330e;
            puVar18 = (undefined1 *)((int)puVar10 << 1);
            if ((undefined1 *)((int)puVar10 << 1) <= puVar11) {
              puVar18 = puVar11;
            }
            puVar16 = (undefined1 *)0x7fffffff;
            if (puVar10 < (undefined1 *)0x3fffffff) {
              puVar16 = puVar18;
            }
            if (puVar16 == (undefined1 *)0x0) {
              puVar18 = (undefined1 *)0x0;
            }
            else {
              puVar18 = (undefined1 *)export::_Znwm(puVar16);
            }
            puVar10[(int)puVar18] = uVar13;
            puVar12 = *ppuVar1;
            if (puVar10 != (undefined1 *)0x0) {
              memory_copy(0,0,puVar10,puVar12,puVar18);
            }
            ppuVar1[2] = puVar16;
            ppuVar1[1] = puVar11;
            *ppuVar1 = puVar18;
            if (puVar12 != (undefined1 *)0x0) {
              unnamed_function_14769(puVar12);
            }
          }
          else {
            puVar18 = *ppuStack_c;
            puVar18[(int)puVar10] = uVar13;
          }
          ppuVar1[1] = puVar18 + (int)puVar10 + (1 - (int)*ppuVar1);
          uVar2 = uVar2 + 8;
        } while (uVar2 != 0x20);
        uVar9 = puVar5[1];
        uVar2 = 0;
        do {
          ppuVar1 = ppuStack_c;
          puVar10 = ppuStack_c[1];
          uVar13 = (undefined1)(uVar9 >> (uVar2 & 0x1f));
          if (puVar10 == ppuStack_c[2]) {
            puVar11 = puVar10 + 1;
            if ((int)puVar11 < 0) goto code_r0x8028330e;
            puVar18 = (undefined1 *)((int)puVar10 << 1);
            if ((undefined1 *)((int)puVar10 << 1) <= puVar11) {
              puVar18 = puVar11;
            }
            puVar16 = (undefined1 *)0x7fffffff;
            if (puVar10 < (undefined1 *)0x3fffffff) {
              puVar16 = puVar18;
            }
            if (puVar16 == (undefined1 *)0x0) {
              puVar18 = (undefined1 *)0x0;
            }
            else {
              puVar18 = (undefined1 *)export::_Znwm(puVar16);
            }
            puVar10[(int)puVar18] = uVar13;
            puVar12 = *ppuVar1;
            if (puVar10 != (undefined1 *)0x0) {
              memory_copy(0,0,puVar10,puVar12,puVar18);
            }
            ppuVar1[2] = puVar16;
            ppuVar1[1] = puVar11;
            *ppuVar1 = puVar18;
            if (puVar12 != (undefined1 *)0x0) {
              unnamed_function_14769(puVar12);
            }
          }
          else {
            puVar18 = *ppuStack_c;
            puVar18[(int)puVar10] = uVar13;
          }
          ppuVar1[1] = puVar18 + (int)puVar10 + (1 - (int)*ppuVar1);
          uVar2 = uVar2 + 8;
        } while (uVar2 != 0x20);
        uVar9 = puVar5[2];
        uVar2 = 0;
        do {
          ppuVar1 = ppuStack_c;
          puVar10 = ppuStack_c[1];
          uVar13 = (undefined1)(uVar9 >> (uVar2 & 0x1f));
          if (puVar10 == ppuStack_c[2]) {
            puVar11 = puVar10 + 1;
            if ((int)puVar11 < 0) goto code_r0x8028330e;
            puVar18 = (undefined1 *)((int)puVar10 << 1);
            if ((undefined1 *)((int)puVar10 << 1) <= puVar11) {
              puVar18 = puVar11;
            }
            puVar16 = (undefined1 *)0x7fffffff;
            if (puVar10 < (undefined1 *)0x3fffffff) {
              puVar16 = puVar18;
            }
            if (puVar16 == (undefined1 *)0x0) {
              puVar18 = (undefined1 *)0x0;
            }
            else {
              puVar18 = (undefined1 *)export::_Znwm(puVar16);
            }
            puVar10[(int)puVar18] = uVar13;
            puVar12 = *ppuVar1;
            if (puVar10 != (undefined1 *)0x0) {
              memory_copy(0,0,puVar10,puVar12,puVar18);
            }
            ppuVar1[2] = puVar16;
            ppuVar1[1] = puVar11;
            *ppuVar1 = puVar18;
            if (puVar12 != (undefined1 *)0x0) {
              unnamed_function_14769(puVar12);
            }
          }
          else {
            puVar18 = *ppuStack_c;
            puVar18[(int)puVar10] = uVar13;
          }
          ppuVar1[1] = puVar18 + (int)puVar10 + (1 - (int)*ppuVar1);
          uVar2 = uVar2 + 8;
        } while (uVar2 != 0x20);
        puVar5 = puVar5 + 3;
      } while (puVar5 != puVar6);
    }
    ppuVar1 = ppuStack_c;
    uVar15 = *(undefined4 *)(pcVar3 + 0x68);
    cStack_5 = (char)uVar15;
    pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
    ppuStack_30 = ppuStack_c;
    pcStack_34 = &cStack_5;
    ppcStack_38 = &pcStack_4;
    if (ppuStack_c[1] == ppuStack_c[2]) {
      unnamed_function_637(&ppcStack_38);
    }
    else {
      *pcStack_4 = cStack_5;
      pcStack_4 = pcStack_4 + 1;
    }
    ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
    ppuVar1 = ppuStack_c;
    cStack_5 = (char)((uint)uVar15 >> 8);
    pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
    ppuStack_30 = ppuStack_c;
    pcStack_34 = &cStack_5;
    ppcStack_38 = &pcStack_4;
    if (ppuStack_c[1] == ppuStack_c[2]) {
      unnamed_function_637(&ppcStack_38);
    }
    else {
      *pcStack_4 = cStack_5;
      pcStack_4 = pcStack_4 + 1;
    }
    ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
    ppuVar1 = ppuStack_c;
    cStack_5 = (char)((uint)uVar15 >> 0x10);
    pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
    ppuStack_30 = ppuStack_c;
    pcStack_34 = &cStack_5;
    ppcStack_38 = &pcStack_4;
    if (ppuStack_c[1] == ppuStack_c[2]) {
      unnamed_function_637(&ppcStack_38);
    }
    else {
      *pcStack_4 = cStack_5;
      pcStack_4 = pcStack_4 + 1;
    }
    ppuVar1[1] = pcStack_4 + -(int)*ppuVar1;
    ppuVar1 = ppuStack_c;
    cStack_5 = (char)((uint)uVar15 >> 0x18);
    pcStack_4 = ppuStack_c[1] + (int)*ppuStack_c;
    ppuStack_30 = ppuStack_c;
    pcStack_34 = &cStack_5;
    ppcStack_38 = &pcStack_4;
    if (ppuStack_c[1] == ppuStack_c[2]) {
      unnamed_function_637(&ppcStack_38);
      pcVar17 = pcStack_4;
    }
    else {
      *pcStack_4 = cStack_5;
      pcVar17 = pcStack_4 + 1;
    }
    ppuVar1[1] = pcVar17 + -(int)*ppuVar1;
    if (*(int *)(pcVar3 + 0x68) != 0) {
      piVar7 = *(int **)(pcVar3 + 100);
      piVar8 = piVar7 + *(int *)(pcVar3 + 0x68) * 3;
      do {
        uVar9 = piVar7[1];
        iVar4 = *piVar7;
        uVar2 = 0;
        do {
          ppuVar1 = ppuStack_c;
          puVar10 = ppuStack_c[1];
          uVar13 = (undefined1)(uVar9 >> (uVar2 & 0x1f));
          if (puVar10 == ppuStack_c[2]) {
            puVar11 = puVar10 + 1;
            if ((int)puVar11 < 0) {
code_r0x8028330e:
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            puVar18 = (undefined1 *)((int)puVar10 << 1);
            if ((undefined1 *)((int)puVar10 << 1) <= puVar11) {
              puVar18 = puVar11;
            }
            puVar16 = (undefined1 *)0x7fffffff;
            if (puVar10 < (undefined1 *)0x3fffffff) {
              puVar16 = puVar18;
            }
            if (puVar16 == (undefined1 *)0x0) {
              puVar18 = (undefined1 *)0x0;
            }
            else {
              puVar18 = (undefined1 *)export::_Znwm(puVar16);
            }
            puVar10[(int)puVar18] = uVar13;
            puVar12 = *ppuVar1;
            if (puVar10 != (undefined1 *)0x0) {
              memory_copy(0,0,puVar10,puVar12,puVar18);
            }
            ppuVar1[2] = puVar16;
            ppuVar1[1] = puVar11;
            *ppuVar1 = puVar18;
            if (puVar12 != (undefined1 *)0x0) {
              unnamed_function_14769(puVar12);
            }
          }
          else {
            puVar18 = *ppuStack_c;
            puVar18[(int)puVar10] = uVar13;
          }
          ppuVar1[1] = puVar18 + (int)puVar10 + (1 - (int)*ppuVar1);
          uVar2 = uVar2 + 8;
        } while (uVar2 != 0x20);
        iVar14 = uVar9 * 4;
        if (iVar14 != 0) {
          unnamed_function_1591
                    (ppuStack_c,*ppuStack_c + (int)ppuStack_c[1],iVar4,iVar14 + iVar4,iVar14);
        }
        piVar7 = piVar7 + 3;
      } while (piVar7 != piVar8);
    }
    unnamed_function_2367(param1,&puStack_44);
    if (puStack_44 != (undefined1 *)0x0) {
      uStack_40 = uStack_40 & 0xffffffff00000000;
      unnamed_function_14769(puStack_44);
    }
    uStack_20 = 0;
    piStack_1c = (int *)0x0;
    ppuStack_30 = (undefined1 **)0x0;
    uStack_2c = 0;
    uStack_28 = 0;
    piStack_24 = (int *)0x0;
    ppcStack_38 = (char **)CONCAT31(ppcStack_38._1_3_,5);
    uStack_18._4_4_ = (int *)export::_Znwm(0x18);
    uStack_18._4_4_[5] = 0;
    *uStack_18._4_4_ = 0x174360;
    *(undefined1 (*) [16])(uStack_18._4_4_ + 1) = ZEXT816(0);
    uStack_48 = 4;
    uStack_4c = 0x13010f;
    uStack_78 = 1;
    auStack_90 = ZEXT816(0);
    uStack_68 = 0;
    uStack_70 = 0x3ff0000000000000;
    uStack_18._0_4_ = uStack_18._4_4_ + 3;
    uStack_a0 = 0x3ff0000000000000;
    uStack_98 = 0;
    uStack_80 = 0x40013010f;
    uStack_a8 = CONCAT71(uStack_77,1);
    auStack_60 = auStack_90;
    unnamed_function_7016(&ppcStack_38,&uStack_80,&uStack_a8);
    unnamed_function_2364(param1,&ppcStack_38,0);
    piVar7 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  return;
}



/* F2394_mshsrc_setEnabled   WASM index 2394  Address 0x80283314 */

void unnamed_function_2394(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar1 = unnamed_function_7014(param3,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  uRam001ddb0a = (undefined1)uVar1;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F2395   WASM index 2395  Address 0x8028338a */

void unnamed_function_2395(undefined4 *param1,int *param2)

{
  undefined4 ****param8;
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int *piVar4;
  int *piVar5;
  int param3;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uStack_3a0;
  undefined4 ***pppuStack_394;
  uint uStack_390;
  char cStack_389;
  undefined8 uStack_388;
  undefined4 uStack_380;
  undefined8 uStack_378;
  undefined4 uStack_370;
  undefined8 *puStack_368;
  int iStack_364;
  undefined8 uStack_360;
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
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
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined4 uStack_1d0;
  int *piStack_1cc;
  undefined4 uStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 uStack_1b0;
  undefined7 uStack_1af;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [8];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  int *piStack_160;
  int *piStack_15c;
  undefined1 uStack_158;
  undefined7 uStack_157;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 uStack_128;
  undefined7 uStack_127;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined8 uStack_88;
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
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  piVar4 = (int *)*param1;
  piVar5 = (int *)*param2;
  if (piVar5 == (int *)0x0) {
    uStack_8 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_28 = 0;
    uStack_27 = 0;
    uStack_20 = 0;
    unnamed_function_2364(piVar4,&uStack_28,0);
    piVar4 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar11 = piVar4[2];
      if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar11 = piVar4[2];
      if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar11 = piVar4[2];
      if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  else {
    if ((int *)*piVar5 == (int *)0x0) {
      iVar11 = 0;
    }
    else {
      iVar11 = *(int *)*piVar5 + piVar5[2];
    }
    param3 = piVar5[3];
    iVar9 = (int)*(char *)((int)piVar4 + 0xb);
    iVar10 = piVar4[1];
    if (-1 < iVar9) {
      iVar10 = iVar9;
    }
    uVar6 = iVar10 + 7;
    if (0x7fffffee < uVar6) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    piVar5 = (int *)*piVar4;
    if (uVar6 < 0xb) {
      uStack_380 = CONCAT13((char)uVar6,(undefined3)uStack_380);
      puVar3 = &uStack_388;
    }
    else {
      puVar3 = (undefined8 *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_380 = (uVar6 & 0x7ffffff0) + 0x80000010;
      uStack_388 = CONCAT44(uVar6,puVar3);
    }
    if (iVar10 != 0) {
      if (-1 < iVar9) {
        piVar5 = piVar4;
      }
      memory_copy(0,0,iVar10,piVar5,puVar3);
    }
    puVar7 = (undefined4 *)((int)puVar3 + iVar10);
    *(undefined1 *)((int)puVar7 + 7) = 0;
    *(uint *)((int)puVar7 + 3) = CONCAT31(uRam00169570,uRam0016956c._3_1_);
    *puVar7 = uRam0016956c;
    export::_ZNSt3__29to_stringEm(&pppuStack_394,piVar4[3]);
    param8 = (undefined4 ****)pppuStack_394;
    if (-1 < cStack_389) {
      uStack_390 = (int)cStack_389;
      param8 = &pppuStack_394;
    }
    iVar10 = (uStack_380 & 0x7fffffff) - 1;
    iVar9 = (int)uStack_380._3_1_;
    if (-1 < iVar9) {
      iVar10 = 10;
    }
    iVar8 = uStack_388._4_4_;
    if (-1 < iVar9) {
      iVar8 = iVar9;
    }
    if ((uint)(iVar10 - iVar8) < uStack_390) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_388,iVar10,(uStack_390 + iVar8) - iVar10,iVar8,iVar8,0,uStack_390,param8);
    }
    else if (uStack_390 != 0) {
      puVar3 = (undefined8 *)uStack_388;
      if (-1 < iVar9) {
        puVar3 = &uStack_388;
      }
      if (uStack_390 != 0) {
        memory_copy(0,0,uStack_390,param8,iVar8 + (int)puVar3);
      }
      iVar8 = uStack_390 + iVar8;
      if ((int)uStack_380 < 0) {
        uStack_388 = CONCAT44(iVar8,(undefined8 *)uStack_388);
      }
      else {
        uStack_380 = CONCAT13((char)iVar8,(undefined3)uStack_380) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar3) = 0;
    }
    uVar6 = uStack_380;
    uStack_370 = uStack_380;
    uStack_378 = uStack_388;
    uVar1 = uStack_378;
    uStack_380 = 0;
    uStack_378._4_4_ = (int)((ulonglong)uStack_388 >> 0x20);
    uStack_370._3_1_ = (char)(uVar6 >> 0x18);
    puStack_368 = (undefined8 *)uStack_388;
    iStack_364 = uStack_378._4_4_;
    if (-1 < uStack_370._3_1_) {
      puStack_368 = &uStack_378;
      iStack_364 = (int)uStack_370._3_1_;
    }
    uStack_388 = 0;
    uStack_3a0 = CONCAT44(iStack_364,puStack_368);
    if (iVar11 == 0) {
      iVar11 = 0x174302;
    }
    uStack_378 = uVar1;
    uStack_370 = uVar6;
    unnamed_function_6994(&uStack_3a0,iVar11,param3);
    if ((int)uStack_370 < 0) {
      unnamed_function_14769((undefined4)uStack_378);
    }
    if (cStack_389 < '\0') {
      unnamed_function_14769(pppuStack_394);
    }
    if ((int)uStack_380 < 0) {
      unnamed_function_14769((undefined8 *)uStack_388);
    }
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    puVar7[5] = 0;
    *puVar7 = 0x174360;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    uStack_8 = CONCAT44(puVar7,puVar7 + 3);
    uStack_2c = 6;
    uStack_30 = 0x143d0b;
    iVar11 = *param2;
    if (*(char *)(iVar11 + 0x1b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_68,*(undefined4 *)(iVar11 + 0x10),*(undefined4 *)(iVar11 + 0x14));
    }
    else {
      iStack_60 = *(undefined4 *)(iVar11 + 0x18);
      uStack_68 = *(undefined8 *)(iVar11 + 0x10);
    }
    uStack_50 = 0;
    uStack_58 = 3;
    puStack_44 = (undefined4 *)export::_Znwm(0x18);
    *puStack_44 = 0x174328;
    *(undefined8 *)(puStack_44 + 1) = 0;
    puStack_44[5] = iStack_60;
    *(undefined8 *)(puStack_44 + 3) = uStack_68;
    auStack_1f8 = ZEXT816(0);
    puStack_48 = puStack_44 + 3;
    uStack_68 = 0;
    iStack_60 = 0;
    auStack_210._1_7_ = uStack_57;
    auStack_210[0] = uStack_58;
    auStack_210._8_8_ = uStack_50;
    uStack_1e8 = CONCAT44(uStack_2c,uStack_30);
    uStack_200 = CONCAT44(puStack_44,puStack_48);
    auStack_40 = auStack_1f8;
    unnamed_function_7016(&uStack_28,&uStack_1e8,auStack_210);
    if (iStack_60 < 0) {
      unnamed_function_14769((undefined4)uStack_68);
    }
    uStack_6c = 8;
    uStack_70 = 0x133bfd;
    uStack_98 = 2;
    uStack_88 = 0;
    auStack_80 = ZEXT816(0);
    uStack_238 = *(undefined8 *)(*param2 + 0x20);
    uStack_218 = 0x800133bfd;
    uStack_240 = CONCAT71(uStack_97,2);
    uStack_230 = 0;
    auStack_228 = ZEXT816(0);
    uStack_90 = uStack_238;
    unnamed_function_7016(&uStack_28,&uStack_218,&uStack_240);
    uStack_9c = 0xb;
    uStack_a0 = 0x12ee0f;
    uStack_c8 = 2;
    auStack_b0 = ZEXT816(0);
    uStack_b8 = 0;
    uStack_268 = *(undefined8 *)(*param2 + 0x28);
    uStack_248 = 0xb0012ee0f;
    uStack_270 = CONCAT71(uStack_c7,2);
    uStack_260 = 0;
    uStack_258 = 0;
    uStack_250 = 0;
    uStack_c0 = uStack_268;
    unnamed_function_7016(&uStack_28,&uStack_248,&uStack_270);
    uStack_cc = 8;
    uStack_d0 = 0x13d3eb;
    uStack_f8 = 2;
    auStack_e0 = ZEXT816(0);
    uStack_e8 = 0;
    uStack_298 = *(undefined8 *)(*param2 + 0x30);
    uStack_278 = 0x80013d3eb;
    uStack_2a0 = CONCAT71(uStack_f7,2);
    uStack_290 = 0;
    uStack_288 = 0;
    uStack_280 = 0;
    uStack_f0 = uStack_298;
    unnamed_function_7016(&uStack_28,&uStack_278,&uStack_2a0);
    uStack_fc = 6;
    uStack_100 = 0x140f30;
    uStack_128 = 2;
    auStack_110 = ZEXT816(0);
    uStack_118 = 0;
    uStack_2c8 = *(undefined8 *)(*param2 + 0x38);
    uStack_2a8 = 0x600140f30;
    uStack_2d0 = CONCAT71(uStack_127,2);
    uStack_2c0 = 0;
    uStack_2b8 = 0;
    uStack_2b0 = 0;
    uStack_120 = uStack_2c8;
    unnamed_function_7016(&uStack_28,&uStack_2a8,&uStack_2d0);
    uStack_12c = 0x12;
    uStack_130 = 0x1476d1;
    uStack_158 = 2;
    auStack_140 = ZEXT816(0);
    uStack_148 = 0;
    uStack_2f8 = *(undefined8 *)(*param2 + 0x40);
    uStack_2d8 = 0x12001476d1;
    uStack_300 = CONCAT71(uStack_157,2);
    uStack_2f0 = 0;
    uStack_2e8 = 0;
    uStack_2e0 = 0;
    uStack_150 = uStack_2f8;
    unnamed_function_7016(&uStack_28,&uStack_2d8,&uStack_300);
    uStack_168 = 0;
    auStack_178 = ZEXT816(0);
    auStack_180[0] = 5;
    piStack_15c = (int *)export::_Znwm(0x18);
    piStack_15c[5] = 0;
    *piStack_15c = 0x174360;
    *(undefined1 (*) [16])(piStack_15c + 1) = ZEXT816(0);
    uStack_184 = 4;
    uStack_188 = 0x13010f;
    uStack_1b0 = 1;
    auStack_318 = ZEXT816(0);
    uStack_1a0 = 0;
    uStack_1a8 = 0x3ff0000000000000;
    piStack_160 = piStack_15c + 3;
    uStack_328 = 0x3ff0000000000000;
    uStack_320 = 0;
    uStack_308 = 0x40013010f;
    uStack_330 = CONCAT71(uStack_1af,1);
    auStack_198 = auStack_318;
    unnamed_function_7016(auStack_180,&uStack_308,&uStack_330);
    uStack_1b4 = 4;
    uStack_1b8 = 0x13937c;
    uStack_360 = CONCAT71(uStack_27,uStack_28);
    uStack_1d8 = uStack_20;
    uStack_1d0 = uStack_18;
    piStack_1cc = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_1c8 = uStack_10;
    piStack_1c4 = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_1c0 = (undefined4)uStack_8;
    iStack_1bc = (int)uStack_8._4_4_;
    if (uStack_8._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_8._4_4_ + 4) = *(int *)((int)uStack_8._4_4_ + 4) + 1;
    }
    uStack_338 = 0x40013937c;
    auStack_358._8_4_ = uStack_18;
    auStack_358._0_8_ = uStack_20;
    auStack_358._12_4_ = piStack_14;
    auStack_348._4_4_ = piStack_c;
    auStack_348._0_4_ = uStack_10;
    auStack_348._8_4_ = (undefined4)uStack_8;
    auStack_348._12_4_ = uStack_8._4_4_;
    uStack_1e0 = uStack_360;
    unnamed_function_7016(auStack_180,&uStack_338,&uStack_360);
    unnamed_function_2364(piVar4,auStack_180,0);
    piVar4 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar11 = piStack_15c[1], piStack_15c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
      iVar11 = piVar4[2];
      if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_168._4_4_;
    if ((uStack_168._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uStack_168._4_4_);
      iVar11 = piVar4[2];
      if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar2 = auStack_178._12_4_;
    if (((int *)auStack_178._12_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_178._12_4_ + 4), *(int *)(auStack_178._12_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_178._12_4_ + 8) * 4))(auStack_178._12_4_);
      iVar11 = *(int *)(uVar2 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar4 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar11 = piVar4[2];
      if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar11 = piVar4[2];
      if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar11 = piVar4[2];
      if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  return;
}



/* F2396   WASM index 2396  Address 0x8028402a */

void unnamed_function_2396(undefined4 *param1,int param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  if (*(char *)(param2 + 0x28) == '\0') {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    unnamed_function_2364(*param1,auStack_28,1);
    piVar2 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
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
  }
  else {
    unnamed_function_2364(*param1,param2,0);
  }
  return;
}



/* F2397   WASM index 2397  Address 0x8028419d */

void unnamed_function_2397(undefined4 *param1,int *param2)

{
  undefined8 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 param1_00;
  undefined8 *puVar4;
  int iVar5;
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
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  puVar4 = (undefined8 *)*param2;
  if (puVar4 == (undefined8 *)0x0) {
    uStack_8 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_28 = 0;
    uStack_27 = 0;
    uStack_20 = 0;
    unnamed_function_2364(param1_00,&uStack_28,0);
    piVar2 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  else {
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x174360;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    uStack_8 = CONCAT44(puVar3,puVar3 + 3);
    uStack_2c = 3;
    uStack_30 = 0x12eab4;
    if (*(char *)((int)puVar4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_68,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
    }
    else {
      iStack_60 = *(int *)(puVar4 + 1);
      uStack_68 = *puVar4;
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
    unnamed_function_7016(&uStack_28,&uStack_a0,auStack_c8);
    if (iStack_60 < 0) {
      unnamed_function_14769((undefined4)uStack_68);
    }
    uStack_6c = 6;
    uStack_70 = 0x147968;
    iVar5 = *param2;
    uStack_98 = SUB168(*(undefined1 (*) [16])(iVar5 + 0x10),0);
    uStack_90 = SUB168(*(undefined1 (*) [16])(iVar5 + 0x10),8);
    uStack_88 = *(undefined4 *)(iVar5 + 0x20);
    iStack_84 = *(int *)(iVar5 + 0x24);
    if (iStack_84 != 0) {
      *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
    }
    uStack_80 = *(undefined4 *)(iVar5 + 0x28);
    iStack_7c = *(int *)(iVar5 + 0x2c);
    uVar1 = *(undefined8 *)(iVar5 + 0x28);
    if (iStack_7c != 0) {
      *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
    }
    uStack_78 = *(undefined4 *)(iVar5 + 0x30);
    iStack_74 = *(int *)(iVar5 + 0x34);
    if (iStack_74 != 0) {
      *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
    }
    uStack_d0 = 0x600147968;
    uStack_f8 = uStack_98;
    auStack_f0._8_4_ = uStack_88;
    auStack_f0._0_8_ = uStack_90;
    auStack_f0._12_4_ = iStack_84;
    auStack_e0._8_4_ = uStack_78;
    auStack_e0._0_8_ = uVar1;
    auStack_e0._12_4_ = iStack_74;
    unnamed_function_7016(&uStack_28,&uStack_d0,&uStack_f8);
    unnamed_function_2364(param1_00,&uStack_28,0);
    piVar2 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F2398_sndsrc_setEnabled   WASM index 2398  Address 0x8028468c */

void unnamed_function_2398(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar1 = unnamed_function_7014(param3,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  uRam001ddd80 = (undefined1)uVar1;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F2399_textures_setTextureMounts   WASM index 2399  Address 0x80284701 */

void unnamed_function_2399(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar1 = unnamed_function_7014(param3,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  uRam001ddf0c = (undefined1)uVar1;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}


